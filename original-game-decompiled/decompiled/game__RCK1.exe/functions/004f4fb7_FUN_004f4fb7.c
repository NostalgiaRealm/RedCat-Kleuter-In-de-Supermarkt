
/* ==== FUN_004f4fb7 @ 004f4fb7 ==== 
 * signature: undefined __stdcall FUN_004f4fb7(int * param_1, short param_2, short param_3)
 * body: 004f4fb7-004f500c
 */

void FUN_004f4fb7(int *param_1,short param_2,short param_3)

{
  short local_c;
  short local_a;
  short local_8;
  short local_6;
  
  local_c = (short)*param_1;
  local_a = (short)param_1[1];
  local_8 = (short)param_1[2];
  local_6 = (short)param_1[3];
  FUN_004dedc3(&local_c,param_2,param_3);
  *param_1 = (int)local_c;
  param_1[1] = (int)local_a;
  param_1[2] = (int)local_8;
  param_1[3] = (int)local_6;
  return;
}


