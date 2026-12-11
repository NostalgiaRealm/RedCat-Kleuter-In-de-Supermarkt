
/* ==== FUN_0044d969 @ 0044d969 ==== 
 * signature: undefined4 __stdcall FUN_0044d969(int * param_1, undefined4 param_2)
 * body: 0044d969-0044d9b4
 */

undefined4 FUN_0044d969(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int *local_8;
  
  uVar1 = 0;
  local_8 = (int *)0x0;
  if (param_1 == (int *)0x0) {
    uVar1 = 0x800407d3;
  }
  else {
    FUN_0044d3f9(param_2,(int *)&local_8);
    if (local_8 != (int *)0x0) {
      uVar1 = (**(code **)(*param_1 + 0x18))(param_1,local_8);
      (**(code **)(*local_8 + 8))(local_8);
    }
  }
  return uVar1;
}


