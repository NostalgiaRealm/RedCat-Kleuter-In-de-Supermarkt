
/* ==== FUN_0042f44f @ 0042f44f ==== 
 * signature: bool __stdcall FUN_0042f44f(undefined4 param_1, short param_2, undefined4 param_3, short * param_4, undefined4 * param_5)
 * body: 0042f44f-0042f475
 */

bool FUN_0042f44f(undefined4 param_1,short param_2,undefined4 param_3,short *param_4,
                 undefined4 *param_5)

{
  short sVar1;
  
  sVar1 = *param_4;
  if (sVar1 == param_2) {
    *param_5 = param_1;
  }
  return sVar1 == param_2;
}


