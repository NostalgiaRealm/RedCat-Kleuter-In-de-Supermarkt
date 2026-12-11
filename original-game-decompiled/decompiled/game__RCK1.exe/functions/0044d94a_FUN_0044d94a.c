
/* ==== FUN_0044d94a @ 0044d94a ==== 
 * signature: undefined4 __stdcall FUN_0044d94a(int * param_1, undefined4 * param_2)
 * body: 0044d94a-0044d968
 */

undefined4 FUN_0044d94a(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0x800407d3;
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0x1c))(param_1,*param_2,param_2[1]);
  }
  return uVar1;
}


