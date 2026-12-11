
/* ==== FUN_0044d7bf @ 0044d7bf ==== 
 * signature: undefined4 __stdcall FUN_0044d7bf(int * param_1)
 * body: 0044d7bf-0044d7d6
 */

undefined4 FUN_0044d7bf(int *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == (int *)0x0) {
    uVar1 = 0x80040004;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0x10))(param_1);
  }
  return uVar1;
}


