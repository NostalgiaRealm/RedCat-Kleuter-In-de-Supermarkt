
/* ==== FUN_004dda5b @ 004dda5b ==== 
 * signature: undefined __stdcall FUN_004dda5b(short * param_1)
 * body: 004dda5b-004ddaad
 */

void FUN_004dda5b(short *param_1)

{
  short *psVar1;
  tagPOINT local_c;
  
  psVar1 = param_1 + 1;
  local_c.y = (LONG)*param_1;
  local_c.x = (LONG)*psVar1;
  ScreenToClient(*(HWND *)(DAT_0052bef4 + 6),&local_c);
  *param_1 = (short)local_c.y;
  *psVar1 = (short)local_c.x;
  if (*(int *)(DAT_0052bef4 + 0xe) != 0) {
    FUN_004dc16b(psVar1,param_1);
  }
  return;
}


