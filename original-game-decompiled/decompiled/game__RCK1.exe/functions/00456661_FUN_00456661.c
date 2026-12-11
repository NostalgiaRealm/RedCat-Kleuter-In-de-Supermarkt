
/* ==== FUN_00456661 @ 00456661 ==== 
 * signature: undefined4 __stdcall FUN_00456661(int * param_1, undefined4 * param_2)
 * body: 00456661-004566e1
 */

undefined4 FUN_00456661(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int local_c;
  undefined4 *local_8;
  
  local_c = 0;
  local_8 = (undefined4 *)0x0;
  FUN_00455962((int *)0x0,FUN_004565dc,FUN_0045661f,&local_c);
  local_8 = (undefined4 *)(**(code **)(*param_1 + 0xc))(param_1,(local_c + 1) * 0x28);
  *param_2 = local_8;
  if (local_8 == (undefined4 *)0x0) {
    uVar1 = 0x80040002;
  }
  else {
    FUN_00455962((int *)0x0,FUN_004565dc,FUN_0045661f,&local_c);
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


