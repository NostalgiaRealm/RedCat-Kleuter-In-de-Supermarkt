
/* ==== FUN_00512710 @ 00512710 ==== 
 * signature: undefined4 __cdecl FUN_00512710(LPCSTR param_1)
 * body: 00512710-0051273f
 */

undefined4 __cdecl FUN_00512710(LPCSTR param_1)

{
  BOOL BVar1;
  uint uVar2;
  
  BVar1 = RemoveDirectoryA(param_1);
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


