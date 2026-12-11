
/* ==== FUN_0044a88f @ 0044a88f ==== 
 * signature: undefined4 __stdcall FUN_0044a88f(undefined2 param_1, int * param_2)
 * body: 0044a88f-0044a8ca
 */

undefined4 FUN_0044a88f(undefined2 param_1,int *param_2)

{
  short extraout_var;
  undefined4 uVar1;
  
  uVar1 = 0;
  FUN_00416a26(param_1);
  if (extraout_var == 0) {
    uVar1 = 0x80040bc5;
    *param_2 = 0;
  }
  else {
    *param_2 = (int)extraout_var;
  }
  return uVar1;
}


