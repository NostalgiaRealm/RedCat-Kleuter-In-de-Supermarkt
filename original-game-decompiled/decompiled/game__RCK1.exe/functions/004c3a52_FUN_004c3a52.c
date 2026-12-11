
/* ==== FUN_004c3a52 @ 004c3a52 ==== 
 * signature: undefined __stdcall FUN_004c3a52(short * param_1, ushort param_2, short param_3)
 * body: 004c3a52-004c3ba3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004c3a52(short *param_1,ushort param_2,short param_3)

{
  undefined4 uVar1;
  short sVar2;
  int iVar3;
  short *psVar4;
  undefined4 local_8;
  
  sVar2 = 0xd;
  if (DAT_0052b870 == 0) {
    sVar2 = *(short *)(DAT_0052bef4 + 0x3e);
  }
  psVar4 = (short *)(DAT_0052bef4 + 0x40);
  if (*psVar4 != sVar2) {
    if (DAT_0052b870 == 0) {
      *psVar4 = *(short *)(DAT_0052bef4 + 0x3e);
    }
    else {
      *psVar4 = 0xd;
    }
    SetROP2(DAT_0052bef8,(int)*(short *)(DAT_0052bef4 + 0x40));
  }
  uVar1 = *(undefined4 *)(DAT_0052bef4 + 0x3a);
  local_8 = uVar1;
  if ((DAT_0052bef8 == DAT_0052b498) && ((_DAT_00537d80 != 0 || (_DAT_00537d84 != 0)))) {
    local_8._2_2_ = (short)((uint)uVar1 >> 0x10);
    local_8._0_2_ = (short)uVar1;
    local_8 = CONCAT22(local_8._2_2_ >> (DAT_00537d80 & 0x1f),
                       (short)local_8 >> (DAT_00537d84 & 0x1f));
  }
  if (*(char *)(DAT_0052bef4 + 0x12f) == '\0') {
    if (((short)local_8 < 2) && (local_8._2_2_ < 2)) {
      iVar3 = FUN_004c6805();
      if (iVar3 == 0) goto LAB_004c3b24;
    }
    FUN_004d0946(param_1,param_2,param_3);
  }
  else {
LAB_004c3b24:
    sVar2 = FUN_004cceac(*(undefined4 *)param_1,*(undefined4 *)(param_1 + 2),param_2,param_3,0);
    if (sVar2 != 0) {
      if (*(short *)(DAT_0052bef4 + 0x46) != *(short *)(DAT_0052bef4 + 0x42)) {
        *(short *)(DAT_0052bef4 + 0x46) = *(short *)(DAT_0052bef4 + 0x42);
        SetBkMode(DAT_0052bef8,(int)*(short *)(DAT_0052bef4 + 0x46));
      }
      if (*(short *)(DAT_0052bef4 + 0x48) != 0) {
        FUN_004db6dc();
      }
      Polyline(DAT_0052bef8,DAT_0052b928,(int)sVar2);
    }
    FUN_004cce7b();
  }
  return;
}


