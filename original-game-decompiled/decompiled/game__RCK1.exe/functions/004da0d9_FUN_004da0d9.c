
/* ==== FUN_004da0d9 @ 004da0d9 ==== 
 * signature: undefined __stdcall FUN_004da0d9(int param_1)
 * body: 004da0d9-004da1c6
 */

void FUN_004da0d9(int param_1)

{
  short sVar1;
  short *psVar2;
  
  if (param_1 != 0) {
    sVar1 = 1;
    if (DAT_0052b870 == 0) {
      sVar1 = *(short *)(DAT_0052bef4 + 0x44);
    }
    psVar2 = (short *)(DAT_0052bef4 + 0x46);
    if (*psVar2 != sVar1) {
      if (DAT_0052b870 == 0) {
        *psVar2 = *(short *)(DAT_0052bef4 + 0x44);
      }
      else {
        *psVar2 = 1;
      }
      SetBkMode(DAT_0052bef8,(int)*(short *)(DAT_0052bef4 + 0x46));
    }
    sVar1 = 0xd;
    if (DAT_0052b870 == 0) {
      sVar1 = *(short *)(DAT_0052bef4 + 0x3e);
    }
    psVar2 = (short *)(DAT_0052bef4 + 0x40);
    if (*psVar2 != sVar1) {
      if (DAT_0052b870 == 0) {
        *psVar2 = *(short *)(DAT_0052bef4 + 0x3e);
      }
      else {
        *psVar2 = 0xd;
      }
      SetROP2(DAT_0052bef8,(int)*(short *)(DAT_0052bef4 + 0x40));
    }
    if (*(int *)(DAT_0052bef4 + 0x11a) != *(int *)(DAT_0052bef4 + 0x116)) {
      *(int *)(DAT_0052bef4 + 0x11a) = *(int *)(DAT_0052bef4 + 0x116);
      SetTextColor(DAT_0052bef8,*(COLORREF *)(DAT_0052bef4 + 0x11a));
    }
  }
  FUN_004d9a81();
  return;
}


