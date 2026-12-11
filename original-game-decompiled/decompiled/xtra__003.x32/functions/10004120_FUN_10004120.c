
/* ==== FUN_10004120 @ 10004120 ==== 
 * signature: undefined __stdcall FUN_10004120(int param_1)
 * body: 10004120-10004184
 */

void FUN_10004120(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x3c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x2c))(piVar1);
    (**(code **)(**(int **)(param_1 + 0x3c) + 0x10))(*(int **)(param_1 + 0x3c));
    (**(code **)(**(int **)(param_1 + 0x3c) + 8))(*(int **)(param_1 + 0x3c));
  }
  piVar1 = *(int **)(param_1 + 0x38);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  thunk_FUN_100036b0(*(undefined4 *)(param_1 + 8),(int *)(param_1 + 0x18));
  thunk_FUN_10003770(*(undefined4 *)(param_1 + 8),(int *)(param_1 + 0x24));
  if (*(int *)(param_1 + 0x158) == 0) {
    thunk_FUN_10003810(*(undefined4 *)(param_1 + 8),(int *)(param_1 + 0x2c));
  }
  return;
}


