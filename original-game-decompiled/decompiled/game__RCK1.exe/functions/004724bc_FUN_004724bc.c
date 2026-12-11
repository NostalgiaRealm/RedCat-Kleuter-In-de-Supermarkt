
/* ==== FUN_004724bc @ 004724bc ==== 
 * signature: undefined4 __stdcall FUN_004724bc(int * param_1)
 * body: 004724bc-004724d1
 */

int * FUN_004724bc(int *param_1)

{
  int *piVar1;
  
  if ((*param_1 != 8) ||
     (piVar1 = param_1 + 1, param_1 = (int *)CONCAT31((int3)((uint)param_1 >> 8),1), *piVar1 != 0x44
     )) {
    param_1 = (int *)((uint)param_1 & 0xffffff00);
  }
  return param_1;
}


