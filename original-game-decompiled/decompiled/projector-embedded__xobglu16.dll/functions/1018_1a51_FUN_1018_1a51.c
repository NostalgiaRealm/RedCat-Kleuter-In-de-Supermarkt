
/* ==== FUN_1018_1a51 @ 1018:1a51 ==== 
 * signature: undefined __stdcall16near FUN_1018_1a51(int * param_1, uint * param_2)
 * body: 1018:1a4b-1018:1bd4
 */

void FUN_1018_1a51(int *param_1,uint *param_2)

{
  uint *puVar1;
  ulong uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  uint *puVar11;
  uint *puVar12;
  int *piVar14;
  uint *puVar15;
  undefined2 uVar16;
  undefined2 unaff_SS;
  undefined2 uVar17;
  bool bVar18;
  bool bVar19;
  uint local_14;
  uint local_12;
  uint local_10;
  uint local_e;
  uint local_c;
  uint local_a;
  int local_6;
  uint local_4;
  uint *puVar13;
  
  puVar11 = &local_14;
  for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
    puVar1 = puVar11;
    puVar11 = puVar11 + 1;
    *puVar1 = 0;
  }
  uVar17 = (undefined2)((ulong)param_2 >> 0x10);
  puVar11 = (uint *)param_2;
  uVar16 = (undefined2)((ulong)param_1 >> 0x10);
  piVar14 = (int *)param_1;
  local_4 = (puVar11[5] ^ piVar14[5]) & 0x8000;
  uVar4 = puVar11[5] & 0x7fff;
  if (((uVar4 != 0x7fff) && (uVar9 = piVar14[5] & 0x7fff, uVar9 != 0x7fff)) &&
     (uVar7 = uVar4 + uVar9, uVar7 < 0xbffe)) {
    if (((uVar7 < 0x3fc0) ||
        ((uVar4 == 0 &&
         (uVar7 = uVar7 + 1,
         (((*param_2 == 0 && puVar11[1] == 0) && puVar11[2] == 0) && puVar11[3] == 0) &&
         puVar11[4] == 0)))) ||
       ((uVar9 == 0 &&
        (uVar7 = uVar7 + 1,
        (((*param_1 == 0 && piVar14[1] == 0) && piVar14[2] == 0) && piVar14[3] == 0) &&
        piVar14[4] == 0)))) {
      puVar11[5] = 0;
      puVar11[4] = 0;
      puVar11[3] = 0;
      puVar11[2] = 0;
      puVar11[1] = 0;
      *param_2 = 0;
      return;
    }
    puVar11[5] = uVar7 + 0xc002;
    iVar6 = 5;
    puVar10 = &local_14;
    puVar12 = puVar11;
    puVar15 = (uint *)(piVar14 + 4);
    puVar13 = puVar11;
    iVar5 = iVar6;
    do {
      do {
        uVar8 = (uint)((ulong)*puVar15 * (ulong)*puVar12 >> 0x10);
        uVar9 = (uint)((ulong)*puVar15 * (ulong)*puVar12);
        puVar1 = puVar10;
        uVar4 = *puVar1;
        *puVar1 = *puVar1 + uVar9;
        puVar1 = puVar10 + 1;
        uVar9 = (uint)CARRY2(uVar4,uVar9);
        uVar4 = *puVar1;
        uVar7 = *puVar1 + uVar8;
        *puVar1 = uVar7 + uVar9;
        puVar10[2] = puVar10[2] + (uint)(CARRY2(uVar4,uVar8) || CARRY2(uVar7,uVar9));
        iVar6 = iVar6 + -1;
        puVar12 = puVar12 + 1;
        puVar15 = puVar15 + -1;
      } while (iVar6 != 0);
      puVar10 = puVar10 + 1;
      puVar12 = puVar13 + 1;
      iVar6 = iVar5 + -1;
      puVar15 = (uint *)(piVar14 + 4);
      puVar13 = puVar12;
      iVar5 = iVar6;
    } while (iVar6 != 0);
    if (0 < (int)puVar11[5]) {
      do {
        if ((int)local_a < 0) goto LAB_1018_1b37;
        bVar18 = (int)local_14 < 0;
        local_14 = local_14 << 1;
        uVar2 = (ulong)CONCAT12(bVar18,local_12) << 1;
        local_12 = (uint)uVar2 | (uint)bVar18;
        bVar18 = (uVar2 & 0x10000) != 0;
        uVar2 = (ulong)CONCAT12(bVar18,local_10) << 1;
        local_10 = (uint)uVar2 | (uint)bVar18;
        bVar18 = (uVar2 & 0x10000) != 0;
        uVar2 = (ulong)CONCAT12(bVar18,local_e) << 1;
        local_e = (uint)uVar2 | (uint)bVar18;
        bVar18 = (uVar2 & 0x10000) != 0;
        uVar2 = (ulong)CONCAT12(bVar18,local_c) << 1;
        local_c = (uint)uVar2 | (uint)bVar18;
        local_a = local_a << 1 | (uint)((uVar2 & 0x10000) != 0);
        puVar1 = puVar11 + 5;
        *puVar1 = *puVar1 - 1;
      } while (*puVar1 != 0);
    }
    puVar11[5] = puVar11[5] - 1;
    uVar4 = local_c;
    uVar9 = local_10;
    uVar7 = local_12;
    uVar8 = local_e;
    do {
      uVar3 = local_a & 1;
      local_a = local_a >> 1;
      local_c = (uint)(CONCAT12(uVar3 != 0,uVar4) >> 1);
      local_e = (uint)(CONCAT12((uVar4 & 1) != 0,uVar8) >> 1);
      local_10 = (uint)(CONCAT12((uVar8 & 1) != 0,uVar9) >> 1);
      local_12 = (uint)(CONCAT12((uVar9 & 1) != 0,uVar7) >> 1);
      uVar3 = (uint)(CONCAT12((uVar7 & 1) != 0,local_14) >> 1);
      local_6 = local_6 + (uint)((local_14 & 1) != 0);
      puVar1 = puVar11 + 5;
      *puVar1 = *puVar1 + 1;
      uVar4 = local_c;
      uVar9 = local_10;
      uVar7 = local_12;
      uVar8 = local_e;
      local_14 = uVar3;
    } while (*puVar1 != 0);
    if (local_6 != 0) {
      local_14 = uVar3 | 1;
    }
LAB_1018_1b37:
    if ((0x7fff < local_14) && ((0x8000 < local_14 || ((local_12 & 1) != 0)))) {
      bVar19 = 0xfffe < local_12;
      local_12 = local_12 + 1;
      bVar18 = CARRY2(local_10,(uint)bVar19);
      local_10 = local_10 + bVar19;
      uVar4 = (uint)bVar18;
      bVar18 = CARRY2(local_e,uVar4);
      local_e = local_e + uVar4;
      uVar4 = (uint)bVar18;
      bVar18 = CARRY2(local_c,uVar4);
      local_c = local_c + uVar4;
      uVar4 = (uint)bVar18;
      bVar18 = CARRY2(local_a,uVar4);
      local_a = local_a + uVar4;
      if (bVar18) {
        local_a = 0x8000;
        puVar11[5] = puVar11[5] + 1;
      }
    }
    if (puVar11[5] < 0x7fff) {
      puVar11[4] = local_a;
      puVar11[3] = local_c;
      puVar11[2] = local_e;
      puVar11[1] = local_10;
      *param_2 = local_12;
      puVar11[5] = puVar11[5] | local_4;
      return;
    }
  }
  puVar11[5] = local_4 | 0x7fff;
  puVar11[4] = 0;
  puVar11[3] = 0;
  puVar11[2] = 0;
  puVar11[1] = 0;
  *param_2 = 0;
  return;
}


