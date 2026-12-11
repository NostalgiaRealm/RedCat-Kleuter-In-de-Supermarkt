
/* ==== FUN_0044d82f @ 0044d82f ==== 
 * signature: undefined4 __stdcall FUN_0044d82f(int * param_1, undefined4 param_2, undefined4 param_3, undefined1 * param_4)
 * body: 0044d82f-0044d865
 */

undefined4 FUN_0044d82f(int *param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4)

{
  undefined4 uVar1;
  uint uVar2;
  
  if (param_1 == (int *)0x0) {
    uVar1 = 0x800407d3;
  }
  else {
    uVar1 = FUN_0044f9ec(param_3);
    uVar1 = (**(code **)(*param_1 + 0x24))(param_1,param_2,uVar1);
    uVar2 = FUN_0044fa1c();
    *param_4 = (char)uVar2;
  }
  return uVar1;
}


