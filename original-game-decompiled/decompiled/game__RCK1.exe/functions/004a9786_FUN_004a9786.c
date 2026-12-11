
/* ==== FUN_004a9786 @ 004a9786 ==== 
 * signature: int __stdcall FUN_004a9786(int param_1)
 * body: 004a9786-004a979f
 */

int FUN_004a9786(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4) + -1;
  *(int *)(param_1 + 4) = iVar1;
  if (iVar1 == 0) {
    FUN_004b6b81(param_1);
  }
  return iVar1;
}


