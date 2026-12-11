
/* ==== FUN_004fd77f @ 004fd77f ==== 
 * signature: undefined __stdcall FUN_004fd77f(HWND param_1, HWND param_2, short * param_3, short * param_4)
 * body: 004fd77f-004fd7f8
 */

void FUN_004fd77f(HWND param_1,HWND param_2,short *param_3,short *param_4)

{
  uint uVar1;
  tagRECT local_24;
  tagPOINT local_14;
  tagPOINT local_c;
  
  local_c.y = 0;
  local_c.x = 0;
  local_14.y = 0;
  local_14.x = 0;
  local_24.top = 0;
  local_24.left = 0;
  uVar1 = GetWindowLongA(param_1,-0x10);
  if ((uVar1 & 0x40000000) != 0) {
    ClientToScreen(param_2,&local_c);
    GetWindowRect(param_1,&local_24);
    ClientToScreen(param_1,&local_14);
  }
  *param_3 = ((short)local_24.left - (short)local_14.x) - (short)local_c.x;
  *param_4 = ((short)local_24.top - (short)local_14.y) - (short)local_c.y;
  return;
}


