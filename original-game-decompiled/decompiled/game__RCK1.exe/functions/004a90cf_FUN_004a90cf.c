
/* ==== FUN_004a90cf @ 004a90cf ==== 
 * signature: undefined __stdcall FUN_004a90cf(int param_1)
 * body: 004a90cf-004a90dd
 */

void FUN_004a90cf(int param_1)

{
  if (param_1 != 0) {
    *(byte *)(param_1 + 9) = *(byte *)(param_1 + 9) | 0x80;
  }
  return;
}


