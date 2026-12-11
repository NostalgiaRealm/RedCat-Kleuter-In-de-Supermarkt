
/* ==== FUN_004855da @ 004855da ==== 
 * signature: undefined4 __stdcall FUN_004855da(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 * param_7)
 * body: 004855da-0048560a
 */

undefined4
FUN_004855da(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 *param_7)

{
  *param_7 = param_2;
  param_7[1] = param_3;
  param_7[2] = param_4;
  param_7[3] = param_5;
  param_7[5] = 0;
  param_7[4] = param_6;
  return 0;
}


