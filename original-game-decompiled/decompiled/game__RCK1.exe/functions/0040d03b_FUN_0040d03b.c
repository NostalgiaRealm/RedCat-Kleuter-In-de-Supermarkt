
/* ==== FUN_0040d03b @ 0040d03b ==== 
 * signature: undefined __stdcall FUN_0040d03b(undefined4 * param_1, undefined2 * param_2)
 * body: 0040d03b-0040d05f
 */

void FUN_0040d03b(undefined4 *param_1,undefined2 *param_2)

{
  *param_2 = (short)param_1[1];
  param_2[1] = (short)*param_1;
  param_2[2] = (short)param_1[3];
  param_2[3] = (short)param_1[2];
  return;
}


