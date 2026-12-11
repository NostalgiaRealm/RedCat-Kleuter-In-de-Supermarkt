
/* ==== FUN_0044581f @ 0044581f ==== 
 * signature: undefined __stdcall FUN_0044581f(int * param_1, int * param_2, int * param_3)
 * body: 0044581f-0044583d
 */

void FUN_0044581f(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(*param_1 + 0x1a);
  *param_2 = iVar1;
  *param_3 = *(int *)(*param_1 + 0x1e) - iVar1;
  return;
}


