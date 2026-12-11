
/* ==== FUN_004dca71 @ 004dca71 ==== 
 * signature: undefined4 __stdcall FUN_004dca71(int param_1)
 * body: 004dca71-004dcac9
 */

undefined4 FUN_004dca71(int param_1)

{
  HWND hWnd;
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_004dc9fd(param_1);
  if ((iVar1 < 0) || (hWnd = *(HWND *)(&DAT_005369b0 + iVar1 * 0xc), hWnd == (HWND)0x0)) {
    uVar2 = FUN_00505d76();
  }
  else {
    FUN_00505dd0();
    InvalidateRect(hWnd,(RECT *)0x0,0);
    UpdateWindow(hWnd);
    uVar2 = 0;
  }
  return uVar2;
}


