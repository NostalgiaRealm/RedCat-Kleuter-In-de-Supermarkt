
/* ==== FUN_0044d889 @ 0044d889 ==== 
 * signature: undefined4 __stdcall FUN_0044d889(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 0044d889-0044d8b2
 */

undefined4 FUN_0044d889(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = 0x800407d3;
  if (param_1 != (int *)0x0) {
    uVar1 = FUN_0044f9b2(param_4);
    uVar1 = (**(code **)(*param_1 + 0x2c))(param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


