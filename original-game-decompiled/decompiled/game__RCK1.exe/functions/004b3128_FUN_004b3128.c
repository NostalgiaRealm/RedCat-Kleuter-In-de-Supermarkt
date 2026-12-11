
/* ==== FUN_004b3128 @ 004b3128 ==== 
 * signature: undefined __stdcall FUN_004b3128(int * param_1)
 * body: 004b3128-004b3142
 */

void FUN_004b3128(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *param_1 = 0;
  return;
}


