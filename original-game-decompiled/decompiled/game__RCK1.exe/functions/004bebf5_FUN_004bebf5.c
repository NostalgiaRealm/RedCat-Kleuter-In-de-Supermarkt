
/* ==== FUN_004bebf5 @ 004bebf5 ==== 
 * signature: undefined __stdcall FUN_004bebf5(int param_1, int param_2, int param_3)
 * body: 004bebf5-004bec28
 */

void FUN_004bebf5(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x514e);
  if ((((-3 < iVar1) && (iVar1 != 0)) && (param_2 == iVar1)) &&
     ((param_3 == *(int *)(param_1 + 0x5152) || (*(int *)(param_1 + 0x5152) == -1)))) {
    *(byte *)(param_1 + 0x5f20) = *(byte *)(param_1 + 0x5f20) | 0x80;
  }
  return;
}


