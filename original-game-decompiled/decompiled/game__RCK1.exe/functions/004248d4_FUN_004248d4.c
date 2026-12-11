
/* ==== FUN_004248d4 @ 004248d4 ==== 
 * signature: undefined __stdcall FUN_004248d4(int param_1, int param_2, undefined4 * param_3)
 * body: 004248d4-00424908
 */

void FUN_004248d4(int param_1,int param_2,undefined4 *param_3)

{
  if ((*(int **)(param_1 + 0x8a) == (int *)0x0) || (*(int *)(param_1 + 0x8e) <= param_2)) {
    *param_3 = 0;
  }
  else {
    *param_3 = *(undefined4 *)(**(int **)(param_1 + 0x8a) + param_2 * 4);
  }
  return;
}


