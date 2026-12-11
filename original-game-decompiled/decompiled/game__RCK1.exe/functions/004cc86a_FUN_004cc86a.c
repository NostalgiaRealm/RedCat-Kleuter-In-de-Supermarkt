
/* ==== FUN_004cc86a @ 004cc86a ==== 
 * signature: undefined __stdcall FUN_004cc86a(int * param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, int * param_8, int * param_9, int * param_10)
 * body: 004cc86a-004ccb1a
 */

/* WARNING: Removing unreachable block (ram,0x004ccaf4) */

void FUN_004cc86a(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,int *param_8,int *param_9,int *param_10)

{
  ushort uVar1;
  short sVar2;
  uint uVar3;
  HGDIOBJ h;
  HBITMAP hbm;
  HDC hdc;
  LPVOID local_14;
  LPBITMAPINFO local_10;
  WORD local_c;
  short sStack_a;
  ushort local_8;
  short sStack_6;
  
  sStack_6 = (short)param_6 - (short)param_5;
  hbm = (HBITMAP)0x0;
  local_8 = param_6._2_2_ - param_5._2_2_;
  hdc = (HDC)0x0;
  uVar1 = FUN_004c3f8e(*(ushort *)(param_2 + 0x20));
  _local_c = CONCAT22(sStack_a,uVar1);
  uVar3 = FUN_004cda6d(local_8,uVar1);
  sVar2 = (short)uVar3;
  sStack_a = sVar2;
  if (DAT_0052b920 != (uint *)0x0) {
    if ((((DAT_0052b918 < sVar2) || (DAT_0052b91c < sStack_6)) ||
        (uVar3 = *DAT_0052b920, *(short *)(uVar3 + 0x20) != *(short *)(param_2 + 0x20))) ||
       (*(int *)(uVar3 + 0x48) == 0)) {
      FUN_004c8e41(DAT_0052b920);
      DAT_0052b920 = (uint *)0x0;
    }
    else {
      FUN_004e0172((undefined2 *)(uVar3 + 6),param_5._2_2_,(short)param_5,local_8 + param_5._2_2_,
                   sStack_6 + (short)param_5);
      FUN_004c8550(*DAT_0052b920,&local_10,&local_14);
      (local_10->bmiHeader).biBitCount = local_c;
      (local_10->bmiHeader).biWidth = (int)(short)local_8;
      (local_10->bmiHeader).biHeight = (int)sStack_6;
    }
  }
  if (DAT_0052b920 == (uint *)0x0) {
    DAT_0052b920 = FUN_004c8f7c(param_5,param_6,param_2,0);
    if (DAT_0052b920 == (uint *)0x0) goto LAB_004ccafc;
    DAT_0052b918 = sStack_a;
    DAT_0052b91c = *(short *)(*DAT_0052b920 + 10) - *(short *)(*DAT_0052b920 + 6);
  }
  if (((*(short *)(*DAT_0052b920 + 0x20) < 8) || ((param_10 != (int *)0x0 && (DAT_0052b878 == 0))))
     || (((short)param_7 != 0 &&
         ((((short)param_7 != 8 && ((short)param_7 != 4)) && ((short)param_7 != 0xc)))))) {
    hdc = CreateCompatibleDC(DAT_0052bef8);
    hbm = CreateCompatibleBitmap(DAT_0052bef8,(int)(short)local_8,sStack_6 + 1);
    if ((hdc == (HDC)0x0) || (hbm == (HBITMAP)0x0)) goto LAB_004ccafc;
    h = SelectObject(hdc,hbm);
    if (h == (HGDIOBJ)0x0) goto LAB_004ccafc;
    FUN_004b7659(hdc);
    BitBlt(hdc,0,0,(int)(short)local_8,(int)sStack_6,DAT_0052bef8,(int)param_5._2_2_,
           (int)(short)param_5,0xcc0020);
    SelectObject(hdc,h);
    FUN_004c8550(*DAT_0052b920,&local_10,&local_14);
    GetDIBits(hdc,hbm,0,(int)sStack_6,local_14,local_10,0);
  }
  FUN_004d015d(param_1,(int *)*DAT_0052b920,param_3,param_4,param_5,param_6,(ushort)param_7,param_8,
               param_9,param_10);
  if (param_10 != (int *)0x0) {
    FUN_004dfc5f((short *)(*param_10 + 2),(short *)&param_5,(short *)&param_5);
  }
  FUN_004cc631(*DAT_0052b920,param_5,param_6,param_5,param_6,param_8);
LAB_004ccafc:
  if (hbm != (HBITMAP)0x0) {
    DeleteObject(hbm);
  }
  if (hdc != (HDC)0x0) {
    DeleteDC(hdc);
  }
  return;
}


