
/* ==== Internet @ 10002240 ==== 
 * signature: undefined __stdcall Internet(LPARAM param_1)
 * body: 10002240-100022e6
 */

void Internet(LPARAM param_1)

{
  HWND pHVar1;
  int iVar2;
  int local_108;
  BYTE local_104 [260];
  
                    /* 0x2240  6  Internet */
  pHVar1 = (HWND)FindActiveBrowser();
  if (pHVar1 != (HWND)0x0) {
    FUN_10001b30(pHVar1,param_1);
    return;
  }
  local_108 = 2;
  iVar2 = BrowserNameFromSystem((LPSTR)local_104,&local_108);
  if (iVar2 == 0) {
    iVar2 = BrowserNameFromUser((char *)local_104);
    if (iVar2 != 0) {
      iVar2 = LaunchBrowser(local_104,1,&DAT_10009180);
      if (iVar2 == 0) {
        FUN_10002460(0xd);
        return;
      }
      StoreBrowserName(local_104);
      return;
    }
  }
  else {
    LaunchBrowser(local_104,local_108,param_1);
  }
  return;
}


