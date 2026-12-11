
/* ==== FUN_00456b25 @ 00456b25 ==== 
 * signature: undefined4 __stdcall FUN_00456b25(undefined4 param_1, undefined4 param_2, undefined4 * param_3)
 * body: 00456b25-00456b4f
 */

undefined4 FUN_00456b25(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  
  iVar1 = FUN_00482e30(param_1,param_2);
  param_3[1] = iVar1;
  *param_3 = 9;
  if (iVar1 == 0) {
    *param_3 = 2;
  }
  return 0;
}


