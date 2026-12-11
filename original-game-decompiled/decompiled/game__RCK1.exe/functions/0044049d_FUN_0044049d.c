
/* ==== FUN_0044049d @ 0044049d ==== 
 * signature: LRESULT __stdcall FUN_0044049d(HWND param_1, uint param_2, WPARAM param_3, uint param_4)
 * body: 0044049d-00440510
 */

LRESULT FUN_0044049d(HWND param_1,uint param_2,WPARAM param_3,uint param_4)

{
  HWND hWnd;
  LRESULT LVar1;
  uint Msg;
  WPARAM wParam;
  uint lParam;
  
  FUN_00440250(param_1,param_2,param_3,param_4);
  if ((param_2 == 0x102) && ((param_4 & 0xc0000000) == 0xc0000000)) {
    Msg = param_2;
    wParam = param_3;
    lParam = param_4;
    hWnd = GetParent(param_1);
    PostMessageA(hWnd,Msg,wParam,lParam);
  }
  LVar1 = FUN_004400c4(DAT_00538470,param_1,param_2,param_3,param_4);
  if ((param_2 == 0x202) || (param_2 == 0x102)) {
    FUN_00458e58(param_1);
  }
  return LVar1;
}


