
/* ==== FUN_004c9231 @ 004c9231 ==== 
 * signature: HDC __stdcall FUN_004c9231(undefined4 param_1, undefined4 param_2, byte param_3, undefined4 * param_4, undefined4 * param_5, undefined4 * param_6)
 * body: 004c9231-004c93b8
 */

HDC FUN_004c9231(undefined4 param_1,undefined4 param_2,byte param_3,undefined4 *param_4,
                undefined4 *param_5,undefined4 *param_6)

{
  BITMAPINFO *lpbmi;
  uint uVar1;
  HDC hdc;
  HBITMAP h;
  void *local_18;
  DWORD local_14;
  uint *local_10;
  HGDIOBJ local_c;
  ushort local_8;
  short sStack_6;
  
  sStack_6 = (short)param_2 - (short)param_1;
  h = (HBITMAP)0x0;
  hdc = (HDC)0x0;
  local_8 = param_2._2_2_ - param_1._2_2_;
  local_c = (HGDIOBJ)0x0;
  uVar1 = FUN_004cda6d(local_8,1);
  local_14 = (uVar1 & 0xffff) * (int)sStack_6;
  local_10 = FUN_004a8bb7(0x30);
  if (local_10 == (uint *)0x0) {
LAB_004c9351:
    if ((h != (HBITMAP)0x0) && (hdc != (HDC)0x0)) goto LAB_004c938a;
  }
  else {
    lpbmi = (BITMAPINFO *)*local_10;
    (lpbmi->bmiHeader).biSize = 0x28;
    (lpbmi->bmiHeader).biWidth = (int)(short)local_8;
    (lpbmi->bmiHeader).biHeight = (int)sStack_6;
    (lpbmi->bmiHeader).biPlanes = 1;
    (lpbmi->bmiHeader).biBitCount = 1;
    (lpbmi->bmiHeader).biCompression = 0;
    (lpbmi->bmiHeader).biSizeImage = local_14;
    (lpbmi->bmiHeader).biXPelsPerMeter = 0xaf0;
    (lpbmi->bmiHeader).biYPelsPerMeter = 0xaf0;
    (lpbmi->bmiHeader).biClrUsed = 2;
    (lpbmi->bmiHeader).biClrImportant = 0;
    lpbmi->bmiColors[0].rgbRed = '\0';
    lpbmi->bmiColors[0].rgbGreen = '\0';
    lpbmi->bmiColors[0].rgbBlue = '\0';
    *(undefined1 *)((int)&lpbmi[1].bmiHeader.biSize + 2) = 0xff;
    *(undefined1 *)((int)&lpbmi[1].bmiHeader.biSize + 1) = 0xff;
    *(undefined1 *)&lpbmi[1].bmiHeader.biSize = 0xff;
    h = CreateDIBSection(DAT_0052bef8,lpbmi,0,&local_18,(HANDLE)0x0,0);
    if (h != (HBITMAP)0x0) {
      hdc = CreateCompatibleDC(DAT_0052bef8);
      if (hdc != (HDC)0x0) {
        local_c = SelectObject(hdc,h);
        if (local_c != (HGDIOBJ)0x0) {
          FUN_004c91f3(local_18,param_3,local_14);
          SetTextAlign(hdc,0x18);
          FUN_004c910a(hdc,(int)param_1._2_2_,(int)(short)param_1);
          SetTextColor(hdc,0xffffff);
          SetBkColor(hdc,0);
        }
      }
      goto LAB_004c9351;
    }
  }
  if (local_c != (HGDIOBJ)0x0) {
    SelectObject(hdc,local_c);
  }
  local_c = (HGDIOBJ)0x0;
  if (h != (HBITMAP)0x0) {
    DeleteObject(h);
  }
  h = (HBITMAP)0x0;
  if (hdc != (HDC)0x0) {
    DeleteDC(hdc);
  }
  hdc = (HDC)0x0;
LAB_004c938a:
  if (local_10 != (uint *)0x0) {
    FUN_004a8dbe(local_10);
  }
  *param_4 = 0;
  *param_5 = h;
  *param_6 = local_c;
  return hdc;
}


