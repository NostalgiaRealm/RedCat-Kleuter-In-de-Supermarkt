
/* ==== FUN_004d9e6d @ 004d9e6d ==== 
 * signature: undefined __stdcall FUN_004d9e6d(short param_1)
 * body: 004d9e6d-004d9e9d
 */

void FUN_004d9e6d(short param_1)

{
  if (param_1 == 0) {
    param_1 = 0xc;
  }
  if (*(short *)(DAT_00537970 + 0x4a) != param_1) {
    *(short *)(DAT_00537970 + 0x4a) = param_1;
    *(undefined4 *)(DAT_0052bef4 + 0x10e) = 1;
  }
  return;
}


