
/* ==== FUN_004df4d8 @ 004df4d8 ==== 
 * signature: undefined __stdcall FUN_004df4d8(short param_1, short param_2)
 * body: 004df4d8-004df541
 */

void FUN_004df4d8(short param_1,short param_2)

{
  if ((*(short *)(DAT_00537970 + 0x34) != param_2) || (*(short *)(DAT_00537970 + 0x36) != param_1))
  {
    *(byte *)(DAT_0052bef4 + 0x48) = *(byte *)(DAT_0052bef4 + 0x48) | 1;
    *(short *)(DAT_00537970 + 0x34) = param_2;
    *(short *)(DAT_00537970 + 0x36) = param_1;
  }
  if ((param_1 == 0) || (param_2 == 0)) {
    *(undefined4 *)(DAT_0052bef4 + 0x130) = 0;
    *(undefined4 *)(DAT_0052bef4 + 0x134) = DAT_0052bea8;
  }
  FUN_004c7763();
  return;
}


