
/* ==== FUN_00409c84 @ 00409c84 ==== 
 * signature: undefined __stdcall FUN_00409c84(int param_1, undefined2 param_2)
 * body: 00409c84-00409c98
 */

void FUN_00409c84(int param_1,undefined2 param_2)

{
  **(undefined2 **)(param_1 + 0x58) = param_2;
  *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 2;
  return;
}


