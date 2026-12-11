
/* ==== FUN_004bc552 @ 004bc552 ==== 
 * signature: undefined __stdcall FUN_004bc552(short param_1)
 * body: 004bc552-004bc63e
 */

void FUN_004bc552(short param_1)

{
  uint uVar1;
  ushort uVar2;
  undefined4 unaff_EBP;
  ushort uVar3;
  short local_8;
  short sStack_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  uVar3 = 0;
  if (param_1 != 0x2a) {
    uVar1 = FUN_00440e90();
    uVar3 = (ushort)uVar1 & 0xff;
  }
  uVar2 = 0;
  if (param_1 != 0x29) {
    uVar1 = FUN_00440e90();
    uVar2 = (ushort)uVar1 & 0xff;
  }
  if (((uVar2 == 0) && (*(short *)(DAT_00537970 + 0x32) == DAT_005362d6)) &&
     (*(short *)(DAT_00537970 + 0x30) == DAT_005362d4)) {
    if ((DAT_005362fc + -0x14 <= (int)(short)uVar3) && ((int)(short)uVar3 <= DAT_005362fc + 2)) {
      *(undefined4 *)(DAT_00537970 + 0x30) = DAT_005362f8;
      *(undefined4 *)(DAT_0052bef4 + 0x36) = *(undefined4 *)(DAT_00537970 + 0x30);
      if (*(int *)(DAT_0052bef4 + 0xe) != 0) {
        FUN_004dbfc5((short *)(DAT_0052bef4 + 0x38),(short *)(DAT_0052bef4 + 0x36));
      }
      goto LAB_004bc631;
    }
  }
  DAT_00538388._0_2_ = (short)DAT_00538388 + uVar2;
  DAT_00538388._2_2_ = DAT_00538388._2_2_ + uVar3;
  DAT_00538384 = DAT_00538388;
  local_8 = (short)DAT_00538388;
  sStack_6 = DAT_00538388._2_2_;
  FUN_004deba4(&local_8,(short *)&DAT_00538338,(short *)&DAT_00538348);
  FUN_004ded2f(sStack_6,local_8);
LAB_004bc631:
  FUN_004bc4bd();
  return;
}


