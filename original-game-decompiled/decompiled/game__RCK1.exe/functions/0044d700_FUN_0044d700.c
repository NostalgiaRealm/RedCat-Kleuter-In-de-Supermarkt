
/* ==== FUN_0044d700 @ 0044d700 ==== 
 * signature: undefined4 __stdcall FUN_0044d700(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 0044d700-0044d71d
 */

undefined4 FUN_0044d700(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = 0x800407d3;
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))(param_1,param_2,param_3);
  }
  return uVar1;
}


