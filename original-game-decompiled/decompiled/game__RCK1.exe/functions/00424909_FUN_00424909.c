
/* ==== FUN_00424909 @ 00424909 ==== 
 * signature: undefined __stdcall FUN_00424909(int param_1, int param_2)
 * body: 00424909-00424956
 */

void FUN_00424909(int param_1,int param_2)

{
  int iVar1;
  uint *puVar2;
  int *piVar3;
  
  FUN_00426567(param_1);
  piVar3 = (int *)FUN_0042645d(param_1,param_2);
  iVar1 = *piVar3;
  FUN_0042658d(param_1);
  if ((iVar1 != 0x44524346) && (iVar1 != 0x56574346)) {
    puVar2 = *(uint **)(**(int **)(param_1 + 0x8a) + param_2 * 4);
    *(undefined4 *)(**(int **)(param_1 + 0x8a) + param_2 * 4) = 0;
    FUN_0050472d(puVar2);
  }
  return;
}


