
/* ==== FUN_00465e58 @ 00465e58 ==== 
 * signature: undefined __stdcall FUN_00465e58(undefined * param_1, int param_2)
 * body: 00465e58-00465e84
 */

void FUN_00465e58(undefined *param_1,int param_2)

{
  FUN_004e006e(param_1);
  if (*(short *)(param_1 + 6) == 0xe000) {
    param_2 = *(int *)(param_1 + 0x6c);
  }
  if (param_2 != 0) {
    FUN_0042a447(param_2);
  }
  return;
}


