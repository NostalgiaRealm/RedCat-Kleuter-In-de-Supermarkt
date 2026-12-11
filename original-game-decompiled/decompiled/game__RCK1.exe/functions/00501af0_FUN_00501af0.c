
/* ==== FUN_00501af0 @ 00501af0 ==== 
 * signature: undefined __stdcall FUN_00501af0(short * param_1)
 * body: 00501af0-00501b30
 */

void FUN_00501af0(short *param_1)

{
  tagPOINT local_c;
  
  local_c.x = (LONG)param_1[1];
  local_c.y = (LONG)*param_1;
  ScreenToClient(DAT_00538554,&local_c);
  param_1[1] = (short)local_c.x;
  *param_1 = (short)local_c.y;
  FUN_00501ab5(param_1);
  return;
}


