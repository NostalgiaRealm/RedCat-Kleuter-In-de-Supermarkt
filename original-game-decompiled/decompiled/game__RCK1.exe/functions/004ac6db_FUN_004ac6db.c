
/* ==== FUN_004ac6db @ 004ac6db ==== 
 * signature: undefined __stdcall FUN_004ac6db(int param_1, undefined4 param_2)
 * body: 004ac6db-004ac6f4
 */

void FUN_004ac6db(int param_1,undefined4 param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  (**(code **)(*piVar1 + 0xa4))(piVar1,param_2);
  return;
}


