
/* ==== FUN_004f6443 @ 004f6443 ==== 
 * signature: undefined __stdcall FUN_004f6443(char param_1)
 * body: 004f6443-004f64fd
 */

void FUN_004f6443(char param_1)

{
  short sVar1;
  bool bVar2;
  int iVar3;
  int local_2c [7];
  int local_10;
  undefined4 local_8;
  
  sVar1 = *(short *)(DAT_0052f752 + 0x5f16);
  if (sVar1 == 0) {
    return;
  }
  iVar3 = sVar1 * 0x18 + DAT_0052f752;
  local_8 = *(undefined4 *)(iVar3 + 0xfac);
  if (param_1 != '\0') goto LAB_004f64bf;
  if (*(short *)(iVar3 + 0x1f3c) == (short)local_8) {
    local_8._2_2_ = (short)((uint)local_8 >> 0x10);
    bVar2 = false;
    if (*(short *)(iVar3 + 0x1f3e) != local_8._2_2_) goto LAB_004f6495;
  }
  else {
LAB_004f6495:
    bVar2 = true;
  }
  if (!bVar2) {
    local_10 = 0;
    FUN_00432631(sVar1,0x28,0,DAT_0052f752,local_2c);
    if (local_10 != 0) {
      return;
    }
  }
LAB_004f64bf:
  if (*(short *)(DAT_0052f752 + 0x5f14) != 0) {
    FUN_004de4dd((short *)(sVar1 * 8 + DAT_0052f752 + 0x2ad8),-1,-1);
  }
  FUN_004f9ba7(DAT_0052f752,0);
  return;
}


