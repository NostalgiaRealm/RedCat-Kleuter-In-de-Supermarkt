
/* ==== FUN_0042256e @ 0042256e ==== 
 * signature: undefined __stdcall FUN_0042256e(undefined4 * param_1, undefined4 param_2, undefined4 param_3, int param_4, int param_5)
 * body: 0042256e-004225ab
 */

void FUN_0042256e(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  *param_1 = 0;
  param_1[1] = param_2;
  param_1[2] = 0;
  param_1[3] = param_3;
  param_1[4] = param_4;
  *(undefined2 *)(param_1 + 9) = 0;
  param_1[7] = param_4;
  param_1[8] = 0;
  param_1[6] = param_5;
  param_1[5] = param_4 + param_5;
  return;
}


