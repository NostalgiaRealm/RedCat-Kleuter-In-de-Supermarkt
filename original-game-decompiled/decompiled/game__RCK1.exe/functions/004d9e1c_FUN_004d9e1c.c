
/* ==== FUN_004d9e1c @ 004d9e1c ==== 
 * signature: undefined __stdcall FUN_004d9e1c(short param_1)
 * body: 004d9e1c-004d9e43
 */

void FUN_004d9e1c(short param_1)

{
  if (*(short *)(DAT_00537970 + 0x44) != param_1) {
    *(short *)(DAT_00537970 + 0x44) = param_1;
    *(undefined4 *)(DAT_0052bef4 + 0x10e) = 1;
  }
  return;
}


