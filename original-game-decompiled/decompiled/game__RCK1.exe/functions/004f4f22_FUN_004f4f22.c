
/* ==== FUN_004f4f22 @ 004f4f22 ==== 
 * signature: undefined __stdcall FUN_004f4f22(int * param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 004f4f22-004f4fb6
 */

void FUN_004f4f22(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  short local_1c;
  undefined2 local_1a;
  undefined2 local_18;
  undefined2 local_16;
  short local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  short local_c;
  short local_a;
  short local_8;
  short local_6;
  
  local_14 = (short)*param_2;
  local_12 = (undefined2)param_2[1];
  local_10 = (undefined2)param_2[2];
  local_e = (undefined2)param_2[3];
  local_1c = (short)*param_3;
  local_1a = (undefined2)param_3[1];
  local_18 = (undefined2)param_3[2];
  local_16 = (undefined2)param_3[3];
  local_c = (short)*param_1;
  local_a = (short)param_1[1];
  local_8 = (short)param_1[2];
  local_6 = (short)param_1[3];
  FUN_004dec63(&local_c,&local_14,&local_1c);
  *param_1 = (int)local_c;
  param_1[1] = (int)local_a;
  param_1[2] = (int)local_8;
  param_1[3] = (int)local_6;
  return;
}


