
/* ==== FUN_0046c8a0 @ 0046c8a0 ==== 
 * signature: undefined __stdcall FUN_0046c8a0(undefined1 * param_1, undefined1 param_2, undefined1 param_3, undefined1 param_4, undefined1 param_5)
 * body: 0046c8a0-0046c8e3
 */

void FUN_0046c8a0(undefined1 *param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
                 undefined1 param_5)

{
  *param_1 = param_5;
  *(undefined4 *)(param_1 + 2) = 1;
  *(undefined4 *)(param_1 + 6) = 1;
  param_1[10] = param_2;
  *(undefined4 *)(param_1 + 0xc) = 1;
  param_1[0x10] = param_2;
  *(undefined4 *)(param_1 + 0x12) = 1;
  *(undefined4 *)(param_1 + 0x18) = 1;
  param_1[0x16] = param_3;
  param_1[0x1c] = param_3;
  *(undefined4 *)(param_1 + 0x1e) = 1;
  param_1[0x22] = param_4;
  *(undefined4 *)(param_1 + 0x24) = 1;
  param_1[0x28] = param_4;
  return;
}


