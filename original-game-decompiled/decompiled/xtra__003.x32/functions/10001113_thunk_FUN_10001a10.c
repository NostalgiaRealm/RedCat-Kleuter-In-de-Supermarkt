
/* ==== thunk_FUN_10001a10 @ 10001113 ==== 
 * signature: undefined __stdcall thunk_FUN_10001a10(int param_1)
 * body: 10001113-10001117
 * thunk to: FUN_10001a10
 */

void thunk_FUN_10001a10(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}


