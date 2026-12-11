
/* ==== FUN_004acf0e @ 004acf0e ==== 
 * signature: undefined __stdcall FUN_004acf0e(int param_1)
 * body: 004acf0e-004acf30
 */

void FUN_004acf0e(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}


