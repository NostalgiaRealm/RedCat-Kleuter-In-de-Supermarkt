
/* ==== FUN_00454684 @ 00454684 ==== 
 * signature: undefined4 __stdcall FUN_00454684(int param_1, uint * param_2)
 * body: 00454684-004546d9
 */

undefined4 FUN_00454684(int param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = *(int *)(param_1 + 4);
  if ((*(int **)(iVar1 + 0x18) != (int *)0x0) && (iVar2 = *(int *)(iVar1 + 0x24), iVar2 != 0)) {
    if (iVar2 == 1) {
      if (*(int *)(iVar1 + 0x1c) == -1) {
        uVar3 = *(uint *)(iVar1 + 0x28);
      }
      else {
        uVar3 = FUN_00422d6c(*(int **)(iVar1 + 0x18),*(int *)(iVar1 + 0x1c));
      }
      *param_2 = uVar3;
      return 0;
    }
    if (iVar2 == 2) {
      *param_2 = *(uint *)(iVar1 + 0x28);
      return 0;
    }
  }
  return 0x80040050;
}


