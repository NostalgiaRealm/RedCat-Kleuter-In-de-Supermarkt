
/* ==== FUN_004500e0 @ 004500e0 ==== 
 * signature: undefined __stdcall FUN_004500e0(int param_1)
 * body: 004500e0-004500f8
 */

void FUN_004500e0(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}


