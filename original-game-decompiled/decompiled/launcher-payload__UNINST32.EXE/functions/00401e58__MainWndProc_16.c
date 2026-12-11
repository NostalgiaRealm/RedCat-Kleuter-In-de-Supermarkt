
/* ==== _MainWndProc@16 @ 00401e58 ==== 
 * signature: UINT __stdcall _MainWndProc@16(HWND param_1, UINT param_2, HWND param_3, int param_4)
 * body: 00401e58-00402084
 */

UINT _MainWndProc_16(HWND param_1,UINT param_2,HWND param_3,int param_4)

{
  int *piVar1;
  HDC pHVar2;
  HPALETTE hPal;
  UINT UVar3;
  COLORREF color;
  HBRUSH h;
  HGDIOBJ h_00;
  int iVar4;
  int iVar5;
  uint uVar6;
  tagPAINTSTRUCT local_74;
  tagRECT local_34;
  int local_20;
  int local_18;
  undefined1 local_14 [4];
  undefined1 local_10;
  undefined1 local_c;
  uint local_8;
  
                    /* 0x1e58  2  _MainWndProc@16 */
  if (param_2 == 2) {
    PostQuitMessage(0);
  }
  else if (param_2 == 0xf) {
    pHVar2 = BeginPaint(param_1,&local_74);
    GetClientRect(param_1,&local_34);
    if (DAT_00413870 != (HPALETTE)0x0) {
      SelectPalette(pHVar2,DAT_00413870,0);
      RealizePalette(pHVar2);
    }
    iVar5 = -1;
    uVar6 = 0;
    do {
      local_8 = uVar6 + 1;
      local_18 = (int)(local_34.bottom * (uVar6 + 1)) / 0x60;
      param_2 = 0;
      param_4 = 3;
      do {
        iVar4 = *(int *)((int)&DAT_00413be0 + param_2) +
                (int)(*(int *)((int)&DAT_00413bec + param_2) * uVar6) / 0x5f;
        piVar1 = (int *)(local_14 + param_2);
        *piVar1 = iVar4;
        if (iVar4 < 0) {
          *piVar1 = 0;
        }
        if (0xff < *piVar1) {
          *piVar1 = 0xff;
        }
        param_2 = param_2 + 4;
        param_4 = param_4 + -1;
      } while (param_4 != 0);
      if (DAT_00413870 == (HPALETTE)0x0) {
        color = (COLORREF)CONCAT21(CONCAT11(local_c,local_10),local_14[0]);
      }
      else {
        color = uVar6 & 0xffff | 0x1000000;
      }
      local_20 = iVar5;
      h = CreateSolidBrush(color);
      h_00 = SelectObject(pHVar2,h);
      iVar5 = local_18;
      PatBlt(pHVar2,0,local_20,local_34.right,local_18 - local_20,0xf00021);
      SelectObject(pHVar2,h_00);
      DeleteObject(h);
      uVar6 = local_8;
    } while ((int)local_8 < 0x60);
    EndPaint(param_1,&local_74);
  }
  else {
    if (param_2 == 0x14) {
      return 1;
    }
    if (param_2 == 0x112) {
      param_2 = 0x112;
LAB_00401f32:
      UVar3 = DefWindowProcA(param_1,param_2,(WPARAM)param_3,param_4);
      return UVar3;
    }
    if (param_2 == 0x113) {
      DAT_00413ba4 = 0;
    }
    else {
      if (param_2 != 0x30f) {
        if (param_2 != 0x311) goto LAB_00401f32;
        if (param_3 == param_1) {
          return 0;
        }
      }
      if (DAT_00413870 != (HPALETTE)0x0) {
        pHVar2 = GetDC(param_1);
        hPal = SelectPalette(pHVar2,DAT_00413870,0);
        UVar3 = RealizePalette(pHVar2);
        if (UVar3 != 0) {
          InvalidateRect(param_1,(RECT *)0x0,1);
        }
        SelectPalette(pHVar2,hPal,1);
        RealizePalette(pHVar2);
        ReleaseDC(param_1,pHVar2);
        return UVar3;
      }
    }
  }
  return 0;
}


