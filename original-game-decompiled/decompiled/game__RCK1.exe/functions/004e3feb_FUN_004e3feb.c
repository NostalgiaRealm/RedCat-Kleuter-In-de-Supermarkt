
/* ==== FUN_004e3feb @ 004e3feb ==== 
 * signature: int * __stdcall FUN_004e3feb(undefined4 param_1, undefined4 * param_2)
 * body: 004e3feb-004e405d
 */

int * FUN_004e3feb(undefined4 param_1,undefined4 *param_2)

{
  int *piVar1;
  int local_30 [3];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  code *local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_30[2] = *param_2;
  local_24 = param_2[1];
  local_30[0] = 0x70;
  local_30[1] = 0x4c;
  local_20 = 0;
  local_1c = 8;
  local_18 = 2;
  local_10 = param_2[2];
  local_8 = param_1;
  local_14 = FUN_004e3fab;
  local_c = 1;
  piVar1 = FUN_00466ae5(local_30);
  if (piVar1 != (int *)0x0) {
    FUN_004e3fca(piVar1);
  }
  return piVar1;
}


