
/* ==== FUN_004b9bf2 @ 004b9bf2 ==== 
 * signature: undefined4 __stdcall FUN_004b9bf2(undefined2 param_1, int param_2, undefined4 param_3)
 * body: 004b9bf2-004b9c46
 */

uint FUN_004b9bf2(undefined2 param_1,int param_2,uint *param_3)

{
  uint uVar1;
  uint local_c;
  short sStack_6;
  
  local_c = FUN_004163bb(param_1);
  sStack_6 = (short)(local_c >> 0x10);
  if (sStack_6 != 0) {
    uVar1 = FUN_004b9b36(&param_2,0);
    if ((short)uVar1 == 0) {
      FUN_00418005(4,local_c,0x11,param_2,param_3,0);
    }
    else {
      local_c = FUN_004169b7(param_1);
    }
  }
  return local_c;
}


