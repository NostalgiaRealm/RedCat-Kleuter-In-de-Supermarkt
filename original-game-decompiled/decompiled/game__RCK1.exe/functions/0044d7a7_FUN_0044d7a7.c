
/* ==== FUN_0044d7a7 @ 0044d7a7 ==== 
 * signature: undefined4 __stdcall FUN_0044d7a7(int * param_1)
 * body: 0044d7a7-0044d7be
 */

undefined4 FUN_0044d7a7(int *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == (int *)0x0) {
    uVar1 = 0x80040004;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0xc))(param_1);
  }
  return uVar1;
}


