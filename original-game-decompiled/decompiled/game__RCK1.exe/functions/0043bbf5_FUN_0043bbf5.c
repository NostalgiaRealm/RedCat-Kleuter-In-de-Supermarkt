
/* ==== FUN_0043bbf5 @ 0043bbf5 ==== 
 * signature: undefined4 __stdcall FUN_0043bbf5(int param_1)
 * body: 0043bbf5-0043bc1e
 */

undefined4 FUN_0043bbf5(int param_1)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = FUN_004e83ca(*(int **)(param_1 + 8));
  if ((char)uVar1 == '\0') {
    piVar2 = (int *)FUN_0045a023(*(int **)(param_1 + 8),0);
    uVar1 = (uint)piVar2 & 0xffffff00;
    if (*(int *)(param_1 + 4) < *piVar2) {
      return uVar1;
    }
  }
  return CONCAT31((int3)(uVar1 >> 8),1);
}


