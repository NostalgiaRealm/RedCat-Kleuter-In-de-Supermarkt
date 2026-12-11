
/* ==== FUN_0042bfed @ 0042bfed ==== 
 * signature: undefined __stdcall FUN_0042bfed(int * param_1)
 * body: 0042bfed-0042c03c
 */

void FUN_0042bfed(int *param_1)

{
  tagPOINT local_10;
  undefined4 local_8;
  
  GetCursorPos(&local_10);
  ScreenToClient(*(HWND *)(*param_1 + 0x124),&local_10);
  local_8 = CONCAT22(*(short *)(*param_1 + 10) + (short)local_10.x,
                     *(short *)(*param_1 + 8) + (short)local_10.y);
  FUN_0042befc(param_1,local_8);
  return;
}


