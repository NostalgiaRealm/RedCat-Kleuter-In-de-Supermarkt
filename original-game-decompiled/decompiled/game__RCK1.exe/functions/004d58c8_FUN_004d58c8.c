
/* ==== FUN_004d58c8 @ 004d58c8 ==== 
 * signature: undefined __stdcall FUN_004d58c8(short * param_1, undefined4 param_2, undefined4 param_3)
 * body: 004d58c8-004d5a7e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004d58c8(short *param_1,undefined4 param_2,undefined4 param_3)

{
  LONG LVar1;
  short sVar2;
  HRGN pHVar3;
  int iVar4;
  short *psVar5;
  RECT local_14;
  
  if (*(int *)(DAT_00537970 + 0x60) != 0) {
    FUN_0040d016(param_1,&local_14.left);
    pHVar3 = CreateEllipticRgnIndirect(&local_14);
    FUN_004d918b(pHVar3);
  }
  if (*(short *)(DAT_00537970 + 0x42) < 0) {
    return;
  }
  if (*(int *)(DAT_0052bef4 + 0x126) == 0) {
    return;
  }
  if (*(int *)(DAT_0052bef4 + 0x102) == 0) {
    if (*(int *)(DAT_0052bef4 + 0x106) == 0) {
      sVar2 = 0xd;
      if (DAT_0052b870 == 0) {
        sVar2 = *(short *)(DAT_0052bef4 + 0x3e);
      }
      psVar5 = (short *)(DAT_0052bef4 + 0x40);
      if (*psVar5 != sVar2) {
        if (DAT_0052b870 == 0) {
          *psVar5 = *(short *)(DAT_0052bef4 + 0x3e);
        }
        else {
          *psVar5 = 0xd;
        }
        SetROP2(DAT_0052bef8,(int)*(short *)(DAT_0052bef4 + 0x40));
      }
      LVar1 = *(LONG *)(DAT_0052bef4 + 0x3a);
      local_14.bottom = LVar1;
      if ((DAT_0052b498 == DAT_0052bef8) && ((_DAT_00537d80 != 0 || (_DAT_00537d84 != 0)))) {
        local_14.bottom._2_2_ = (short)((uint)LVar1 >> 0x10);
        local_14.bottom._0_2_ = (short)LVar1;
        local_14.bottom =
             CONCAT22(local_14.bottom._2_2_ >> (DAT_00537d80 & 0x1f),
                      (short)local_14.bottom >> (DAT_00537d84 & 0x1f));
      }
      if ((*(char *)(DAT_0052bef4 + 0x12f) == '\0') &&
         (((1 < (short)local_14.bottom || (1 < local_14.bottom._2_2_)) ||
          (iVar4 = FUN_004c6805(), iVar4 != 0)))) {
        FUN_004d1310((short *)&param_2);
      }
      else {
        param_3 = CONCAT22(param_3._2_2_ + -1,(short)param_3 + -1);
        sVar2 = FUN_004cceac(param_2,param_3,0,0x168,0);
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
    return;
  }
  return;
}


