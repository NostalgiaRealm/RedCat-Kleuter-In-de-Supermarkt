
/* ==== FUN_0048cdf6 @ 0048cdf6 ==== 
 * signature: undefined4 __stdcall FUN_0048cdf6(int * param_1, int * param_2)
 * body: 0048cdf6-0048ce1d
 */

uint FUN_0048cdf6(int *param_1,int *param_2)

{
  uint uVar1;
  
  if ((*param_1 == 6) &&
     (param_1 = *(int **)param_1[1], (undefined **)*param_1 == &PTR_FUN_0052a4f8)) {
    *param_2 = param_1[2];
    uVar1 = CONCAT31((int3)((uint)param_2 >> 8),1);
  }
  else {
    uVar1 = (uint)param_1 & 0xffffff00;
  }
  return uVar1;
}


