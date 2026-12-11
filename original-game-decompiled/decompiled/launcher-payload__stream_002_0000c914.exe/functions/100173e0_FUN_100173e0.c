
/* ==== FUN_100173e0 @ 100173e0 ==== 
 * signature: UINT __cdecl FUN_100173e0(int param_1, HWND param_2, HWND param_3, HWND param_4)
 * body: 100173e0-1001748e
 */

UINT __cdecl FUN_100173e0(int param_1,HWND param_2,HWND param_3,HWND param_4)

{
  HDC hdc;
  HPALETTE pHVar1;
  UINT UVar2;
  
  if (((param_1 == 0x30f) || ((param_1 == 0x311 && (param_4 != param_2)))) &&
     ((DAT_10025564 != (HPALETTE)0x0 ||
      ((*(int *)(DAT_10024f6c + 0x4c) != 0 || (*(int *)(DAT_10024f6c + 0x48) != 0)))))) {
    pHVar1 = DAT_10025564;
    if ((DAT_10025564 == (HPALETTE)0x0) &&
       (pHVar1 = *(HPALETTE *)(DAT_10024f6c + 0x48), pHVar1 == (HPALETTE)0x0)) {
      pHVar1 = *(HPALETTE *)(DAT_10024f6c + 0x4c);
    }
    hdc = GetDC(param_2);
    pHVar1 = SelectPalette(hdc,pHVar1,0);
    UVar2 = RealizePalette(hdc);
    if (UVar2 != 0) {
      InvalidateRect(DAT_10024f00,(RECT *)0x0,1);
      InvalidateRect(param_3,(RECT *)0x0,1);
    }
    SelectPalette(hdc,pHVar1,1);
    RealizePalette(hdc);
    ReleaseDC(param_2,hdc);
    return UVar2;
  }
  return 0;
}


