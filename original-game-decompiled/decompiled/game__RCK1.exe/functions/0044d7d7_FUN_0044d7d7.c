
/* ==== FUN_0044d7d7 @ 0044d7d7 ==== 
 * signature: undefined4 __stdcall FUN_0044d7d7(int * param_1)
 * body: 0044d7d7-0044d7f4
 */

undefined4 FUN_0044d7d7(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 == (int *)0x0) {
    uVar1 = 0x80040004;
  }
  else {
    (**(code **)(*param_1 + 4))(param_1);
  }
  return uVar1;
}


