
/* ==== FUN_004c9a22 @ 004c9a22 ==== 
 * signature: undefined __stdcall FUN_004c9a22(undefined4 param_1, undefined4 param_2, short param_3)
 * body: 004c9a22-004c9cf7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004c9a22(undefined4 param_1,undefined4 param_2,short param_3)

{
  bool bVar1;
  undefined4 uVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  HGDIOBJ ho;
  HDC hdc;
  
  bVar1 = true;
  hdc = (HDC)0x0;
  DAT_0052b870 = 0;
  DAT_0052b87c = (HBITMAP)0x0;
  DAT_0052b8a4 = (uint *)0x0;
  if (((DAT_0052b868 != 0) && (DAT_0052b498 != DAT_0052bef8)) &&
     ((((0x10 < *(short *)(DAT_00537970 + 0x48) ||
        ((&DAT_0052b8c8)[*(short *)(DAT_00537970 + 0x48)] != '\0')) ||
       ((_DAT_0052bedc != 0 &&
        (((0x2f < param_3 || (DAT_0052bf08 == 4)) || ((*(byte *)(DAT_0052bef4 + 0x16b) & 8) != 0))))
       )) || (*(int *)(**(int **)(DAT_00537970 + 0x1c) + 10) == DAT_0052bf20)))) {
    DAT_005366c8 = param_1;
    uVar2 = DAT_005366c8;
    DAT_005366cc = param_2;
    if ((*(byte *)(DAT_00537970 + 0x46) & 2) != 0) {
      DAT_005366cc = CONCAT22(param_2._2_2_ +
                              (short)(((int)(short)param_2 - (int)(short)param_1) / 2),
                              (short)param_2);
    }
    DAT_005366c8._2_2_ = (short)((uint)param_1 >> 0x10);
    sVar3 = DAT_005366c8._2_2_;
    sVar4 = DAT_005366cc._2_2_ - DAT_005366c8._2_2_;
    sVar5 = (short)DAT_005366cc - (short)param_1;
    DAT_005366c8 = uVar2;
    hdc = FUN_004b78e5((HDC)0x0);
    if (hdc == (HDC)0x0) goto LAB_004c9c8b;
    DAT_0052b87c = CreateBitmap((int)sVar4,(int)sVar5,1,1,(void *)0x0);
    if (DAT_0052b87c == (HBITMAP)0x0) goto LAB_004c9c8b;
    DAT_0052b880 = SelectObject(hdc,DAT_0052b87c);
    if (DAT_0052b880 == (HGDIOBJ)0x0) goto LAB_004c9c8b;
    DAT_0052b8a4 = FUN_004c8eb1(DAT_005366c8,DAT_005366cc,0,0);
    if (DAT_0052b8a4 == (uint *)0x0) goto LAB_004c9c8b;
    SetTextAlign(hdc,0x18);
    PatBlt(hdc,0,0,(int)sVar4,(int)sVar5,0xff0062);
    FUN_004c8dc6();
    ho = SelectObject(DAT_0052bef8,DAT_00537b40);
    DeleteObject(ho);
    *(undefined4 *)(DAT_0052bef4 + 0x4e) = 0;
    FUN_004c8d5e();
    DAT_0052b890 = DAT_0052bef8;
    DAT_0052bef8 = hdc;
    *(undefined4 *)(DAT_0052bef4 + 0x10e) = 1;
    *(undefined4 *)(DAT_0052bef4 + 0x116) = 0;
    *(undefined4 *)(DAT_0052bef4 + 0x11a) = *(undefined4 *)(DAT_0052bef4 + 0x116);
    *(undefined4 *)(DAT_0052bef4 + 0x11e) = 0xffffff;
    *(undefined4 *)(DAT_0052bef4 + 0x122) = *(undefined4 *)(DAT_0052bef4 + 0x11e);
    SetTextColor(DAT_0052bef8,*(COLORREF *)(DAT_0052bef4 + 0x116));
    SetBkColor(DAT_0052bef8,*(COLORREF *)(DAT_0052bef4 + 0x11e));
    FUN_004c910a(DAT_0052bef8,(int)sVar3,(int)(short)param_1);
    DAT_0052b874 = 1;
    DAT_0052b86c = 1;
    DAT_0052b870 = 1;
  }
  bVar1 = false;
LAB_004c9c8b:
  if (bVar1) {
    if (DAT_0052b880 != (HGDIOBJ)0x0) {
      SelectObject(hdc,DAT_0052b880);
      DAT_0052b880 = (HGDIOBJ)0x0;
    }
    if (DAT_0052b87c != (HBITMAP)0x0) {
      DeleteObject(DAT_0052b87c);
      DAT_0052b87c = (HBITMAP)0x0;
    }
    if (hdc != (HDC)0x0) {
      DeleteDC(hdc);
    }
    if (DAT_0052b8a4 != (uint *)0x0) {
      FUN_004c8e41(DAT_0052b8a4);
      DAT_0052b8a4 = (uint *)0x0;
    }
  }
  return;
}


