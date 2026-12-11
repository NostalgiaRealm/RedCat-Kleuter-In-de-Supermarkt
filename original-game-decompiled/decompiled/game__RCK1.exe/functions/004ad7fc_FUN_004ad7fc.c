
/* ==== FUN_004ad7fc @ 004ad7fc ==== 
 * signature: undefined __stdcall FUN_004ad7fc(short * param_1, undefined2 * param_2)
 * body: 004ad7fc-004ad82e
 */

void FUN_004ad7fc(short *param_1,undefined2 *param_2)

{
  *param_2 = (short)(((int)param_1[2] + (int)*param_1) / 2);
  param_2[1] = (short)(((int)param_1[1] + (int)param_1[3]) / 2);
  return;
}


