
/* ==== FUN_004af9f9 @ 004af9f9 ==== 
 * signature: undefined4 __stdcall FUN_004af9f9(int * param_1, undefined4 * param_2)
 * body: 004af9f9-004afa79
 */

undefined4 FUN_004af9f9(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int local_c;
  undefined4 *local_8;
  
  local_c = 0;
  local_8 = (undefined4 *)0x0;
  FUN_004af802((int *)0x0,FUN_004af974,FUN_004af9b7,&local_c);
  local_8 = (undefined4 *)(**(code **)(*param_1 + 0xc))(param_1,(local_c + 1) * 0x28);
  *param_2 = local_8;
  if (local_8 == (undefined4 *)0x0) {
    uVar1 = 0x80040002;
  }
  else {
    FUN_004af802((int *)0x0,FUN_004af974,FUN_004af9b7,&local_c);
    *local_8 = 0;
    local_8[1] = 0;
    local_8[2] = 0;
    local_8[3] = 0;
    uVar1 = 0;
    local_8[5] = 0;
    local_8[6] = 0;
    local_8[7] = 0;
    local_8[8] = 0;
  }
  return uVar1;
}


