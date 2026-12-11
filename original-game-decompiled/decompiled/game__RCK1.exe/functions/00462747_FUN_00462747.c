
/* ==== FUN_00462747 @ 00462747 ==== 
 * signature: undefined __stdcall FUN_00462747(uint * param_1, uint * param_2, int * param_3)
 * body: 00462747-00462c3d
 */

void FUN_00462747(uint *param_1,uint *param_2,int *param_3)

{
  undefined1 uVar1;
  char cVar2;
  short sVar3;
  int *piVar4;
  uint *puVar5;
  undefined4 uVar6;
  uint uVar7;
  int *piVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  bool bVar13;
  uint local_6c [4];
  uint local_5c;
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  uint local_4c [4];
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  undefined4 local_28;
  uint local_20;
  char *local_1c;
  undefined4 local_18;
  uint *local_14;
  undefined4 local_10;
  undefined4 local_c;
  uint *local_8;
  
  local_20 = 0;
  piVar4 = (int *)FUN_0043b91e(&local_20);
  local_8 = (uint *)0x0;
  local_14 = (uint *)0x0;
  if ((param_1 != (uint *)0x0) && (param_2 != (uint *)0x0)) {
    local_3c = 0;
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    local_8 = (uint *)*param_3;
    if (local_8 != (uint *)0x0) {
      *(undefined4 *)(*local_8 + 8) = 0;
      local_14 = FUN_004ed027(0);
      if ((local_14 != (uint *)0x0) && (puVar5 = FUN_004c0b74(), puVar5 != (uint *)0x0)) {
        local_1c = (char *)((int)param_3 + 0x17);
        uVar1 = FUN_004624f4(local_14,local_8,(int *)puVar5,*local_1c);
        local_c = CONCAT13(uVar1,(undefined3)local_c);
        FUN_004ed08c(puVar5);
        if (local_c._3_1_ != '\0') {
          FUN_004ed176(param_1);
          FUN_004ed176(param_2);
          uVar6 = FUN_004f64fe();
          local_c._2_2_ = (short)((uint)uVar6 >> 0x10);
          bVar13 = local_c._2_2_ == 0;
          local_c._0_3_ = (undefined3)uVar6;
          local_c = CONCAT13('\x01' - bVar13,(undefined3)local_c);
          if (piVar4 != (int *)0x0) {
            FUN_0043b8dc(piVar4,*(uint **)(DAT_0052f752 + 8));
            uVar6 = FUN_004e83ca((int *)piVar4[2]);
            if ((char)uVar6 == '\0') {
              uVar6 = FUN_0043bbf5((int)piVar4);
              cVar2 = (char)uVar6;
              while (cVar2 == '\0') {
                FUN_0043be5e(piVar4);
                piVar12 = piVar4 + 0x3ea;
                piVar8 = piVar4 + 0x7ce;
                for (iVar11 = 0x2f4; iVar11 != 0; iVar11 = iVar11 + -1) {
                  *piVar8 = *piVar12;
                  piVar12 = piVar12 + 1;
                  piVar8 = piVar8 + 1;
                }
                piVar12 = piVar4 + 6;
                piVar8 = piVar4 + 0x3ea;
                for (iVar11 = 0x2f4; iVar11 != 0; iVar11 = iVar11 + -1) {
                  *piVar8 = *piVar12;
                  piVar12 = piVar12 + 1;
                  piVar8 = piVar8 + 1;
                }
                FUN_004a638c((int)(piVar4 + 0x3ea),local_4c,'\x01','\x01');
                local_4c[0]._0_1_ = (byte)local_4c[0] | 1;
                iVar11 = FUN_00417a00(piVar4 + 3000);
                if ((short)iVar11 == -1) {
                  local_28 = FUN_00417a00(piVar4 + 3000);
                  iVar11 = local_28;
                  local_28._2_2_ = (short)((uint)local_28 >> 0x10);
                  bVar13 = 0 < local_28._2_2_;
                  local_28 = iVar11;
                  if (bVar13) goto LAB_004628c6;
                }
                else {
LAB_004628c6:
                  iVar11 = FUN_00417a00(piVar4 + 3000);
                  uVar6 = FUN_0046246f(local_14,local_8,iVar11,*local_1c);
                  if ((char)uVar6 == '\0') goto LAB_00462b69;
                }
                if ((((((*(byte *)((int)piVar4 + 0x49) & 0x80) == 0) ||
                      ((*(byte *)((int)piVar4 + 0x4b) & 0x80) == 0)) &&
                     (*(short *)((int)piVar4 + 0x4a) != 0)) &&
                    (uVar6 = FUN_0046246f(local_14,local_8,piVar4[0x12],*local_1c),
                    (char)uVar6 == '\0')) ||
                   (((*(short *)((int)piVar4 + 0x7a) != 0 &&
                     (uVar6 = FUN_0046246f(local_14,local_8,piVar4[0x1e],*local_1c),
                     (char)uVar6 == '\0')) ||
                    ((*(short *)((int)piVar4 + 0x62) != 0 &&
                     (uVar6 = FUN_0046246f(local_14,local_8,piVar4[0x18],*local_1c),
                     (char)uVar6 == '\0')))))) goto LAB_00462b69;
                local_10 = local_10 & 0xffff;
                do {
                  if ((short)local_10._2_2_ < 0x80) {
                    bVar13 = (*(uint *)((int)local_4c + (int)((short)(local_10._2_2_ & 0xffe7) >> 3)
                                       ) & 1 << ((byte)(local_10 >> 0x10) & 0x1f)) != 0;
                  }
                  else {
                    bVar13 = false;
                  }
                  if (bVar13) {
                    piVar12 = piVar4 + (short)local_10._2_2_ * 6 + 0x3ea;
                    if (local_10._2_2_ == 0) {
                      if (*(char *)((int)piVar4 + 0x5f2b) == '\0') {
                        piVar8 = (int *)piVar4[2];
                      }
                      else {
                        piVar8 = (int *)piVar4[3];
                      }
                      uVar7 = FUN_004e9093(piVar8,piVar12[1]);
                      bVar13 = 0 < (int)uVar7;
                    }
                    else if ((short)local_10._2_2_ < 6) {
                      bVar13 = false;
                    }
                    else {
                      if (*(char *)((int)piVar4 + 0x5f2b) == '\0') {
                        piVar8 = (int *)piVar4[2];
                      }
                      else {
                        piVar8 = (int *)piVar4[3];
                      }
                      uVar7 = FUN_004e9093(piVar8,piVar12[2]);
                      bVar13 = 0 < (int)uVar7;
                    }
                    if (bVar13) {
                      local_c = CONCAT13(1,(undefined3)local_c);
                    }
                    if ((5 < (short)local_10._2_2_) && ((char)*piVar12 == '\x10')) {
                      iVar11 = piVar12[1];
                      if (((local_c._3_1_ == '\0') &&
                          (((sVar3 = (short)iVar11, 0 < sVar3 &&
                            (sVar3 <= *(short *)(*(int *)*DAT_0052e5d8 + 8))) &&
                           (local_18._2_2_ = (short)((uint)iVar11 >> 0x10), 0 < local_18._2_2_))))
                         && (local_18._2_2_ <=
                             *(short *)(*(short *)(sVar3 * 0x18 + 8 + *(int *)*DAT_0052e5d8) * 0x168
                                        + 0xe + *DAT_0052b1c0))) {
                        local_18 = iVar11;
                        puVar9 = (undefined4 *)FUN_00417827(iVar11);
                        if ((int *)*puVar9 != (int *)0x0) {
                          iVar11 = FUN_004fd265((int *)*puVar9,0);
                          local_c = CONCAT13(0 < iVar11,(undefined3)local_c);
                        }
                        iVar11 = local_18;
                        if ((*(char *)((int)puVar9 + 0xe) == '\n') &&
                           ((*(byte *)(puVar9 + 8) & 0x40) != 0)) {
                          local_c = CONCAT13(1,(undefined3)local_c);
                        }
                      }
                      local_18 = iVar11;
                      iVar11 = FUN_00417896(local_18);
                      if (iVar11 != 0) {
                        iVar10 = FUN_004179d8(iVar11,2);
                        if (iVar10 == 0) {
                          iVar10 = FUN_004179d8(iVar11,1);
                          if (iVar10 == 0) {
                            uVar6 = FUN_0046246f(local_14,local_8,local_18,*local_1c);
                            cVar2 = (char)uVar6;
                          }
                          else {
                            cVar2 = FUN_0046260f((int)piVar12,local_18,iVar11,local_14,local_8,
                                                 param_1,param_2,*local_1c);
                          }
                        }
                        else {
                          cVar2 = FUN_004625ae(local_18,iVar11,local_14,local_8,param_1,*local_1c);
                        }
                        if (cVar2 == '\0') goto LAB_00462b69;
                      }
                    }
                  }
                  sVar3 = local_10._2_2_ + 1;
                  local_10 = CONCAT22(sVar3,(undefined2)local_10);
                } while (sVar3 < 0x7e);
                FUN_004a638c((int)(piVar4 + 0x3ea),local_4c,'\x01','\x01');
                puVar5 = FUN_004ece75(local_6c,&local_3c,local_4c);
                local_5c = *puVar5;
                uStack_58 = puVar5[1];
                uStack_54 = puVar5[2];
                uStack_50 = puVar5[3];
                local_3c = local_5c;
                local_38 = uStack_58;
                local_34 = uStack_54;
                local_30 = uStack_50;
                uVar6 = FUN_0043bbf5((int)piVar4);
                cVar2 = (char)uVar6;
              }
            }
            goto LAB_00462b84;
          }
        }
      }
    }
  }
LAB_00462b69:
  if (local_8 != (uint *)0x0) {
    FUN_0050472d(local_8);
    local_8 = (uint *)0x0;
  }
  *param_3 = 0;
LAB_00462b84:
  if (local_20 != 0) {
    FUN_0043b933(local_20);
  }
  *(char *)((int)param_3 + 0x16) = local_c._3_1_;
  param_3[1] = local_3c;
  param_3[2] = local_38;
  param_3[3] = local_34;
  param_3[4] = local_30;
  if (local_14 != (uint *)0x0) {
    if (local_8 != (uint *)0x0) {
      uVar7 = FUN_004b488f();
      local_10._2_2_ = (ushort)(uVar7 >> 0x10);
      sVar3 = local_10._2_2_;
      while (local_10 = uVar7, local_c = local_10, sVar3 != 0) {
        local_c._0_2_ = (short)local_10;
        iVar11 = (int)(short)local_c;
        if ((*(char *)(iVar11 * 0x18 + 0x10 + *(int *)*DAT_0052e5d8) == '\0') ||
           (*(char *)((int)param_3 + 0x17) != '\0')) {
          local_c._2_2_ = (short)(local_10 >> 0x10);
          uVar7 = (uint)local_c._2_2_;
          iVar11 = FUN_004ed1b9((int *)local_14,iVar11 << 0x10 | uVar7);
          if (iVar11 == 0) {
            FUN_0046246f(local_14,local_8,local_c,*(char *)((int)param_3 + 0x17));
          }
        }
        uVar7 = FUN_004b48e0(local_c);
        local_10._2_2_ = (ushort)(uVar7 >> 0x10);
        sVar3 = local_10._2_2_;
      }
      FUN_004fd52e(local_8);
    }
    FUN_004ed08c(local_14);
  }
  return;
}


