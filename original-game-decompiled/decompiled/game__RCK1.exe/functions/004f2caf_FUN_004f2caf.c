
/* ==== FUN_004f2caf @ 004f2caf ==== 
 * signature: undefined __stdcall FUN_004f2caf(undefined4 * param_1, int param_2, undefined4 param_3)
 * body: 004f2caf-004f2cfd
 */

void FUN_004f2caf(undefined4 *param_1,int param_2,undefined4 param_3)

{
  *param_1 = param_3;
  *(undefined2 *)(param_1 + 2) = *(undefined2 *)(param_2 + 6);
  *(undefined1 *)((int)param_1 + 10) = *(undefined1 *)(param_2 + 8);
  *(undefined2 *)(param_1 + 3) = *(undefined2 *)(param_2 + 10);
  *(undefined2 *)((int)param_1 + 0xe) = *(undefined2 *)(param_2 + 0xc);
  *(undefined2 *)((int)param_1 + 0x12) = *(undefined2 *)(param_2 + 0x10);
  *(undefined2 *)(param_1 + 4) = *(undefined2 *)(param_2 + 0xe);
  *(undefined2 *)((int)param_1 + 6) = *(undefined2 *)(param_2 + 4);
  *(undefined2 *)(param_1 + 1) = *(undefined2 *)(param_2 + 2);
  return;
}


