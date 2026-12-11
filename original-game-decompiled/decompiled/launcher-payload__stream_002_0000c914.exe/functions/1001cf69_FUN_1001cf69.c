
/* ==== FUN_1001cf69 @ 1001cf69 ==== 
 * signature: int __cdecl FUN_1001cf69(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 1001cf69-1001cff1
 */

int __cdecl FUN_1001cf69(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_10024eb4 == (FARPROC)0x0) {
    hModule = LoadLibraryA("user32.dll");
    if (hModule != (HMODULE)0x0) {
      DAT_10024eb4 = GetProcAddress(hModule,"MessageBoxA");
      if (DAT_10024eb4 != (FARPROC)0x0) {
        DAT_10024eb8 = GetProcAddress(hModule,"GetActiveWindow");
        DAT_10024ebc = GetProcAddress(hModule,"GetLastActivePopup");
        goto LAB_1001cfb8;
      }
    }
    iVar1 = 0;
  }
  else {
LAB_1001cfb8:
    if (DAT_10024eb8 != (FARPROC)0x0) {
      iVar1 = (*DAT_10024eb8)();
      if ((iVar1 != 0) && (DAT_10024ebc != (FARPROC)0x0)) {
        iVar1 = (*DAT_10024ebc)(iVar1);
      }
    }
    iVar1 = (*DAT_10024eb4)(iVar1,param_1,param_2,param_3);
  }
  return iVar1;
}


