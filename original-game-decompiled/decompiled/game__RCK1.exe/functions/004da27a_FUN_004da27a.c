
/* ==== FUN_004da27a @ 004da27a ==== 
 * signature: undefined __stdcall FUN_004da27a(short param_1, short * param_2)
 * body: 004da27a-004da5df
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004da27a(short param_1,short *param_2)

{
  byte *pbVar1;
  HBRUSH hbr;
  int iVar2;
  LPVOID lpvBits;
  uint uVar3;
  UINT c;
  undefined1 local_48 [24];
  HGLOBAL local_30;
  HDC local_2c;
  RECT local_28;
  HGDIOBJ local_18;
  HGDIOBJ local_14;
  HBITMAP local_10;
  HDC local_c;
  LPBITMAPINFO local_8;
  
  c = (UINT)param_1;
  if ((int)DAT_0052be98 < (int)(c + 0x21)) {
    FUN_004ddb59(param_1 + 0x21);
  }
  if ((_DAT_0052bedc == 0) || (DAT_00537ad0 != 0)) {
    if ((*DAT_0052bef4 & 0x40) == 0) {
      TextOutA(DAT_0052bef8,(int)*(short *)(DAT_0052bef4 + 0x38),
               (int)*(short *)(DAT_0052bef4 + 0x36),DAT_0052be90,c);
    }
    else {
      ExtTextOutA(DAT_0052bef8,(int)*(short *)(DAT_0052bef4 + 0x38),
                  (int)*(short *)(DAT_0052bef4 + 0x36),0,(RECT *)0x0,DAT_0052be90,c,DAT_0052be94);
    }
  }
  else {
    local_28.left = 0;
    local_28.right = (int)param_2[3] - (int)param_2[1];
    local_28.top = 0;
    local_28.bottom = (int)param_2[2] - (int)*param_2;
    local_2c = GetDC((HWND)0x0);
    if (local_2c != (HDC)0x0) {
      local_c = CreateCompatibleDC(local_2c);
      if (local_c != (HDC)0x0) {
        local_10 = CreateBitmap(local_28.right,local_28.bottom,1,1,(void *)0x0);
        if (local_10 != (HBITMAP)0x0) {
          local_14 = SelectObject(local_c,local_10);
          hbr = GetStockObject(0);
          FillRect(local_c,&local_28,hbr);
          SetBkColor(local_c,0xffffff);
          SetTextColor(local_c,0);
          local_18 = SelectObject(local_c,*(HGDIOBJ *)(DAT_0052bef4 + 0x112));
          if ((*DAT_0052bef4 & 0x40) == 0) {
            TextOutA(local_c,1,1,DAT_0052be90,c);
          }
          else {
            ExtTextOutA(local_c,1,1,2,(RECT *)0x0,DAT_0052be90,c,DAT_0052be94);
          }
          SelectObject(local_c,local_18);
          SelectObject(local_c,local_14);
          iVar2 = GetObjectA(local_10,0x18,local_48);
          if (iVar2 != 0) {
            iVar2 = FUN_004cac1b(local_10,(int)local_48,&local_30,&local_8);
            if (iVar2 != 0) {
              local_8->bmiColors[0].rgbRed = '\0';
              local_8->bmiColors[0].rgbGreen = '\0';
              local_8->bmiColors[0].rgbBlue = '\0';
              *(undefined1 *)((int)&local_8[1].bmiHeader.biSize + 2) = 0xff;
              *(undefined1 *)((int)&local_8[1].bmiHeader.biSize + 1) = 0xff;
              *(undefined1 *)&local_8[1].bmiHeader.biSize = 0xff;
              GetDIBits(local_c,local_10,0,local_28.bottom,(LPVOID)0x0,local_8,0);
              local_14 = FUN_004a94a2(2,(local_8->bmiHeader).biSizeImage);
              if (local_14 != (HGLOBAL)0x0) {
                lpvBits = GlobalLock(local_14);
                iVar2 = GetDIBits(local_c,local_10,0,local_28.bottom,lpvBits,local_8,0);
                if (iVar2 != 0) {
                  FUN_004da1c7((int *)&local_18,&local_10);
                  if (local_18 != (HGDIOBJ)0x0) {
                    StretchDIBits(DAT_0052bef8,(int)param_2[1],(int)*param_2,local_28.right,
                                  local_28.bottom,0,0,local_28.right,local_28.bottom,lpvBits,local_8
                                  ,0,(DWORD)local_18);
                  }
                  if (local_10 != (HBITMAP)0x0) {
                    uVar3 = *(uint *)(DAT_0052bef4 + 0x116);
                    if (((uVar3 & 0x10ff0000) == 0x10ff0000) || ((uVar3 & 0x1000000) != 0)) {
                      pbVar1 = (byte *)(DAT_0052b578 + 4 + (uVar3 & 0xff) * 4);
                      uVar3 = (uint)pbVar1[1] << 8 |
                              (uint)*(byte *)(DAT_0052b578 + 6 + (uVar3 & 0xff) * 4) << 0x10 |
                              (uint)*pbVar1;
                    }
                    local_8->bmiColors[0].rgbRed = (BYTE)uVar3;
                    local_8->bmiColors[0].rgbGreen = (BYTE)(uVar3 >> 8);
                    local_8->bmiColors[0].rgbBlue = (BYTE)(uVar3 >> 0x10);
                    StretchDIBits(DAT_0052bef8,(int)param_2[1],(int)*param_2,local_28.right,
                                  local_28.bottom,0,0,local_28.right,local_28.bottom,lpvBits,local_8
                                  ,0,(DWORD)local_10);
                  }
                }
                GlobalUnlock(local_14);
                FUN_004a95e3(local_14);
              }
              GlobalUnlock(local_30);
              FUN_004a95e3(local_30);
            }
          }
        }
        DeleteDC(local_c);
      }
      ReleaseDC((HWND)0x0,local_2c);
    }
  }
  return;
}


