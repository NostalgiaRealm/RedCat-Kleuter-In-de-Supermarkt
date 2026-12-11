
/* ==== FUN_00511cf0 @ 00511cf0 ==== 
 * signature: undefined4 __cdecl FUN_00511cf0(LPCSTR param_1)
 * body: 00511cf0-00511d21
 */

undefined4 __cdecl FUN_00511cf0(LPCSTR param_1)

{
  BOOL BVar1;
  uint uVar2;
  
  BVar1 = CreateDirectoryA(param_1,(LPSECURITY_ATTRIBUTES)0x0);
  uVar2 = 0;
  if (BVar1 == 0) {
    uVar2 = GetLastError();
  }
  if (uVar2 != 0) {
    FUN_00514e80(uVar2);
    return 0xffffffff;
  }
  return 0;
}


