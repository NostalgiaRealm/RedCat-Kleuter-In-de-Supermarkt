
/* ==== FUN_004f18ca @ 004f18ca ==== 
 * signature: undefined __stdcall FUN_004f18ca(int * param_1, uint * param_2, uint * param_3, uint param_4, int param_5, int param_6, int param_7)
 * body: 004f18ca-004f1ff0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004f18ca(int *param_1,uint *param_2,uint *param_3,uint param_4,int param_5,int param_6,
                 int param_7)

{
  short *psVar1;
  bool bVar2;
  byte bVar3;
  ushort uVar4;
  short sVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined4 unaff_EBP;
  short local_84;
  short local_82;
  short local_80;
  short local_7e;
  short local_7c;
  short local_7a;
  short local_78;
  short local_76;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  int local_68;
  short *local_64;
  short local_60;
  short sStack_5e;
  short local_5c;
  short sStack_5a;
  int local_58;
  int local_54;
  int local_50;
  short local_4c;
  short sStack_4a;
  short *local_48;
  int local_44;
  int *local_40;
  short *local_3c;
  undefined4 local_38;
  short *local_34;
  short local_2e;
  short sStack_2c;
  short local_2a;
  short sStack_28;
  undefined4 local_26;
  short local_22;
  short local_20;
  short local_1e;
  short local_1c;
  short local_1a;
  short local_18;
  short local_16;
  short local_14;
  short local_12;
  short local_10;
  short local_e;
  short local_c;
  short local_a;
  short local_8;
  undefined4 local_5;
  undefined1 uStack_1;
  
  local_5._1_3_ = (undefined3)unaff_EBP;
  uStack_1 = (undefined1)((uint)unaff_EBP >> 0x18);
  if (DAT_0052c268 == 0) {
    FUN_004a8704(0);
  }
  if (param_7 != 0) {
    FUN_004f0266(param_1,(int *)param_2,(int *)param_3,param_4,param_5);
  }
  bVar3 = FUN_004a922d((int)param_1);
  local_5 = CONCAT31(local_5._1_3_,bVar3);
  psVar1 = (short *)*param_1;
  local_18 = psVar1[0x2f];
  local_50 = **(int **)(psVar1 + 0x1f);
  local_64 = psVar1 + 0x30;
  local_4c = psVar1[0xc];
  local_1e = 1;
  local_34 = &local_4c;
  sStack_4a = psVar1[0xd];
  local_40 = (int *)FUN_004f3cfd(param_1);
  if ((psVar1[0x28] == -1) && (local_40 != (int *)0x0)) {
    if (psVar1[0xc] < 2) {
      uVar6 = FUN_004a8dd7(*(int *)(*local_40 + 8));
      local_1e = (short)(uVar6 >> 2);
      local_34 = (short *)**(int **)(*local_40 + 8);
    }
    else {
      sStack_4a = *(short *)(**(int **)(*local_40 + 8) + 2);
    }
  }
  local_22 = psVar1[4];
  local_20 = psVar1[6];
  local_1c = 1;
  local_26 = CONCAT22(psVar1[0x1d],(short)local_26);
  local_14 = *psVar1;
  local_6c = *(undefined4 *)local_34;
  local_3c = (short *)&local_6c;
  local_a = local_14;
  if (param_3 != (uint *)0x0) {
    uVar6 = FUN_004a8dd7((int)param_3);
    local_1c = (short)(uVar6 >> 2);
    local_3c = (short *)*param_3;
  }
  local_54 = 1;
  local_58 = 0;
  if (param_2 == (uint *)0x0) {
    local_16 = 0;
    local_48 = (short *)0x0;
    local_12 = 0;
  }
  else {
    uVar6 = FUN_004a8dd7((int)param_2);
    local_12 = (short)(uVar6 >> 1) + -1;
    local_48 = (short *)*param_2;
    local_16 = local_48[local_12];
    if (local_34 == &local_4c) {
      local_54 = 0;
    }
  }
  local_1a = local_18;
  if (local_18 <= local_12) {
    local_1a = local_12;
  }
  local_c = 0;
  if (0 < local_1a) {
    do {
      if (((int)local_a + (int)*local_34 < (int)local_22) &&
         ((int)*local_3c + (int)local_14 < (int)local_22)) goto LAB_004f1f42;
      if (local_20 <= local_a) break;
      if (local_c < local_18) {
        local_8 = *local_64;
      }
      else {
        local_8 = psVar1[0x1e];
      }
      if (local_c + 1 < (int)local_18) {
        sVar5 = local_64[1];
      }
      else {
        sVar5 = psVar1[0x1e];
      }
      local_26 = CONCAT22(local_26._2_2_,sVar5);
      sVar5 = local_16;
      if ((param_2 != (uint *)0x0) && (local_c < local_12)) {
        sVar5 = *local_48;
      }
      local_38 = CONCAT22(sVar5,(undefined2)local_38);
      local_2e = local_16;
      if ((param_2 != (uint *)0x0) && (local_c + 1 < (int)local_12)) {
        local_2e = local_48[1];
      }
      if (local_58 == 0) {
        if (*local_3c != *local_34) {
          local_82 = psVar1[1];
          local_58 = 1;
          local_54 = 1;
          local_7e = psVar1[3];
          local_80 = local_20 + local_a;
          local_84 = local_a;
          if (DAT_0052c260 != 0) {
            FUN_004d8234(&local_84);
          }
        }
        if (local_58 != 0) goto LAB_004f1c37;
        iVar8 = (int)local_8;
        if ((((iVar8 <= (int)param_4) && ((int)param_4 < (int)(short)local_26)) ||
            ((iVar8 <= param_5 && (param_5 < (short)local_26)))) ||
           (((int)param_4 <= iVar8 && (iVar8 < param_5)))) goto LAB_004f1c37;
        sStack_2c = 0;
        if (((((local_38._2_2_ == local_8) && ((short)local_26 == local_38._2_2_)) &&
             ((short)local_26 == local_2e)) ||
            (((short)local_26 - iVar8 == 1 && (*(char *)(iVar8 + local_50) == '\r')))) ||
           (((short)local_26 == 0 && (local_2e == -1)))) {
          sStack_2c = 1;
        }
        local_2a = 0;
        if (sStack_2c == 0) {
          if ((local_38._2_2_ == local_8) && ((short)local_26 == local_2e)) goto LAB_004f1f42;
          bVar2 = false;
          goto LAB_004f1c39;
        }
        local_7a = psVar1[1];
        local_76 = psVar1[3];
        local_7c = local_a;
        local_78 = *local_34 + local_a;
        if (DAT_0052c260 != 0) {
          FUN_004d8234(&local_7c);
        }
      }
      else {
LAB_004f1c37:
        bVar2 = true;
LAB_004f1c39:
        local_10 = 0;
        local_44 = 0;
        local_2a = 0;
        local_68 = 0;
        local_e = 0;
        if (((local_54 == 0) && (local_26._2_2_ == 0)) && (local_38._2_2_ == local_8)) {
          uVar6 = 0xffff;
          if (((short)local_26 <= local_2e) || (bVar2)) {
            if (bVar2) {
              local_38 = param_4 + 1;
              if ((local_2e <= local_38) && (param_6 == 0)) goto LAB_004f1ca5;
              if (!bVar2) goto LAB_004f1cf5;
              uVar7 = param_4;
              if (local_2e != -1) {
                uVar7 = (int)local_2e;
              }
              uVar6 = param_4;
              if ((int)uVar7 <= (int)param_4) {
                uVar6 = uVar7;
              }
            }
            else {
LAB_004f1cf5:
              if ((short)local_26 < local_2e) {
                uVar6 = local_26 & 0xffff;
              }
            }
          }
          else {
LAB_004f1ca5:
            local_68 = 1;
            local_10 = (short)local_26;
            uVar7 = param_4;
            if (local_2e != -1) {
              uVar7 = (int)local_2e;
            }
            uVar9 = param_4;
            if ((int)uVar7 <= (int)param_4) {
              uVar9 = uVar7;
            }
            local_e = (short)uVar9;
            local_44 = 1;
          }
          local_2a = local_e;
          if (-1 < (short)uVar6) {
            local_44 = 1;
            local_10 = (short)local_26;
            local_68 = 1;
            sStack_28 = 2;
            do {
              if (DAT_00529ae4 == 0) {
                uVar6 = (int)(short)uVar6 - 1;
                if ((int)uVar6 < 1) {
                  uVar6 = 0;
                }
              }
              else {
                uVar4 = FUN_0046c225(param_1,(short)uVar6);
                uVar6 = (uint)uVar4;
              }
              sStack_28 = sStack_28 + -1;
            } while (sStack_28 != 0);
            local_2a = (short)uVar6;
            if (local_8 < local_2a) {
              if (DAT_00529ae4 == 0) {
                local_e = *(short *)(*param_1 + 0x3c);
                if (local_2a + 1 <= (int)local_e) {
                  local_e = (short)(local_2a + 1);
                }
              }
              else {
                iVar8 = FUN_0046c2ae(param_1,local_2a);
                local_e = (short)iVar8;
              }
            }
            else {
              local_2a = local_8;
              local_e = local_8;
            }
          }
        }
        else if (((bVar2) || (local_38._2_2_ != local_8)) || ((short)local_26 != local_2e)) {
          if ((short)local_26 == local_8) {
            local_10 = 0;
            local_2a = 0;
          }
          else {
            local_2a = local_8;
            local_10 = (short)local_26;
          }
          if (local_58 == 0) {
            local_44 = 1;
            local_e = local_2a;
          }
        }
        if ((local_2a < local_10) || (local_44 != 0)) {
          sStack_5a = psVar1[3];
          local_5c = *local_34 + local_a;
          sVar5 = local_10 - local_2a;
          local_26 = CONCAT22(local_26._2_2_,sVar5);
          local_60 = local_a;
          while (sVar5 != 0) {
            uVar6 = (uint)*(char *)((short)local_26 + local_50 + -1 + (int)local_2a);
            if (0x7f < uVar6) break;
            if (DAT_0052cc3c < 2) {
              uVar6 = *(ushort *)(PTR_DAT_0052ca30 + uVar6 * 2) & 8;
            }
            else {
              uVar6 = __isctype(uVar6,8);
            }
            if (uVar6 == 0) break;
            sVar5 = (short)local_26 + -1;
            local_26 = CONCAT22(local_26._2_2_,sVar5);
          }
          if (((short)local_26 != 0) || (local_44 != 0)) {
            if (local_68 == 0) {
              uVar6 = FUN_004f275b(param_1,local_2a);
              sStack_5e = (short)uVar6;
            }
            else {
              sStack_5e = FUN_004f0cba(param_1,local_50,(int)local_8,local_2a - local_8);
            }
            sStack_5e = psVar1[1] + sStack_5e;
            if (local_44 != 0) {
              local_70 = CONCAT22(sStack_5a,local_5c);
              local_74 = CONCAT22(psVar1[1],local_60);
              if (local_8 < local_e) {
                sVar5 = FUN_004f0cba(param_1,local_50,(int)local_8,local_e - local_8);
                local_74 = CONCAT22(local_74._2_2_ + sVar5,(short)local_74);
              }
              if (DAT_0052c260 != 0) {
                FUN_004d8234((short *)&local_74);
              }
            }
            if ((short)local_26 != 0) {
              FUN_004ded2f(sStack_5e,local_34[1] + local_a);
              if ((*(byte *)((int)psVar1 + 0x47) & 0x80) != 0) {
                _DAT_0052c264 = 1;
              }
              if (local_40 == (int *)0x0) {
                FUN_004dab74(local_50,local_2a,local_26);
              }
              else {
                FUN_004f2e41(param_1,local_40,0,1,(int)local_2a,(short)local_26);
              }
              _DAT_0052c264 = 0;
            }
          }
        }
      }
LAB_004f1f42:
      local_a = local_a + *local_34;
      local_14 = local_14 + *local_3c;
      if ((local_34 != &local_4c) && (local_c + 1 < (int)local_1e)) {
        local_34 = local_34 + 2;
      }
      if ((local_3c != (short *)&local_6c) && (local_c + 1 < (int)local_1c)) {
        local_3c = local_3c + 2;
      }
      local_64 = local_64 + 1;
      local_c = local_c + 1;
      local_48 = local_48 + 1;
    } while (local_c < local_1a);
  }
  if (local_54 != 0) {
    psVar1[0x1c] = 0;
  }
  if (param_2 != (uint *)0x0) {
    FUN_004a8dbe(param_2);
  }
  if (param_3 != (uint *)0x0) {
    FUN_004a8dbe(param_3);
  }
  FUN_004a9259((int)param_1,(byte)local_5);
  if (DAT_0052c268 == 0) {
    FUN_004a8704(1);
  }
  return;
}


