
/* ==== FUN_004dfff4 @ 004dfff4 ==== 
 * signature: undefined __stdcall FUN_004dfff4(undefined4 * param_1)
 * body: 004dfff4-004e006d
 */

void FUN_004dfff4(undefined4 *param_1)

{
  ushort uVar1;
  
  *(undefined4 *)(DAT_00537970 + 0x30) = *param_1;
  *(undefined4 *)(DAT_0052bef4 + 0x36) = *(undefined4 *)(DAT_00537970 + 0x30);
  if (*(int *)(DAT_0052bef4 + 0xe) != 0) {
    FUN_004dbfc5((short *)(DAT_0052bef4 + 0x38),(short *)(DAT_0052bef4 + 0x36));
  }
  FUN_004df4d8(*(short *)((int)param_1 + 6),*(short *)(param_1 + 1));
  uVar1 = *(ushort *)(param_1 + 2);
  if ((short)uVar1 < 0) {
    FUN_004df36e(uVar1 & 0x7fff);
    FUN_004df487(*(uint **)((int)param_1 + 10));
  }
  else {
    FUN_004df36e(uVar1);
    FUN_004df3f4((void *)((int)param_1 + 10));
  }
  return;
}


