
/* ==== FUN_00428ec9 @ 00428ec9 ==== 
 * signature: int __stdcall FUN_00428ec9(int param_1)
 * body: 00428ec9-00428ee2
 */

int FUN_00428ec9(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4) + -1;
  *(int *)(param_1 + 4) = iVar1;
  if (iVar1 == 0) {
    FUN_004b6b81(param_1);
  }
  return iVar1;
}


