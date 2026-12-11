
/* ==== FUN_10001f40 @ 10001f40 ==== 
 * signature: undefined __stdcall FUN_10001f40(int param_1)
 * body: 10001f40-10001f58
 */

void FUN_10001f40(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}


