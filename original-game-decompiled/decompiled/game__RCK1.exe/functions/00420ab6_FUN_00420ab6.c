
/* ==== FUN_00420ab6 @ 00420ab6 ==== 
 * signature: undefined4 __stdcall FUN_00420ab6(undefined4 * param_1)
 * body: 00420ab6-00420ce5
 */

undefined4 FUN_00420ab6(undefined4 *param_1)

{
  char cVar1;
  bool bVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined3 extraout_var;
  int iVar8;
  uint *local_30 [2];
  int local_28;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_1c = FUN_004169b7(0);
  local_10 = 0;
  FUN_0042059d();
  iVar4 = FUN_004231e6((int *)param_1[1]);
  iVar8 = 0;
  if (0 < iVar4) {
    do {
      iVar6 = iVar8;
      FUN_00423202((int *)param_1[1],iVar6,&local_c,&local_14,&local_18);
      local_8 = FUN_00416997((short)((uint)local_c >> 0x10),(short)local_c);
      if (*(char *)(param_1 + 4) == '\0') {
        cVar1 = FUN_0042060a(local_8);
        if (cVar1 == '\0') break;
      }
      else {
        FUN_00420a27(local_8);
      }
      local_1c = local_8;
      iVar8 = iVar6 + 1;
      local_10 = iVar6;
    } while (iVar6 + 1 < iVar4);
  }
  FUN_004205fd();
  if (iVar4 - local_10 == 1) {
    if (*(short *)(param_1 + 3) != 0) {
      uVar5 = FUN_004207b2((int *)local_30,100,*(undefined1 *)(param_1 + 4));
      if ((char)uVar5 != '\0') {
        iVar8 = 0;
        if (0 < iVar4) {
          do {
            FUN_00423202((int *)param_1[1],iVar8,&local_c,&local_14,&local_18);
            local_8 = FUN_00416997((short)((uint)local_c >> 0x10),(short)local_c);
            iVar6 = FUN_00417827(local_8);
            if ((iVar6 != 0) && (*(char *)(iVar6 + 0xe) == '\x02')) {
              cVar1 = FUN_004207fb(local_30,*(uint **)(iVar6 + 0x14),(short)local_8);
              if (cVar1 == '\0') break;
            }
            iVar8 = iVar8 + 1;
          } while (iVar8 < iVar4);
        }
        FUN_004ed32b(local_30[0],(uint *)*param_1,local_30[0]);
        iVar8 = FUN_004ed2b6(local_30[0]);
        if (iVar8 == 0) {
          FUN_00420ab6(local_30);
          param_1[2] = param_1[2] + local_28;
        }
        FUN_00420790(local_30);
      }
    }
    if ((*(short *)((int)param_1 + 0xe) != 0) && (iVar8 = 0, 0 < iVar4)) {
      do {
        FUN_00423202((int *)param_1[1],iVar8,&local_c,&local_14,&local_18);
        uVar7 = FUN_00416997((short)((uint)local_c >> 0x10),(short)local_c);
        sVar3 = (short)uVar7;
        if (0 < sVar3) {
          if (((sVar3 <= *(short *)(*(int *)*DAT_0052e5d8 + 8)) &&
              (local_8._2_2_ = (short)((uint)uVar7 >> 0x10), 0 < local_8._2_2_)) &&
             (local_8._2_2_ <=
              *(short *)(*(short *)(sVar3 * 0x18 + 8 + *(int *)*DAT_0052e5d8) * 0x168 + 0xe +
                        *DAT_0052b1c0))) {
            local_8 = uVar7;
            bVar2 = FUN_00417985(uVar7,10);
            uVar7 = local_8;
            if (CONCAT31(extraout_var,bVar2) != 0) {
              uVar5 = FUN_00403424(local_8,DAT_0052f752);
              uVar7 = local_8;
              if ((short)uVar5 != 0) break;
            }
          }
        }
        local_8 = uVar7;
        iVar8 = iVar8 + 1;
      } while (iVar8 < iVar4);
    }
  }
  if (iVar4 <= local_10) {
    local_10 = iVar4 + -1;
  }
  iVar8 = 0;
  if (-1 < local_10) {
    do {
      iVar4 = iVar8 + 1;
      FUN_00423202((int *)param_1[1],iVar8,&local_c,&local_14,&local_18);
      uVar7 = FUN_00416997((short)((uint)local_c >> 0x10),(short)local_c);
      FUN_004206ff(uVar7);
      iVar8 = iVar4;
    } while (iVar4 <= local_10);
  }
  return local_1c;
}


