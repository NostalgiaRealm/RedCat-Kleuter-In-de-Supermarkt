
/* ==== FUN_004f0266 @ 004f0266 ==== 
 * signature: undefined __stdcall FUN_004f0266(int * param_1, int * param_2, int * param_3, int param_4, int param_5)
 * body: 004f0266-004f05d5
 */

void FUN_004f0266(int *param_1,int *param_2,int *param_3,int param_4,int param_5)

{
  short sVar1;
  short sVar2;
  bool bVar3;
  short sVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  short sVar9;
  int iVar10;
  undefined *local_34;
  int local_28;
  undefined4 local_24;
  int *local_20;
  int *local_1c;
  short sStack_16;
  short local_14;
  short local_12;
  undefined2 local_10;
  short local_e;
  short local_c;
  short local_a;
  short local_8;
  short local_6;
  
  if ((param_2 == (int *)0x0) || (param_3 == (int *)0x0)) {
    local_14 = 0x7fff;
    iVar10 = 0;
    local_a = 0;
    local_28 = 0;
    local_c = 0;
  }
  else {
    uVar5 = FUN_004f2bdb(param_2,param_4,param_5,&local_c,&local_14);
    local_a = (short)uVar5;
    if (0 < local_c) {
      local_c = local_c + -1;
    }
    local_28 = *param_2;
    iVar10 = *param_3;
  }
  iVar6 = FUN_004a8dd7((int)param_1);
  local_12 = (short)(iVar6 - 0x62U >> 1);
  if (*(short *)(*param_1 + 0x50) == -1) {
    local_20 = (int *)FUN_004f3cfd(param_1);
  }
  else {
    local_20 = (int *)0x0;
  }
  sVar9 = 0;
  *(undefined2 *)(*param_1 + 0x5e) = 0;
  if (*(int *)(*param_1 + 0x3e) != 0) {
    uVar5 = FUN_004a8dd7(*(int *)(*param_1 + 0x3e));
    sVar9 = (short)uVar5;
  }
  *(short *)(*param_1 + 0x3c) = sVar9;
  if (sVar9 < *(short *)(*param_1 + 0x20)) {
    *(short *)(*param_1 + 0x20) = sVar9;
  }
  if (sVar9 < *(short *)(*param_1 + 0x22)) {
    *(short *)(*param_1 + 0x22) = sVar9;
  }
  if (((0 < sVar9) && (*(int **)(*param_1 + 0x3e) != (int *)0x0)) &&
     (**(int **)(*param_1 + 0x3e) != 0)) {
    FUN_004f2598(param_1,1);
    FUN_004f23ca(param_1,1,(undefined1 *)0x0);
    DAT_0053733c = 0;
    if ((local_20 == (int *)0x0) || (*(short *)(*param_1 + 0x18) != -1)) {
      local_1c = (int *)0x0;
    }
    else {
      local_1c = *(int **)(*local_20 + 8);
      if (local_1c != (int *)0x0) {
        uVar7 = FUN_004a8dd7((int)local_1c);
        local_e = (short)(uVar7 >> 2);
        local_8 = 0;
      }
    }
    iVar6 = *param_1;
    if (*(short *)(iVar6 + 0x48) < 0) {
      local_34 = (undefined *)0x0;
    }
    else {
      local_34 = *(undefined **)(iVar6 + 0x26);
    }
    bVar3 = false;
    local_6 = 0;
    sVar1 = *(short *)(iVar6 + 6);
    sVar2 = *(short *)(iVar6 + 2);
    uVar7 = 0;
    local_24 = DAT_0053733c;
    sStack_16 = 0;
    do {
      local_10 = (undefined2)uVar7;
      if (local_6 < local_c) {
        uVar7 = (uint)*(ushort *)(local_28 + 2 + local_6 * 2);
        if (local_20 != (int *)0x0) {
          local_24 = *(undefined4 *)(iVar10 + local_6 * 4);
        }
      }
      else if (bVar3) {
        iVar6 = (int)sStack_16;
        uVar7 = (uint)*(ushort *)(local_28 + 2 + (local_6 + iVar6) * 2);
        if (local_20 != (int *)0x0) {
          local_24 = *(undefined4 *)(iVar10 + (local_6 + iVar6) * 4);
        }
        if ((iVar6 - local_a) + (int)local_6 == -1) {
          uVar7 = 0;
        }
      }
      else {
        uVar8 = FUN_004f1222(param_1,local_20,**(int **)(*param_1 + 0x3e),uVar7,sVar9,sVar1 - sVar2,
                             local_34);
        uVar7 = uVar8 & 0xffff;
        local_24 = DAT_00537330;
        if (((short)DAT_0053733c != 0) && (DAT_0053733c._2_2_ != 0)) {
          local_24 = DAT_0053733c;
        }
        sVar4 = local_14;
        if (param_5 < (short)uVar8) {
          for (; sVar4 < local_a; sVar4 = sVar4 + 1) {
            if (*(short *)(local_28 + 2 + sVar4 * 2) == (short)uVar8) {
              bVar3 = true;
              sStack_16 = sVar4 - local_6;
              break;
            }
          }
        }
      }
      if (local_12 <= local_6) {
        local_12 = local_12 + 0x40;
        FUN_004a8dfd(param_1,local_12 * 2 + 0x62);
        uVar5 = FUN_004a9224();
        if ((short)uVar5 != 0) goto LAB_004f05bc;
      }
      iVar6 = (int)local_6;
      local_6 = local_6 + 1;
      *(undefined2 *)(*param_1 + 0x60 + iVar6 * 2) = local_10;
      if (local_1c != (int *)0x0) {
        if (local_e <= local_8) {
          local_e = local_e + 0x40;
          if (0x3fff < (int)local_e + 1U) goto LAB_004f05bc;
          FUN_004a8dfd(local_1c,((int)local_e + 1U) * 4);
          uVar5 = FUN_004a9224();
          if ((short)uVar5 != 0) goto LAB_004f05bc;
        }
        iVar6 = (int)local_8;
        local_8 = local_8 + 1;
        *(undefined4 *)(*local_1c + iVar6 * 4) = local_24;
        DAT_0053733c = 0;
      }
    } while (0 < (short)uVar7);
    iVar10 = (int)local_6;
    *(short *)(*param_1 + 0x5e) = local_6;
    FUN_004a8dfd(param_1,iVar10 * 2 + 0x62);
    *(undefined2 *)(*param_1 + 0x60 + iVar10 * 2) = *(undefined2 *)(*param_1 + 0x3c);
    if (local_1c != (int *)0x0) {
      FUN_004a8dfd(local_1c,local_8 * 4 + 4);
    }
LAB_004f05bc:
    FUN_004f23ca(param_1,0,(undefined1 *)0x0);
    FUN_004f2598(param_1,0);
  }
  return;
}


