
/* ==== FUN_004b9812 @ 004b9812 ==== 
 * signature: undefined __stdcall FUN_004b9812(int param_1, int * param_2, int param_3)
 * body: 004b9812-004b988f
 */

void FUN_004b9812(int param_1,int *param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  
  FUN_004a38b3(param_1,param_2,(char)param_3);
  if (DAT_00532a80 == DAT_00532ad6) {
    iVar2 = *param_2;
    iVar6 = 0;
    piVar3 = *(int **)(**(int **)(*DAT_00532a80 + 0x16) + 0x2a);
    if (-1 < *(short *)(iVar2 + 6)) {
      iVar4 = 0;
      puVar5 = (undefined4 *)(iVar2 + 10);
      do {
        iVar4 = iVar4 + 8;
        iVar6 = iVar6 + 1;
        puVar1 = (undefined4 *)(*piVar3 + 2 + iVar4);
        *puVar1 = *puVar5;
        *(undefined2 *)(puVar1 + 1) = *(undefined2 *)(puVar5 + 1);
        puVar5 = puVar5 + 2;
      } while (iVar6 <= *(short *)(iVar2 + 6));
    }
    if (param_3 != 0) {
      FUN_004a2f6a(piVar3,*(int **)(*DAT_00532a80 + 6));
    }
  }
  return;
}


