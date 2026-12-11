
/* ==== FUN_00415289 @ 00415289 ==== 
 * signature: uint __stdcall FUN_00415289(undefined4 param_1, ushort * param_2)
 * body: 00415289-004152ba
 */

uint FUN_00415289(undefined4 param_1,ushort *param_2)

{
  ushort uVar1;
  int iVar2;
  undefined2 extraout_var;
  uint uVar3;
  
  iVar2 = FUN_00417f0d(param_1,0x1a,0,param_2);
  uVar1 = FUN_004dd817(param_2);
  uVar3 = CONCAT22(extraout_var,uVar1);
  if ((iVar2 != 0) || (uVar3 = CONCAT31((int3)(uVar3 >> 8),1), (char)uVar1 != '\0')) {
    uVar3 = uVar3 & 0xffffff00;
  }
  return uVar3;
}


