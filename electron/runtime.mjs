// Paths, origin and renderer settings of the desktop wrapper (no Electron import: testable in Node).
import path from 'node:path';

export const APP_NAME = 'RedCat Kleuter - In de Supermarkt';
export const GAME_SCHEME = 'rck1';
export const GAME_ORIGIN = 'rck1://game';

/** The packaged export lives in resources/game; a checkout runs from dist/ (node tools/build.mjs). */
export function gamePaths({ packaged, appPath, resourcesPath }) {
  return {
    root: packaged ? path.join(resourcesPath, 'game') : path.join(appPath, 'dist'),
    icon: path.join(appPath, 'desktop/icons/icon.png'),
  };
}

/** REDCAT_USER_DATA: an absolute directory for an isolated profile (tests, portable use). */
export function userDataPath(appData, override) {
  if (override !== undefined && override !== '') {
    if (!path.isAbsolute(override)) throw Error('REDCAT_USER_DATA must be an absolute directory path.');
    return path.normalize(override);
  }
  return path.join(appData, APP_NAME);
}

export function launchURL(argv) {
  const query = argv.find((arg) => arg.startsWith('--game-query='));
  return GAME_ORIGIN + '/' + (query ? '?' + query.slice(13) : '');
}

export function isGameNavigation(value) {
  try {
    const url = new URL(value);
    return url.protocol === GAME_SCHEME + ':' && url.hostname === 'game' && !url.port && !url.username && !url.password && ['/', '/index.html'].includes(url.pathname);
  } catch {
    return false;
  }
}

export const RENDERER_PREFERENCES = Object.freeze({
  nodeIntegration: false, nodeIntegrationInWorker: false, nodeIntegrationInSubFrames: false,
  contextIsolation: true, sandbox: true, webSecurity: true, allowRunningInsecureContent: false,
  webviewTag: false, spellcheck: false, autoplayPolicy: 'no-user-gesture-required',
});
