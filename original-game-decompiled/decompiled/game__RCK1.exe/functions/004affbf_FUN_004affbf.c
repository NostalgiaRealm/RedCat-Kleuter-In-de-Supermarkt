
/* ==== FUN_004affbf @ 004affbf ==== 
 * signature: int __stdcall FUN_004affbf(int param_1)
 * body: 004affbf-004affe7
 */

int FUN_004affbf(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  iVar2 = 0;
  if (*(int *)(iVar1 + 0x24) != 0) {
    iVar1 = FUN_004affe8(*(int **)(iVar1 + 0x18),*(int *)(iVar1 + 0x24),*(int **)(iVar1 + 0x28));
    if (iVar1 != 0) {
      iVar2 = iVar1;
    }
  }
  return iVar2;
}


