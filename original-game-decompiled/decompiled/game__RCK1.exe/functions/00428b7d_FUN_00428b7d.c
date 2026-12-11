
/* ==== FUN_00428b7d @ 00428b7d ==== 
 * signature: int __stdcall FUN_00428b7d(int param_1)
 * body: 00428b7d-00428b96
 */

int FUN_00428b7d(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4) + -1;
  *(int *)(param_1 + 4) = iVar1;
  if (iVar1 == 0) {
    FUN_004b6b81(param_1);
  }
  return iVar1;
}


