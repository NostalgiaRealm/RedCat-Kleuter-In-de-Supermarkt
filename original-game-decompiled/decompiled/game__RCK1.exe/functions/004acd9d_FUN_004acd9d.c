
/* ==== FUN_004acd9d @ 004acd9d ==== 
 * signature: undefined __stdcall FUN_004acd9d(int param_1, undefined4 param_2)
 * body: 004acd9d-004acdb3
 */

void FUN_004acd9d(int param_1,undefined4 param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  (**(code **)(*piVar1 + 0x28))(piVar1,param_2);
  return;
}


