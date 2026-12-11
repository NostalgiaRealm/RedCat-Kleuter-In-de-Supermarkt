
/* ==== FUN_004c1d18 @ 004c1d18 ==== 
 * signature: undefined __stdcall FUN_004c1d18(uint * param_1)
 * body: 004c1d18-004c1d5a
 */

void FUN_004c1d18(uint *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_005050ac(param_1);
  FUN_0045d2fe((int)piVar1);
  FUN_0045d47d(piVar1);
  FUN_00439fdf(*(uint **)((int)piVar1 + 0x72));
  FUN_0045e6cb(DAT_0052b3e4,param_1);
  FUN_005050d2(param_1);
  FUN_0050472d(param_1);
  return;
}


