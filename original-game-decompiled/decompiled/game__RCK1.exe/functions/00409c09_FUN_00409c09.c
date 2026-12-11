
/* ==== FUN_00409c09 @ 00409c09 ==== 
 * signature: undefined __stdcall FUN_00409c09(int param_1, undefined4 param_2)
 * body: 00409c09-00409c1c
 */

void FUN_00409c09(int param_1,undefined4 param_2)

{
  **(undefined4 **)(param_1 + 0x58) = param_2;
  *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 4;
  return;
}


