
/* ==== FUN_004afd9d @ 004afd9d ==== 
 * signature: undefined4 __stdcall FUN_004afd9d(int param_1)
 * body: 004afd9d-004afdcf
 */

undefined4 FUN_004afd9d(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  piVar1 = FUN_004fd331(0x122,0x10e,1);
  *(int **)(*(int *)(param_1 + 4) + 0x28) = piVar1;
  if (*(int *)(*(int *)(param_1 + 4) + 0x28) == 0) {
    uVar2 = 0x80040002;
  }
  return uVar2;
}


