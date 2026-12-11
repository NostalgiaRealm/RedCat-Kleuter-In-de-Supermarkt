
/* ==== FUN_004c0df5 @ 004c0df5 ==== 
 * signature: undefined __stdcall FUN_004c0df5(short param_1)
 * body: 004c0df5-004c11d9
 */

void FUN_004c0df5(short param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  bool bVar3;
  short sVar4;
  short sVar5;
  ushort uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  uint *puVar11;
  uint *puVar12;
  uint *puVar13;
  uint *puVar14;
  uint *puVar15;
  uint *puVar16;
  undefined2 local_bc [54];
  int *local_50;
  short local_4c;
  undefined2 uStack_4a;
  undefined2 uStack_48;
  undefined4 local_46;
  undefined *local_3c;
  undefined4 local_38;
  int local_34;
  int local_30;
  undefined4 local_2c;
  undefined2 local_28;
  undefined2 uStack_26;
  uint local_24;
  undefined4 local_20;
  int *local_1c;
  undefined4 *local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined2 local_8;
  short sStack_6;
  
  puVar13 = (uint *)0x0;
  local_18 = (undefined4 *)0x0;
  if (DAT_0052e5d8[0xe] != 0) {
    local_38 = FUN_0042a43f();
    local_1c = DAT_00532a84;
    _local_8 = CONCAT22(*(undefined2 *)(**(int **)(*DAT_00532a84 + 0x16) + 0x20),local_8);
    FUN_0042a447(DAT_00532a84);
    local_34 = param_1 * 0x10;
    uVar9 = *(undefined4 *)(*(int *)DAT_0052e5d8[0xe] + -0xc + local_34);
    iVar7 = *(int *)DAT_0052e5d8[0xe] + -0x10 + local_34;
    local_c._2_2_ = (short)((uint)uVar9 >> 0x10);
    local_30 = 0;
    local_14 = *(uint *)(iVar7 + 8);
    local_10 = *(undefined4 *)(iVar7 + 0xc);
    if ((local_c._2_2_ != 0) && (local_c._2_2_ != -1)) {
      local_c = uVar9;
      iVar7 = FUN_00417896(uVar9);
      bVar3 = false;
      if (((iVar7 == 0) ||
          (((((short)local_c < 1 || (*(short *)(*(int *)*DAT_0052e5d8 + 8) < (short)local_c)) ||
            (local_c._2_2_ < 1)) ||
           ((*(short *)(*(short *)((short)local_c * 0x18 + 8 + *(int *)*DAT_0052e5d8) * 0x168 + 0xe
                       + *DAT_0052b1c0) < local_c._2_2_ ||
            (iVar8 = FUN_004179d8(iVar7,1), iVar8 == 0)))))) || (0 < *(short *)(iVar7 + 0x1c))) {
        bVar3 = true;
      }
      if (bVar3) {
        FUN_004c0d22(param_1);
        uVar9 = FUN_004169b7(0);
      }
      else {
        uVar9 = FUN_004200d2(local_c,&local_8);
        if ((char)uVar9 != '\0') {
          local_30 = 1;
        }
        local_18 = (undefined4 *)(iVar7 + 0x14);
        uVar9 = local_c;
      }
    }
    local_c = uVar9;
    if ((local_c._2_2_ == 0) || (local_c._2_2_ == -1)) {
      local_18 = (undefined4 *)FUN_004c15d5(param_1);
      local_10 = *(undefined4 *)((int)local_18 + 0xe);
      uVar10 = *(uint *)((int)local_18 + 10);
      local_14._0_2_ = (ushort)uVar10;
      sVar4 = -(ushort)local_14;
      local_14._2_2_ = (short)(uVar10 >> 0x10);
      sVar5 = -local_14._2_2_;
      local_14 = uVar10;
      FUN_004dedc3((short *)&local_14,sVar5,sVar4);
    }
    FUN_004c0da1((short *)&local_14);
    uVar6 = FUN_004dd817((ushort *)&local_14);
    if ((char)uVar6 == '\0') {
      puVar13 = thunk_FUN_00429b7d();
      piVar1 = *(int **)(*puVar13 + 2);
      *(short *)(*piVar1 + 0x20) = sStack_6;
      iVar7 = *piVar1;
      puVar12 = (uint *)(iVar7 + 6);
      *puVar12 = local_14;
      *(undefined4 *)(iVar7 + 10) = local_10;
      local_4c = -0x8000;
      uStack_4a = (undefined2)local_14;
      uStack_48 = (undefined2)(local_14 >> 0x10);
      local_46 = local_10;
      local_50 = piVar1;
      uVar10 = FUN_004ad8da(local_10,puVar12,&local_50);
      FUN_00504d1c((int *)(*puVar13 + 6),uVar10);
      puVar2 = *(undefined4 **)(*puVar13 + 6);
      uVar9 = FUN_004a9224();
      if ((short)uVar9 == 0) {
        if (sStack_6 < 9) {
          FUN_00504cea(*(uint **)(*piVar1 + 0x2a));
          if ((DAT_0052f71a != (int *)0x0) &&
             (*(short *)(**(int **)(**(int **)(*local_1c + 0x16) + 0x2a) + 6) !=
              *(short *)(*DAT_0052f71a + 6))) {
            DAT_0052f71a = (int *)0x0;
          }
          if (DAT_0052f71a == (int *)0x0) {
            *(undefined4 *)(*piVar1 + 0x2a) = *(undefined4 *)(**(int **)(*local_1c + 0x16) + 0x2a);
          }
          else {
            *(int **)(*piVar1 + 0x2a) = DAT_0052f71a;
          }
        }
        FUN_004b9455(puVar2,local_4c,piVar1);
        *(undefined4 *)*piVar1 = *puVar2;
        if ((int *)local_18[1] != (int *)0x0) {
          iVar7 = *(int *)local_18[1];
          local_2c._0_2_ = (short)*(undefined4 *)(iVar7 + 6);
          local_2c._2_2_ = (short)((uint)*(undefined4 *)(iVar7 + 6) >> 0x10);
          local_24 = local_14;
          local_28 = (undefined2)*(undefined4 *)(iVar7 + 10);
          uStack_26 = (undefined2)((uint)*(undefined4 *)(iVar7 + 10) >> 0x10);
          local_20 = local_10;
          FUN_004dedc3((short *)&local_24,local_2c._2_2_,(short)local_2c);
          FUN_004dfc5f((short *)&local_2c,(short *)&local_24,(short *)&local_2c);
          local_24 = CONCAT22(local_2c._2_2_,(short)local_2c);
          local_20 = CONCAT22(uStack_26,local_28);
          FUN_004dedc3((short *)&local_24,local_14._2_2_ - local_2c._2_2_,
                       (ushort)local_14 - (short)local_2c);
          if ((sStack_6 < 9) && (DAT_0052f71a != (int *)0x0)) {
            if (*(short *)(**(int **)(iVar7 + 0x2a) + 6) != *(short *)(*DAT_0052f71a + 6)) {
              DAT_0052f71a = (int *)0x0;
            }
            if (DAT_0052f71a != (int *)0x0) {
              local_1c = *(int **)(iVar7 + 0x2a);
              *(int **)(iVar7 + 0x2a) = DAT_0052f71a;
              iVar7 = FUN_004dd99e();
              *(int *)*DAT_0052f71a = iVar7;
            }
          }
          FUN_004dda4b(&local_3c);
          FUN_004df20a(local_bc);
          FUN_00435a1b();
          puVar16 = (uint *)0x0;
          puVar12 = &local_24;
          uVar10 = 0;
          puVar15 = &local_2c;
          puVar14 = (uint *)*piVar1;
          puVar11 = FUN_004bf3c8(local_18);
          FUN_004c589a(puVar11,puVar14,puVar15,puVar12,uVar10,puVar16);
          FUN_004e006e(local_3c);
          FUN_004dd518((undefined *)local_bc);
          if ((sStack_6 < 9) && (DAT_0052f71a != (int *)0x0)) {
            *(int **)(*(int *)local_18[1] + 0x2a) = local_1c;
          }
          FUN_004bf3f2();
          *(undefined2 *)*puVar13 = 1;
          *(undefined2 *)(*puVar13 + 0xe) = 0xffff;
        }
      }
      else {
        FUN_0042adb6(puVar13);
        puVar13 = (uint *)0x0;
      }
    }
    *(uint **)(*(int *)DAT_0052e5d8[0xe] + -0x10 + local_34) = puVar13;
    if (local_30 != 0) {
      FUN_00420028(local_c,(short)_local_8);
    }
    FUN_0042a447(local_38);
    return;
  }
  return;
}


