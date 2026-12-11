
/* ==== FUN_004d9284 @ 004d9284 ==== 
 * signature: undefined __stdcall FUN_004d9284(undefined4 param_1, undefined4 param_2, short * param_3, undefined4 param_4, undefined4 param_5, short param_6, short param_7)
 * body: 004d9284-004d946b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004d9284(undefined4 param_1,undefined4 param_2,short *param_3,undefined4 param_4,
                 undefined4 param_5,short param_6,short param_7)

{
  undefined4 uVar1;
  short sVar2;
  HRGN pHVar3;
  int iVar4;
  short *psVar5;
  undefined4 local_8;
  
  psVar5 = param_3;
  if (*(int *)(DAT_00537970 + 0x60) != 0) {
    pHVar3 = CreateRoundRectRgn((int)param_3[1],(int)*param_3,(int)param_3[3],(int)param_3[2],
                                (int)param_6,(int)param_7);
    FUN_004d918b(pHVar3);
  }
  if ((((-1 < *(short *)(DAT_00537970 + 0x42)) && (*(int *)(DAT_0052bef4 + 0x126) != 0)) &&
      (*(int *)(DAT_0052bef4 + 0x102) == 0)) &&
     ((*(int *)(DAT_0052bef4 + 0x106) == 0 &&
      ((DAT_0052b498 == DAT_0052bef8 ||
       (iVar4 = FUN_0043046c(*(HWND *)(DAT_0052bef4 + 6),psVar5), iVar4 == 0)))))) {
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
    uVar1 = *(undefined4 *)(DAT_0052bef4 + 0x3a);
    local_8 = uVar1;
    if ((DAT_0052b498 == DAT_0052bef8) && ((_DAT_00537d80 != 0 || (_DAT_00537d84 != 0)))) {
      local_8._2_2_ = (short)((uint)uVar1 >> 0x10);
      local_8._0_2_ = (short)uVar1;
      local_8 = CONCAT22(local_8._2_2_ >> (DAT_00537d80 & 0x1f),
                         (short)local_8 >> (DAT_00537d84 & 0x1f));
    }
    if ((*(char *)(DAT_0052bef4 + 0x12f) == '\0') &&
       (((1 < (short)local_8 || (1 < local_8._2_2_)) || (iVar4 = FUN_004c6805(), iVar4 != 0)))) {
      FUN_004d0e0b((short *)&param_1,(short)param_4,(short)param_5);
    }
    else {
      sVar2 = FUN_004cd069();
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
  }
  return;
}


