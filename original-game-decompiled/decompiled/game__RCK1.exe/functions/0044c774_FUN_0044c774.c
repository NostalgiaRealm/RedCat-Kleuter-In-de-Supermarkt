
/* ==== FUN_0044c774 @ 0044c774 ==== 
 * signature: undefined4 __stdcall FUN_0044c774(undefined4 * param_1, undefined4 * param_2)
 * body: 0044c774-0044c78b
 */

undefined4 FUN_0044c774(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  
  for (iVar1 = 5; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_2 = *param_1;
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
  }
  return 0;
}


