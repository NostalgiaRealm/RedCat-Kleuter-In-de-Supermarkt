
/* ==== FUN_0044a8d3 @ 0044a8d3 ==== 
 * signature: undefined4 __stdcall FUN_0044a8d3(short param_1, int * param_2)
 * body: 0044a8d3-0044a926
 */

undefined4 FUN_0044a8d3(short param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined2 uStack_a;
  undefined4 local_8;
  
  uVar2 = 0;
  uVar1 = FUN_00416a5f(param_1);
  uStack_a = (short)((uint)uVar1 >> 0x10);
  local_8 = CONCAT22(uStack_a + 1,(short)uVar1);
  uVar1 = FUN_00416b27(local_8);
  local_8._2_2_ = (short)((uint)uVar1 >> 0x10);
  if (local_8._2_2_ == 0) {
    uVar2 = 0x80040bc5;
    *param_2 = 0;
  }
  else {
    *param_2 = (int)local_8._2_2_;
  }
  return uVar2;
}


