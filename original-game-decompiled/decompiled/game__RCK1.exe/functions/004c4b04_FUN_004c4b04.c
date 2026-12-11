
/* ==== FUN_004c4b04 @ 004c4b04 ==== 
 * signature: HBITMAP __stdcall FUN_004c4b04(int param_1, ushort param_2, int param_3, short param_4)
 * body: 004c4b04-004c4e3c
 */

HBITMAP FUN_004c4b04(int param_1,ushort param_2,int param_3,short param_4)

{
  ushort uVar1;
  int iVar2;
  bool bVar3;
  int *piVar4;
  HDC hdc;
  HBITMAP hbm;
  bool bVar5;
  bool bVar6;
  undefined4 local_14;
  undefined *local_10;
  ushort local_c;
  int local_8;
  
  local_8 = DAT_0052b3fc;
  if (param_1 == 0) {
    FUN_004c8550(*DAT_0052bf10,&DAT_0052b544,&local_14);
    piVar4 = (int *)0x0;
    uVar1 = (DAT_0052b544->bmiHeader).biBitCount;
    bVar5 = true;
  }
  else {
    FUN_004c8550(param_1,&DAT_0052b544,&local_14);
    uVar1 = *(ushort *)(param_1 + 0x20);
    piVar4 = *(int **)(param_1 + 0x2a);
    bVar5 = (*(ushort *)(param_1 + 0x32) & 0x200) != 0;
  }
  if (((DAT_0052b514 == 0) || (DAT_00537b88 != 0)) || ((DAT_00537ad4 != 4 && (DAT_00537ad4 != 8))))
  {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  if ((bVar3) &&
     ((8 < uVar1 ||
      (((piVar4 != (int *)0x0 && (*(short *)(*piVar4 + 6) == 0xff)) &&
       (*(short *)(*piVar4 + 10) == 0)))))) {
    param_4 = 0x100;
    bVar5 = true;
  }
  bVar6 = false;
  if ((bVar5) || (piVar4 == (int *)0x0)) {
    DAT_0052b548 = 1;
    if (bVar3) {
      FID_conflict__memcpy(DAT_0052b560,DAT_0052b544,0x28);
      DAT_0052b544 = DAT_0052b560;
    }
    else if (param_3 == 0) {
      FID_conflict__memcpy(DAT_0052b550,DAT_0052b544,0x28);
      DAT_0052b544 = DAT_0052b550;
    }
    else {
      FID_conflict__memcpy(DAT_0052b558,DAT_0052b544,0x28);
      DAT_0052b544 = DAT_0052b558;
    }
  }
  else {
    DAT_0052b548 = 0;
    if (uVar1 < 9) {
      if ((param_1 != 0) && ((param_2 & 1) == 0)) {
        FUN_004c43b9(param_1,0);
      }
      if (uVar1 == 1) {
        iVar2._0_1_ = DAT_0052b544->bmiColors[0].rgbBlue;
        iVar2._1_1_ = DAT_0052b544->bmiColors[0].rgbGreen;
        iVar2._2_1_ = DAT_0052b544->bmiColors[0].rgbRed;
        iVar2._3_1_ = DAT_0052b544->bmiColors[0].rgbReserved;
        if ((iVar2 == 0) &&
           ((DAT_0052b544[1].bmiHeader.biSize == 0xffffff ||
            (DAT_0052b544[1].bmiHeader.biSize == 0xffffff)))) {
          bVar6 = DAT_0052b574 != (HPALETTE)0x0;
        }
        if ((DAT_00537b88 != 0) && (DAT_0052b408 == 0)) {
          local_8 = 1;
          param_2 = param_2 & 0xfffb;
        }
      }
    }
    else {
      param_4 = 0;
    }
  }
  (DAT_0052b544->bmiHeader).biClrUsed = (int)param_4;
  local_c = param_2 & 4;
  if ((local_c == 0) && (local_8 == 0)) {
    hbm = (HBITMAP)0x0;
  }
  else {
    if ((DAT_00537b88 != 0) && (local_8 != 0)) {
      FUN_004dda4b(&local_10);
    }
    if (bVar6) {
      SelectPalette(DAT_0052bef8,DAT_0052b580,1);
    }
    hdc = DAT_0052bef8;
    if (DAT_0052bef8 == DAT_0052bed8) {
      hdc = DAT_0052bf14;
    }
    hbm = CreateDIBitmap(hdc,&DAT_0052b544->bmiHeader,((param_2 & 2) == 0) - 1 & 4,DAT_0052b540,
                         DAT_0052b544,(uint)DAT_0052b548);
    if (((DAT_00537b88 != 0) && (local_8 != 0)) && (hbm != (HBITMAP)0x0)) {
      (DAT_0052b544->bmiHeader).biBitCount = 8;
      (DAT_0052b544->bmiHeader).biClrUsed = 0x100;
      (DAT_0052b544->bmiHeader).biSizeImage =
           ((DAT_0052b544->bmiHeader).biWidth + 3U & 0xfffffffc) *
           (DAT_0052b544->bmiHeader).biHeight;
      DAT_0052b548 = 0;
      GetDIBits(DAT_0052bef8,hbm,0,(uint)(ushort)(DAT_0052b544->bmiHeader).biHeight,DAT_0052b540,
                DAT_0052b544,0);
      if (local_c == 0) {
        DeleteObject(hbm);
        hbm = (HBITMAP)0x0;
      }
    }
    if (bVar6) {
      SelectPalette(DAT_0052bef8,DAT_0052b574,1);
    }
    if ((DAT_00537b88 != 0) && (local_8 != 0)) {
      FUN_004e006e(local_10);
    }
  }
  if (((hbm != (HBITMAP)0x0) && (param_1 != 0)) && (*DAT_0052bf10 != param_1)) {
    *(byte *)(param_1 + 0x32) = *(byte *)(param_1 + 0x32) | 0x40;
    *(HBITMAP *)(param_1 + 0x3c) = hbm;
  }
  return hbm;
}


