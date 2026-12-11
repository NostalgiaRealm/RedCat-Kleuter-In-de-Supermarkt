
/* ==== FUN_10008ce0 @ 10008ce0 ==== 
 * signature: int __cdecl FUN_10008ce0(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 10008ce0-10008d6e
 */

int __cdecl FUN_10008ce0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_1001422c != (FARPROC)0x0) {
LAB_10008d30:
    if (DAT_10014230 != (FARPROC)0x0) {
      iVar1 = (*DAT_10014230)();
    }
    if ((iVar1 != 0) && (DAT_10014234 != (FARPROC)0x0)) {
      iVar1 = (*DAT_10014234)(iVar1);
    }
    iVar1 = (*DAT_1001422c)(iVar1,param_1,param_2,param_3);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_1001422c = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_1001422c != (FARPROC)0x0) {
      DAT_10014230 = GetProcAddress(hModule,"GetActiveWindow");
      DAT_10014234 = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_10008d30;
    }
  }
  return 0;
}


