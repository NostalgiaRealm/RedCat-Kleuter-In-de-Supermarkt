
/* ==== FUN_00417905 @ 00417905 ==== 
 * signature: int __stdcall FUN_00417905(undefined4 * param_1, undefined4 param_2)
 * body: 00417905-00417961
 */

int FUN_00417905(undefined4 *param_1,int param_2)

{
  int iVar1;
  
  if (param_2._2_2_ != 0) {
    iVar1 = *(short *)((short)param_2 * 0x18 + 8 + *(int *)*param_1) * 0x168 + *DAT_0052b1c0;
    if ((0xffff < param_2) && (param_2._2_2_ <= *(short *)(iVar1 + 0xe))) {
      return *(short *)(**(int **)(iVar1 + -0x14c) + 0x1c + param_2._2_2_ * 2) * 0x40 +
             *(int *)(iVar1 + -0x154);
    }
  }
  return 0;
}


