
/* ==== FUN_004394bb @ 004394bb ==== 
 * signature: undefined __stdcall FUN_004394bb(short param_1, undefined2 param_2, short param_3)
 * body: 004394bb-00439727
 */

void FUN_004394bb(short param_1,undefined2 param_2,short param_3)

{
  short sVar1;
  ushort uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  bool bVar6;
  undefined4 local_34c [13];
  short local_316;
  undefined *local_20;
  undefined4 local_1c;
  undefined4 local_18;
  ushort *local_14;
  short local_e;
  short sStack_c;
  short sStack_a;
  short sStack_8;
  undefined1 uStack_6;
  undefined1 uStack_5;
  
  local_14 = (ushort *)0x0;
  FUN_00438e5a();
  FUN_0043599c(0);
  FUN_004dda4b(&local_20);
  uStack_5 = DAT_00532b1e;
  DAT_00533a48 = (undefined *)0x0;
  DAT_00532b1e = 1;
  sStack_a = *(short *)(DAT_0052f752 + 0x5f1a);
  puVar4 = (undefined4 *)*DAT_0052f6ec;
  puVar5 = local_34c;
  for (iVar3 = 0xcb; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  if (DAT_0052f706 != '\0') {
    if (param_1 == 0) {
      param_1 = sStack_a;
    }
    FUN_00438c1b((int)local_34c,param_1,param_2,param_3);
  }
  puVar4 = local_34c;
  puVar5 = (undefined4 *)*DAT_0052f6ec;
  for (iVar3 = 0xcb; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  sStack_c = local_316;
  FUN_004c2e62();
  sVar1 = FUN_004c1fd4();
  if (sVar1 == 0) {
    if (DAT_0052f706 != '\0') {
      FUN_004c3886(DAT_0052f6f0);
      FUN_004c3894(DAT_0052f6f0);
    }
    FUN_0043599c(4);
    iVar3 = *DAT_0052f6f0;
    bVar6 = *(char *)(iVar3 + 0x44) == '\x01';
    sStack_8 = *(short *)(iVar3 + 0x3e);
    if (sStack_8 < 1) {
      sStack_8 = 1;
    }
    local_e = *(short *)(iVar3 + 0x40);
    local_1c = *(undefined4 *)(iVar3 + 8);
    local_18 = *(undefined4 *)(iVar3 + 0xc);
    uVar2 = FUN_004dd817((ushort *)&local_1c);
    if ((char)uVar2 == '\0') {
      FUN_005050ac(DAT_0052f6ec);
      FUN_0043883e(*DAT_0052f6ec,sStack_c,&local_1c);
      puVar4 = (undefined4 *)*DAT_0052f6ec;
      puVar5 = local_34c;
      for (iVar3 = 0xcb; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      FUN_005050d2(DAT_0052f6ec);
      if (sStack_c == 0x1a) {
        FUN_00439355();
      }
      sVar1 = FUN_004c1fd4();
      if ((sVar1 == 0) && (*(char *)(*DAT_0052f6ec + 0x46) == '\0')) {
        if (!bVar6) {
          local_14 = FUN_004c2eb9(DAT_0052f6f0,(ushort *)0x0);
        }
        sVar1 = FUN_004c1fd4();
        if (sVar1 == 0) {
          FUN_00439397(bVar6,CONCAT13(uStack_5,CONCAT12(uStack_6,sStack_8)),local_e,&local_14,
                       (int)local_34c);
        }
        if ((!bVar6) && (local_14 != (ushort *)0x0)) {
          FUN_004c32b9((undefined *)local_14);
        }
      }
    }
  }
  sVar1 = FUN_004c1fd4();
  if (sVar1 != 0) {
    sVar1 = FUN_004c1fd4();
    if (sVar1 != 0x80) {
      FUN_00438efd();
    }
  }
  if (DAT_00533a48 != (undefined *)0x0) {
    FUN_004300f7(DAT_00533a48);
    DAT_00533a48 = (undefined *)0x0;
  }
  FUN_004c2e78();
  puVar4 = local_34c;
  puVar5 = (undefined4 *)*DAT_0052f6ec;
  for (iVar3 = 0xcb; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  FUN_004e006e(local_20);
  FUN_0043bf67(sStack_a,'\x01','\x01');
  DAT_00532b1e = uStack_5;
  FUN_0050473d(&DAT_0052f6ec);
  FUN_00435af9(&DAT_0052f6f0);
  FUN_0043599c(0);
  return;
}


