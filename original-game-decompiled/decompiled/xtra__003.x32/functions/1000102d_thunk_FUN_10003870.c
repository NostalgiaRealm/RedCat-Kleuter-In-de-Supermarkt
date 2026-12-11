
/* ==== thunk_FUN_10003870 @ 1000102d ==== 
 * signature: undefined __stdcall thunk_FUN_10003870(int param_1)
 * body: 1000102d-10001031
 * thunk to: FUN_10003870
 */

void thunk_FUN_10003870(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}


