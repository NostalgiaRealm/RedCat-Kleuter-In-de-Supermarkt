
/* ==== FUN_004b82b9 @ 004b82b9 ==== 
 * signature: undefined __stdcall FUN_004b82b9(HDC param_1, undefined4 param_2, undefined4 param_3, int param_4, undefined4 param_5, undefined4 param_6)
 * body: 004b82b9-004b85d5
 */

void FUN_004b82b9(HDC param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
                 undefined4 param_6)

{
  HDC hdcSrc;
  HRGN hrgn;
  tagRECT local_34;
  COLORREF local_24;
  COLORREF local_20;
  HGDIOBJ local_1c;
  HBITMAP local_18;
  HBITMAP local_14;
  HGDIOBJ local_10;
  HDC local_c;
  short local_8;
  short local_6;
  
  local_10 = *(HGDIOBJ *)(param_4 + 0x3c);
  hdcSrc = *(HDC *)(param_4 + 0x38);
  local_14 = (HBITMAP)0x0;
  local_18 = (HBITMAP)0x0;
  local_1c = (HGDIOBJ)0x0;
  local_6 = param_6._2_2_ - param_5._2_2_;
  local_8 = (short)param_6 - (short)param_5;
  local_c = FUN_004b78e5(param_1);
  if (local_c != (HDC)0x0) {
    local_10 = FUN_004c6867(hdcSrc,local_10);
    if (local_10 != (HGDIOBJ)0x0) {
      local_14 = CreateCompatibleBitmap(*(HDC *)(param_4 + 0x34),(int)local_6,(int)local_8);
      if (local_14 != (HBITMAP)0x0) {
        local_1c = FUN_004c6867(local_c,local_14);
        if (local_1c != (HGDIOBJ)0x0) {
          BitBlt(local_c,0,0,(int)local_6,(int)local_8,hdcSrc,(int)param_5._2_2_,(int)(short)param_5
                 ,0xcc0020);
          local_18 = CreateBitmap((int)local_6,(int)local_8,1,1,(void *)0x0);
          if (local_18 != (HBITMAP)0x0) {
            *(undefined4 *)(DAT_0052bef4 + 0x122) = *(undefined4 *)(DAT_0052bef4 + 0x11e);
            SetBkColor(param_1,*(COLORREF *)(DAT_0052bef4 + 0x122));
            *(undefined4 *)(DAT_0052bef4 + 0x11a) = *(undefined4 *)(DAT_0052bef4 + 0x116);
            SetTextColor(param_1,*(COLORREF *)(DAT_0052bef4 + 0x11a));
            local_24 = SetBkColor(hdcSrc,*(COLORREF *)(DAT_0052bef4 + 0x122));
            local_20 = SetTextColor(hdcSrc,*(COLORREF *)(DAT_0052bef4 + 0x11a));
            FUN_004c6867(local_c,local_18);
            BitBlt(local_c,0,0,(int)local_6,(int)local_8,hdcSrc,(int)param_5._2_2_,
                   (int)(short)param_5,0xcc0020);
            FUN_004c6867(hdcSrc,local_10);
            if ((DAT_005361a0 == 0) && (DAT_005361a4 == 0)) {
              FUN_004b80cd(param_1);
            }
            GetClipBox(hdcSrc,&local_34);
            SelectClipRgn(hdcSrc,(HRGN)0x0);
            SetBkColor(hdcSrc,DAT_005361a0);
            SetTextColor(hdcSrc,DAT_005361a4);
            local_10 = FUN_004c6867(hdcSrc,local_14);
            if (local_10 != (HGDIOBJ)0x0) {
              BitBlt(hdcSrc,0,0,(int)local_6,(int)local_8,local_c,0,0,0x8800c6);
              FUN_004c6867(hdcSrc,local_10);
              local_10 = (HGDIOBJ)0x0;
              SetBkColor(hdcSrc,local_24);
              SetTextColor(hdcSrc,local_20);
              local_24 = SetBkColor(param_1,DAT_005361a4);
              local_20 = SetTextColor(param_1,DAT_005361a0);
              BitBlt(param_1,(int)param_2._2_2_,(int)(short)param_2,(int)local_6,(int)local_8,
                     local_c,0,0,0x8800c6);
              SetBkColor(param_1,local_24);
              SetTextColor(param_1,local_20);
              FUN_004c6867(local_c,local_14);
              BitBlt(param_1,(int)param_2._2_2_,(int)(short)param_2,(int)local_6,(int)local_8,
                     local_c,0,0,0xee0086);
              hrgn = CreateRectRgnIndirect(&local_34);
              SelectClipRgn(hdcSrc,hrgn);
              DeleteObject(hrgn);
            }
          }
        }
      }
    }
  }
  if (local_10 != (HGDIOBJ)0x0) {
    FUN_004c6867(hdcSrc,local_10);
  }
  if (local_1c != (HGDIOBJ)0x0) {
    FUN_004c6867(local_c,local_1c);
  }
  if (local_14 != (HBITMAP)0x0) {
    DeleteObject(local_14);
  }
  if (local_18 != (HBITMAP)0x0) {
    DeleteObject(local_18);
  }
  if (local_c != (HDC)0x0) {
    DeleteDC(local_c);
  }
  return;
}


