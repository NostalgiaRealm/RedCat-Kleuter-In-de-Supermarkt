
/* ==== FUN_004b3829 @ 004b3829 ==== 
 * signature: int __stdcall FUN_004b3829(int * param_1, uint * param_2)
 * body: 004b3829-004b3d7c
 */

int FUN_004b3829(int *param_1,uint *param_2)

{
  int *piVar1;
  short sVar2;
  char cVar3;
  undefined2 uVar4;
  ushort uVar5;
  int iVar6;
  uint *puVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  int **ppiVar12;
  bool bVar13;
  undefined4 *puVar14;
  short sVar15;
  byte local_470 [264];
  int local_368;
  short local_364;
  char acStack_253 [4];
  char local_24f [263];
  byte local_148;
  byte local_147 [263];
  undefined2 local_40;
  undefined2 uStack_3e;
  undefined2 local_3c;
  undefined2 uStack_3a;
  int *local_38 [3];
  undefined2 local_2a;
  undefined2 local_28;
  undefined2 local_26;
  undefined1 local_24;
  int local_20;
  undefined4 local_1c;
  int local_18;
  short local_12;
  undefined1 local_10 [2];
  undefined2 uStack_e;
  undefined2 local_c;
  short sStack_a;
  short local_8;
  char cStack_6;
  char cStack_5;
  size_t sVar7;
  
  local_18 = 0;
  iVar6 = 0;
  if (param_2 != (uint *)0x0) {
    FUN_004fd29b((int *)param_2);
    uVar10 = *param_2;
    uVar4 = FUN_005048c8(*(undefined2 *)(uVar10 + 4));
    *(undefined2 *)(uVar10 + 4) = uVar4;
    local_12 = FUN_005048c8(*(short *)(uVar10 + 6));
    *(short *)(uVar10 + 6) = local_12;
    uVar4 = FUN_005048c8(*(undefined2 *)(uVar10 + 8));
    *(undefined2 *)(uVar10 + 8) = uVar4;
    _local_c = CONCAT22(uVar4,local_c);
    uVar4 = FUN_005048c8(*(undefined2 *)(uVar10 + 10));
    _local_8 = CONCAT22(_cStack_6,1);
    *(undefined2 *)(uVar10 + 10) = uVar4;
    do {
      if (local_12 < local_8) break;
      local_20 = -1;
      FUN_004b34b9(local_38);
      if (0 < sStack_a) {
        sVar15 = (local_8 + -1) * sStack_a + 1;
        iVar6 = FUN_004fd265((int *)param_2,sVar15);
        if (1 < iVar6) {
          local_38[0] = FUN_004fd207((int *)param_2,sVar15);
          FUN_004b9cee((byte *)*local_38[0],&local_148);
          if (local_148 == 0xff) {
            sVar7 = _strlen((char *)local_147);
            uVar5 = (ushort)sVar7;
          }
          else {
            uVar5 = (ushort)local_148;
          }
          FUN_0041092b(local_147,(byte *)(*local_38[0] + 1),uVar5);
        }
      }
      if ((1 < sStack_a) && (sVar15 = (local_8 + -1) * sStack_a + 2, 1 < local_8)) {
        iVar6 = FUN_004fd265((int *)param_2,sVar15);
        if (1 < iVar6) {
          sVar2 = *(short *)(*(short *)(*(int *)*param_1 + 0x20) * 0x168 + 0x10 + *DAT_0052b1c0);
          puVar8 = FUN_004fd207((int *)param_2,sVar15);
          local_1c = FUN_0045d123(param_1);
          FUN_004b9cee((byte *)*puVar8,&local_148);
          if (local_148 == 0xff) {
            sVar7 = _strlen((char *)local_147);
          }
          else {
            sVar7 = (size_t)local_148;
          }
          if (sVar7 == 0) {
            FUN_0050472d(puVar8);
          }
          else {
            if (local_148 == 0xff) {
              sVar7 = _strlen((char *)local_147);
              uVar5 = (ushort)sVar7;
            }
            else {
              uVar5 = (ushort)local_148;
            }
            FUN_0041092b(local_147,local_147,uVar5);
            FUN_004b9cee(&local_148,(void *)*puVar8);
            local_38[1] = (int *)puVar8;
            local_20 = FUN_0045e7ec(&local_148,&local_368,1);
            if (local_20 == -1) {
              cVar3 = FUN_004ba38e(&local_148,1,sVar2,(undefined *)0xe,&local_368,&cStack_6,
                                   &cStack_5);
              if (cVar3 != '\0') {
                piVar1 = (int *)(*(short *)(*(int *)*param_1 + 0x20) * 0x168 + -0x148 +
                                *DAT_0052b1c0);
                if (local_364 == 4) {
                  uVar9 = FUN_00426e97(*piVar1,(undefined4 *)0x0);
                  if ((char)uVar9 == '\0') {
                    uVar10 = FUN_00427fc0(*piVar1);
                    bVar13 = false;
                    if ((char)uVar10 == '\0') {
                      if (*(char *)((int)param_1 + 0x53) != '\0') {
                        _local_c = CONCAT22(sStack_a,0x13);
                        goto LAB_004b3b19;
                      }
                    }
                    else {
                      _local_c = CONCAT22(sStack_a,0x18);
LAB_004b3b19:
                      bVar13 = true;
                    }
                    if (bVar13) {
                      FUN_004bb157(&local_368,acStack_253 + 3,0x104);
                      iVar6 = FUN_0045a810((undefined *)0x14,&local_368);
                      if ((char)iVar6 != '\0') {
                        if (acStack_253[3] == 0xff) {
                          sVar7 = _strlen(local_24f);
                        }
                        else {
                          sVar7 = (size_t)(byte)acStack_253[3];
                        }
                        if (acStack_253[sVar7] == '.') {
                          if (acStack_253[3] == 0xff) {
                            sVar7 = _strlen(local_24f);
                            uVar5 = (ushort)sVar7;
                          }
                          else {
                            uVar5 = (ushort)(byte)acStack_253[3];
                          }
                          FUN_004b9e41((byte *)(acStack_253 + 3),uVar5 - 3,4);
                        }
                      }
                      FUN_00505281(local_470,13000,(short)_local_c);
                      FUN_004b9d2b(local_470,(byte *)(acStack_253 + 3),0x104);
                      FUN_004bb32b(&local_368);
                      FUN_004bb3bd(&local_368,(int)(acStack_253 + 3));
                    }
                  }
                }
                FUN_004ba899(&local_368,&local_148,0x104);
                FUN_0050472d(puVar8);
                if (local_148 == 0xff) {
                  sVar7 = _strlen((char *)local_147);
                }
                else {
                  sVar7 = (size_t)local_148;
                }
                local_38[1] = (int *)FUN_0050471d(sVar7 + 2,1);
                FUN_004b9cee(&local_148,(void *)*local_38[1]);
                if ((cStack_6 != '\0') && (cStack_5 != '\0')) {
                  FUN_0045d674((int)param_1);
                }
              }
            }
            else {
              FUN_004ba899(&local_368,&local_148,0x104);
              FUN_0050472d(puVar8);
              if (local_148 == 0xff) {
                sVar7 = _strlen((char *)local_147);
              }
              else {
                sVar7 = (size_t)local_148;
              }
              local_38[1] = (int *)FUN_0050471d(sVar7 + 2,1);
              FUN_004b9cee(&local_148,(void *)*local_38[1]);
            }
            local_24 = 1;
          }
          FUN_0045d123(local_1c);
        }
      }
      if (2 < sStack_a) {
        FUN_004fd1af((int *)param_2,(local_8 + -1) * sStack_a + 3,local_10,2);
        local_2a = FUN_005048c8((short)_local_10);
      }
      if (3 < sStack_a) {
        FUN_004fd1af((int *)param_2,(local_8 + -1) * sStack_a + 4,&local_40,8);
        local_28 = FUN_005048c8(local_40);
        local_26 = FUN_005048c8(uStack_3e);
        local_38[2] = (int *)FUN_0050489d(CONCAT22(uStack_3a,local_3c));
      }
      if (local_8 == 1) {
        iVar6 = *(int *)*param_1;
        _local_10 = CONCAT22(*(undefined2 *)(iVar6 + 0x20),local_10);
        *(undefined2 *)(iVar6 + 0x20) = 0;
        local_1c = CONCAT13(*(undefined1 *)(iVar6 + 0x29),(undefined3)local_1c);
        FUN_004b34f5((undefined4 *)(iVar6 + 0x14));
        ppiVar12 = local_38;
        puVar14 = (undefined4 *)(iVar6 + 0x14);
        for (iVar11 = 6; iVar11 != 0; iVar11 = iVar11 + -1) {
          *puVar14 = *ppiVar12;
          ppiVar12 = ppiVar12 + 1;
          puVar14 = puVar14 + 1;
        }
        *(undefined2 *)(iVar6 + 0x20) = uStack_e;
        *(undefined1 *)(iVar6 + 0x29) = local_1c._3_1_;
      }
      else {
        local_18 = FUN_004b3429(param_1,local_38);
      }
      if (local_18 == 0) {
        local_18 = FUN_00417319(param_1,(short)_local_8,local_20);
      }
      _local_8 = CONCAT22(_cStack_6,local_8 + 1);
    } while (local_18 == 0);
    FUN_0050472d(param_2);
    iVar6 = local_18;
  }
  return iVar6;
}


