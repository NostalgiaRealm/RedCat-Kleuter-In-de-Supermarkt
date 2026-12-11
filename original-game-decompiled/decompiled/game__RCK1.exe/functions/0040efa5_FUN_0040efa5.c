
/* ==== FUN_0040efa5 @ 0040efa5 ==== 
 * signature: undefined __stdcall FUN_0040efa5(int * param_1)
 * body: 0040efa5-0040efdb
 */

void FUN_0040efa5(int *param_1)

{
  BOOL BVar1;
  
  if (*(HWND *)(*param_1 + 0x3a) != (HWND)0x0) {
    BVar1 = IsWindow(*(HWND *)(*param_1 + 0x3a));
    if (BVar1 != 0) {
      InvalidateRect(*(HWND *)(*param_1 + 0x3a),(RECT *)0x0,0);
      UpdateWindow(*(HWND *)(*param_1 + 0x3a));
    }
  }
  return;
}


