
/* ==== FUN_004d61ee @ 004d61ee ==== 
 * signature: undefined4 __stdcall FUN_004d61ee(HWND param_1)
 * body: 004d61ee-004d6221
 */

undefined4 FUN_004d61ee(HWND param_1)

{
  HWND hWnd;
  uint uVar1;
  
  hWnd = GetParent(param_1);
  if (hWnd != (HWND)0x0) {
    uVar1 = GetWindowLongA(hWnd,-0x10);
    if ((uVar1 & 0x2000000) != 0) {
      InvalidateRect(param_1,(RECT *)0x0,1);
    }
  }
  return 1;
}


