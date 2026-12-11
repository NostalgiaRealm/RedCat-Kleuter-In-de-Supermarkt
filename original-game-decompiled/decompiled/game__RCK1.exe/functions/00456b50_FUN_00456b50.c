
/* ==== FUN_00456b50 @ 00456b50 ==== 
 * signature: undefined4 __stdcall FUN_00456b50(int param_1, undefined4 * param_2)
 * body: 00456b50-00456b6f
 */

undefined4 FUN_00456b50(int param_1,undefined4 *param_2)

{
  param_2[1] = param_1;
  *param_2 = 1;
  if (param_1 == 0) {
    *param_2 = 2;
  }
  return 0;
}


