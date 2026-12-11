
/* ==== FUN_004f2d7f @ 004f2d7f ==== 
 * signature: undefined __stdcall FUN_004f2d7f(undefined2 * param_1, int param_2)
 * body: 004f2d7f-004f2db6
 */

void FUN_004f2d7f(undefined2 *param_1,int param_2)

{
  *param_1 = *(undefined2 *)(param_2 + 6);
  *(undefined1 *)(param_1 + 1) = *(undefined1 *)(param_2 + 8);
  param_1[2] = *(undefined2 *)(param_2 + 10);
  param_1[3] = *(undefined2 *)(param_2 + 0xc);
  param_1[5] = *(undefined2 *)(param_2 + 0x10);
  param_1[4] = *(undefined2 *)(param_2 + 0xe);
  return;
}


