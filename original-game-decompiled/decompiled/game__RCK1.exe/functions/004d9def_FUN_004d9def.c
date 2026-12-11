
/* ==== FUN_004d9def @ 004d9def ==== 
 * signature: undefined __stdcall FUN_004d9def(ushort param_1)
 * body: 004d9def-004d9e1b
 */

void FUN_004d9def(ushort param_1)

{
  if (*(byte *)(DAT_00537970 + 0x46) != param_1) {
    *(byte *)(DAT_00537970 + 0x46) = (byte)param_1;
    *(undefined4 *)(DAT_0052bef4 + 0x10e) = 1;
  }
  return;
}


