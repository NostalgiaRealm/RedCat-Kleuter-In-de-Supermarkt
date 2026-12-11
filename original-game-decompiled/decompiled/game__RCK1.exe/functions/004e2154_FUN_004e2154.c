
/* ==== FUN_004e2154 @ 004e2154 ==== 
 * signature: undefined __stdcall FUN_004e2154(undefined4 param_1, int param_2)
 * body: 004e2154-004e2172
 */

void FUN_004e2154(undefined4 param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_2 + 8);
  if (((piVar1 != (int *)0x0) && (*piVar1 != 0)) && ((*(byte *)(param_2 + 7) & 2) != 0)) {
    FUN_004e2b8e(piVar1);
  }
  return;
}


