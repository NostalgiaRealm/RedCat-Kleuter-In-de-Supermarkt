
/* ==== FUN_1018_1bd6 @ 1018:1bd6 ==== 
 * signature: uint __stdcall16near FUN_1018_1bd6(int param_1, byte * param_2, int * param_3, uint * param_4)
 * body: 1018:1bd6-1018:1e3d
 */

uint FUN_1018_1bd6(int param_1,byte *param_2,int *param_3,uint *param_4)

{
  byte *pbVar1;
  uint *puVar2;
  bool bVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint *puVar10;
  undefined2 uVar11;
  undefined2 unaff_SS;
  int iVar12;
  bool bVar13;
  byte local_36 [26];
  uint local_1c;
  uint local_1a;
  uint local_18;
  uint local_16;
  byte *local_14;
  int local_12;
  uint local_10;
  uint local_e;
  uint local_c;
  uint local_a;
  uint local_8;
  uint local_6;
  uint local_4;
  
  iVar12 = (int)((ulong)param_2 >> 0x10);
  local_14 = (byte *)param_2;
  local_10 = 0;
  local_12 = iVar12;
  local_16 = 0;
  local_1a = 0;
  local_18 = 0;
  local_1c = 0x19;
  pbVar8 = local_36;
  pbVar9 = local_14;
  do {
    do {
      pbVar7 = pbVar9;
      pbVar9 = pbVar7 + 1;
      bVar4 = *pbVar7;
    } while (bVar4 == 0x20);
  } while (((bVar4 == 9) || (bVar4 == 10)) || (bVar4 == 0xd));
  puVar10 = (uint *)param_4;
  uVar11 = (undefined2)((ulong)param_4 >> 0x10);
  if (bVar4 != 0) {
    if (bVar4 == 0x2b) {
LAB_1018_1c25:
      pbVar1 = pbVar9;
      pbVar9 = pbVar7 + 2;
      bVar4 = *pbVar1;
    }
    else if (bVar4 == 0x2d) {
      local_16 = 0x8000;
      goto LAB_1018_1c25;
    }
    if ((0x2f < bVar4) && (bVar4 < 0x3a)) {
      while (bVar4 == 0x30) {
        pbVar1 = pbVar9;
        pbVar9 = pbVar9 + 1;
        bVar4 = *pbVar1;
      }
      if (bVar4 != 0) {
        uVar6 = local_18;
        if (bVar4 != 0x2e) {
          while ((0x2f < bVar4 && (bVar4 < 0x3a))) {
            pbVar1 = pbVar8;
            pbVar8 = pbVar8 + 1;
            *pbVar1 = bVar4 - 0x30;
            local_1c = local_1c + -1;
            uVar6 = local_18;
            if (local_1c == 0) goto LAB_1018_1c73;
            pbVar1 = pbVar9;
            pbVar9 = pbVar9 + 1;
            bVar4 = *pbVar1;
          }
          if (bVar4 == 0x2e) {
            do {
              pbVar1 = pbVar9;
              pbVar9 = pbVar9 + 1;
              bVar4 = *pbVar1;
LAB_1018_1c8d:
              if ((bVar4 < 0x30) || (0x39 < bVar4)) goto LAB_1018_1ca9;
              pbVar1 = pbVar8;
              pbVar8 = pbVar8 + 1;
              *pbVar1 = bVar4 - 0x30;
              local_18 = local_18 - 1;
              local_1c = local_1c + -1;
            } while (local_1c != 0);
            goto LAB_1018_1ca0;
          }
          goto LAB_1018_1ca9;
        }
        do {
          local_18 = uVar6;
          bVar4 = *pbVar9;
LAB_1018_1c52:
          pbVar9 = pbVar9 + 1;
          uVar6 = local_18 - 1;
        } while (bVar4 == 0x30);
        if (bVar4 != 0) goto LAB_1018_1c8d;
      }
      local_14 = pbVar9 + -1;
      goto LAB_1018_1e0b;
    }
    if ((bVar4 == 0x2e) && ((bVar4 = *pbVar9, 0x2f < bVar4 && (bVar4 < 0x3a)))) goto LAB_1018_1c52;
  }
  local_10 = 4;
  goto LAB_1018_1e0b;
  while (uVar6 = local_18 + 1, bVar4 < 0x3a) {
LAB_1018_1c73:
    local_18 = uVar6;
    pbVar1 = pbVar9;
    pbVar9 = pbVar9 + 1;
    bVar4 = *pbVar1;
    if (bVar4 < 0x30) break;
  }
  if (bVar4 == 0x2e) {
LAB_1018_1ca0:
    do {
      pbVar1 = pbVar9;
      pbVar9 = pbVar9 + 1;
      bVar4 = *pbVar1;
      if (bVar4 < 0x30) break;
    } while (bVar4 < 0x3a);
  }
LAB_1018_1ca9:
  local_1c = 0x19 - local_1c;
  local_14 = pbVar9 + -1;
  if ((((bVar4 == 0x45) || (bVar4 == 0x65)) || (bVar4 == 0x44)) || (bVar4 == 100)) {
    pbVar7 = pbVar9 + 1;
    bVar4 = *pbVar9;
    if (bVar4 == 0x2b) {
LAB_1018_1cd8:
      pbVar1 = pbVar7;
      pbVar7 = pbVar9 + 2;
      bVar4 = *pbVar1;
    }
    else if (bVar4 == 0x2d) {
      local_1a = 0xffff;
      goto LAB_1018_1cd8;
    }
    if ((0x2f < bVar4) && (bVar4 < 0x3a)) {
      uVar5 = bVar4 - 0x30;
      uVar6 = uVar5;
      do {
        pbVar1 = pbVar7;
        pbVar7 = pbVar7 + 1;
        bVar4 = *pbVar1;
        if ((bVar4 < 0x30) || (0x39 < bVar4)) goto LAB_1018_1d0f;
        if (0x666 < uVar6) break;
        uVar5 = CONCAT11((char)(uVar5 >> 8),bVar4 - 0x30) + uVar6 * 2;
        uVar6 = uVar6 * 8 + uVar5;
      } while (-1 < (int)uVar6);
      uVar6 = 0x3fff;
      do {
        pbVar1 = pbVar7;
        pbVar7 = pbVar7 + 1;
        if (*pbVar1 < 0x30) break;
      } while (*pbVar1 < 0x3a);
LAB_1018_1d0f:
      local_18 = local_18 + ((uVar6 ^ local_1a) - local_1a);
      local_14 = pbVar7 + -1;
    }
  }
  if (local_1c != 0) {
    *pbVar8 = 0;
    pbVar9 = pbVar8 + -1;
    if (local_1c < 0x19) {
      if (local_18 != 0) goto LAB_1018_1d56;
    }
    else {
      bVar4 = *pbVar9;
      *pbVar9 = 0;
      local_1c = local_1c - 1;
      local_18 = local_18 + 1;
      pbVar9 = pbVar8 + -2;
      if (bVar4 < 5) {
LAB_1018_1d56:
        for (; *pbVar9 == 0; pbVar9 = pbVar9 + -1) {
          local_1c = local_1c - 1;
          local_18 = local_18 + 1;
        }
      }
      else {
        *pbVar9 = *pbVar9 + 1;
      }
    }
    FUN_1018_2150(&local_e,local_1c,(byte *)CONCAT22(unaff_SS,local_36));
    if (local_18 == 0) {
LAB_1018_1d90:
      if ((0x7fff < local_e) && ((0x8000 < local_e || ((local_c & 1) != 0)))) {
        bVar13 = 0xfffe < local_c;
        local_c = local_c + 1;
        bVar3 = CARRY2(local_a,(uint)bVar13);
        local_a = local_a + bVar13;
        uVar6 = (uint)bVar3;
        bVar3 = CARRY2(local_8,uVar6);
        local_8 = local_8 + uVar6;
        uVar6 = (uint)bVar3;
        bVar3 = CARRY2(local_6,uVar6);
        local_6 = local_6 + uVar6;
        if (bVar3) {
          local_6 = local_6 | 0x8000;
          local_4 = local_4 + 1;
        }
      }
      if (local_4 < 0x7fff) {
        if ((local_4 != 0) || (((local_6 != 0 || local_8 != 0) || local_a != 0) || local_c != 0)) {
          puVar10[3] = local_6;
          puVar10[2] = local_8;
          puVar10[1] = local_a;
          *param_4 = local_c;
          puVar10[4] = local_4 | local_16;
          goto LAB_1018_1ded;
        }
LAB_1018_1e17:
        local_10 = local_10 | 1;
        goto LAB_1018_1e0b;
      }
    }
    else if ((int)local_18 < 0x1450) {
      if (-0x1450 < (int)local_18) {
        FUN_1018_197c(param_1,local_18,(uint *)CONCAT22(unaff_SS,&local_e));
        goto LAB_1018_1d90;
      }
      goto LAB_1018_1e17;
    }
    local_10 = local_10 | 2;
    puVar10[4] = local_16 | 0x7fff;
    puVar10[3] = 0x8000;
    puVar10[2] = 0;
    puVar10[1] = 0;
    *param_4 = 0;
    goto LAB_1018_1ded;
  }
LAB_1018_1e0b:
  for (iVar12 = 5; iVar12 != 0; iVar12 = iVar12 + -1) {
    puVar2 = puVar10;
    puVar10 = puVar10 + 1;
    *puVar2 = 0;
  }
LAB_1018_1ded:
  *param_3 = (int)local_14;
  ((int *)param_3)[1] = local_12;
  return local_10;
}


