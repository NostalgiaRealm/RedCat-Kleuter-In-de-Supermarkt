
/* ==== FUN_004716a4 @ 004716a4 ==== 
 * signature: undefined __stdcall FUN_004716a4(int * param_1)
 * body: 004716a4-004716b7
 */

void FUN_004716a4(int *param_1)

{
  int iVar1;
  
  iVar1 = param_1[4];
  param_1[4] = *param_1;
  param_1[2] = param_1[2] + (iVar1 - *param_1);
  return;
}


