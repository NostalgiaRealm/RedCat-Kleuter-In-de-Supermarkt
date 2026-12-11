
/* ==== thunk_FUN_100013b0 @ 10001127 ==== 
 * signature: undefined __stdcall thunk_FUN_100013b0(int param_1)
 * body: 10001127-1000112b
 * thunk to: FUN_100013b0
 */

void thunk_FUN_100013b0(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}


