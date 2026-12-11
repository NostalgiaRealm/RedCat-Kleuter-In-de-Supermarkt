
/* ==== FUN_004f2c5f @ 004f2c5f ==== 
 * signature: undefined __stdcall FUN_004f2c5f(undefined4 * param_1, undefined2 * param_2, undefined4 param_3, undefined2 param_4, undefined2 param_5)
 * body: 004f2c5f-004f2cae
 */

void FUN_004f2c5f(undefined4 *param_1,undefined2 *param_2,undefined4 param_3,undefined2 param_4,
                 undefined2 param_5)

{
  *param_1 = param_3;
  *(undefined2 *)(param_1 + 2) = *param_2;
  *(undefined1 *)((int)param_1 + 10) = *(undefined1 *)(param_2 + 1);
  *(undefined2 *)(param_1 + 3) = param_2[2];
  *(undefined2 *)((int)param_1 + 0xe) = param_2[3];
  *(undefined2 *)((int)param_1 + 0x12) = param_2[5];
  *(undefined2 *)(param_1 + 4) = param_2[4];
  *(undefined2 *)((int)param_1 + 6) = param_5;
  *(undefined2 *)(param_1 + 1) = param_4;
  return;
}


