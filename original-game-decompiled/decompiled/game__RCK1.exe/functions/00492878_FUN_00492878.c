
/* ==== FUN_00492878 @ 00492878 ==== 
 * signature: undefined __stdcall FUN_00492878(int * param_1)
 * body: 00492878-004928a4
 */

void FUN_00492878(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    FUN_00491e0e(DAT_0052f74a,*(uint **)(*piVar1 + 4));
    *(undefined4 *)(*piVar1 + 4) = 0;
    *(undefined4 *)(*piVar1 + 0x10) = 0;
  }
  return;
}


