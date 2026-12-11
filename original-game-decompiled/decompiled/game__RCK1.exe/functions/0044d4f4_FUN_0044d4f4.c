
/* ==== FUN_0044d4f4 @ 0044d4f4 ==== 
 * signature: undefined4 __stdcall FUN_0044d4f4(int * param_1)
 * body: 0044d4f4-0044d50b
 */

undefined4 FUN_0044d4f4(int *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == (int *)0x0) {
    uVar1 = 0x800407d3;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0x30))(param_1);
  }
  return uVar1;
}


