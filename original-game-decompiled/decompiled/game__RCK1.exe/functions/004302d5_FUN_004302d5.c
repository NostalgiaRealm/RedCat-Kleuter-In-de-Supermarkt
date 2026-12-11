
/* ==== FUN_004302d5 @ 004302d5 ==== 
 * signature: undefined __stdcall FUN_004302d5(int param_1, int * param_2)
 * body: 004302d5-004303c2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004302d5(int param_1,int *param_2)

{
  HWND hWnd;
  HWND hWnd_00;
  BOOL BVar1;
  RECT local_2c;
  tagRECT local_1c;
  undefined4 local_c;
  undefined4 local_8;
  
  _DAT_00528970 = _DAT_00528970 + 1;
  if (param_2 == (int *)0x0) {
    local_8 = *(undefined4 *)(param_1 + 0x14);
    local_c = *(undefined4 *)(param_1 + 0x10);
  }
  else {
    local_c = *(undefined4 *)(*param_2 + 2);
    local_8 = *(undefined4 *)(*param_2 + 6);
  }
  hWnd = *(HWND *)(**(int **)(param_1 + 0x82) + 0x10);
  hWnd_00 = GetWindow(hWnd,5);
  FUN_0040d016((short *)&local_c,&local_2c.left);
  MapWindowPoints(hWnd,(HWND)0x0,(LPPOINT)&local_2c,2);
  if (hWnd_00 != (HWND)0x0) {
    if (hWnd_00 == (HWND)0x0) goto LAB_004303a5;
    do {
      BVar1 = IsWindowVisible(hWnd_00);
      if (BVar1 != 0) {
        GetWindowRect(hWnd_00,&local_1c);
        BVar1 = IntersectRect(&local_1c,&local_1c,&local_2c);
        if (BVar1 != 0) {
          MapWindowPoints((HWND)0x0,hWnd_00,(LPPOINT)&local_1c,2);
          InflateRect(&local_1c,3,3);
          InvalidateRect(hWnd_00,&local_1c,0);
          UpdateWindow(hWnd_00);
        }
      }
LAB_004303a5:
      hWnd_00 = GetWindow(hWnd_00,2);
    } while (hWnd_00 != (HWND)0x0);
  }
  _DAT_00528970 = _DAT_00528970 + -1;
  return;
}


