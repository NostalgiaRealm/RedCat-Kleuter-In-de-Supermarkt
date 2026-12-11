
/* ==== FUN_0044d866 @ 0044d866 ==== 
 * signature: undefined4 __stdcall FUN_0044d866(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 0044d866-0044d888
 */

undefined4 FUN_0044d866(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = 0x800407d3;
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0x28))(param_1,param_2,param_3,param_4);
  }
  return uVar1;
}


