// Desktop wrapper: the same browser export, served from disk at rck1://game/ in Electron's
// Chromium. The game saves nothing; the page's display and sound settings live in the profile
// directory (localStorage rck1.ui). Adapted from the Maisy's Playhouse port.
import { app, BrowserWindow, Menu, dialog, protocol, session } from 'electron';
import { createWriteStream, mkdirSync } from 'node:fs';
import { join } from 'node:path';
import { assertGameRuntime, createGameProtocolHandler } from './game-protocol.mjs';
import { APP_NAME, GAME_SCHEME, RENDERER_PREFERENCES, gamePaths, isGameNavigation, launchURL, userDataPath } from './runtime.mjs';

// Must be registered synchronously, before app.ready.
protocol.registerSchemesAsPrivileged([{ scheme: GAME_SCHEME, privileges: { standard: true, secure: true, supportFetchAPI: true, stream: true, corsEnabled: true } }]);
app.setName(APP_NAME);
try {
  const profile = userDataPath(app.getPath('appData'), process.env.REDCAT_USER_DATA);
  mkdirSync(profile, { recursive: true });
  app.setPath('userData', profile);
  app.setPath('sessionData', profile);
} catch (error) {
  console.error(error.message);
  app.exit(1);
}

const wine = process.platform === 'win32' && Boolean(process.env.WINECONFIGDIR || process.env.WINEPREFIX);
if (wine) {
  // Under Wine DirectComposition can fail and leave a stale frame after a resize.
  app.commandLine.appendSwitch('disable-direct-composition');
  app.commandLine.appendSwitch('disable-gpu-compositing');
  // KDE can hand Wine a journal socket Node cannot open as a console stream.
  for (const name of ['stderr', 'stdout']) {
    try { void process[name]; } catch (error) {
      if (error.code !== 'EISDIR') throw error;
      const log = createWriteStream(join(app.getPath('userData'), name + '.log'), { flags: 'a' });
      log.on('error', () => {});
      Object.defineProperty(process, name, { value: log, configurable: true, enumerable: true });
    }
  }
}

let mainWindow, runtimePaths;
const startURL = launchURL(process.argv);

function createWindow(paths) {
  const window = new BrowserWindow({
    title: APP_NAME, icon: paths.icon, width: 1024, height: 800, minWidth: 480, minHeight: 360,
    backgroundColor: '#101418', show: false, autoHideMenuBar: true, webPreferences: { ...RENDERER_PREFERENCES },
  });
  mainWindow = window;
  window.once('ready-to-show', () => window.show());
  window.on('closed', () => { if (mainWindow === window) mainWindow = null; });
  window.on('page-title-updated', (event) => event.preventDefault());
  window.webContents.setWindowOpenHandler(() => ({ action: 'deny' }));
  for (const event of ['will-navigate', 'will-redirect']) window.webContents.on(event, (e, url) => { if (!isGameNavigation(url)) e.preventDefault(); });
  window.webContents.on('will-attach-webview', (event) => event.preventDefault());
  window.webContents.on('before-input-event', (event, input) => {
    if (input.type === 'keyDown' && input.key === 'F11') {
      event.preventDefault();
      if (!input.isAutoRepeat) window.setFullScreen(!window.isFullScreen());
    }
  });
  window.loadURL(startURL).catch((error) => {
    dialog.showErrorBox(APP_NAME, 'The game could not be loaded.\n' + error.message);
    window.destroy();
  });
}

if (!app.requestSingleInstanceLock()) {
  app.quit();
} else {
  app.on('second-instance', () => {
    if (mainWindow && !mainWindow.isDestroyed()) {
      if (mainWindow.isMinimized()) mainWindow.restore();
      mainWindow.show();
      mainWindow.focus();
    } else if (runtimePaths) createWindow(runtimePaths);
  });
  app.whenReady().then(async () => {
    const paths = gamePaths({ packaged: app.isPackaged, appPath: app.getAppPath(), resourcesPath: process.resourcesPath });
    await assertGameRuntime(paths);
    protocol.handle(GAME_SCHEME, await createGameProtocolHandler(paths));
    const allowed = (contents, permission) => ['fullscreen', 'pointerLock'].includes(permission) && isGameNavigation(contents?.getURL());
    session.defaultSession.setPermissionRequestHandler((contents, permission, callback) => callback(allowed(contents, permission)));
    session.defaultSession.setPermissionCheckHandler((contents, permission) => allowed(contents, permission));
    const mac = process.platform === 'darwin';
    Menu.setApplicationMenu(Menu.buildFromTemplate([
      ...(mac ? [{ role: 'appMenu', label: APP_NAME }] : [{ label: 'Game', submenu: [{ role: 'quit', label: 'Quit' }] }]),
      { label: 'View', submenu: [{ role: 'togglefullscreen', accelerator: mac ? 'Control+Command+F' : 'F11' }] },
      ...(mac ? [{ role: 'windowMenu' }] : []),
    ]));
    runtimePaths = paths;
    createWindow(paths);
    app.on('activate', () => { if (BrowserWindow.getAllWindows().length === 0) createWindow(paths); });
  }).catch((error) => {
    console.error(error);
    dialog.showErrorBox(APP_NAME, 'The game cannot start.\n' + error.message);
    app.quit();
  });
  app.on('window-all-closed', () => { if (process.platform !== 'darwin') app.quit(); });
}
