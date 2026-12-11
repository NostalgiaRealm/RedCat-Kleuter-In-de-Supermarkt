
/* ==== FUN_004251e8 @ 004251e8 ==== 
 * signature: undefined __stdcall FUN_004251e8(undefined4 * param_1)
 * body: 004251e8-0042520d
 */

void FUN_004251e8(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 3) = 0xc;
  *(undefined2 *)((int)param_1 + 0xe) = 0;
  *param_1 = 0x66726565;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[4] = 0xffffffff;
  return;
}


