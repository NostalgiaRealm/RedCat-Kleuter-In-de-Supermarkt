
/* ==== FUN_004d7a76 @ 004d7a76 ==== 
 * signature: undefined __stdcall FUN_004d7a76(short param_1, short param_2, int param_3, int param_4, int param_5, int param_6)
 * body: 004d7a76-004d7c65
 */

void FUN_004d7a76(short param_1,short param_2,int param_3,int param_4,int param_5,int param_6)

{
  DWORD rop;
  int iVar1;
  short sVar2;
  int right;
  POINT local_24;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  sVar2 = 0xd;
  if (DAT_0052b870 == 0) {
    sVar2 = param_1;
  }
  if (param_2 != -1) {
    FUN_004c73bf(param_2,1);
  }
  if (((DAT_0052bdc4 == 0) || (DAT_0052b498 == DAT_0052bef8)) || ((sVar2 != 0xd && (sVar2 != 9)))) {
    if (DAT_0052b498 == DAT_0052bef8) {
      iVar1 = (int)DAT_00537d74;
      if (param_6 - param_4 < iVar1) {
        param_6 = param_4 + iVar1;
      }
      if (param_5 - param_3 < iVar1) {
        param_5 = param_3 + iVar1;
      }
      right = param_5 + iVar1;
      iVar1 = param_6 + iVar1;
    }
    else {
      right = param_5 + 1;
      iVar1 = param_6 + 1;
    }
    if (*(short *)(DAT_0052bef4 + 0x40) != sVar2) {
      *(short *)(DAT_0052bef4 + 0x40) = sVar2;
      SetROP2(DAT_0052bef8,(int)*(short *)(DAT_0052bef4 + 0x40));
    }
    if (*(short *)(DAT_0052bef4 + 0x46) != 2) {
      *(short *)(DAT_0052bef4 + 0x46) = 2;
      SetBkMode(DAT_0052bef8,(int)*(short *)(DAT_0052bef4 + 0x46));
    }
    if ((*(byte *)(DAT_0052bef4 + 0x49) & 0x80) == 0) {
      FUN_004db6c1();
    }
    Rectangle(DAT_0052bef8,param_3,param_4,right,iVar1);
  }
  else {
    rop = 0xf00021;
    if (sVar2 == 9) {
      rop = 0xa000c9;
    }
    if ((DAT_00537acc == 0) || (sVar2 != 9)) {
      PatBlt(DAT_0052bef8,param_3,param_4,param_5 - param_3,param_6 - param_4,rop);
    }
    else {
      if (*(short *)(DAT_0052bef4 + 0x40) != 9) {
        *(short *)(DAT_0052bef4 + 0x40) = 9;
        SetROP2(DAT_0052bef8,(int)*(short *)(DAT_0052bef4 + 0x40));
      }
      if (*(short *)(DAT_0052bef4 + 0x46) != 2) {
        *(short *)(DAT_0052bef4 + 0x46) = 2;
        SetBkMode(DAT_0052bef8,(int)*(short *)(DAT_0052bef4 + 0x46));
      }
      local_24.x = param_3;
      local_24.y = param_4;
      local_1c = param_5;
      local_18 = param_4;
      local_14 = param_5;
      local_10 = param_6;
      local_c = param_3;
      local_8 = param_6;
      Polygon(DAT_0052bef8,&local_24,4);
    }
  }
  return;
}


