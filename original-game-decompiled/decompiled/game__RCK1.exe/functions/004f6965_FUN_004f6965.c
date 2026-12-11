
/* ==== FUN_004f6965 @ 004f6965 ==== 
 * signature: undefined __stdcall FUN_004f6965(int param_1, ushort param_2)
 * body: 004f6965-004f6dcf
 */

void FUN_004f6965(int param_1,ushort param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  char cVar5;
  short sVar6;
  short sVar7;
  int iVar8;
  byte bVar9;
  int *piVar10;
  bool bVar11;
  undefined4 local_48 [2];
  uint local_40 [2];
  uint local_38;
  undefined2 local_34;
  undefined2 local_32;
  undefined2 uStack_30;
  undefined2 local_2e;
  undefined2 uStack_2c;
  int local_28;
  short local_24;
  undefined2 uStack_22;
  short local_20;
  short sStack_1e;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  uint *local_c;
  char local_6;
  char local_5;
  
  piVar10 = (int *)0x0;
  if ((short)param_2 < 6) {
    return;
  }
  bVar9 = (byte)param_2;
  if ((short)param_2 < 0x80) {
    bVar11 = (*(uint *)(((short)(param_2 & 0xffe7) >> 3) + 0x543a + param_1) & 1 << (bVar9 & 0x1f))
             != 0;
  }
  else {
    bVar11 = false;
  }
  if (bVar11) {
    return;
  }
  if ((short)param_2 < 0x80) {
    bVar11 = (*(uint *)(((short)(param_2 & 0xffe7) >> 3) + 0x544a + param_1) & 1 << (bVar9 & 0x1f))
             != 0;
  }
  else {
    bVar11 = false;
  }
  if (!bVar11) {
    return;
  }
  if (*(ushort *)(DAT_0052f752 + 0x5f0c) == param_2) {
    return;
  }
  local_5 = '\x01';
  pcVar1 = (char *)((short)param_2 * 0x18 + 0xfa8 + param_1);
  local_6 = '\0';
  *(int *)(DAT_0052e5d8 + 0x9e) = param_1;
  iVar8 = param_1 + (short)param_2 * 8;
  uVar2 = *(undefined4 *)(iVar8 + 0x1b48);
  local_10 = *(undefined4 *)(iVar8 + 0x1b4c);
  local_14._0_2_ = (short)uVar2;
  local_14._2_1_ = (undefined1)((uint)uVar2 >> 0x10);
  local_14._3_1_ = (undefined1)((uint)uVar2 >> 0x18);
  if (*pcVar1 == '\x10') {
    piVar10 = (int *)FUN_00417896(*(undefined4 *)(pcVar1 + 4));
  }
  uVar4 = (uint)local_18;
  local_18 = (uint *)CONCAT13((pcVar1[1] & 0x3fU) == 8,(undefined3)local_18);
  if ((piVar10 != (int *)0x0) && (*(char *)((int)piVar10 + 0xe) == '\x01')) {
    if ((int *)*piVar10 == (int *)0x0) {
      local_18 = (uint *)(uVar4 & 0xffffff);
    }
    else {
      local_18 = (uint *)CONCAT13((char)((*(uint *)(*(int *)*piVar10 + 0xc) & 2) >> 1),
                                  (undefined3)local_18);
    }
  }
  if (*(int *)(*DAT_00532d7a + 8) < 2) {
    if ((short)param_2 < 0x80) {
      bVar11 = (*(uint *)(((short)(param_2 & 0xffe7) >> 3) + 0x54fa + param_1) & 1 << (bVar9 & 0x1f)
               ) != 0;
    }
    else {
      bVar11 = false;
    }
    if ((!bVar11) &&
       ((piVar10 == (int *)0x0 ||
        (cVar5 = FUN_004befa8((short)*(char *)((int)piVar10 + 0xe)), cVar5 == '\0')))) {
      FUN_00429123(&DAT_00532b6e,local_48);
      FUN_004dfc5f((short *)&local_14,(short *)&DAT_00532b3a,(short *)local_40);
      FUN_004dd4cf((undefined2 *)local_40);
      local_6 = '\x01';
    }
  }
  iVar8 = FUN_004be88d(pcVar1);
  if (local_18._3_1_ == '\0') {
LAB_004f6b66:
    _local_24 = CONCAT22((short)(CONCAT13(local_14._3_1_,CONCAT12(local_14._2_1_,(short)local_14))
                                >> 0x10),(short)local_14 + 2);
    _local_20 = CONCAT22(CONCAT11(local_14._3_1_,local_14._2_1_) + 0xc,(short)local_14 + 0xe);
    FUN_004df36e(10);
    FUN_004df3f4(&DAT_0052dff2);
    if (iVar8 == 8) {
      FUN_004d977f((short *)&local_14,10,10);
    }
    else if (iVar8 == 9) {
      FUN_004de4dd(&local_24,1,1);
      FUN_004d81b8(&local_24);
    }
    else if (iVar8 == 10) {
      FUN_004de4dd(&local_24,1,1);
      FUN_004d5c71(&local_24);
    }
    else {
      local_5 = '\0';
    }
    FUN_004df36e(8);
    goto LAB_004f6d58;
  }
  local_18 = (uint *)((uint)local_18 & 0xffffff);
  if (iVar8 == 1) {
    cVar5 = FUN_00420092(*(undefined4 *)(pcVar1 + 4));
    if ((((cVar5 != '\0') && (DAT_00532b38 != '\0')) && ((short)piVar10[7] < 0)) &&
       ((pcVar1[1] & 0x80U) == 0)) {
      local_18 = (uint *)CONCAT13(1,(undefined3)local_18);
    }
    local_c = (uint *)FUN_0040191d(*(undefined4 *)(pcVar1 + 4),local_18._3_1_,'\0');
    if (local_c == (uint *)0x0) {
      FUN_004d8242((short *)&local_14);
    }
    else if (piVar10 != (int *)0x0) {
      if (local_18._3_1_ == '\0') {
        if ((short)piVar10[7] < 0) {
          local_38 = *local_c;
          uVar2 = *(undefined4 *)((int)piVar10 + 0x1e);
          uVar3 = *(undefined4 *)((int)piVar10 + 0x22);
          local_34 = 0;
          local_32 = (undefined2)uVar2;
          uStack_30 = (undefined2)((uint)uVar2 >> 0x10);
          local_2e = (undefined2)uVar3;
          uStack_2c = (undefined2)((uint)uVar3 >> 0x10);
          FUN_004ad8da(uVar2,uVar3,&local_38);
          FUN_004dda4b(&local_28);
        }
        else {
          local_34 = (undefined2)piVar10[7];
          local_32 = (undefined2)((uint)piVar10[7] >> 0x10);
          uStack_30 = (undefined2)piVar10[8];
          local_2e = (undefined2)((uint)piVar10[8] >> 0x10);
          uStack_2c = (undefined2)piVar10[9];
          local_38 = *local_c;
          FUN_004dda4b(&local_28);
        }
        FUN_004c589a(&local_38,(uint *)(local_28 + 2),(uint *)&local_32,&local_14,2,(uint *)0x0);
      }
      else {
        uVar2 = *(undefined4 *)(*local_c + 2);
        local_1c._0_2_ = (short)uVar2;
        sVar6 = (short)local_14 - (short)local_1c;
        local_1c._2_2_ = (short)((uint)uVar2 >> 0x10);
        sVar7 = CONCAT11(local_14._3_1_,local_14._2_1_) - local_1c._2_2_;
        local_1c = uVar2;
        FUN_004d8aab((int *)local_c,sVar7,sVar6);
        FUN_004d9175((int *)local_c);
        FUN_004d8aab((int *)local_c,local_1c._2_2_ - CONCAT11(local_14._3_1_,local_14._2_1_),
                     (short)local_1c - (short)local_14);
      }
      if ((*(byte *)((int)piVar10 + 0xf) & 2) == 0) {
        FUN_004a8cf7((int)local_c);
      }
    }
    goto LAB_004f6d58;
  }
  if (iVar8 == 2) {
LAB_004f6cef:
    FUN_004d8242((short *)&local_14);
  }
  else {
    if (iVar8 == 3) {
LAB_004f6cfa:
      FUN_004d97b3((short *)&local_14,0x18,0x18);
      goto LAB_004f6d58;
    }
    if (iVar8 != 4) {
      if (iVar8 == 0xc) goto LAB_004f6cef;
      if (iVar8 == 0xd) goto LAB_004f6cfa;
      if (iVar8 != 0xe) goto LAB_004f6b66;
    }
    FUN_004d5cab((short *)&local_14);
  }
LAB_004f6d58:
  if ((local_6 != '\0') && (FUN_00429177(&DAT_00532b6e,local_48), local_5 != '\0')) {
    FUN_00436520(local_40,&local_18);
    FUN_00402b6f(param_1);
    FUN_004327ff(0x17,(int)local_40,param_1);
    FUN_00466777(0x532b38,local_40);
    FUN_00436568(local_18);
  }
  return;
}


