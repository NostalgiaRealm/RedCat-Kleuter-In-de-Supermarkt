
/* ==== FUN_004d7602 @ 004d7602 ==== 
 * signature: undefined __stdcall FUN_004d7602(int * param_1)
 * body: 004d7602-004d77a0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004d7602(int *param_1)

{
  short *psVar1;
  undefined4 uVar2;
  POINT *apt;
  short sVar3;
  short *psVar4;
  undefined4 local_c;
  HGLOBAL local_8;
  
  if (*(int *)(DAT_00537970 + 100) != 0) {
    psVar1 = (short *)*param_1;
    sVar3 = *psVar1;
    psVar4 = psVar1 + 5;
    FUN_004ded2f(psVar1[6],*psVar4);
    sVar3 = (short)((int)sVar3 - 10U >> 2);
    if (1 < sVar3) {
      sVar3 = sVar3 + -1;
      do {
        psVar1 = psVar4 + 3;
        psVar4 = psVar4 + 2;
        FUN_004deb38(*psVar1,*psVar4);
        sVar3 = sVar3 + -1;
      } while (sVar3 != 0);
    }
  }
  if ((((-1 < *(short *)(DAT_00537970 + 0x42)) && (*(int *)(DAT_0052bef4 + 0x126) != 0)) &&
      (*(int *)(DAT_0052bef4 + 0x102) == 0)) && (*(int *)(DAT_0052bef4 + 0x106) == 0)) {
    if (*(short *)(DAT_0052bef4 + 0x40) != *(short *)(DAT_0052bef4 + 0x3e)) {
      *(short *)(DAT_0052bef4 + 0x40) = *(short *)(DAT_0052bef4 + 0x3e);
      SetROP2(DAT_0052bef8,(int)*(short *)(DAT_0052bef4 + 0x40));
    }
    uVar2 = *(undefined4 *)(DAT_0052bef4 + 0x3a);
    local_c = uVar2;
    if ((DAT_0052b498 == DAT_0052bef8) && ((_DAT_00537d80 != 0 || (_DAT_00537d84 != 0)))) {
      local_c._2_2_ = (short)((uint)uVar2 >> 0x10);
      local_c._0_2_ = (short)uVar2;
      local_c = CONCAT22(local_c._2_2_ >> (DAT_00537d80 & 0x1f),
                         (short)local_c >> (DAT_00537d84 & 0x1f));
    }
    if ((((short)local_c < 2) && (local_c._2_2_ < 2)) || (*(char *)(DAT_0052bef4 + 0x12f) != '\0'))
    {
      if (*(short *)(DAT_0052bef4 + 0x46) != *(short *)(DAT_0052bef4 + 0x42)) {
        *(short *)(DAT_0052bef4 + 0x46) = *(short *)(DAT_0052bef4 + 0x42);
        SetBkMode(DAT_0052bef8,(int)*(short *)(DAT_0052bef4 + 0x46));
      }
      if (*(short *)(DAT_0052bef4 + 0x48) != 0) {
        FUN_004db6dc();
      }
      sVar3 = FUN_004d73f6(param_1,&local_8);
      if (local_8 != (HGLOBAL)0x0) {
        apt = GlobalLock(local_8);
        Polyline(DAT_0052bef8,apt,(int)sVar3);
        GlobalUnlock(local_8);
        FUN_004a95e3(local_8);
      }
    }
    else {
      FUN_004d0886(param_1);
    }
  }
  return;
}


