
/* ==== FUN_00454d58 @ 00454d58 ==== 
 * signature: undefined4 __stdcall FUN_00454d58(int param_1, undefined4 param_2)
 * body: 00454d58-00454d6a
 */

undefined4 FUN_00454d58(int param_1,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x18) = param_2;
  return 0;
}


