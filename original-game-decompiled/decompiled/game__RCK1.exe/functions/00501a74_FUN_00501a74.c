
/* ==== FUN_00501a74 @ 00501a74 ==== 
 * signature: undefined __stdcall FUN_00501a74(short * param_1)
 * body: 00501a74-00501ab4
 */

void FUN_00501a74(short *param_1)

{
  tagPOINT local_c;
  
  FUN_00501a39(param_1);
  local_c.x = (LONG)param_1[1];
  local_c.y = (LONG)*param_1;
  ClientToScreen(DAT_00538554,&local_c);
  param_1[1] = (short)local_c.x;
  *param_1 = (short)local_c.y;
  return;
}


