
/* ==== FUN_004ca4d4 @ 004ca4d4 ==== 
 * signature: uint * __stdcall FUN_004ca4d4(void * param_1, byte * param_2)
 * body: 004ca4d4-004ca82e
 */

uint * FUN_004ca4d4(void *param_1,byte *param_2)

{
  byte *pbVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  HBITMAP pHVar7;
  undefined4 unaff_EBP;
  uint *puVar8;
  uint *puVar9;
  undefined4 local_28;
  undefined4 local_24;
  uint local_20;
  uint *local_1c;
  uint *local_18;
  undefined2 uStack_14;
  short local_12;
  undefined4 uStack_10;
  undefined4 uStack_c;
  ushort local_8;
  ushort local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  puVar8 = (uint *)0x0;
  puVar9 = (uint *)0x0;
  local_18 = (uint *)0x0;
  local_1c = (uint *)0x0;
  uStack_c = param_1;
  if (param_1 == (void *)0x0) goto LAB_004ca808;
  FUN_004ca38a((int)param_1,(short *)&local_28);
  *(byte *)((int)uStack_c + 0x13) = *(byte *)((int)uStack_c + 0x13) & 0x7f;
  local_12 = *(short *)((int)uStack_c + 0xe);
  if (local_12 == 0x18) {
    local_12 = 0x20;
  }
  iVar3 = FUN_004cad4b(local_12,local_24._2_2_ - local_28._2_2_,&local_8);
  if (iVar3 == 0) goto LAB_004ca808;
  uVar4 = FUN_004ca206(*(short *)((int)uStack_c + 0xe));
  local_6 = (ushort)uVar4;
  uVar6 = *(uint *)((int)uStack_c + 0x20);
  if (uVar6 == 0) {
    uVar6 = uVar4 & 0xffff;
  }
  uStack_10._2_2_ = (ushort)uVar6;
  local_20 = (uVar6 & 0xffff) * 4 + 0x28;
  if ((local_6 != 0) && (local_6 < uStack_10._2_2_)) {
    *(uint *)((int)uStack_c + 0x20) = uVar4 & 0xffff;
    uStack_10._2_2_ = local_6;
  }
  if (DAT_0052b89c == (ushort *)0x0) {
    DAT_0052b89c = FUN_004a8c7f(1);
    if (DAT_0052b89c == (ushort *)0x0) goto LAB_004ca808;
  }
  puVar8 = thunk_FUN_004299c9();
  if (puVar8 == (uint *)0x0) goto LAB_004ca808;
  *(ushort **)*puVar8 = DAT_0052b89c;
  *(ushort *)(*puVar8 + 4) = local_8 | 0x8000;
  uVar6 = *puVar8;
  *(undefined4 *)(uVar6 + 6) = local_28;
  *(undefined4 *)(uVar6 + 10) = local_24;
  *(short *)(*puVar8 + 0x20) = local_12;
  uVar6 = *puVar8;
  if (*(short *)(uVar6 + 0x20) < 9) {
    *(undefined2 *)(uVar6 + 0x1e) = 0;
    *(undefined2 *)(*puVar8 + 0x22) = 1;
    *(short *)(*puVar8 + 0x24) = local_12;
  }
  else {
    *(undefined2 *)(uVar6 + 0x1e) = 0x10;
    *(undefined2 *)(*puVar8 + 0x22) = 3;
    uVar6 = *puVar8;
    if (*(short *)(uVar6 + 0x20) == 0x10) {
      *(undefined2 *)(uVar6 + 0x24) = 5;
    }
    else {
      *(undefined2 *)(uVar6 + 0x24) = 8;
      if (*(short *)(*puVar8 + 0x20) == 0x20) {
        *(undefined2 *)(*puVar8 + 0x22) = 4;
      }
    }
  }
  if (((((*(char *)((int)param_1 + 0x2a) == -1) && (*(char *)((int)param_1 + 0x28) == -1)) &&
       (*(char *)((int)param_1 + 0x29) == -1)) &&
      ((*(char *)((int)param_1 + (uint)uStack_10._2_2_ * 4 + 0x26) == '\0' &&
       (*(char *)((int)param_1 + (uint)uStack_10._2_2_ * 4 + 0x24) == '\0')))) &&
     (*(char *)((int)param_1 + (uint)uStack_10._2_2_ * 4 + 0x25) == '\0')) {
    uStack_14 = 0;
  }
  else {
    uStack_14 = 1;
  }
  local_12 = 0;
  FUN_00429cd6(*(uint **)(*puVar8 + 0x2a));
  piVar5 = FUN_004ca232((int)uStack_c,uStack_10._2_2_,local_6,CONCAT22(local_12,uStack_14),
                        (int *)0x0);
  *(int **)(*puVar8 + 0x2a) = piVar5;
  uVar6 = FUN_004cda6d((ushort)*(undefined4 *)((int)uStack_c + 4),*(ushort *)((int)uStack_c + 0xe));
  uStack_10 = *(int *)((int)uStack_c + 8) * (uVar6 & 0xffff);
  pvVar2 = uStack_c;
  if (*(int *)((int)uStack_c + 0x10) != 0) {
    local_18 = FUN_004a8bb7(local_20);
    if (local_18 != (uint *)0x0) {
      local_1c = FUN_004a8bb7(uStack_10);
      if (local_1c != (uint *)0x0) {
        FID_conflict__memcpy((void *)*local_18,param_1,local_20);
        FUN_004ca3db((int)uStack_c,param_2,(void *)*local_1c);
        param_2 = (byte *)*local_1c;
        pvVar2 = (void *)*local_18;
        uStack_c._0_2_ = SUB42(pvVar2,0);
        uStack_c._2_2_ = (undefined2)((uint)pvVar2 >> 0x10);
        param_1 = (void *)*local_18;
        *(undefined4 *)((int)pvVar2 + 0x10) = 0;
        *(uint *)((int)pvVar2 + 0x14) = uStack_10;
        goto LAB_004ca725;
      }
    }
    FUN_0042ac94(puVar8);
    puVar8 = (uint *)0x0;
    goto LAB_004ca808;
  }
LAB_004ca725:
  *(uint *)((int)pvVar2 + 0x14) = uStack_10;
  uStack_c = pvVar2;
  if (*(int *)((int)pvVar2 + 0x10) == 0) {
    if (uStack_10 == 0) {
LAB_004ca7a3:
      if (puVar9 != (uint *)0x0) goto LAB_004ca7b4;
    }
    else {
      puVar9 = (uint *)FUN_004a8c73(local_20);
      if (puVar9 != (uint *)0x0) {
        FUN_004a9151(param_1,(void *)*puVar9,local_20);
        uVar6 = *puVar8;
        pHVar7 = CreateDIBSection(DAT_0052bef8,(BITMAPINFO *)*puVar9,0,(void **)(uVar6 + 0x4c),
                                  (HANDLE)0x0,0);
        *(HBITMAP *)(uVar6 + 0x3c) = pHVar7;
        if (*(int *)(*puVar8 + 0x3c) == 0) {
          FUN_004a8dbe(puVar9);
          puVar9 = (uint *)0x0;
        }
        else {
          FUN_004a9151(param_2,*(void **)(*puVar8 + 0x4c),uStack_10);
          *(undefined2 *)(*puVar8 + 0x32) = 0x400;
        }
        goto LAB_004ca7a3;
      }
    }
    FUN_0042ac94(puVar8);
    puVar8 = (uint *)0x0;
  }
  else {
    puVar9 = &uStack_c;
LAB_004ca7b4:
    *(uint **)(*puVar8 + 0x48) = puVar9;
    *(ushort *)(*puVar8 + 0x32) = *(ushort *)(*puVar8 + 0x32) | 0x220;
    if ((CONCAT22(local_12,uStack_14) != 0) && (*(short *)(*puVar8 + 0x20) < 9)) {
      pbVar1 = (byte *)(*puVar8 + 0x33);
      *pbVar1 = *pbVar1 | 1;
    }
    if (*(int *)((int)uStack_c + 0x10) != 0) {
      DAT_0052b540 = param_2;
      FUN_004c4b04(*puVar8,6,0,(short)*(undefined4 *)(*puVar9 + 0x20));
      DAT_0052b540 = (byte *)0x0;
      *(undefined4 *)(*puVar8 + 0x48) = 0;
      *(ushort *)(*puVar8 + 0x32) = *(ushort *)(*puVar8 + 0x32) & 0xffdf;
    }
  }
LAB_004ca808:
  if (local_18 != (uint *)0x0) {
    FUN_004a8dbe(local_18);
  }
  if (local_1c != (uint *)0x0) {
    FUN_004a8dbe(local_1c);
  }
  return puVar8;
}


