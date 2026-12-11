
/* ==== FUN_004d6222 @ 004d6222 ==== 
 * signature: undefined4 __stdcall FUN_004d6222(HWND param_1)
 * body: 004d6222-004d6248
 */

undefined4 FUN_004d6222(HWND param_1)

{
  EnumChildWindows(param_1,FUN_004d61ee,0);
  InvalidateRect(param_1,(RECT *)0x0,1);
  return 1;
}


