
/* ==== FUN_004a8cf7 @ 004a8cf7 ==== 
 * signature: undefined __stdcall FUN_004a8cf7(int param_1)
 * body: 004a8cf7-004a8d05
 */

void FUN_004a8cf7(int param_1)

{
  if (param_1 != 0) {
    *(byte *)(param_1 + 9) = *(byte *)(param_1 + 9) | 0x40;
  }
  return;
}


