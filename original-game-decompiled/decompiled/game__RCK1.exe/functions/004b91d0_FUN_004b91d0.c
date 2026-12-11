
/* ==== FUN_004b91d0 @ 004b91d0 ==== 
 * signature: undefined __stdcall FUN_004b91d0(int * param_1)
 * body: 004b91d0-004b93e0
 */

void FUN_004b91d0(int *param_1)

{
  short *psVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  ushort uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  uint uVar13;
  uint uVar14;
  uint local_2c;
  short local_28;
  int local_20;
  int *local_10;
  
  iVar2 = *(int *)param_1[1];
  uVar6 = *(ushort *)(iVar2 + 4) & 0x7fff;
  piVar12 = *(int **)*param_1;
  uVar7 = FUN_00504d10((int)*param_1);
  uVar9 = uVar7 >> 2;
  for (piVar11 = piVar12; (uVar9 != 0 && (*piVar11 == 0xffffff)); piVar11 = piVar11 + 1) {
    uVar9 = uVar9 - 1;
  }
  if (uVar9 == 0) {
    FUN_004e0172((undefined2 *)(iVar2 + 6),0,0,0,0);
    *(undefined2 *)(iVar2 + 4) = 0x8000;
    uVar14 = 0;
    uVar3 = *(undefined4 *)(iVar2 + 10);
    *(undefined4 *)((int)param_1 + 10) = *(undefined4 *)(iVar2 + 6);
    *(undefined4 *)((int)param_1 + 0xe) = uVar3;
    *(undefined2 *)(param_1 + 2) = *(undefined2 *)(iVar2 + 4);
  }
  else {
    uVar13 = (uint)uVar6;
    uVar9 = (uint)((int)piVar11 - (int)piVar12) / uVar13;
    piVar11 = (int *)((uVar7 - 4) + (int)piVar12);
    iVar4 = *piVar11;
    while (iVar4 == 0xffffff) {
      piVar11 = piVar11 + -1;
      iVar4 = *piVar11;
    }
    uVar14 = (int)piVar11 + (4 - (int)piVar12);
    uVar8 = uVar14 / uVar13;
    if (uVar8 * uVar13 - uVar14 != 0) {
      uVar8 = uVar8 + 1;
    }
    iVar10 = uVar8 - uVar9;
    local_20 = 0;
    piVar11 = (int *)(uVar9 * uVar13 + (int)piVar12);
    iVar4 = iVar10;
    local_10 = piVar11;
    while( true ) {
      for (; (iVar4 != 0 && (*piVar11 == 0xffffff)); piVar11 = (int *)((int)piVar11 + uVar13)) {
        iVar4 = iVar4 + -1;
      }
      if (iVar4 != 0) break;
      piVar11 = local_10 + 1;
      local_20 = local_20 + 1;
      iVar4 = iVar10;
      local_10 = piVar11;
    }
    piVar11 = (int *)(uVar8 * uVar13 + -4 + (int)piVar12);
    local_2c = (uint)(uVar6 >> 2);
    iVar4 = iVar10;
    local_10 = piVar11;
    while( true ) {
      for (; (iVar4 != 0 && (*piVar11 == 0xffffff)); piVar11 = (int *)((int)piVar11 - uVar13)) {
        iVar4 = iVar4 + -1;
      }
      if (iVar4 != 0) break;
      piVar11 = local_10 + -1;
      local_2c = local_2c - 1;
      iVar4 = iVar10;
      local_10 = piVar11;
    }
    uVar6 = (short)(local_2c - local_20) << 2;
    uVar14 = (uint)uVar6 * iVar10;
    if (uVar14 - uVar7 == 0) {
      return;
    }
    piVar11 = (int *)((int)piVar12 + uVar9 * uVar13 + local_20 * 4);
    for (; iVar4 = local_2c - local_20, piVar5 = piVar11, iVar10 != 0; iVar10 = iVar10 + -1) {
      for (; iVar4 != 0; iVar4 = iVar4 + -1) {
        *piVar12 = *piVar5;
        piVar12 = piVar12 + 1;
        piVar5 = piVar5 + 1;
      }
      piVar11 = (int *)((int)piVar11 + uVar13);
    }
    psVar1 = (short *)(iVar2 + 6);
    local_28 = (short)uVar9;
    FUN_004e0172(psVar1,*(short *)(iVar2 + 8) + (short)local_20,*psVar1 + local_28,
                 (short)local_2c + *(short *)(iVar2 + 8),(short)uVar8 + *psVar1);
    *(ushort *)(iVar2 + 4) = uVar6 | 0x8000;
    uVar3 = *(undefined4 *)(iVar2 + 10);
    *(undefined4 *)((int)param_1 + 10) = *(undefined4 *)psVar1;
    *(undefined4 *)((int)param_1 + 0xe) = uVar3;
    *(undefined2 *)(param_1 + 2) = *(undefined2 *)(iVar2 + 4);
  }
  FUN_00504d1c(param_1,uVar14);
  return;
}


