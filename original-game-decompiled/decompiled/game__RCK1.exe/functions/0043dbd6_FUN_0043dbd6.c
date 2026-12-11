
/* ==== FUN_0043dbd6 @ 0043dbd6 ==== 
 * signature: undefined4 __stdcall FUN_0043dbd6(int param_1)
 * body: 0043dbd6-0043dc07
 */

undefined4 FUN_0043dbd6(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x10c) == 0) {
    iVar1 = FUN_0043db26((int *)(param_1 + 0x106));
    if (iVar1 == 0) {
      return 0;
    }
    *(int *)(param_1 + 0x10c) = 1;
  }
  return 1;
}


