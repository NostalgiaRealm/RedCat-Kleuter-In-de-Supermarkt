
/* ==== FUN_004d2ad5 @ 004d2ad5 ==== 
 * signature: undefined __stdcall FUN_004d2ad5(HDC param_1)
 * body: 004d2ad5-004d2c4e
 */

void FUN_004d2ad5(HDC param_1)

{
  uint uVar1;
  HGLOBAL hMem;
  BITMAPINFO *lpbmi;
  uint uVar2;
  HDC hdc;
  HGDIOBJ local_14;
  HBITMAP local_10;
  BITMAPINFO *local_8;
  
  uVar2 = 0;
  hdc = (HDC)0x0;
  local_8 = (BITMAPINFO *)0x0;
  local_10 = (HBITMAP)0x0;
  local_14 = (HGDIOBJ)0x0;
  DAT_00537ad0 = 1;
  hMem = FUN_004a94a2(0x42,0x30);
  if (hMem != (HGLOBAL)0x0) {
    lpbmi = GlobalLock(hMem);
    (lpbmi->bmiHeader).biSize = 0x28;
    (lpbmi->bmiHeader).biWidth = 0x20;
    (lpbmi->bmiHeader).biHeight = 0x20;
    (lpbmi->bmiHeader).biPlanes = 1;
    (lpbmi->bmiHeader).biBitCount = 8;
    (lpbmi->bmiHeader).biCompression = 0;
    (lpbmi->bmiHeader).biXPelsPerMeter = 0xaf0;
    (lpbmi->bmiHeader).biYPelsPerMeter = 0xaf0;
    (lpbmi->bmiHeader).biSizeImage = 0x400;
    (lpbmi->bmiHeader).biClrUsed = 2;
    lpbmi->bmiColors[0].rgbBlue = '\0';
    lpbmi->bmiColors[0].rgbRed = '\0';
    lpbmi->bmiColors[0].rgbGreen = '\0';
    *(undefined1 *)&lpbmi[1].bmiHeader.biSize = 0xff;
    *(undefined1 *)((int)&lpbmi[1].bmiHeader.biSize + 2) = 0xff;
    *(undefined1 *)((int)&lpbmi[1].bmiHeader.biSize + 1) = 0xff;
    local_8 = lpbmi;
    local_10 = CreateDIBSection(param_1,lpbmi,0,&local_8,(HANDLE)0x0,0);
    if (((local_10 != (HBITMAP)0x0) && (hdc = CreateCompatibleDC(param_1), hdc != (HDC)0x0)) &&
       (local_14 = SelectObject(hdc,local_10), local_14 != (HGDIOBJ)0x0)) {
      _memset(local_8,0xff,0x400);
      SetBkColor(hdc,0xffffff);
      SetTextColor(hdc,0);
      TextOutA(hdc,0,0,&DAT_0052be0c,1);
      DAT_00537ad0 = 0;
      uVar1 = (lpbmi->bmiHeader).biSizeImage;
      if (uVar1 != 0) {
        do {
          if (*(char *)((int)&(((BITMAPINFO *)(local_8->bmiColors + -10))->bmiHeader).biSize + uVar2
                       ) != -1) {
            DAT_00537ad0 = 1;
            break;
          }
          uVar2 = uVar2 + 1;
        } while (uVar2 < uVar1);
      }
    }
  }
  if (local_14 != (HGDIOBJ)0x0) {
    SelectObject(hdc,local_14);
  }
  if (local_10 != (HBITMAP)0x0) {
    DeleteObject(local_10);
  }
  if (hdc != (HDC)0x0) {
    DeleteDC(hdc);
  }
  if (local_8 != (BITMAPINFO *)0x0) {
    GlobalUnlock(hMem);
  }
  if (hMem != (HGLOBAL)0x0) {
    FUN_004a95e3(hMem);
  }
  return;
}


