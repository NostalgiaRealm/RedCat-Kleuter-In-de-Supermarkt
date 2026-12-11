
/* ==== FUN_0043604e @ 0043604e ==== 
 * signature: undefined __stdcall FUN_0043604e(undefined4 * param_1, short * param_2)
 * body: 0043604e-004360a0
 */

void FUN_0043604e(undefined4 *param_1,short *param_2)

{
  undefined4 uVar1;
  short sVar2;
  undefined4 unaff_EBP;
  undefined4 local_10;
  undefined4 local_c;
  short local_8;
  short sStack_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  uVar1 = param_1[1];
  *(undefined4 *)param_2 = *param_1;
  *(undefined4 *)(param_2 + 2) = uVar1;
  local_10 = DAT_0052df8e;
  local_c = DAT_0052df92;
  sVar2 = FUN_004aa872();
  local_10 = CONCAT22(local_10._2_2_,(short)local_10 + sVar2);
  FUN_0043640c(param_2,(short *)&local_10,&local_8);
  FUN_004dedc3(param_2,sStack_6,local_8);
  return;
}


