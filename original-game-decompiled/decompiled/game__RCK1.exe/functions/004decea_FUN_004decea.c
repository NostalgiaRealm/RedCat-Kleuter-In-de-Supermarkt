
/* ==== FUN_004decea @ 004decea ==== 
 * signature: undefined __stdcall FUN_004decea(short param_1, short param_2)
 * body: 004decea-004ded2e
 */

void FUN_004decea(short param_1,short param_2)

{
  *(short *)(DAT_00537970 + 0x14) =
       *(short *)(DAT_00537970 + 0x14) + (param_2 - *(short *)(DAT_00537970 + 0x10));
  *(short *)(DAT_00537970 + 0x16) =
       *(short *)(DAT_00537970 + 0x16) + (param_1 - *(short *)(DAT_00537970 + 0x12));
  *(short *)(DAT_00537970 + 0x10) = param_2;
  *(short *)(DAT_00537970 + 0x12) = param_1;
  return;
}


