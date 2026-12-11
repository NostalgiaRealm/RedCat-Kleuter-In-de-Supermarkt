
/* ==== FUN_00486c8c @ 00486c8c ==== 
 * signature: int * __stdcall FUN_00486c8c(int * param_1)
 * body: 00486c8c-00486ca8
 */

int * FUN_00486c8c(int *param_1)

{
  int *piVar1;
  
  if ((*param_1 != 6) ||
     (piVar1 = param_1 + 1, param_1 = (int *)CONCAT31((int3)((uint)*piVar1 >> 8),1),
     (undefined **)**(int **)*piVar1 != &PTR_FUN_0052a448)) {
    param_1 = (int *)((uint)param_1 & 0xffffff00);
  }
  return param_1;
}


