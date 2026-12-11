
/* ==== FUN_004bf3f5 @ 004bf3f5 ==== 
 * signature: undefined __stdcall FUN_004bf3f5(undefined4 * param_1)
 * body: 004bf3f5-004bf41f
 */

void FUN_004bf3f5(undefined4 *param_1)

{
  if ((*(short *)(param_1 + 2) < 0) && (param_1[1] != 0)) {
    FUN_004bef4d(param_1 + 1);
  }
  FUN_00435af9(param_1);
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


