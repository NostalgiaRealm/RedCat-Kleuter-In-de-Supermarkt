
/* ==== FUN_0043d7df @ 0043d7df ==== 
 * signature: short __stdcall FUN_0043d7df(uint param_1, int param_2, int * param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, ushort param_7)
 * body: 0043d7df-0043dadd
 */

short FUN_0043d7df(uint param_1,int param_2,int *param_3,undefined4 param_4,undefined4 param_5,
                  undefined4 param_6,ushort param_7)

{
  ushort *puVar1;
  uint *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  ushort *puVar8;
  short sVar9;
  ushort uVar10;
  ushort uVar11;
  undefined2 local_20;
  undefined2 local_1e;
  int local_1c;
  undefined4 local_18;
  undefined2 local_14;
  ushort local_12;
  int local_10;
  uint *local_c;
  undefined4 *local_8;
  
  piVar3 = param_3;
  puVar8 = (ushort *)0x0;
  sVar9 = 1;
  if ((ushort)param_1 < *(ushort *)(DAT_00533aa0 + 1)) {
    puVar8 = (ushort *)((param_1 & 0xffff) * 0x124 + 6 + (int)DAT_00533aa0);
    local_8 = (undefined4 *)((param_1 & 0xffff) * 0x20 + 0x926 + (int)DAT_00533aa0);
    if ((*(short *)((int)DAT_00533aa0 + 0xa3e) == 0) || (*(int *)(puVar8 + 0x69) != 0)) {
      iVar4 = FUN_0043cefe(param_2);
      if (iVar4 == 0) {
        sVar9 = 2;
      }
      else if (param_3 != (int *)0x0) {
        FUN_0043cf53(puVar8);
        puVar8[2] = 1;
        puVar8[3] = 0;
        local_20 = 1;
        local_10 = *(int *)(param_2 + 0x28) * *(int *)(param_2 + 0x50);
        local_1e = (undefined2)*(undefined4 *)(param_2 + 0x4c);
        local_1c = *(int *)(param_2 + 0x2c);
        local_18 = *(undefined4 *)(param_2 + 0x30);
        iVar4 = *(int *)(param_2 + 0x44) + 7;
        local_14 = (undefined2)((int)(iVar4 + (iVar4 >> 0x1f & 7U)) >> 3);
        *(double *)(puVar8 + 0x8e) = 1000.0 / (double)local_1c;
        if (*(int *)(param_2 + 0x44) < 8) {
          sVar9 = 2;
        }
        else {
          local_12 = (ushort)*(int *)(param_2 + 0x44);
          *local_8 = 0;
          *local_8 = param_6;
          local_8[1] = 0;
          local_8[4] = 0;
          local_8[5] = 0;
          local_8[6] = 0;
          if (param_7 == 0) {
            local_8[7] = -1 - (param_1 & 0xffff);
          }
          else {
            local_8[7] = (uint)param_7;
          }
          if (local_10 != 0) {
            iVar4 = (**(code **)(*param_3 + 0x24))(param_3,param_4);
            if (iVar4 == 0) {
              iVar4 = FUN_0043d1f5((int)&local_20);
              if (iVar4 == 0) {
                sVar9 = 2;
              }
              else {
                local_c = (uint *)FUN_0050471d(0x1e,2);
                if (local_c == (uint *)0x0) {
                  sVar9 = 4;
                }
                else {
                  puVar5 = (undefined4 *)FUN_005050ac(local_c);
                  *puVar5 = 0;
                  puVar5[1] = 0;
                  *(undefined2 *)(puVar5 + 2) = local_20;
                  *(undefined2 *)((int)puVar5 + 10) = local_1e;
                  puVar5[3] = local_1c;
                  *(ushort *)(puVar5 + 4) = local_12;
                  *(undefined4 *)((int)puVar5 + 0x12) = 0;
                  *(undefined4 *)((int)puVar5 + 0x16) = 0;
                  *(undefined4 *)((int)puVar5 + 0x1a) = 0;
                  FUN_005050d2(local_c);
                  *(uint **)(puVar8 + 0x3c) = local_c;
                  if (*(short *)((int)DAT_00533aa0 + 0xa3e) == 0) {
                    uVar7 = param_1;
                    uVar6 = FUN_0043d77e(puVar5[3],*(ushort *)((int)puVar5 + 10),
                                         *(ushort *)(puVar5 + 4));
                    iVar4 = FUN_0043e847(uVar6,(ushort)uVar7);
                    if (iVar4 == 0) {
                      sVar9 = 4;
                      goto LAB_0043da81;
                    }
                  }
                  uVar10 = 0;
                  if (*(short *)(DAT_00533aa0 + 0x291) != 0) {
                    do {
                      (puVar8 + (uint)uVar10 * 2 + 0x28)[0] = 0;
                      (puVar8 + (uint)uVar10 * 2 + 0x28)[1] = 0;
                      puVar2 = *(uint **)(puVar8 + (uint)uVar10 * 2 + 0x6f);
                      *(uint **)(puVar8 + (uint)uVar10 * 2 + 0x3e) = puVar2;
                      if (puVar2 == (uint *)0x0) {
                        sVar9 = 4;
                        goto LAB_0043da81;
                      }
                      uVar11 = uVar10 + 1;
                      uVar7 = FUN_005050ac(puVar2);
                      *(uint *)(puVar8 + (uint)uVar10 * 2 + 0x52) = uVar7;
                      uVar10 = uVar11;
                    } while (uVar11 < *(ushort *)(DAT_00533aa0 + 0x291));
                  }
                  sVar9 = 0;
                  puVar8[0x68] = (ushort)((int)(local_12 + 7) >> 3);
                  puVar8[0x1c] = 0;
                  puVar8[0x1d] = 0;
                  param_3 = (int *)0x0;
                  *(int **)(puVar8 + 0x1e) = piVar3;
                  *(undefined4 **)(puVar8 + 0x8c) = local_8;
                  *(undefined4 *)(puVar8 + 0x20) = param_4;
                  *(int *)(puVar8 + 0x22) = local_10;
                  *(int *)(puVar8 + 0x24) = local_10;
                  *(undefined4 *)(puVar8 + 0x1a) = param_5;
                  (*DAT_00533abc)(*DAT_00533aa0,param_1,0);
                  puVar8[0x6d] = 0;
                  puVar8[0x6e] = 0;
                  FUN_0043d4c3(puVar8,*(uint *)(puVar8 + 0x69));
                }
              }
            }
          }
        }
      }
    }
    else {
      sVar9 = 7;
    }
  }
LAB_0043da81:
  if (sVar9 != 0) {
    if (param_3 != (int *)0x0) {
      (**(code **)(*param_3 + 8))(param_3);
    }
    puVar1 = puVar8 + 0x8c;
    if (*(undefined4 **)puVar1 != (undefined4 *)0x0) {
      **(undefined4 **)puVar1 = 0;
      puVar1[0] = 0;
      puVar1[1] = 0;
    }
    if (puVar8 != (ushort *)0x0) {
      FUN_0043cf53(puVar8);
    }
    if (*(short *)((int)DAT_00533aa0 + 0xa3e) == 0) {
      FUN_0043dc26((ushort)param_1);
    }
  }
  return sVar9;
}


