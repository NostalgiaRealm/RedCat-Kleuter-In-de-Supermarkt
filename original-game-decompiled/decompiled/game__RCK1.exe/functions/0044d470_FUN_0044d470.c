
/* ==== FUN_0044d470 @ 0044d470 ==== 
 * signature: undefined4 __stdcall FUN_0044d470(int * param_1, undefined4 * param_2)
 * body: 0044d470-0044d4a0
 */

undefined4 FUN_0044d470(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 local_8;
  
  uVar1 = 0x800407d3;
  local_8 = 0;
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0x50))(param_1,&local_8);
    *param_2 = local_8;
  }
  return uVar1;
}


