
/* ==== FUN_00401160 @ 00401160 ==== 
 * signature: undefined4 __cdecl FUN_00401160(uint param_1, uint param_2, uint * param_3, int param_4, int param_5, int * param_6, uint * param_7)
 * body: 00401160-00401523
 */

/* WARNING: Type propagation algorithm not settling */

undefined4 __cdecl
FUN_00401160(uint param_1,uint param_2,uint *param_3,int param_4,int param_5,int *param_6,
            uint *param_7)

{
  int *piVar1;
  undefined2 uVar2;
  byte bVar3;
  uint *puVar4;
  int *piVar5;
  char cVar6;
  int iVar7;
  uint *puVar8;
  uint *puVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  bool bVar15;
  uint local_590 [287];
  int aiStack_114 [17];
  uint local_d0 [17];
  uint local_8c [20];
  int local_3c;
  int *local_38;
  int local_34;
  int local_30;
  int local_2c;
  uint *local_28;
  uint local_24;
  int *local_20;
  undefined4 local_1c;
  uint *local_18;
  int local_14;
  uint local_10;
  int local_c;
  uint *local_8;
  
  puVar10 = param_7;
  puVar8 = local_8c;
  for (iVar7 = 0x11; puVar4 = param_3, uVar12 = param_1, iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar8 = 0;
    puVar8 = puVar8 + 1;
  }
  do {
    uVar14 = *puVar4;
    puVar4 = puVar4 + 1;
    local_8c[uVar14] = local_8c[uVar14] + 1;
    uVar12 = uVar12 - 1;
  } while (uVar12 != 0);
  if (local_8c[0] == param_1) {
    *param_7 = 0;
    *param_6 = 0;
  }
  else {
    puVar8 = (uint *)0x1;
    puVar4 = local_8c;
    param_7 = (uint *)*param_7;
    do {
      puVar4 = puVar4 + 1;
      if (*puVar4 != 0) break;
      puVar8 = (uint *)((int)puVar8 + 1);
    } while (puVar8 < (uint *)0x11);
    local_8 = puVar8;
    if (param_7 < puVar8) {
      param_7 = puVar8;
    }
    puVar4 = local_8c + 0x10;
    puVar9 = (uint *)0x10;
    do {
      if (*puVar4 != 0) break;
      puVar9 = (uint *)((int)puVar9 - 1);
      puVar4 = puVar4 + -1;
    } while (puVar9 != (uint *)0x0);
    local_18 = puVar9;
    if (puVar9 < param_7) {
      param_7 = puVar9;
    }
    local_14 = 1 << ((byte)puVar8 & 0x1f);
    *puVar10 = (uint)param_7;
    if (puVar8 < puVar9) {
      puVar10 = local_8c + (int)puVar8;
      do {
        if ((int)(local_14 - *puVar10) < 0) {
          return 0xfffffffd;
        }
        puVar8 = (uint *)((int)puVar8 + 1);
        local_14 = (local_14 - *puVar10) * 2;
        puVar10 = puVar10 + 1;
      } while (puVar8 < puVar9);
    }
    iVar7 = local_14 - local_8c[(int)puVar9];
    local_14 = iVar7;
    if (iVar7 < 0) {
      return 0xfffffffd;
    }
    local_d0[1] = 0;
    local_8c[(int)puVar9] = local_8c[(int)puVar9] + iVar7;
    puVar8 = local_8c;
    puVar10 = local_d0 + 2;
    uVar12 = 0;
    while( true ) {
      puVar8 = puVar8 + 1;
      puVar9 = (uint *)((int)puVar9 - 1);
      if (puVar9 == (uint *)0x0) break;
      uVar12 = uVar12 + *puVar8;
      *puVar10 = uVar12;
      puVar10 = puVar10 + 1;
    }
    uVar12 = 0;
    do {
      uVar14 = *param_3;
      param_3 = param_3 + 1;
      if (uVar14 != 0) {
        uVar11 = local_d0[uVar14];
        local_590[uVar11] = uVar12;
        local_d0[uVar14] = uVar11 + 1;
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 < param_1);
    local_c = -1;
    param_3 = local_590;
    uVar12 = 0;
    local_34 = -(int)param_7;
    local_38 = (int *)0x0;
    aiStack_114[1] = 0;
    local_d0[0] = 0;
    local_10 = 0;
    if ((int)local_8 <= (int)local_18) {
      local_2c = (int)local_8 - 1;
      local_28 = local_8c + (int)local_8;
      do {
        uVar14 = *local_28;
        local_24 = uVar14 - 1;
        while (uVar14 != 0) {
          local_30 = (int)param_7 + local_34;
          if (local_30 < (int)local_8) {
            local_8c[0x13] = local_24 + 1;
            local_8c[0x12] = -(int)param_7;
            iVar13 = (int)local_18 - local_34;
            do {
              local_c = local_c + 1;
              local_30 = local_30 + (int)param_7;
              iVar13 = iVar13 + local_8c[0x12];
              local_34 = local_34 + (int)param_7;
              puVar10 = param_7;
              if (iVar13 <= (int)param_7) {
                puVar10 = (uint *)((int)local_18 - local_34);
              }
              puVar8 = (uint *)((int)local_8 - local_34);
              uVar12 = 1 << ((byte)puVar8 & 0x1f);
              if (local_8c[0x13] < uVar12) {
                iVar7 = uVar12 + (-1 - local_24);
                puVar4 = local_28;
                while (puVar8 = (uint *)((int)puVar8 + 1), puVar8 < puVar10) {
                  puVar9 = puVar4 + 1;
                  puVar4 = puVar4 + 1;
                  if ((uint)(iVar7 * 2) <= *puVar9) break;
                  iVar7 = iVar7 * 2 - *puVar9;
                }
              }
              uVar12 = 1 << ((byte)puVar8 & 0x1f);
              local_3c = iVar13;
              piVar5 = FUN_004020f0(uVar12 * 8 + 8);
              iVar7 = local_c;
              if (piVar5 == (int *)0x0) {
                if (local_c != 0) {
                  FUN_00401524(aiStack_114[1]);
                }
                return 0xfffffffe;
              }
              piVar1 = piVar5 + 2;
              local_38 = piVar1;
              *param_6 = (int)piVar1;
              DAT_00405410 = DAT_00405410 + 1 + uVar12;
              *piVar5 = 0;
              local_8c[0x11] = local_c * 4;
              bVar15 = local_c != 0;
              aiStack_114[local_c + 1] = (int)piVar1;
              uVar14 = local_10;
              if (bVar15) {
                iVar7 = aiStack_114[iVar7];
                *(uint *)((int)local_d0 + local_8c[0x11]) = local_10;
                local_1c._0_3_ = CONCAT12((char)param_7,(undefined2)local_1c);
                local_1c = CONCAT13((byte)puVar8 + 0x10,(undefined3)local_1c);
                local_20 = piVar1;
                uVar14 = uVar14 >> ((char)local_34 - (char)param_7 & 0x1fU);
                *(int **)(iVar7 + uVar14 * 8) = piVar1;
                *(int *)(iVar7 + 4 + uVar14 * 8) = local_1c;
                iVar13 = local_3c;
              }
              iVar7 = local_14;
              param_6 = piVar5;
            } while (local_30 < (int)local_8);
          }
          uVar14 = local_24;
          bVar3 = (byte)local_34;
          local_1c._0_3_ = CONCAT12((char)local_8 - bVar3,(undefined2)local_1c);
          if (param_3 < local_590 + param_1) {
            uVar11 = *param_3;
            if (uVar11 < param_2) {
              uVar2 = (undefined2)*param_3;
              cVar6 = (uVar11 < 0x100) + '\x0f';
            }
            else {
              iVar13 = (uVar11 - param_2) * 2;
              uVar2 = *(undefined2 *)(iVar13 + param_4);
              cVar6 = *(char *)(iVar13 + param_5);
            }
            param_3 = param_3 + 1;
            local_1c = CONCAT13(cVar6,CONCAT12((char)local_8 - bVar3,uVar2));
          }
          else {
            local_1c = CONCAT13(0xff,(undefined3)local_1c);
          }
          iVar13 = 1 << ((char)local_8 - bVar3 & 0x1f);
          uVar11 = local_10 >> (bVar3 & 0x1f);
          if (uVar11 < uVar12) {
            piVar5 = local_38 + uVar11 * 2;
            do {
              uVar11 = uVar11 + iVar13;
              *piVar5 = (int)local_20;
              piVar5[1] = local_1c;
              piVar5 = piVar5 + iVar13 * 2;
              iVar7 = local_14;
            } while (uVar11 < uVar12);
          }
          uVar11 = 1 << ((byte)local_2c & 0x1f);
          while ((local_10 & uVar11) != 0) {
            local_10 = local_10 ^ uVar11;
            uVar11 = uVar11 >> 1;
          }
          local_10 = local_10 ^ uVar11;
          for (puVar10 = local_d0 + local_c;
              ((1 << ((byte)local_34 & 0x1f)) - 1U & local_10) != *puVar10; puVar10 = puVar10 + -1)
          {
            local_34 = local_34 - (int)param_7;
            local_c = local_c + -1;
          }
          local_24 = local_24 - 1;
        }
        local_8 = (uint *)((int)local_8 + 1);
        local_28 = local_28 + 1;
        local_2c = local_2c + 1;
      } while ((int)local_8 <= (int)local_18);
    }
    if ((local_18 != (uint *)0x1) && (iVar7 != 0)) {
      return 0xffffffff;
    }
  }
  return 0;
}


