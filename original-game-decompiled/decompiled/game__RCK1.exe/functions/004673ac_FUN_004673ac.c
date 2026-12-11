
/* ==== FUN_004673ac @ 004673ac ==== 
 * signature: undefined __stdcall FUN_004673ac(int * param_1, int param_2)
 * body: 004673ac-00467443
 */

void FUN_004673ac(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  if (param_2 != -1) {
    iVar2 = *param_1;
    iVar3 = (*(int *)(iVar2 + 8) + 0x18) * param_2 + *(int *)(iVar2 + 0x54);
    piVar1 = (int *)(iVar3 + iVar2);
    iVar3 = *(int *)(iVar3 + 0x10 + iVar2);
    if ((iVar3 != -1) && (param_2 < *(int *)(iVar2 + 0x30))) {
      piVar4 = (int *)(iVar3 * 4 + *(int *)(iVar2 + 0x50) + iVar2);
      if (*piVar4 == param_2) {
        *piVar4 = piVar1[1];
      }
      if (*piVar1 != -1) {
        iVar2 = *param_1;
        *(int *)((*(int *)(iVar2 + 8) + 0x18) * *piVar1 + *(int *)(iVar2 + 0x54) + 4 + iVar2) =
             piVar1[1];
      }
      if (piVar1[1] != -1) {
        iVar2 = *param_1;
        *(int *)((*(int *)(iVar2 + 8) + 0x18) * piVar1[1] + *(int *)(iVar2 + 0x54) + iVar2) =
             *piVar1;
      }
      piVar1[4] = -1;
      FUN_00466d9b(param_1,param_2);
      FUN_004671b5(param_1,param_2);
    }
  }
  return;
}


