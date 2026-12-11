
/* ==== FUN_004f510e @ 004f510e ==== 
 * signature: undefined __stdcall FUN_004f510e(int * param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 004f510e-004f5185
 */

void FUN_004f510e(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  short local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  short local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  short local_8;
  short local_6;
  
  local_8 = (short)*param_1;
  local_6 = (short)param_1[1];
  local_10 = (short)*param_2;
  local_e = (undefined2)param_2[1];
  local_a = (undefined2)param_2[3];
  local_c = (undefined2)param_2[2];
  local_18 = (short)*param_3;
  local_16 = (undefined2)param_3[1];
  local_14 = (undefined2)param_3[2];
  local_12 = (undefined2)param_3[3];
  FUN_004deba4(&local_8,&local_10,&local_18);
  param_1[1] = (int)local_6;
  *param_1 = (int)local_8;
  return;
}


