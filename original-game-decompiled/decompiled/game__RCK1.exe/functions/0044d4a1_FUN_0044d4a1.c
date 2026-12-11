
/* ==== FUN_0044d4a1 @ 0044d4a1 ==== 
 * signature: undefined4 __stdcall FUN_0044d4a1(int * param_1, undefined4 param_2)
 * body: 0044d4a1-0044d4bc
 */

undefined4 FUN_0044d4a1(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (param_1 == (int *)0x0) {
    uVar1 = 0x800407d3;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0x18))(param_1,param_2);
  }
  return uVar1;
}


