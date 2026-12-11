
/* ==== FUN_00457207 @ 00457207 ==== 
 * signature: undefined4 __stdcall FUN_00457207(int param_1, undefined4 * param_2)
 * body: 00457207-00457220
 */

undefined4 FUN_00457207(int param_1,undefined4 *param_2)

{
  param_2[1] = param_1;
  if (param_1 != 0) {
    *param_2 = 5;
  }
  return 0;
}


