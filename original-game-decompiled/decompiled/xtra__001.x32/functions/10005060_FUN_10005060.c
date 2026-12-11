
/* ==== FUN_10005060 @ 10005060 ==== 
 * signature: int __cdecl FUN_10005060(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 10005060-100050ee
 */

int __cdecl FUN_10005060(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_1000a174 != (FARPROC)0x0) {
LAB_100050b0:
    if (DAT_1000a178 != (FARPROC)0x0) {
      iVar1 = (*DAT_1000a178)();
    }
    if ((iVar1 != 0) && (DAT_1000a17c != (FARPROC)0x0)) {
      iVar1 = (*DAT_1000a17c)(iVar1);
    }
    iVar1 = (*DAT_1000a174)(iVar1,param_1,param_2,param_3);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_1000a174 = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_1000a174 != (FARPROC)0x0) {
      DAT_1000a178 = GetProcAddress(hModule,"GetActiveWindow");
      DAT_1000a17c = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_100050b0;
    }
  }
  return 0;
}


