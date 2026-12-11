
/* ==== FUN_00454d80 @ 00454d80 ==== 
 * signature: undefined4 __stdcall FUN_00454d80(int param_1, undefined4 param_2)
 * body: 00454d80-00454d92
 */

undefined4 FUN_00454d80(int param_1,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x1c) = param_2;
  return 0;
}


