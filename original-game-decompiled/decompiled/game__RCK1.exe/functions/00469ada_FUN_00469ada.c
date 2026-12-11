
/* ==== FUN_00469ada @ 00469ada ==== 
 * signature: undefined __stdcall FUN_00469ada(int param_1, int * param_2, int param_3)
 * body: 00469ada-0046a28d
 */

void FUN_00469ada(int param_1,int *param_2,int param_3)

{
  byte bVar1;
  int *piVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  byte *pbVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  uint *puVar11;
  uint *puVar12;
  undefined4 *puVar13;
  int *piVar14;
  int *piVar15;
  undefined1 *local_20;
  uint local_1c;
  undefined1 *local_18;
  uint local_14;
  uint local_10;
  byte *local_c;
  byte local_8;
  
  puVar11 = (uint *)(param_1 + 0x20);
  piVar2 = *(int **)(param_1 + 0xc);
  local_c = (byte *)*param_2;
  local_1c = param_2[1];
  local_14 = *puVar11;
  puVar12 = (uint *)(param_1 + 0x1c);
  local_10 = *puVar12;
  puVar6 = (undefined4 *)(param_1 + 0x30);
  puVar10 = (undefined1 *)*puVar6;
  puVar13 = (undefined4 *)(param_1 + 0x2c);
  if (puVar10 < (undefined1 *)*puVar13) {
    local_18 = (undefined1 *)*puVar13 + (-1 - (int)puVar10);
  }
  else {
    local_18 = (undefined1 *)(*(int *)(param_1 + 0x28) - (int)puVar10);
  }
  do {
    switch(*piVar2) {
    case 0:
      if (((undefined1 *)0x101 < local_18) && (9 < local_1c)) {
        *puVar11 = local_14;
        *puVar12 = local_10;
        param_2[1] = local_1c;
        param_2[2] = (int)(local_c + (param_2[2] - *param_2));
        *param_2 = (int)local_c;
        *puVar6 = puVar10;
        param_3 = FUN_0046a2c7((uint)*(byte *)(piVar2 + 4),(uint)*(byte *)((int)piVar2 + 0x11),
                               *(int *)((int)piVar2 + 0x12),*(int *)((int)piVar2 + 0x16),param_1,
                               param_2);
        local_c = (byte *)*param_2;
        local_1c = param_2[1];
        local_14 = *puVar11;
        local_10 = *puVar12;
        puVar10 = (undefined1 *)*puVar6;
        if (puVar10 < (undefined1 *)*puVar13) {
          local_18 = (undefined1 *)*puVar13 + (-1 - (int)puVar10);
        }
        else {
          local_18 = (undefined1 *)(*(int *)(param_1 + 0x28) - (int)puVar10);
        }
        if (param_3 != 0) {
          *piVar2 = (-(uint)(param_3 == 1) & 0xfffffffe) + 9;
          break;
        }
      }
      piVar2[3] = (uint)*(byte *)(piVar2 + 4);
      piVar2[2] = *(int *)((int)piVar2 + 0x12);
      *piVar2 = 1;
    case 1:
      for (; local_10 < (uint)piVar2[3]; local_10 = local_10 + 8) {
        if (local_1c == 0) {
          *puVar11 = local_14;
          *puVar12 = local_10;
          param_2[1] = 0;
          param_2[2] = (int)(local_c + (param_2[2] - *param_2));
          *param_2 = (int)local_c;
          *puVar6 = puVar10;
          goto LAB_0046a151;
        }
        param_3 = 0;
        local_1c = local_1c - 1;
        local_14 = local_14 | (uint)*local_c << ((byte)local_10 & 0x1f);
        local_c = local_c + 1;
      }
      pbVar8 = (byte *)((*(uint *)(&DAT_005259e0 + piVar2[3] * 4) & local_14) * 8 + piVar2[2]);
      local_14 = local_14 >> (pbVar8[1] & 0x1f);
      local_10 = local_10 - pbVar8[1];
      bVar1 = *pbVar8;
      uVar7 = (uint)bVar1;
      if (uVar7 == 0) {
        piVar2[2] = *(int *)(pbVar8 + 4);
        *piVar2 = 6;
      }
      else if ((bVar1 & 0x10) == 0) {
        if ((bVar1 & 0x40) == 0) {
          piVar2[3] = uVar7;
          piVar2[2] = *(int *)(pbVar8 + 4);
        }
        else {
          if ((bVar1 & 0x20) == 0) {
            *piVar2 = 9;
            param_2[6] = (int)s_invalid_literal_length_code_0052985c;
            *puVar11 = local_14;
            *puVar12 = local_10;
            param_3 = -3;
            param_2[1] = local_1c;
            param_2[2] = (int)(local_c + (param_2[2] - *param_2));
            *param_2 = (int)local_c;
            *puVar6 = puVar10;
            goto LAB_0046a151;
          }
          *piVar2 = 7;
        }
      }
      else {
        piVar2[2] = uVar7 & 0xf;
        piVar2[1] = *(int *)(pbVar8 + 4);
        *piVar2 = 2;
      }
      break;
    case 2:
      uVar7 = piVar2[2];
      for (; local_10 < uVar7; local_10 = local_10 + 8) {
        if (local_1c == 0) {
          *puVar11 = local_14;
          *puVar12 = local_10;
          param_2[1] = 0;
          param_2[2] = (int)(local_c + (param_2[2] - *param_2));
          *param_2 = (int)local_c;
          *puVar6 = puVar10;
          goto LAB_0046a151;
        }
        param_3 = 0;
        local_1c = local_1c - 1;
        local_14 = local_14 | (uint)*local_c << ((byte)local_10 & 0x1f);
        local_c = local_c + 1;
      }
      local_10 = local_10 - uVar7;
      piVar2[1] = piVar2[1] + (*(uint *)(&DAT_005259e0 + uVar7 * 4) & local_14);
      local_8 = (byte)uVar7;
      local_14 = local_14 >> (local_8 & 0x1f);
      piVar2[3] = (uint)*(byte *)((int)piVar2 + 0x11);
      piVar2[2] = *(int *)((int)piVar2 + 0x16);
      *piVar2 = 3;
    case 3:
      for (; local_10 < (uint)piVar2[3]; local_10 = local_10 + 8) {
        if (local_1c == 0) {
          *puVar11 = local_14;
          *puVar12 = local_10;
          param_2[1] = 0;
          param_2[2] = (int)(local_c + (param_2[2] - *param_2));
          *param_2 = (int)local_c;
          *puVar6 = puVar10;
          goto LAB_0046a151;
        }
        param_3 = 0;
        local_1c = local_1c - 1;
        local_14 = local_14 | (uint)*local_c << ((byte)local_10 & 0x1f);
        local_c = local_c + 1;
      }
      pbVar8 = (byte *)((*(uint *)(&DAT_005259e0 + piVar2[3] * 4) & local_14) * 8 + piVar2[2]);
      local_14 = local_14 >> (pbVar8[1] & 0x1f);
      local_10 = local_10 - pbVar8[1];
      bVar1 = *pbVar8;
      if ((bVar1 & 0x10) == 0) {
        if ((bVar1 & 0x40) != 0) {
          *piVar2 = 9;
          param_2[6] = (int)s_invalid_distance_code_00529844;
          *puVar11 = local_14;
          *puVar12 = local_10;
          param_3 = -3;
          param_2[1] = local_1c;
          param_2[2] = (int)(local_c + (param_2[2] - *param_2));
          *param_2 = (int)local_c;
          *puVar6 = puVar10;
          goto LAB_0046a151;
        }
        piVar2[3] = (uint)bVar1;
        piVar2[2] = *(int *)(pbVar8 + 4);
      }
      else {
        piVar2[2] = bVar1 & 0xf;
        piVar2[3] = *(int *)(pbVar8 + 4);
        *piVar2 = 4;
      }
      break;
    case 4:
      uVar7 = piVar2[2];
      for (; local_10 < uVar7; local_10 = local_10 + 8) {
        if (local_1c == 0) {
          *puVar11 = local_14;
          *puVar12 = local_10;
          param_2[1] = 0;
          param_2[2] = (int)(local_c + (param_2[2] - *param_2));
          *param_2 = (int)local_c;
          *puVar6 = puVar10;
          goto LAB_0046a151;
        }
        param_3 = 0;
        local_1c = local_1c - 1;
        local_14 = local_14 | (uint)*local_c << ((byte)local_10 & 0x1f);
        local_c = local_c + 1;
      }
      local_10 = local_10 - uVar7;
      piVar2[3] = piVar2[3] + (*(uint *)(&DAT_005259e0 + uVar7 * 4) & local_14);
      local_8 = (byte)uVar7;
      local_14 = local_14 >> (local_8 & 0x1f);
      *piVar2 = 5;
    case 5:
      piVar14 = (int *)(param_1 + 0x24);
      if ((uint)((int)puVar10 - *piVar14) < (uint)piVar2[3]) {
        puVar9 = (undefined1 *)(((int)puVar10 - *piVar14) + (*(int *)(param_1 + 0x28) - piVar2[3]));
      }
      else {
        puVar9 = puVar10 + -piVar2[3];
      }
      iVar4 = piVar2[1];
      while (iVar4 != 0) {
        if (local_18 == (undefined1 *)0x0) {
          piVar15 = (int *)(param_1 + 0x28);
          if (puVar10 == (undefined1 *)*piVar15) {
            puVar3 = (undefined1 *)*puVar13;
            puVar5 = (undefined1 *)*piVar14;
            if (puVar3 != puVar5) {
              puVar10 = puVar5;
              if (puVar5 < puVar3) {
                local_18 = puVar3 + (-1 - (int)puVar5);
              }
              else {
                local_18 = (undefined1 *)*piVar15 + -(int)puVar5;
              }
            }
          }
          if (local_18 == (undefined1 *)0x0) {
            *puVar6 = puVar10;
            param_3 = FUN_0046b0c4(param_1,(int)param_2,param_3);
            puVar10 = (undefined1 *)*puVar6;
            puVar3 = (undefined1 *)*puVar13;
            if (puVar10 < puVar3) {
              local_18 = puVar3 + (-1 - (int)puVar10);
            }
            else {
              local_18 = (undefined1 *)(*piVar15 - (int)puVar10);
            }
            if ((puVar10 == (undefined1 *)*piVar15) &&
               (puVar5 = (undefined1 *)*piVar14, puVar3 != puVar5)) {
              puVar10 = puVar5;
              if (puVar5 < puVar3) {
                local_18 = puVar3 + (-1 - (int)puVar5);
              }
              else {
                local_18 = (undefined1 *)*piVar15 + -(int)puVar5;
              }
            }
            if (local_18 == (undefined1 *)0x0) {
              *puVar11 = local_14;
              *puVar12 = local_10;
              param_2[1] = local_1c;
              param_2[2] = (int)(local_c + (param_2[2] - *param_2));
              *param_2 = (int)local_c;
              *puVar6 = puVar10;
              goto LAB_0046a151;
            }
          }
        }
        param_3 = 0;
        local_20 = puVar9 + 1;
        local_18 = local_18 + -1;
        *puVar10 = *puVar9;
        puVar10 = puVar10 + 1;
        if (*(undefined1 **)(param_1 + 0x28) == local_20) {
          local_20 = (undefined1 *)*piVar14;
        }
        piVar15 = piVar2 + 1;
        *piVar15 = *piVar15 + -1;
        puVar9 = local_20;
        iVar4 = *piVar15;
      }
      *piVar2 = 0;
      break;
    case 6:
      if (local_18 == (undefined1 *)0x0) {
        piVar14 = (int *)(param_1 + 0x28);
        if (puVar10 == (undefined1 *)*piVar14) {
          puVar9 = (undefined1 *)*puVar13;
          puVar3 = *(undefined1 **)(param_1 + 0x24);
          if (puVar9 != puVar3) {
            puVar10 = puVar3;
            if (puVar3 < puVar9) {
              local_18 = puVar9 + (-1 - (int)puVar3);
            }
            else {
              local_18 = (undefined1 *)*piVar14 + -(int)puVar3;
            }
          }
        }
        if (local_18 != (undefined1 *)0x0) goto LAB_00469eb9;
        *puVar6 = puVar10;
        param_3 = FUN_0046b0c4(param_1,(int)param_2,param_3);
        puVar10 = (undefined1 *)*puVar6;
        puVar9 = (undefined1 *)*puVar13;
        if (puVar10 < puVar9) {
          local_18 = puVar9 + (-1 - (int)puVar10);
        }
        else {
          local_18 = (undefined1 *)(*piVar14 - (int)puVar10);
        }
        if ((puVar10 == (undefined1 *)*piVar14) &&
           (puVar3 = *(undefined1 **)(param_1 + 0x24), puVar9 != puVar3)) {
          puVar10 = puVar3;
          if (puVar3 < puVar9) {
            local_18 = puVar9 + (-1 - (int)puVar3);
          }
          else {
            local_18 = (undefined1 *)*piVar14 + -(int)puVar3;
          }
        }
        if (local_18 == (undefined1 *)0x0) {
          *puVar11 = local_14;
          *puVar12 = local_10;
          param_2[1] = local_1c;
          param_2[2] = (int)(local_c + (param_2[2] - *param_2));
          *param_2 = (int)local_c;
          *puVar6 = puVar10;
          goto LAB_0046a151;
        }
      }
LAB_00469eb9:
      param_3 = 0;
      *puVar10 = (char)piVar2[2];
      local_18 = local_18 + -1;
      puVar10 = puVar10 + 1;
      *piVar2 = 0;
      break;
    case 7:
      *puVar6 = puVar10;
      param_3 = FUN_0046b0c4(param_1,(int)param_2,param_3);
      puVar10 = (undefined1 *)*puVar6;
      if ((undefined1 *)*puVar13 == puVar10) {
        *piVar2 = 8;
switchD_00469b48_caseD_8:
        *puVar11 = local_14;
        *puVar12 = local_10;
        param_3 = 1;
        param_2[1] = local_1c;
        param_2[2] = (int)(local_c + (param_2[2] - *param_2));
        *param_2 = (int)local_c;
        *puVar6 = puVar10;
      }
      else {
        *puVar11 = local_14;
        *puVar12 = local_10;
        param_2[1] = local_1c;
        param_2[2] = (int)(local_c + (param_2[2] - *param_2));
        *param_2 = (int)local_c;
        *puVar6 = puVar10;
      }
LAB_0046a151:
      FUN_0046b0c4(param_1,(int)param_2,param_3);
      return;
    case 8:
      goto switchD_00469b48_caseD_8;
    case 9:
      *puVar11 = local_14;
      *puVar12 = local_10;
      param_3 = -3;
      param_2[1] = local_1c;
      param_2[2] = (int)(local_c + (param_2[2] - *param_2));
      *param_2 = (int)local_c;
      *puVar6 = puVar10;
      goto LAB_0046a151;
    default:
      *puVar11 = local_14;
      *puVar12 = local_10;
      param_3 = -2;
      param_2[1] = local_1c;
      param_2[2] = (int)(local_c + (param_2[2] - *param_2));
      *param_2 = (int)local_c;
      *puVar6 = puVar10;
      goto LAB_0046a151;
    }
  } while( true );
}


