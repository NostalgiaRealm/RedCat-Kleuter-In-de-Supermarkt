
/* ==== FUN_0044d3bf @ 0044d3bf ==== 
 * signature: undefined4 __stdcall FUN_0044d3bf(int * param_1)
 * body: 0044d3bf-0044d3dc
 */

undefined4 FUN_0044d3bf(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 == (int *)0x0) {
    uVar1 = 0x800407d3;
  }
  else {
    (**(code **)(*param_1 + 8))(param_1);
  }
  return uVar1;
}


