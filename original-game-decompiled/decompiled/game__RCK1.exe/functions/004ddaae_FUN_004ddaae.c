
/* ==== FUN_004ddaae @ 004ddaae ==== 
 * signature: undefined __stdcall FUN_004ddaae(short * param_1)
 * body: 004ddaae-004ddb00
 */

void FUN_004ddaae(short *param_1)

{
  tagPOINT local_c;
  
  if (*(int *)(DAT_0052bef4 + 0xe) != 0) {
    FUN_004dbfc5(param_1 + 1,param_1);
  }
  local_c.x = (LONG)param_1[1];
  local_c.y = (LONG)*param_1;
  ClientToScreen(*(HWND *)(DAT_0052bef4 + 6),&local_c);
  *param_1 = (short)local_c.y;
  param_1[1] = (short)local_c.x;
  return;
}


