
/* ==== FUN_004f2d47 @ 004f2d47 ==== 
 * signature: undefined __stdcall FUN_004f2d47(undefined2 * param_1, int param_2)
 * body: 004f2d47-004f2d7e
 */

void FUN_004f2d47(undefined2 *param_1,int param_2)

{
  *param_1 = *(undefined2 *)(param_2 + 8);
  *(undefined1 *)(param_1 + 1) = *(undefined1 *)(param_2 + 10);
  param_1[2] = *(undefined2 *)(param_2 + 0xc);
  param_1[3] = *(undefined2 *)(param_2 + 0xe);
  param_1[5] = *(undefined2 *)(param_2 + 0x12);
  param_1[4] = *(undefined2 *)(param_2 + 0x10);
  return;
}


