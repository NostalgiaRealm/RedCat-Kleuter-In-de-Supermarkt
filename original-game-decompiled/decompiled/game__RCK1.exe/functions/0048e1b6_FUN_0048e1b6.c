
/* ==== FUN_0048e1b6 @ 0048e1b6 ==== 
 * signature: int * __stdcall FUN_0048e1b6(int * param_1)
 * body: 0048e1b6-0048e1d2
 */

int * FUN_0048e1b6(int *param_1)

{
  int *piVar1;
  
  if ((*param_1 != 6) ||
     (piVar1 = param_1 + 1, param_1 = (int *)CONCAT31((int3)((uint)*piVar1 >> 8),1),
     (undefined **)**(int **)*piVar1 != &PTR_FUN_0052a5b8)) {
    param_1 = (int *)((uint)param_1 & 0xffffff00);
  }
  return param_1;
}


