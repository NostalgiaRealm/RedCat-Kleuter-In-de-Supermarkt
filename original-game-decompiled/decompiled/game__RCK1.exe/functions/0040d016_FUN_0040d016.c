
/* ==== FUN_0040d016 @ 0040d016 ==== 
 * signature: undefined __stdcall FUN_0040d016(short * param_1, int * param_2)
 * body: 0040d016-0040d03a
 */

void FUN_0040d016(short *param_1,int *param_2)

{
  param_2[1] = (int)*param_1;
  *param_2 = (int)param_1[1];
  param_2[3] = (int)param_1[2];
  param_2[2] = (int)param_1[3];
  return;
}


