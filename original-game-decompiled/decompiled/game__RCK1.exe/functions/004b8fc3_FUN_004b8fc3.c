
/* ==== FUN_004b8fc3 @ 004b8fc3 ==== 
 * signature: undefined __stdcall FUN_004b8fc3(int * param_1)
 * body: 004b8fc3-004b91cf
 */

void FUN_004b8fc3(int *param_1)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  short *psVar5;
  ushort uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  short *psVar11;
  short *psVar12;
  uint uVar13;
  uint uVar14;
  uint local_2c;
  short local_28;
  int local_20;
  short *local_10;
  
  iVar2 = *(int *)param_1[1];
  uVar6 = *(ushort *)(iVar2 + 4) & 0x7fff;
  psVar12 = *(short **)*param_1;
  uVar7 = FUN_00504d10((int)*param_1);
  uVar9 = uVar7 >> 1;
  for (psVar11 = psVar12; (uVar9 != 0 && (*psVar11 == 0x7fff)); psVar11 = psVar11 + 1) {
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
    uVar9 = (uint)((int)psVar11 - (int)psVar12) / uVar13;
    psVar11 = (short *)((uVar7 - 2) + (int)psVar12);
    sVar1 = *psVar11;
    while (sVar1 == 0x7fff) {
      psVar11 = psVar11 + -1;
      sVar1 = *psVar11;
    }
    uVar14 = (int)psVar11 + (2 - (int)psVar12);
    uVar8 = uVar14 / uVar13;
    if (uVar8 * uVar13 - uVar14 != 0) {
      uVar8 = uVar8 + 1;
    }
    iVar10 = uVar8 - uVar9;
    local_20 = 0;
    psVar11 = (short *)(uVar9 * uVar13 + (int)psVar12);
    iVar4 = iVar10;
    local_10 = psVar11;
    while( true ) {
      for (; (iVar4 != 0 && (*psVar11 == 0x7fff)); psVar11 = (short *)((int)psVar11 + uVar13)) {
        iVar4 = iVar4 + -1;
      }
      if (iVar4 != 0) break;
      psVar11 = local_10 + 1;
      local_20 = local_20 + 1;
      iVar4 = iVar10;
      local_10 = psVar11;
    }
    psVar11 = (short *)(uVar8 * uVar13 + -2 + (int)psVar12);
    local_2c = (uint)(uVar6 >> 1);
    iVar4 = iVar10;
    local_10 = psVar11;
    while( true ) {
      for (; (iVar4 != 0 && (*psVar11 == 0x7fff)); psVar11 = (short *)((int)psVar11 - uVar13)) {
        iVar4 = iVar4 + -1;
      }
      if (iVar4 != 0) break;
      psVar11 = local_10 + -1;
      local_2c = local_2c - 1;
      iVar4 = iVar10;
      local_10 = psVar11;
    }
    uVar6 = (short)(local_2c - local_20) * 2;
    uVar14 = (uint)uVar6 * iVar10;
    if (uVar14 - uVar7 == 0) {
      return;
    }
    psVar11 = (short *)((int)psVar12 + uVar9 * uVar13 + local_20 * 2);
    for (; iVar4 = local_2c - local_20, psVar5 = psVar11, iVar10 != 0; iVar10 = iVar10 + -1) {
      for (; iVar4 != 0; iVar4 = iVar4 + -1) {
        *psVar12 = *psVar5;
        psVar12 = psVar12 + 1;
        psVar5 = psVar5 + 1;
      }
      psVar11 = (short *)((int)psVar11 + uVar13);
    }
    psVar12 = (short *)(iVar2 + 6);
    local_28 = (short)uVar9;
    FUN_004e0172(psVar12,*(short *)(iVar2 + 8) + (short)local_20,*psVar12 + local_28,
                 (short)local_2c + *(short *)(iVar2 + 8),(short)uVar8 + *psVar12);
    *(ushort *)(iVar2 + 4) = uVar6 | 0x8000;
    uVar3 = *(undefined4 *)(iVar2 + 10);
    *(undefined4 *)((int)param_1 + 10) = *(undefined4 *)psVar12;
    *(undefined4 *)((int)param_1 + 0xe) = uVar3;
    *(undefined2 *)(param_1 + 2) = *(undefined2 *)(iVar2 + 4);
  }
  FUN_00504d1c(param_1,uVar14);
  return;
}


