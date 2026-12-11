
/* ==== FUN_00456b08 @ 00456b08 ==== 
 * signature: undefined4 __stdcall FUN_00456b08(int param_1, undefined4 * param_2)
 * body: 00456b08-00456b24
 */

undefined4 FUN_00456b08(int param_1,undefined4 *param_2)

{
  if (param_1 != 0) {
    *param_2 = 8;
    param_2[1] = (int)(short)param_1;
  }
  return 0;
}


