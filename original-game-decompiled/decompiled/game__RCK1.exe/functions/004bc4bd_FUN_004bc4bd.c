
/* ==== FUN_004bc4bd @ 004bc4bd ==== 
 * signature: bool __stdcall FUN_004bc4bd(void)
 * body: 004bc4bd-004bc551
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_004bc4bd(void)

{
  uint uVar1;
  undefined4 unaff_ESI;
  
  _DAT_005362d4 = *(undefined4 *)(DAT_00537970 + 0x30);
  uVar1 = FUN_00440e90();
  (*DAT_00538394)(&DAT_00536308,(ushort)(byte)uVar1);
  FUN_004dab74(0x536308,0,CONCAT22((short)((uint)unaff_ESI >> 0x10),(ushort)(byte)uVar1));
  DAT_005362fc = *(short *)(DAT_00537970 + 0x32) - DAT_005362d6;
  DAT_005362f8 = *(undefined4 *)(DAT_00537970 + 0x30);
  *(undefined4 *)(DAT_00537970 + 0x30) = _DAT_005362d4;
  *(undefined4 *)(DAT_0052bef4 + 0x36) = *(undefined4 *)(DAT_00537970 + 0x30);
  if (*(int *)(DAT_0052bef4 + 0xe) != 0) {
    FUN_004dbfc5((short *)(DAT_0052bef4 + 0x38),(short *)(DAT_0052bef4 + 0x36));
  }
  return (uVar1 & 1) == 0;
}


