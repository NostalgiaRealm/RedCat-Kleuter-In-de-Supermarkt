
/* ==== FUN_004fb759 @ 004fb759 ==== 
 * signature: undefined __stdcall FUN_004fb759(int param_1)
 * body: 004fb759-004fb79d
 */

void FUN_004fb759(int param_1)

{
  if ((short)(*(short *)(param_1 + 0x2c) - *(short *)(param_1 + 0x28)) < 0x10) {
    *(short *)(param_1 + 0x2c) = *(short *)(param_1 + 0x28) + 0x10;
  }
  if ((*(char *)(param_1 + 0x1b) == '\x01') &&
     ((short)(*(short *)(param_1 + 0x2a) - *(short *)(param_1 + 0x26)) < 0x1f)) {
    *(short *)(param_1 + 0x2a) = *(short *)(param_1 + 0x26) + 0x1f;
  }
  return;
}


