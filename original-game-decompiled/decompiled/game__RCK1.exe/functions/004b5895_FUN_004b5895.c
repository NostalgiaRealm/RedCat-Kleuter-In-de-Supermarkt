
/* ==== FUN_004b5895 @ 004b5895 ==== 
 * signature: undefined __stdcall FUN_004b5895(int * param_1)
 * body: 004b5895-004b58b0
 */

void FUN_004b5895(int *param_1)

{
  int *piVar1;
  
  FUN_004b59bc(param_1);
  piVar1 = (int *)param_1[3];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}


