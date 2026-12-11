
/* ==== FUN_004ad93c @ 004ad93c ==== 
 * signature: undefined __stdcall FUN_004ad93c(int * param_1)
 * body: 004ad93c-004add31
 */

void FUN_004ad93c(int *param_1)

{
  short sVar1;
  undefined4 uVar2;
  short *psVar3;
  ushort uVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  ushort *puVar8;
  int iVar9;
  short sVar10;
  int iVar11;
  ushort *puVar12;
  ushort uVar13;
  short sVar14;
  undefined1 *puVar15;
  int *piVar16;
  short sVar17;
  ushort uVar18;
  bool bVar19;
  uint local_2c;
  byte local_26;
  short *local_24;
  int local_20;
  short local_12;
  ushort local_10;
  byte local_c;
  ushort local_a;
  ushort local_8;
  
  local_12 = 1;
  local_24 = *(short **)*param_1;
  piVar16 = param_1 + 1;
  local_8 = *(ushort *)(param_1 + 2);
  bVar19 = (local_8 & 0x8000) != 0;
  if (bVar19) {
    piVar16 = *(int **)*piVar16;
    if ((short)piVar16[4] != 0) {
      return;
    }
    if (*(short *)((int)piVar16 + 0x1e) != 0) {
      FUN_004b93e1(param_1);
      return;
    }
    local_8 = *(ushort *)(piVar16 + 1) & 0x3fff;
    local_12 = (short)piVar16[8];
  }
  local_c = (byte)*(undefined2 *)(&DAT_0052adfe + local_12 * 2);
  sVar5 = (1 << (local_c & 0x1f)) + -1;
  iVar7 = (int)(short)(*(short *)((int)piVar16 + 10) - *(short *)((int)piVar16 + 6)) * (uint)local_8
  ;
  psVar3 = local_24;
  iVar9 = iVar7;
  if (iVar7 == 0) {
    *(undefined4 *)((int)piVar16 + 6) = 0;
    local_2c = 0;
    *(undefined4 *)((int)piVar16 + 10) = 0;
  }
  else {
    while ((0 < iVar9 && (*psVar3 == 0))) {
      psVar3 = psVar3 + 1;
      iVar9 = iVar9 + -2;
    }
    if (iVar9 < 1) {
      *(undefined4 *)((int)piVar16 + 6) = 0;
      local_2c = 0;
      *(undefined4 *)((int)piVar16 + 10) = 0;
    }
    else {
      sVar10 = (short)((iVar7 - iVar9) / (int)(uint)local_8);
      puVar8 = (ushort *)(iVar7 + (int)local_24);
      iVar9 = iVar7;
      puVar12 = puVar8;
      while ((0 < iVar9 && (puVar12 = puVar12 + -1, *puVar12 == 0))) {
        iVar9 = iVar9 + -2;
      }
      local_a = 0;
      iVar11 = (int)sVar10 * (uint)local_8;
      local_10 = 0;
      sVar6 = ((short)((iVar9 + -1) / (int)(uint)local_8) - sVar10) + 1;
      while( true ) {
        puVar12 = (ushort *)((int)local_24 + (short)local_a + iVar11);
        for (sVar17 = sVar6; sVar17 != 0; sVar17 = sVar17 + -1) {
          uVar13 = *puVar12;
          puVar12 = (ushort *)((int)puVar12 + (uint)local_8);
          local_10 = local_10 | uVar13 << 8 | uVar13 >> 8;
        }
        if (local_10 != 0) break;
        local_a = local_a + 2;
      }
      sVar17 = 0;
      for (uVar13 = -1 << (0x10 - (byte)local_12 & 0x1f); (local_10 & uVar13) == 0;
          uVar13 = (short)uVar13 >> ((byte)local_12 & 0x1f)) {
        sVar17 = sVar17 + 1;
      }
      sVar17 = (local_a << (local_c & 0x1f)) + sVar17;
      local_a = local_8;
      do {
        uVar13 = 0;
        local_a = local_a - 2;
        puVar15 = (undefined1 *)((int)local_24 + (short)local_a + iVar11);
        for (sVar14 = sVar6; sVar14 != 0; sVar14 = sVar14 + -1) {
          uVar13 = uVar13 | CONCAT11(*puVar15,puVar15[1]);
          puVar15 = puVar15 + local_8;
        }
      } while (uVar13 == 0);
      sVar14 = sVar5 * 2 + 2;
      for (uVar18 = (ushort)(0xffff >> (0x10 - (byte)local_12 & 0x1f)); (uVar18 & uVar13) == 0;
          uVar18 = uVar18 << ((byte)local_12 & 0x1f)) {
        sVar14 = sVar14 + -1;
      }
      sVar14 = ((local_a << (local_c & 0x1f)) - sVar17) + sVar14;
      uVar13 = (short)((int)sVar5 + (int)sVar14 >> (local_c & 0x1f)) + 1;
      uVar18 = uVar13 & 0xfffe;
      local_2c = (int)(short)uVar18 * (int)sVar6;
      if ((local_2c - iVar7 == 0) &&
         ((int)(short)piVar16[3] - (int)(short)piVar16[2] == (int)sVar14)) {
        return;
      }
      local_26 = ((char)sVar5 * '\x02' + 1U & (byte)sVar17) * (byte)local_12;
      puVar12 = (ushort *)((int)local_24 + (sVar17 >> (local_c + 1 & 0x1f)) * 2 + iVar11);
      local_20 = (int)sVar6;
      sVar5 = local_8 - uVar18;
      if (sVar6 != 0) {
        do {
          uVar4 = *puVar12 << 8 | *puVar12 >> 8;
          for (sVar1 = (short)uVar13 >> 1; puVar12 = puVar12 + 1, sVar1 != 0; sVar1 = sVar1 + -1) {
            if (puVar12 < puVar8) {
              local_8 = *puVar12 << 8 | *puVar12 >> 8;
            }
            else {
              local_8 = 0;
            }
            iVar9 = CONCAT22(uVar4,local_8) << (local_26 & 0x1f);
            *local_24 = CONCAT11((char)((uint)iVar9 >> 0x10),(char)((uint)iVar9 >> 0x18));
            local_24 = local_24 + 1;
            uVar4 = local_8;
          }
          puVar12 = (ushort *)((int)puVar12 + (int)(short)(sVar5 + -2));
          local_20 = local_20 + -1;
        } while (local_20 != 0);
      }
      sVar10 = *(short *)((int)piVar16 + 6) + sVar10;
      *(short *)((int)piVar16 + 6) = sVar10;
      *(short *)((int)piVar16 + 10) = sVar6 + sVar10;
      sVar17 = (short)piVar16[2] + sVar17;
      *(short *)(piVar16 + 2) = sVar17;
      *(short *)(piVar16 + 3) = sVar17 + sVar14;
      *(ushort *)(piVar16 + 1) = uVar18;
    }
  }
  FUN_00504d1c(param_1,local_2c);
  if (bVar19) {
    uVar13 = *(ushort *)(piVar16 + 1);
    *(ushort *)(piVar16 + 1) = uVar13 | 0x8000;
    *(ushort *)(param_1 + 2) = uVar13 | 0x8000;
    uVar2 = *(undefined4 *)((int)piVar16 + 10);
    *(undefined4 *)((int)param_1 + 10) = *(undefined4 *)((int)piVar16 + 6);
    *(undefined4 *)((int)param_1 + 0xe) = uVar2;
  }
  return;
}


