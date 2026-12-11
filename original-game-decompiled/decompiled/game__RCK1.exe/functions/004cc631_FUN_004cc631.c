
/* ==== FUN_004cc631 @ 004cc631 ==== 
 * signature: undefined __stdcall FUN_004cc631(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
 * body: 004cc631-004cc869
 */

void FUN_004cc631(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 *param_6)

{
  uint uVar1;
  UINT cLines;
  int xDest;
  int yDest;
  int StartScan;
  UINT iUsage;
  tagRECT local_38;
  void *local_28;
  UINT local_24;
  int local_20;
  void *local_1c [2];
  int local_14;
  DWORD local_10;
  BITMAPINFO *local_c;
  ushort local_8;
  ushort local_6;
  
  FUN_004dedc3((short *)&param_2,-*(short *)(param_1 + 8),
               (*(short *)(param_1 + 10) - (short)param_3) - (short)param_2);
  FUN_004c8550(param_1,&local_c,local_1c);
  if (((local_c->bmiHeader).biBitCount == 4) ||
     (*(int *)**(undefined4 **)(**(int **)(*(int *)*DAT_005385b0 + 0x16) + 0x2a) != *(int *)*param_6
     )) {
    iUsage = 0;
    FUN_004c8c08(param_1);
  }
  else {
    iUsage = 1;
    FID_conflict__memcpy(DAT_0052b550,local_c,0x28);
    local_c = DAT_0052b550;
  }
  if (DAT_00537b68 == 0) {
    StretchDIBits(DAT_0052bef8,(int)param_4._2_2_,(int)(short)param_4,
                  (int)param_5._2_2_ - (int)param_4._2_2_,(int)(short)param_5 - (int)(short)param_4,
                  (int)param_2._2_2_,(int)(short)param_2,(int)param_3._2_2_ - (int)param_2._2_2_,
                  (int)(short)param_3 - (int)(short)param_2,local_1c[0],local_c,iUsage,0xcc0020);
  }
  else {
    local_28 = local_1c[0];
    local_6 = *(short *)(param_1 + 10) - *(short *)(param_1 + 6);
    uVar1 = FUN_004cda6d((ushort)(local_c->bmiHeader).biWidth,(local_c->bmiHeader).biBitCount);
    local_8 = (ushort)uVar1;
    GetClipBox(DAT_0052bef8,&local_38);
    if (local_38.bottom < (short)param_5) {
      param_2 = CONCAT22(param_2._2_2_,(short)param_2 + ((short)param_5 - (short)local_38.bottom));
      param_5 = CONCAT22(param_5._2_2_,(short)local_38.bottom);
    }
    local_20 = (int)(short)param_3;
    StartScan = (int)(short)param_2;
    local_24 = local_20 - StartScan;
    if (0 < (int)local_24) {
      local_14 = (int)param_2._2_2_;
      if (param_3._2_2_ != local_14 && -1 < param_3._2_2_ - local_14) {
        yDest = (int)(short)param_4;
        local_10 = (short)param_5 - yDest;
        if (0 < (int)local_10) {
          xDest = (int)param_4._2_2_;
          local_38.bottom = param_5._2_2_ - xDest;
          if (0 < local_38.bottom) {
            if (DAT_005282c8 == 0) {
              SetDIBitsToDevice(DAT_0052bef8,xDest,yDest,local_38.bottom,local_10,local_14,StartScan
                                ,0,(uint)local_6,local_28,local_c,iUsage);
            }
            else if (DAT_005282c8 == 1) {
              cLines = (uint)local_6 - StartScan;
              if ((int)local_24 <= (int)((uint)local_6 - StartScan)) {
                cLines = local_24;
              }
              SetDIBitsToDevice(DAT_0052bef8,xDest,yDest,local_38.bottom,local_10,local_14,StartScan
                                ,StartScan,cLines,
                                (void *)((uint)local_8 * StartScan + (int)local_28),local_c,iUsage);
            }
            else if (DAT_005282c8 == 2) {
              BitBlt(DAT_0052bef8,xDest,yDest,local_38.bottom,local_10,*(HDC *)(param_1 + 0x34),
                     local_14,(uint)local_6 - local_20,0xcc0020);
            }
          }
        }
      }
    }
  }
  return;
}


