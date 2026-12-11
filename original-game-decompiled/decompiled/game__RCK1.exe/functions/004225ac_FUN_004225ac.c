
/* ==== FUN_004225ac @ 004225ac ==== 
 * signature: undefined __stdcall FUN_004225ac(undefined4 * param_1, undefined4 param_2)
 * body: 004225ac-004225c4
 */

void FUN_004225ac(undefined4 *param_1,undefined4 param_2)

{
  *(undefined2 *)(param_1 + 9) = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = param_2;
  return;
}


