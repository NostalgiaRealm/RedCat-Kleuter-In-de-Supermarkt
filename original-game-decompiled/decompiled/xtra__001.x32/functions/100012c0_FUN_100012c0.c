
/* ==== FUN_100012c0 @ 100012c0 ==== 
 * signature: undefined __stdcall FUN_100012c0(int param_1)
 * body: 100012c0-100012d3
 */

void FUN_100012c0(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x18);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}


