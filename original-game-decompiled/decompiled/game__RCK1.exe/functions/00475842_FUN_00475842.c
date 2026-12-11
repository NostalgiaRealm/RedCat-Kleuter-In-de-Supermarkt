
/* ==== FUN_00475842 @ 00475842 ==== 
 * signature: undefined4 __stdcall FUN_00475842(byte * param_1)
 * body: 00475842-00475881
 */

undefined4 FUN_00475842(byte *param_1)

{
  if (*(int *)param_1 == 1) {
    FUN_00475812(param_1);
  }
  else if (*(int *)param_1 == 4) {
    FUN_00482e4f(SUB84((double)*(int *)(param_1 + 4),0),
                 (int)((ulonglong)(double)*(int *)(param_1 + 4) >> 0x20),(undefined4 *)param_1);
  }
  return CONCAT31((int3)((uint)(*(int *)param_1 + -9) >> 8),*(int *)param_1 + -9 == 0);
}


