
/* ==== FUN_0042c5f0 @ 0042c5f0 ==== 
 * signature: undefined __stdcall FUN_0042c5f0(int * param_1)
 * body: 0042c5f0-0042c620
 */

void FUN_0042c5f0(int *param_1)

{
  HWND hWnd;
  HWND pHVar1;
  
  hWnd = *(HWND *)(*param_1 + 0x124);
  if (hWnd != (HWND)0x0) {
    pHVar1 = GetFocus();
    if (pHVar1 == hWnd) {
      FUN_004637c8(DAT_00538554);
    }
    DestroyWindow(hWnd);
  }
  return;
}


