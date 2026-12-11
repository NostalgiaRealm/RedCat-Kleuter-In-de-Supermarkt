
/* ==== FUN_00482e4f @ 00482e4f ==== 
 * signature: undefined __stdcall FUN_00482e4f(undefined4 param_1, undefined4 param_2, undefined4 * param_3)
 * body: 00482e4f-00482e79
 */

void FUN_00482e4f(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  
  iVar1 = FUN_00482e30(param_1,param_2);
  if (iVar1 == 0) {
    *param_3 = 4;
  }
  else {
    *param_3 = 9;
    param_3[1] = iVar1;
  }
  return;
}


