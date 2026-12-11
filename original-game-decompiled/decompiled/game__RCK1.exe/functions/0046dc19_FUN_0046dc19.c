
/* ==== FUN_0046dc19 @ 0046dc19 ==== 
 * signature: undefined4 __stdcall FUN_0046dc19(int * param_1)
 * body: 0046dc19-0046dc2e
 */

int * FUN_0046dc19(int *param_1)

{
  int *piVar1;
  
  if ((*param_1 != 8) ||
     (piVar1 = param_1 + 1, param_1 = (int *)CONCAT31((int3)((uint)param_1 >> 8),1), *piVar1 != 0x2e
     )) {
    param_1 = (int *)((uint)param_1 & 0xffffff00);
  }
  return param_1;
}


