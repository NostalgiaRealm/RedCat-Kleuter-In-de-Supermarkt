
/* ==== FUN_004a90de @ 004a90de ==== 
 * signature: undefined __stdcall FUN_004a90de(int param_1)
 * body: 004a90de-004a90ee
 */

void FUN_004a90de(int param_1)

{
  if (param_1 != 0) {
    *(ushort *)(param_1 + 8) = *(ushort *)(param_1 + 8) & 0x7fff;
  }
  return;
}


