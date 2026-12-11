
/* ==== FUN_0040d690 @ 0040d690 ==== 
 * signature: int __cdecl FUN_0040d690(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 0040d690-0040d71e
 */

int __cdecl FUN_0040d690(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_004137bc != (FARPROC)0x0) {
LAB_0040d6e0:
    if (DAT_004137c0 != (FARPROC)0x0) {
      iVar1 = (*DAT_004137c0)();
    }
    if ((iVar1 != 0) && (DAT_004137c4 != (FARPROC)0x0)) {
      iVar1 = (*DAT_004137c4)(iVar1);
    }
    iVar1 = (*DAT_004137bc)(iVar1,param_1,param_2,param_3);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_004137bc = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_004137bc != (FARPROC)0x0) {
      DAT_004137c0 = GetProcAddress(hModule,"GetActiveWindow");
      DAT_004137c4 = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_0040d6e0;
    }
  }
  return 0;
}


