
/* ==== FUN_0041f859 @ 0041f859 ==== 
 * signature: undefined4 __stdcall FUN_0041f859(short param_1, int * param_2)
 * body: 0041f859-0041f89f
 */

undefined4 FUN_0041f859(short param_1,int *param_2)

{
  short sVar1;
  undefined4 uVar2;
  undefined2 local_14;
  undefined2 uStack_12;
  undefined2 local_c;
  undefined4 local_8;
  
  sVar1 = FUN_0046c421(param_2,param_1);
  uVar2 = FUN_004f0a94(sVar1,param_2);
  local_c = (short)uVar2;
  local_14 = (short)*(undefined4 *)*param_2;
  uStack_12 = (short)((uint)*(undefined4 *)*param_2 >> 0x10);
  local_8._2_2_ = (short)((uint)uVar2 >> 0x10);
  local_8 = CONCAT22(local_8._2_2_ - uStack_12,(local_c - local_14) + -1);
  return local_8;
}


