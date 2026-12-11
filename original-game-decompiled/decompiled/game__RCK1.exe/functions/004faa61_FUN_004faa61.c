
/* ==== FUN_004faa61 @ 004faa61 ==== 
 * signature: undefined __stdcall FUN_004faa61(void)
 * body: 004faa61-004face9
 */

void FUN_004faa61(void)

{
  uint uVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  bool bVar10;
  undefined4 local_40 [3];
  int local_34;
  ushort local_30;
  ushort local_2e;
  undefined4 local_28;
  undefined4 local_24;
  uint local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  int *local_c;
  uint *local_8;
  
  piVar3 = (int *)FUN_0043b91e(&local_20);
  if (piVar3 != (int *)0x0) {
    uVar4 = FUN_004e83ca(*(int **)(DAT_0052f752 + 8));
    if (((char)uVar4 == '\0') &&
       (local_8 = (uint *)FUN_004fd331(0x1c,8,0x14), local_8 != (uint *)0x0)) {
      FUN_0043b8dc(piVar3,*(uint **)(DAT_0052f752 + 8));
      uVar4 = FUN_0043bbf5((int)piVar3);
      cVar2 = (char)uVar4;
      while (cVar2 == '\0') {
        FUN_0043be5e(piVar3);
        if (*(short *)((int)piVar3 + 0x4a) != 0) {
          uVar1 = piVar3[0x12];
          local_c = (int *)0x0;
          local_14 = 0;
          iVar8 = *(int *)(*local_8 + 8);
          local_10 = uVar1;
          if (0 < iVar8) {
            puVar5 = (undefined4 *)(*local_8 + 0x14);
            do {
              local_28 = *puVar5;
              local_10._0_2_ = (ushort)uVar1;
              if ((short)local_28 == (ushort)local_10) {
                local_10._2_2_ = (ushort)(uVar1 >> 0x10);
                local_28._2_2_ = (short)((uint)local_28 >> 0x10);
                bVar10 = local_28._2_2_ == local_10._2_2_;
                if (bVar10) goto LAB_004fab27;
              }
              puVar5 = puVar5 + 2;
              local_14 = local_14 + 1;
            } while (local_14 < iVar8);
          }
          FUN_004fd404(local_8,&local_10);
        }
LAB_004fab27:
        uVar4 = FUN_0043bbf5((int)piVar3);
        cVar2 = (char)uVar4;
      }
      FUN_004fd52e(local_8);
      local_14 = *(int *)(*local_8 + 8);
      if (local_14 != 0) {
        iVar8 = 0;
        if (0 < local_14) {
          iVar6 = 0;
          do {
            local_10 = *(uint *)(*local_8 + iVar6 + 0x14);
            local_c = *(int **)(*local_8 + iVar6 + 0x18);
            _memset(local_40,0,0x20);
            local_30 = (local_10._2_2_ & 0x7f00) >> 8;
            local_34 = (local_10 & 0xff) * 0xfa;
            local_2e = local_10._2_2_ & 0xff;
            local_28 = CONCAT22(local_28._2_2_,((ushort)local_10 & 0x7f00) >> 8);
            uVar4 = FUN_004fa3a8(&local_c,local_40,(int *)0x0);
            if ((char)uVar4 == '\0') goto LAB_004faccf;
            iVar6 = iVar6 + 8;
            iVar8 = iVar8 + 1;
            *(int **)(*local_8 + 0x10 + iVar6) = local_c;
          } while (iVar8 < local_14);
        }
        FUN_0043b8dc(piVar3,*(uint **)(DAT_0052f752 + 8));
        FUN_0043b9a4(piVar3);
        local_c = piVar3 + 0x3f6;
        _memset(piVar3 + 0x3ea,0,0xbd0);
        _memset(piVar3 + 6,0,0xbd0);
        do {
          uVar4 = FUN_0043bbf5((int)piVar3);
          if ((char)uVar4 != '\0') break;
          FUN_0043be5e(piVar3);
          piVar7 = piVar3 + 0x3ea;
          piVar9 = piVar3 + 0x7ce;
          for (iVar8 = 0x2f4; iVar8 != 0; iVar8 = iVar8 + -1) {
            *piVar9 = *piVar7;
            piVar7 = piVar7 + 1;
            piVar9 = piVar9 + 1;
          }
          piVar7 = piVar3 + 6;
          piVar9 = piVar3 + 0x3ea;
          for (iVar8 = 0x2f4; iVar8 != 0; iVar8 = iVar8 + -1) {
            *piVar9 = *piVar7;
            piVar7 = piVar7 + 1;
            piVar9 = piVar9 + 1;
          }
          if (*(short *)((int)local_c + 2) != 0) {
            iVar8 = *local_c;
            iVar6 = 0;
            local_24 = iVar8;
            if (0 < local_14) {
              puVar5 = (undefined4 *)(*local_8 + 0x14);
              do {
                local_1c = *puVar5;
                local_18 = puVar5[1];
                if ((short)local_1c == (short)iVar8) {
                  local_24._2_2_ = (short)((uint)iVar8 >> 0x10);
                  local_1c._2_2_ = (short)((uint)local_1c >> 0x10);
                  if (local_1c._2_2_ == local_24._2_2_) {
                    *local_c = local_18;
                    break;
                  }
                }
                puVar5 = puVar5 + 2;
                iVar6 = iVar6 + 1;
              } while (iVar6 < local_14);
            }
          }
          FUN_0043c341((int)piVar3);
        } while (*(char *)((int)piVar3 + 0x5f2d) == '\0');
        FUN_0043c48c((int)piVar3,'\0');
      }
LAB_004faccf:
      FUN_0050472d(local_8);
    }
    if (piVar3 != (int *)0x0) {
      FUN_0043b933(local_20);
    }
  }
  return;
}


