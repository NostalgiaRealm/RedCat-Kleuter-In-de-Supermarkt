
/* ==== FUN_004a8d06 @ 004a8d06 ==== 
 * signature: undefined __stdcall FUN_004a8d06(int param_1)
 * body: 004a8d06-004a8d16
 */

void FUN_004a8d06(int param_1)

{
  if (param_1 != 0) {
    *(ushort *)(param_1 + 8) = *(ushort *)(param_1 + 8) & 0xbfff;
  }
  return;
}


