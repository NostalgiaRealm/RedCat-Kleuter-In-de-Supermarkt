
/* ==== FUN_0043ff27 @ 0043ff27 ==== 
 * signature: HWND __stdcall FUN_0043ff27(HWND param_1, uint * param_2)
 * body: 0043ff27-0043ff7e
 */

HWND FUN_0043ff27(HWND param_1,uint *param_2)

{
  HWND hWnd;
  tagPOINT local_c;
  
  local_c.x = *param_2 & 0xffff;
  local_c.y = *param_2 >> 0x10;
  ClientToScreen(param_1,&local_c);
  hWnd = GetParent(param_1);
  ScreenToClient(hWnd,&local_c);
  *param_2 = CONCAT22((undefined2)local_c.y,(undefined2)local_c.x);
  return hWnd;
}


