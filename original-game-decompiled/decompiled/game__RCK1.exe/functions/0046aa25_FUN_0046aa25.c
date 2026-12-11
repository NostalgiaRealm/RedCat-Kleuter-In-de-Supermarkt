
/* ==== FUN_0046aa25 @ 0046aa25 ==== 
 * signature: undefined4 __stdcall FUN_0046aa25(int * param_1, uint param_2, uint param_3, int param_4, int param_5, uint * param_6, uint * param_7, int param_8)
 * body: 0046aa25-0046ae35
 */

undefined4
FUN_0046aa25(int *param_1,uint param_2,uint param_3,int param_4,int param_5,uint *param_6,
            uint *param_7,int param_8)

{
  uint *puVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  uint *puVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  byte bVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint local_584 [288];
  int local_104 [15];
  uint local_c8 [16];
  uint local_88 [16];
  int *local_48;
  uint local_44;
  int local_40;
  uint *local_3c;
  int *local_38;
  int *local_34;
  uint local_30;
  uint *local_2c;
  int local_28;
  uint local_24;
  undefined4 local_20;
  uint local_1c;
  int local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  local_88[0] = 0;
  local_88[1] = 0;
  local_88[2] = 0;
  local_88[3] = 0;
  local_88[4] = 0;
  local_88[5] = 0;
  local_88[6] = 0;
  local_88[7] = 0;
  local_88[8] = 0;
  local_88[9] = 0;
  local_88[10] = 0;
  local_88[0xb] = 0;
  local_88[0xc] = 0;
  local_88[0xd] = 0;
  local_88[0xe] = 0;
  local_88[0xf] = 0;
  piVar5 = param_1;
  uVar6 = param_2;
  do {
    iVar11 = *piVar5;
    piVar5 = piVar5 + 1;
    local_88[iVar11] = local_88[iVar11] + 1;
    uVar6 = uVar6 - 1;
  } while (uVar6 != 0);
  if (param_2 == local_88[0]) {
    uVar3 = 0;
    *param_6 = 0;
    *param_7 = 0;
  }
  else {
    uVar6 = 1;
    local_c = *param_7;
    puVar4 = local_88 + 1;
    do {
      if (*puVar4 != 0) break;
      puVar4 = puVar4 + 1;
      uVar6 = uVar6 + 1;
    } while (puVar4 <= local_88 + 0xf);
    local_14 = uVar6;
    if (*param_7 < uVar6) {
      local_c = uVar6;
    }
    uVar8 = 0xf;
    puVar4 = local_88 + 0xf;
    do {
      if (*puVar4 != 0) break;
      puVar4 = puVar4 + -1;
      uVar8 = uVar8 - 1;
    } while (puVar4 != local_88);
    local_24 = uVar8;
    if (uVar8 < local_c) {
      local_c = uVar8;
    }
    *param_7 = local_c;
    local_18 = 1 << ((byte)uVar6 & 0x1f);
    if (uVar6 < uVar8) {
      puVar4 = local_88 + uVar6;
      uVar7 = uVar6;
      do {
        uVar13 = *puVar4;
        if ((int)(local_18 - uVar13) < 0) {
          return 0xfffffffd;
        }
        puVar4 = puVar4 + 1;
        uVar7 = uVar7 + 1;
        local_18 = (local_18 - uVar13) * 2;
      } while (uVar7 < uVar8);
    }
    uVar7 = local_88[uVar8];
    local_18 = local_18 - uVar7;
    if (local_18 < 0) {
      uVar3 = 0xfffffffd;
    }
    else {
      uVar13 = 0;
      local_88[uVar8] = uVar7 + local_18;
      puVar1 = local_88;
      puVar4 = local_c8 + 2;
      local_c8[1] = 0;
      while( true ) {
        puVar1 = puVar1 + 1;
        uVar8 = uVar8 - 1;
        if (uVar8 == 0) break;
        uVar13 = uVar13 + *puVar1;
        *puVar4 = uVar13;
        puVar4 = puVar4 + 1;
      }
      uVar8 = 0;
      do {
        iVar11 = *param_1;
        param_1 = param_1 + 1;
        if (iVar11 != 0) {
          uVar7 = local_c8[iVar11];
          local_c8[iVar11] = uVar7 + 1;
          local_584[uVar7] = uVar8;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < param_2);
      uVar7 = 0;
      local_c8[0] = 0;
      uVar8 = 0;
      local_2c = local_584;
      local_104[0] = 0;
      local_10 = 0;
      iVar11 = -local_c;
      local_28 = -1;
      if ((int)uVar6 <= (int)local_24) {
        do {
          local_3c = local_88 + local_14;
          local_30 = local_88[local_14];
          while (local_38 = (int *)local_30, local_30 = local_30 - 1, local_38 != (int *)0x0) {
            if ((int)(local_c + iVar11) < (int)local_14) {
              iVar12 = local_28 << 2;
              do {
                iVar11 = iVar11 + local_c;
                local_10 = local_24 - iVar11;
                local_28 = local_28 + 1;
                if (local_c < local_10) {
                  local_10 = local_c;
                }
                local_8 = local_14 - iVar11;
                uVar6 = 1 << ((byte)local_8 & 0x1f);
                if ((local_38 < uVar6) &&
                   (iVar9 = uVar6 - (local_30 + 1), puVar4 = local_3c, local_8 < local_10)) {
                  while (local_8 = local_8 + 1, local_8 < local_10) {
                    puVar4 = puVar4 + 1;
                    if ((uint)(iVar9 * 2) <= *puVar4) break;
                    iVar9 = iVar9 * 2 - *puVar4;
                  }
                }
                local_10 = 1 << ((byte)local_8 & 0x1f);
                iVar9 = (**(code **)(param_8 + 0x20))
                                  (*(undefined4 *)(param_8 + 0x28),local_10 + 1,8);
                if (iVar9 == 0) {
                  if (local_28 != 0) {
                    FUN_0046b09c(local_104[0],param_8);
                  }
                  return 0xfffffffc;
                }
                uVar8 = iVar9 + 8;
                puVar4 = (uint *)(iVar9 + 4);
                *(uint *)((int)local_104 + iVar12 + 4) = uVar8;
                *param_6 = uVar8;
                *puVar4 = 0;
                if (iVar12 + 4 != 0) {
                  uVar2 = (char)local_c;
                  *(uint *)((int)local_c8 + iVar12 + 4) = uVar7;
                  local_20 = (int *)CONCAT31(CONCAT21(local_20._2_2_,uVar2),(byte)local_8);
                  local_1c = uVar8;
                  local_8 = uVar8;
                  local_34 = local_20;
                  piVar5 = (int *)((uVar7 >> ((char)iVar11 - (char)local_c & 0x1fU)) * 8 +
                                  *(int *)((int)local_104 + iVar12));
                  *piVar5 = (int)local_20;
                  piVar5[1] = uVar8;
                }
                iVar12 = iVar12 + 4;
                param_6 = puVar4;
              } while ((int)(local_c + iVar11) < (int)local_14);
            }
            bVar10 = (byte)iVar11;
            if (local_2c < local_584 + param_2) {
              local_1c = *local_2c;
              if (local_1c < param_3) {
                local_20._0_1_ = (local_1c < 0x100) - 1U & 0x60;
              }
              else {
                iVar12 = (local_1c - param_3) * 4;
                local_20._0_1_ = (char)*(undefined4 *)(iVar12 + param_5) + 0x50;
                local_1c = *(uint *)(iVar12 + param_4);
              }
              local_2c = local_2c + 1;
            }
            else {
              local_20._0_1_ = 0xc0;
            }
            local_20 = (int *)CONCAT31(CONCAT21(local_20._2_2_,(char)local_14 - bVar10),
                                       (byte)local_20);
            local_8 = 1 << ((char)local_14 - bVar10 & 0x1f);
            uVar6 = uVar7 >> (bVar10 & 0x1f);
            if (uVar6 < local_10) {
              local_34 = (int *)(uVar8 + uVar6 * 8);
              local_40 = local_8 * 8;
              do {
                uVar6 = uVar6 + local_8;
                local_48 = local_20;
                local_44 = local_1c;
                local_38 = local_34;
                *local_34 = (int)local_20;
                local_34[1] = local_1c;
                local_34 = local_34 + local_8 * 2;
              } while (uVar6 < local_10);
            }
            uVar13 = 1 << ((char)local_14 - 1U & 0x1f);
            uVar6 = uVar7 & uVar13;
            while (uVar6 != 0) {
              uVar7 = uVar7 ^ uVar13;
              uVar13 = uVar13 >> 1;
              uVar6 = uVar7 & uVar13;
            }
            uVar7 = uVar7 ^ uVar13;
            puVar4 = local_c8 + local_28;
            if (((1 << (bVar10 & 0x1f)) - 1U & uVar7) != *puVar4) {
              do {
                puVar4 = puVar4 + -1;
                iVar11 = iVar11 - local_c;
                local_28 = local_28 + -1;
              } while (((1 << ((byte)iVar11 & 0x1f)) - 1U & uVar7) != *puVar4);
            }
          }
          local_14 = local_14 + 1;
        } while ((int)local_14 <= (int)local_24);
      }
      if ((local_18 == 0) || (local_24 == 1)) {
        uVar3 = 0;
      }
      else {
        uVar3 = 0xfffffffb;
      }
    }
  }
  return uVar3;
}


