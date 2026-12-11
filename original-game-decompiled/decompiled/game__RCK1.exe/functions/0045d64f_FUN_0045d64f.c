
/* ==== FUN_0045d64f @ 0045d64f ==== 
 * signature: undefined __stdcall FUN_0045d64f(undefined4 * param_1, undefined4 * param_2)
 * body: 0045d64f-0045d673
 */

void FUN_0045d64f(undefined4 *param_1,undefined4 *param_2)

{
  *param_2 = *param_1;
  *(undefined2 *)(param_2 + 1) = *(undefined2 *)(param_1 + 1);
  *(undefined2 *)((int)param_2 + 6) = *(undefined2 *)((int)param_1 + 6);
  param_2[2] = param_1[2];
  return;
}


