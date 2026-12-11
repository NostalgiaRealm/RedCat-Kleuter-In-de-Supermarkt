
/* ==== FUN_100144b9 @ 100144b9 ==== 
 * signature: undefined __cdecl FUN_100144b9(HWND param_1, int * param_2)
 * body: 100144b9-10014607
 */

void __cdecl FUN_100144b9(HWND param_1,int *param_2)

{
  HWND hWnd;
  HANDLE h;
  int iVar1;
  HFONT pHVar2;
  int nDenominator;
  LOGFONTA local_54;
  tagRECT local_18;
  HDC local_8;
  
  hWnd = param_1;
  GetWindowRect(param_1,&local_18);
  local_18.left = local_18.left + local_18.left / 6;
  local_18.right = local_18.right + local_18.right / 6;
  MoveWindow(param_1,local_18.left,local_18.top,local_18.right - local_18.left,
             local_18.bottom - local_18.top,0);
  FUN_100144a7(param_1);
  iVar1 = DAT_100257c0;
  if (DAT_100254d0 != 0) {
    if (param_2 == (int *)0x0) {
      param_1 = (HWND)&DAT_100257c0;
    }
    else {
      param_1 = (HWND)param_2;
    }
    if (param_1->unused == 0) {
      param_1->unused = 0;
      h = (HANDLE)SendMessageA(hWnd,0x31,0,0);
      if (h != (HANDLE)0x0) {
        iVar1 = GetObjectA(h,0x3c,&local_54);
        if (iVar1 != 0) {
          local_54.lfWeight = 300;
          local_54.lfCharSet = DAT_100254e9;
          if (DAT_100254e9 != '\0') {
            local_8 = GetDC(hWnd);
            nDenominator = 0x48;
            iVar1 = GetDeviceCaps(local_8,0x5a);
            iVar1 = MulDiv((uint)DAT_10024f50,iVar1,nDenominator);
            ReleaseDC(hWnd,local_8);
            local_54.lfHeight = -iVar1;
            lstrcpyA(local_54.lfFaceName,DAT_10025544);
          }
          pHVar2 = CreateFontIndirectA(&local_54);
          param_1->unused = (int)pHVar2;
        }
      }
    }
    iVar1 = DAT_100257c0;
    if (param_2 == (int *)0x0) {
      if (DAT_100257c0 != 0) {
        EnumChildWindows(hWnd,FUN_10014608,(LPARAM)hWnd);
        iVar1 = DAT_100257c0;
      }
    }
    else {
      DAT_100257c0 = *param_2;
      if (DAT_100257c0 != 0) {
        EnumChildWindows(hWnd,FUN_10014608,(LPARAM)hWnd);
      }
    }
  }
  DAT_100257c0 = iVar1;
  return;
}


