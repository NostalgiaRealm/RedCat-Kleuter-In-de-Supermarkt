
/* ==== FUN_0046a2c7 @ 0046a2c7 ==== 
 * signature: undefined4 __stdcall FUN_0046a2c7(int param_1, int param_2, int param_3, int param_4, int param_5, int * param_6)
 * body: 0046a2c7-0046a5c2
 */

undefined4 FUN_0046a2c7(int param_1,int param_2,int param_3,int param_4,int param_5,int *param_6)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  uint *puVar6;
  undefined4 *puVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;
  uint *puVar12;
  uint uVar13;
  byte *pbVar14;
  byte *local_28;
  uint local_18;
  uint local_10;
  byte *local_c;
  uint local_8;
  
  local_c = (byte *)*param_6;
  local_10 = param_6[1];
  puVar12 = (uint *)(param_5 + 0x20);
  local_8 = *puVar12;
  puVar6 = (uint *)(param_5 + 0x1c);
  uVar13 = *puVar6;
  puVar7 = (undefined4 *)(param_5 + 0x30);
  pbVar14 = (byte *)*puVar7;
  if (pbVar14 < *(byte **)(param_5 + 0x2c)) {
    local_28 = *(byte **)(param_5 + 0x2c) + (-1 - (int)pbVar14);
  }
  else {
    local_28 = (byte *)(*(int *)(param_5 + 0x28) - (int)pbVar14);
  }
  uVar3 = *(uint *)(&DAT_005259e0 + param_1 * 4);
  uVar4 = *(uint *)(&DAT_005259e0 + param_2 * 4);
  do {
    if (uVar13 < 0x14) {
      local_10 = local_10 - (0x1b - uVar13 >> 3);
      do {
        bVar2 = *local_c;
        bVar5 = (byte)uVar13;
        local_c = local_c + 1;
        uVar13 = uVar13 + 8;
        local_8 = local_8 | (uint)bVar2 << (bVar5 & 0x1f);
      } while (uVar13 < 0x14);
    }
    pbVar8 = (byte *)(param_3 + (local_8 & uVar3) * 8);
LAB_0046a39b:
    bVar2 = *pbVar8;
    uVar10 = (uint)bVar2;
    if (uVar10 != 0) {
      local_8 = local_8 >> (pbVar8[1] & 0x1f);
      uVar13 = uVar13 - pbVar8[1];
      if ((bVar2 & 0x10) == 0) {
        if ((bVar2 & 0x40) == 0) break;
        if ((bVar2 & 0x20) != 0) {
          iVar1 = (int)local_c - (uVar13 >> 3);
          *puVar12 = local_8;
          *puVar6 = uVar13 & 7;
          param_6[1] = local_10 + (uVar13 >> 3);
          param_6[2] = param_6[2] + (iVar1 - *param_6);
          *param_6 = iVar1;
          *puVar7 = pbVar14;
          return 1;
        }
        param_6[6] = (int)s_invalid_literal_length_code_0052985c;
      }
      else {
        uVar10 = uVar10 & 0xf;
        uVar13 = uVar13 - uVar10;
        local_18 = (*(uint *)(&DAT_005259e0 + uVar10 * 4) & local_8) + *(int *)(pbVar8 + 4);
        local_8 = local_8 >> (sbyte)uVar10;
        if (uVar13 < 0xf) {
          local_10 = local_10 - (0x16 - uVar13 >> 3);
          do {
            bVar2 = *local_c;
            bVar5 = (byte)uVar13;
            local_c = local_c + 1;
            uVar13 = uVar13 + 8;
            local_8 = local_8 | (uint)bVar2 << (bVar5 & 0x1f);
          } while (uVar13 < 0xf);
        }
        pbVar8 = (byte *)(param_4 + (local_8 & uVar4) * 8);
        while( true ) {
          bVar2 = *pbVar8;
          local_8 = local_8 >> (pbVar8[1] & 0x1f);
          uVar13 = uVar13 - pbVar8[1];
          if ((bVar2 & 0x10) != 0) {
            uVar10 = bVar2 & 0xf;
            if (uVar13 < uVar10) {
              local_10 = local_10 - ((uVar10 - uVar13) + 7 >> 3);
              do {
                bVar2 = *local_c;
                local_c = local_c + 1;
                bVar5 = (byte)uVar13;
                uVar13 = uVar13 + 8;
                local_8 = local_8 | (uint)bVar2 << (bVar5 & 0x1f);
              } while (uVar13 < uVar10);
            }
            uVar13 = uVar13 - uVar10;
            uVar9 = (*(uint *)(&DAT_005259e0 + uVar10 * 4) & local_8) + *(int *)(pbVar8 + 4);
            local_8 = local_8 >> (sbyte)uVar10;
            local_28 = local_28 + -local_18;
            if ((uint)((int)pbVar14 - *(int *)(param_5 + 0x24)) < uVar9) {
              uVar9 = uVar9 + (*(int *)(param_5 + 0x24) - (int)pbVar14);
              pbVar8 = (byte *)(*(int *)(param_5 + 0x28) - uVar9);
              if (uVar9 < local_18) {
                local_18 = local_18 - uVar9;
                do {
                  bVar2 = *pbVar8;
                  pbVar8 = pbVar8 + 1;
                  *pbVar14 = bVar2;
                  pbVar14 = pbVar14 + 1;
                  uVar9 = uVar9 - 1;
                } while (uVar9 != 0);
                pbVar8 = *(byte **)(param_5 + 0x24);
              }
            }
            else {
              pbVar11 = pbVar14 + -uVar9;
              *pbVar14 = *pbVar11;
              local_18 = local_18 - 2;
              pbVar8 = pbVar11 + 2;
              pbVar14[1] = pbVar11[1];
              pbVar14 = pbVar14 + 2;
            }
            do {
              bVar2 = *pbVar8;
              pbVar8 = pbVar8 + 1;
              *pbVar14 = bVar2;
              pbVar14 = pbVar14 + 1;
              local_18 = local_18 - 1;
            } while (local_18 != 0);
            goto LAB_0046a3b6;
          }
          if ((bVar2 & 0x40) != 0) break;
          pbVar8 = (byte *)((*(uint *)(&DAT_005259e0 + (uint)bVar2 * 4) & local_8) * 8 +
                           *(int *)(pbVar8 + 4));
        }
        param_6[6] = (int)s_invalid_distance_code_00529844;
      }
      iVar1 = (int)local_c - (uVar13 >> 3);
      *puVar12 = local_8;
      *puVar6 = uVar13 & 7;
      param_6[1] = local_10 + (uVar13 >> 3);
      param_6[2] = param_6[2] + (iVar1 - *param_6);
      *param_6 = iVar1;
      *puVar7 = pbVar14;
      return 0xfffffffd;
    }
    local_28 = local_28 + -1;
    local_8 = local_8 >> (pbVar8[1] & 0x1f);
    uVar13 = uVar13 - pbVar8[1];
    *pbVar14 = pbVar8[4];
    pbVar14 = pbVar14 + 1;
LAB_0046a3b6:
    if ((local_28 < (byte *)0x102) || (local_10 < 10)) {
      iVar1 = (int)local_c - (uVar13 >> 3);
      *puVar12 = local_8;
      *puVar6 = uVar13 & 7;
      param_6[1] = local_10 + (uVar13 >> 3);
      param_6[2] = param_6[2] + (iVar1 - *param_6);
      *param_6 = iVar1;
      *puVar7 = pbVar14;
      return 0;
    }
  } while( true );
  pbVar8 = (byte *)((*(uint *)(&DAT_005259e0 + uVar10 * 4) & local_8) * 8 + *(int *)(pbVar8 + 4));
  goto LAB_0046a39b;
}


