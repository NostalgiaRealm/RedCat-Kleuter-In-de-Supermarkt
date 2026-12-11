
/* ==== FUN_004de4dd @ 004de4dd ==== 
 * signature: undefined __stdcall FUN_004de4dd(short * param_1, short param_2, short param_3)
 * body: 004de4dd-004de4fc
 */

void FUN_004de4dd(short *param_1,short param_2,short param_3)

{
  param_1[1] = param_1[1] + param_2;
  param_1[3] = param_1[3] - param_2;
  *param_1 = *param_1 + param_3;
  param_1[2] = param_1[2] - param_3;
  return;
}


