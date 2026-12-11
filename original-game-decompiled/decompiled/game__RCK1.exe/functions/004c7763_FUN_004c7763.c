
/* ==== FUN_004c7763 @ 004c7763 ==== 
 * signature: undefined __stdcall FUN_004c7763(void)
 * body: 004c7763-004c7803
 */

void FUN_004c7763(void)

{
  uint uVar1;
  undefined4 local_8;
  
  local_8 = *(undefined4 *)(DAT_00537970 + 0x34);
  if (*(int *)(DAT_0052bef4 + 0x12) != 0) {
    FUN_004dc30d((short *)((int)&local_8 + 2),(short *)&local_8);
  }
  if (((*(int *)(DAT_0052bef4 + 0x130) != 0) && (local_8._2_2_ != 0)) && ((short)local_8 != 0)) {
    uVar1 = FUN_004f4522(*(uint *)(DAT_0052bef4 + 0x134),(int)local_8._2_2_);
    local_8._2_2_ = (short)uVar1;
    if ((short)uVar1 == 0) {
      local_8._2_2_ = 1;
    }
    uVar1 = FUN_004f4522(*(uint *)(DAT_0052bef4 + 0x134),(int)(short)local_8);
    local_8 = CONCAT22(local_8._2_2_,(short)uVar1);
    if ((short)uVar1 == 0) {
      local_8 = CONCAT22(local_8._2_2_,1);
    }
  }
  *(undefined4 *)(DAT_0052bef4 + 0x3a) = local_8;
  return;
}


