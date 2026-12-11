
/* ==== FUN_00426dd6 @ 00426dd6 ==== 
 * signature: uint __stdcall FUN_00426dd6(uint * param_1, uint param_2, uint param_3, undefined4 param_4)
 * body: 00426dd6-00426e3b
 */

uint FUN_00426dd6(uint *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 extraout_var;
  
  FUN_00426567(param_2);
  FUN_00426567((int)param_1);
  iVar1 = FUN_0042645d(param_2,param_3);
  param_1[0x1d] = param_2;
  param_1[0x1e] = *(uint *)(iVar1 + 8);
  param_1[0x1f] = param_3;
  *(undefined1 *)((int)param_1 + 0x85) = 1;
  *(undefined4 *)((int)param_1 + 0x86) = param_4;
  uVar2 = FUN_00426cb9(param_1,0);
  *(short *)(param_1 + 0x20) = (short)uVar2;
  FUN_0042658d((int)param_1);
  FUN_0042658d(param_2);
  return CONCAT22(extraout_var,(short)uVar2);
}


