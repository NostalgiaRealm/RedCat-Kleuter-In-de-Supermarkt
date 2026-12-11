
/* ==== FUN_004bd751 @ 004bd751 ==== 
 * signature: undefined __stdcall FUN_004bd751(void)
 * body: 004bd751-004bd916
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004bd751(void)

{
  undefined4 uVar1;
  
  uVar1 = DAT_0052be5c;
  DAT_0052be5c = 0;
  DAT_00538350 = FUN_004c6867(DAT_0052bef8,DAT_00537b40);
  if ((DAT_00538350 == (HGDIOBJ)0x0) || (*(HGDIOBJ *)(DAT_0052bef4 + 0x4e) != DAT_00538350)) {
    DAT_00536300 = 0;
  }
  else {
    DAT_00536300 = 1;
    *(int *)(DAT_0052bef4 + 0x4e) = 0;
  }
  SetRect((LPRECT)&DAT_00538374,0,0,0,0);
  _DAT_0053837c = *(undefined4 *)(**(int **)(DAT_00537970 + 0x1c) + 2);
  _DAT_00538380 = *(undefined4 *)(**(int **)(DAT_00537970 + 0x1c) + 6);
  DAT_00538384._2_2_ = 0;
  DAT_00538384._0_2_ = 0;
  DAT_00538388._2_2_ = 0;
  DAT_00528f4c = 0;
  DAT_00538388._0_2_ = 0;
  DAT_00528f54 = 0;
  DAT_00528f50 = 0;
  if (*(short *)(DAT_00537970 + 6) < 0) {
    DAT_00538354 = *(undefined4 *)(DAT_00537970 + 0x20);
    DAT_00538358 = *(undefined4 *)(DAT_00537970 + 0x3a);
    DAT_0053835c = *(undefined4 *)(DAT_00537970 + 0x3e);
    FID_conflict__memcpy(&DAT_00538360,DAT_005386d8,8);
  }
  else {
    DAT_00538354 = 0;
    DAT_00538358 = 0;
    DAT_0053835c = 0;
  }
  DAT_005362fc = 0xffff;
  _DAT_005362d4 = 0;
  DAT_005362f8 = 0;
  DAT_005362c0 = *(undefined4 *)(DAT_00537970 + 0x30);
  *(undefined4 *)(DAT_00537970 + 0x30) = 0;
  *(undefined4 *)(DAT_0052bef4 + 0x36) = *(undefined4 *)(DAT_00537970 + 0x30);
  if (*(int *)(DAT_0052bef4 + 0xe) != 0) {
    FUN_004dbfc5((short *)(DAT_0052bef4 + 0x38),(short *)(DAT_0052bef4 + 0x36));
  }
  DAT_005362c8 = (int)*(short *)(DAT_00537970 + 0x12);
  DAT_005362cc = (int)*(short *)(DAT_00537970 + 0x10);
  *(byte *)(DAT_0052bef4 + 0x48) = *(byte *)(DAT_0052bef4 + 0x48) | 1;
  *(undefined4 *)(DAT_0052bef4 + 0x130) = 0;
  *(undefined4 *)(DAT_0052bef4 + 0x134) = DAT_0052bea8;
  FUN_004df4d8(1,1);
  FUN_004df36e(8);
  DAT_0052be5c = uVar1;
  FUN_004bc1b9(0,0,(byte *)0x0);
  return;
}


