
/* ==== FUN_004519c0 @ 004519c0 ==== 
 * signature: uint __stdcall FUN_004519c0(undefined4 param_1, uint param_2, undefined4 param_3, undefined4 param_4, int * param_5, undefined4 * param_6)
 * body: 004519c0-00451a5a
 */

uint FUN_004519c0(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,int *param_5
                 ,undefined4 *param_6)

{
  uint uVar1;
  undefined1 local_44 [56];
  short local_c [2];
  int *local_8;
  
  local_8 = (int *)0x0;
  if (param_6 == (undefined4 *)0x0) {
    uVar1 = FUN_0044c341(param_2,param_3,param_4,param_5);
  }
  else {
    (**(code **)*param_6)(param_6,&DAT_00524e90,&local_8);
    if (local_8 == (int *)0x0) {
      uVar1 = 0x80040001;
    }
    else {
      (**(code **)(*local_8 + 0xc))(local_8,local_c);
      uVar1 = FUN_0044b82a(local_c,(int)local_44);
      if (uVar1 == 0) {
        uVar1 = FUN_0044c341(param_2,param_3,param_4,param_5);
        FUN_0044b90a((int)local_44);
      }
    }
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return uVar1;
}


