
/* ==== FUN_004cf84e @ 004cf84e ==== 
 * signature: undefined __stdcall FUN_004cf84e(undefined4 param_1, undefined4 param_2, short param_3, int param_4, int param_5)
 * body: 004cf84e-004d015c
 */

void FUN_004cf84e(undefined4 param_1,undefined4 param_2,short param_3,int param_4,int param_5)

{
  int *piVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  short sVar13;
  short sVar14;
  ushort uVar15;
  int iVar16;
  code *pcVar17;
  undefined2 *puVar18;
  uint *puVar19;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  undefined2 extraout_var_03;
  undefined2 extraout_var_04;
  undefined2 uVar20;
  int iVar21;
  uint uVar22;
  undefined4 *puVar23;
  bool bVar24;
  bool bVar25;
  code *local_6c;
  code *local_68;
  code *local_64;
  code *local_60;
  code *local_5c;
  undefined2 *local_58;
  code *local_54;
  undefined4 local_50;
  code *local_2c;
  int local_28;
  code *local_24;
  code *local_20;
  code *local_1c;
  int local_18;
  ushort local_12;
  ushort local_10;
  ushort local_e;
  ushort local_a;
  ushort local_8;
  
  uVar12 = DAT_00537b38;
  uVar11 = DAT_00537b34;
  bVar2 = false;
  bVar6 = false;
  bVar10 = false;
  bVar9 = false;
  bVar7 = false;
  local_28 = 0;
  local_50 = (uint *)CONCAT13(DAT_00537b38,(undefined3)local_50);
  local_20 = (code *)0x0;
  sVar13 = DAT_00537b74 - DAT_00537b70;
  sVar14 = DAT_00537b84 - DAT_00537b80;
  if ((((param_3 == 4) || (param_3 == 0xc)) || ((0x1f < param_3 && (param_3 != 0x24)))) ||
     (DAT_0053686c != 0)) {
    local_18 = 1;
  }
  else {
    local_18 = 0;
  }
  if (local_18 != 0) {
    DAT_0053687c = (uint)(DAT_0053687c == 0);
  }
  if (8 < DAT_00536850) {
    DAT_0053686c = 0;
    DAT_0053687c = 0;
  }
  if (8 < DAT_00536840) {
    DAT_00536868 = 0;
  }
  bVar24 = DAT_00537b36 == DAT_00537ae6;
  bVar25 = DAT_00537b1c != DAT_00537b2e;
  if ((((local_18 == 0) && (DAT_00536850 == DAT_00536840)) && (DAT_00536854 == 0)) &&
     ((DAT_00537b1c <= DAT_00537b2e || (DAT_0053686c == 0)))) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  if ((!bVar25) || (iVar21 = 1, !bVar3)) {
    iVar21 = 0;
  }
  if ((DAT_0053687c == 0) ||
     (((((param_3 == 0 || (param_3 == 8)) || (param_3 == 4)) || (param_3 == 0xc)) &&
      (7 < DAT_00536850)))) {
    bVar4 = false;
  }
  else {
    bVar4 = true;
  }
  if (((local_18 != 0) || (DAT_00536858 == 0)) || (bVar4)) {
    bVar8 = false;
  }
  else {
    bVar8 = true;
  }
  if (((bVar3) && (local_18 == 0)) &&
     ((iVar21 == 0 && (*(int *)(*(int *)*DAT_005385b0 + 0xc) == 0)))) {
    bVar5 = true;
  }
  else {
    bVar5 = false;
  }
  if (DAT_00537b78 != 0) {
    FUN_004cd216(param_3,local_18);
  }
  if (bVar3) {
    if ((local_18 == 0) || (iVar16 = 1, DAT_00537b78 == 0)) {
      iVar16 = 0;
    }
    local_68 = (code *)FUN_004cf5b3(DAT_00536840,iVar21,iVar16);
    if (local_68 == (code *)0x0) goto LAB_004d0131;
    if (local_18 == 0) {
      local_64 = (code *)FUN_004cf4cc(DAT_00536850,0);
      pcVar17 = local_64;
      goto joined_r0x004cfaad;
    }
  }
  else if (bVar25) {
    local_60 = (code *)FUN_004cf1ba();
    pcVar17 = local_60;
joined_r0x004cfaad:
    if (pcVar17 == (code *)0x0) goto LAB_004d0131;
  }
  if ((bVar5) && (local_6c = (code *)FUN_004cf454(param_4), local_6c == (code *)0x0)) {
    bVar5 = false;
  }
  if (local_18 != 0) {
    local_5c = (code *)FUN_004cf5b3(DAT_00536850,0,0);
    if (local_5c == (code *)0x0) goto LAB_004d0131;
    if ((DAT_0053687c == 0) || (DAT_0053686c != 0)) {
      local_28 = 0;
    }
    else {
      local_28 = 1;
    }
    local_24 = (code *)FUN_004cf4cc(DAT_00536850,local_28);
    if (local_24 == (code *)0x0) {
      local_28 = 0;
      local_24 = (code *)FUN_004cf4cc(DAT_00536850,0);
      if (local_24 == (code *)0x0) goto LAB_004d0131;
    }
  }
  if ((DAT_0053686c == 0) ||
     (local_54 = (code *)FUN_004cf248(DAT_00536850), local_54 != (code *)0x0)) {
    if (local_18 == 0) {
      if (DAT_00537b78 == 0) {
        local_2c = (code *)FUN_004cec00(param_3);
      }
      else {
        local_2c = (code *)FUN_004ce920(param_3);
      }
    }
    else {
      local_2c = (code *)FUN_004cf037(param_3);
    }
    if (local_2c != (code *)0x0) {
      if (DAT_00536858 != 0) {
        if (((((param_3 == 0) || (param_3 == 8)) && (DAT_00537b78 == 0)) &&
            ((DAT_0053686c == 0 && (DAT_0053687c == 0)))) &&
           (pcVar17 = (code *)FUN_004ce6bf(1), pcVar17 != (code *)0x0)) {
          bVar2 = true;
          bVar8 = false;
          local_2c = pcVar17;
        }
        if ((!bVar2) && (local_20 = (code *)FUN_004ce6bf(0), local_20 == (code *)0x0))
        goto LAB_004d0131;
      }
      if (*(int **)(*(int *)*DAT_005385b0 + 0xc) == (int *)0x0) {
        local_1c = (code *)0x0;
      }
      else {
        piVar1 = (int *)**(int **)(*(int *)*DAT_005385b0 + 0xc);
        if (*piVar1 == 0) {
          bVar6 = true;
          local_1c = (code *)piVar1[1];
        }
        else {
          local_1c = FUN_004cd7b4;
        }
      }
      if (((bVar6) && (local_1c != (code *)0x0)) && ((DAT_0052815c._1_1_ & 2) == 0)) {
        local_1c = (code *)(*DAT_005385bc)(local_1c,DAT_00538798);
      }
      uVar15 = DAT_00537b32;
      if (DAT_00537b32 <= DAT_00537b24) {
        uVar15 = DAT_00537b24;
      }
      uVar22 = (uint)DAT_00537b1e;
      if (DAT_00537b2e < DAT_00537b1c) {
        uVar22 = (int)(0x10000 / (ulonglong)DAT_00537b0c) + 1 + uVar22;
      }
      iVar21 = FUN_004cd7e8(uVar15 + 3 & 0xfffffffc,uVar22 * 3 + 7 & 0xfffffffc);
      if (iVar21 != 0) {
        puVar18 = (undefined2 *)0x0;
        local_e = 0;
        local_10 = 0;
        local_8 = 0;
        local_a = 0;
        if (DAT_0053686c != 0) {
          iVar21 = FUN_004cd737((DAT_00537b1e + 2) * 0xc);
          if (iVar21 == 0) goto LAB_004d0131;
          puVar18 = (undefined2 *)(DAT_0052b9b0 + 0xc);
          local_58 = puVar18;
        }
        if (DAT_0052be10 != 0) {
          puVar18 = (undefined2 *)FUN_004d3a65();
        }
        local_12 = 0;
        if (DAT_00537b36 != 0) {
          do {
            if (DAT_0052be10 != 0) {
              puVar18 = (undefined2 *)FUN_004d3bdd();
            }
            uVar20 = (undefined2)((uint)puVar18 >> 0x10);
            if ((!bVar7) || (DAT_0052bea0 != 0)) {
              puVar19 = (uint *)CONCAT31((int3)((uint)puVar18 >> 8),uVar11);
              local_50 = DAT_00537b28;
              DAT_00537b34 = uVar11;
              DAT_00537b38 = uVar12;
              if (DAT_0052bea0 != 0) {
                local_8 = 1 - local_8;
                FUN_004cf768(*(undefined4 **)(&DAT_0052b990 + (uint)local_8 * 4),
                             (byte *)DAT_00537b28);
                local_50 = *(uint **)(&DAT_0052b990 + (uint)local_8 * 4);
                DAT_00536884 = DAT_00536884 + 1;
                if (DAT_00536884 < DAT_00537a04) {
                  puVar19 = (uint *)(int)DAT_005379f4;
                  DAT_00537b28 = (uint *)((int)DAT_00537b28 + (int)puVar19);
                }
                else {
                  DAT_00536884 = 0;
                  DAT_00537b28 = DAT_005379f0;
                  puVar19 = DAT_005379f0;
                }
              }
              uVar20 = (undefined2)((uint)puVar19 >> 0x10);
              if (DAT_00536868 != 0) {
                local_8 = 1 - local_8;
                FUN_0049ce90(*(uint **)(&DAT_0052b990 + (uint)local_8 * 4),local_50,DAT_00537b24);
                local_50 = *(uint **)(&DAT_0052b990 + (uint)local_8 * 4);
                uVar20 = extraout_var;
              }
              if (bVar5) {
                local_8 = 1 - local_8;
                (*local_6c)(*(undefined4 *)(&DAT_0052b990 + (uint)local_8 * 4),local_50,DAT_00536880
                            ,CONCAT31((int3)(CONCAT22(uVar20,local_8) >> 8),DAT_00537b38));
                local_50 = *(uint **)(&DAT_0052b990 + (uint)local_8 * 4);
                DAT_00537b34 = 0;
                DAT_00537b38 = DAT_00537b09;
                uVar20 = extraout_var_00;
              }
              else if (bVar3) {
                iVar21 = param_4;
                if ((local_18 != 0) && (DAT_00537b78 != 0)) {
                  iVar21 = param_5;
                }
                local_10 = 1 - local_10;
                (*local_68)(*(undefined4 *)(&DAT_0052b9a0 + (uint)local_10 * 4),local_50,iVar21,
                            CONCAT31((int3)(CONCAT22(uVar20,local_10) >> 8),DAT_00537b38));
                local_50 = *(uint **)(&DAT_0052b9a0 + (uint)local_10 * 4);
                uVar20 = extraout_var_01;
                if (local_18 == 0) {
                  local_8 = 1 - local_8;
                  (*local_64)(*(undefined4 *)(&DAT_0052b990 + (uint)local_8 * 4),local_50,local_1c);
                  local_50 = *(uint **)(&DAT_0052b990 + (uint)local_8 * 4);
                  DAT_00537b34 = 0;
                  DAT_00537b38 = DAT_00537b09;
                  uVar20 = extraout_var_02;
                }
              }
              else if (bVar25) {
                local_8 = 1 - local_8;
                (*local_60)(*(undefined4 *)(&DAT_0052b990 + (uint)local_8 * 4),local_50,
                            CONCAT31((int3)(CONCAT22(uVar20,local_8) >> 8),DAT_00537b38));
                local_50 = *(uint **)(&DAT_0052b990 + (uint)local_8 * 4);
                uVar20 = extraout_var_03;
              }
            }
            puVar19 = DAT_00537b14;
            if (bVar4) {
              local_a = 1 - local_a;
              FUN_0049ce90((uint *)(&DAT_0052b988)[local_a],DAT_00537b14,DAT_00537b32);
              puVar19 = (uint *)(&DAT_0052b988)[local_a];
              uVar20 = extraout_var_04;
            }
            if (local_18 == 0) {
              if (bVar8) {
                local_a = 1 - local_a;
                puVar23 = &DAT_0052b988 + local_a;
                FID_conflict__memcpy((void *)*puVar23,DAT_00537b14,(uint)DAT_00537b32);
                goto LAB_004cff62;
              }
            }
            else {
              local_e = 1 - local_e;
              puVar23 = &DAT_0052b998 + local_e;
              (*local_5c)(*puVar23,puVar19,param_5,
                          CONCAT31((int3)(CONCAT22(uVar20,local_e) >> 8),DAT_00537b09));
LAB_004cff62:
              puVar19 = (uint *)*puVar23;
            }
            (*local_2c)(puVar19,local_50);
            if (local_28 == 0) {
              if (DAT_0053686c == 0) {
                if (local_18 != 0) {
                  local_a = 1 - local_a;
                  (*local_24)((&DAT_0052b988)[local_a],puVar19,local_1c);
                  puVar19 = (uint *)(&DAT_0052b988)[local_a];
                }
              }
              else {
                FUN_004ce693((undefined2 *)puVar19,local_58);
                if (DAT_00536850 < 8) {
                  FID_conflict__memcpy(puVar19,DAT_00537b14,(uint)DAT_00537b32);
                }
                (*local_54)(puVar19,param_5,local_58,local_1c,bVar9);
                bVar9 = !bVar10;
                bVar10 = bVar9;
              }
              if (DAT_0053687c == 0) {
                if (local_20 == (code *)0x0) {
                  if (puVar19 != DAT_00537b14) {
                    FID_conflict__memcpy(DAT_00537b14,puVar19,(uint)DAT_00537b32);
                  }
                }
                else {
                  (*local_20)(DAT_00537b14,puVar19);
                }
              }
              else if (local_20 == (code *)0x0) {
                FUN_0049ce90(DAT_00537b14,puVar19,DAT_00537b32);
              }
              else {
                FUN_0049ce90(puVar19,puVar19,DAT_00537b32);
                (*local_20)(DAT_00537b14,puVar19);
              }
            }
            else if (local_20 == (code *)0x0) {
              (*local_24)(DAT_00537b14,puVar19,local_1c);
            }
            else {
              local_a = 1 - local_a;
              (*local_24)((&DAT_0052b988)[local_a],puVar19,local_1c);
              (*local_20)(DAT_00537b14,(&DAT_0052b988)[local_a]);
            }
            if (DAT_0052bea0 == 0) {
              if (bVar24) {
                DAT_00537b28 = (uint *)((int)DAT_00537b28 + (int)DAT_00537b30);
              }
              else {
                bVar7 = true;
                DAT_0052b9bc = DAT_0052b9bc + sVar14;
                if (sVar13 <= DAT_0052b9bc) {
                  bVar7 = false;
                  do {
                    DAT_00537b28 = (uint *)((int)DAT_00537b28 + (int)DAT_00537b30);
                    DAT_0052b9bc = DAT_0052b9bc - sVar13;
                  } while (sVar13 <= DAT_0052b9bc);
                }
              }
            }
            iVar21 = (int)DAT_00537b18;
            DAT_00537b14 = (uint *)((int)DAT_00537b14 + iVar21);
            if (DAT_00536858 != 0) {
              iVar21 = (int)DAT_00537b2c;
              DAT_00537af4 = DAT_00537af4 + iVar21;
            }
            local_12 = local_12 + 1;
            puVar18 = (undefined2 *)CONCAT22((short)((uint)iVar21 >> 0x10),local_12);
          } while (local_12 < DAT_00537b36);
        }
      }
    }
  }
LAB_004d0131:
  FUN_004cd922();
  if (((bVar6) && (local_1c != (code *)0x0)) && ((DAT_0052815c._1_1_ & 2) == 0)) {
    (*DAT_00538794)(local_1c);
  }
  return;
}


