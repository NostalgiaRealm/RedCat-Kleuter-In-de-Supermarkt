
/* ==== FUN_10002420 @ 10002420 ==== 
 * signature: undefined __stdcall FUN_10002420(int param_1)
 * body: 10002420-10002442
 */

void FUN_10002420(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x18);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  piVar1 = *(int **)(param_1 + 0x1c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}


