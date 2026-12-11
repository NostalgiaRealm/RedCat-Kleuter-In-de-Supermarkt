
/* ==== FUN_004be2e3 @ 004be2e3 ==== 
 * signature: int __stdcall FUN_004be2e3(int param_1)
 * body: 004be2e3-004be2fa
 */

int FUN_004be2e3(int param_1)

{
  int iVar1;
  
  if (*(short *)(param_1 + 8) < 0) {
    iVar1 = **(int **)(param_1 + 4);
  }
  else {
    iVar1 = param_1 + 4;
  }
  return iVar1;
}


