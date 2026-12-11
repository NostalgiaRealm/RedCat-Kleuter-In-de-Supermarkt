
/* ==== FUN_004a39b1 @ 004a39b1 ==== 
 * signature: undefined __stdcall FUN_004a39b1(int param_1, int * param_2, short param_3)
 * body: 004a39b1-004a3aaf
 */

void FUN_004a39b1(int param_1,int *param_2,short param_3)

{
  short sVar1;
  uint *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  char cVar6;
  short *psVar7;
  int *piVar8;
  short sVar9;
  int iVar10;
  undefined4 local_10;
  undefined4 local_8;
  
  if (2000 < param_3) {
    param_3 = 2000;
  }
  if (param_3 < 1) {
    param_3 = 1;
  }
  psVar7 = (short *)(param_1 + 0x10);
  puVar2 = *(uint **)(param_1 + 4);
  if (0 < *psVar7) {
    *(undefined1 *)(*puVar2 + 0x16) = 0;
  }
  *psVar7 = 0;
  cVar6 = FUN_004a3128(param_1,(int)param_2);
  if (cVar6 != '\0') {
    FUN_005050ac(puVar2);
    uVar3 = *puVar2;
    sVar1 = *(short *)(*param_2 + 6);
    piVar8 = (int *)FUN_0042a43f();
    piVar8 = *(int **)(**(int **)(*piVar8 + 0x16) + 0x2a);
    puVar4 = (undefined4 *)*piVar8;
    sVar9 = *(short *)((int)puVar4 + 6);
    if (sVar9 < sVar1) {
      sVar1 = sVar9;
    }
    uVar5 = *puVar4;
    *psVar7 = param_3;
    local_10 = *piVar8;
    local_8 = *param_2;
    sVar9 = 0;
    iVar10 = **(int **)(uVar3 + 0xe);
    if (-1 < sVar1) {
      do {
        local_8 = local_8 + 8;
        local_10 = local_10 + 8;
        iVar10 = iVar10 + 8;
        sVar9 = sVar9 + 1;
        FUN_0042a622();
        FUN_004a37c1(local_10,local_8,param_3,iVar10);
      } while (sVar9 <= sVar1);
    }
    FUN_004a3797(uVar5,param_1);
    FUN_005050d2(puVar2);
  }
  return;
}


