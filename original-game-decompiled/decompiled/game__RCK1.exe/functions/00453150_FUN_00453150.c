
/* ==== FUN_00453150 @ 00453150 ==== 
 * signature: undefined __stdcall FUN_00453150(int param_1)
 * body: 00453150-0045317a
 */

void FUN_00453150(int param_1)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 0x20) != 0) {
    FUN_00449a84((undefined4 *)(param_1 + 0x18));
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x24);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}


