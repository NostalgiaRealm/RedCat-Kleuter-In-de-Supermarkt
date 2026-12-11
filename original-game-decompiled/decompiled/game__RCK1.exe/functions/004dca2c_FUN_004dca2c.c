
/* ==== FUN_004dca2c @ 004dca2c ==== 
 * signature: undefined4 __stdcall FUN_004dca2c(int param_1)
 * body: 004dca2c-004dca70
 */

undefined4 FUN_004dca2c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_004dc9fd(param_1);
  if ((iVar1 < 0) || (*(int *)(&DAT_005369b0 + iVar1 * 0xc) == 0)) {
    uVar2 = 0xffffffce;
  }
  else {
    uVar2 = FUN_00505ea8();
  }
  return uVar2;
}


