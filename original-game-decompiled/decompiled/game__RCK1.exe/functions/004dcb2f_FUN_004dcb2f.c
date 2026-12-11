
/* ==== FUN_004dcb2f @ 004dcb2f ==== 
 * signature: undefined4 __stdcall FUN_004dcb2f(int param_1)
 * body: 004dcb2f-004dcb62
 */

undefined4 FUN_004dcb2f(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_004dc9fd(param_1);
  if ((iVar1 < 0) || (*(int *)(&DAT_005369b0 + iVar1 * 0xc) == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00505d52();
  }
  return uVar2;
}


