
/* ==== FUN_004bfb36 @ 004bfb36 ==== 
 * signature: undefined4 __stdcall FUN_004bfb36(char param_1)
 * body: 004bfb36-004bfce4
 */

undefined4 FUN_004bfb36(char param_1)

{
  undefined2 *puVar1;
  short sVar2;
  undefined4 uVar3;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 uVar4;
  int iVar5;
  short sVar6;
  bool bVar7;
  
  DAT_0052f70c = 1;
  FUN_0046c6b8();
  FUN_004eccdd();
  FUN_004bf8da();
  FUN_00429074(0);
  FUN_00435336(0);
  DAT_00532d7a = FUN_0045e629(10,0);
  FUN_004b3da1();
  DAT_0052f730 = FUN_004ec750();
  DAT_0052f732 = (int *)FUN_0050471d(0xc0,3);
  sVar6 = 1;
  do {
    iVar5 = (int)sVar6;
    sVar6 = sVar6 + 1;
    puVar1 = (undefined2 *)(iVar5 * 6 + -6 + *DAT_0052f732);
    *puVar1 = 0xff;
    *(undefined1 *)(puVar1 + 1) = 0;
  } while (sVar6 < 0x21);
  uVar3 = FUN_004e17ab();
  DAT_0052f73e = (undefined2)uVar3;
  DAT_00532b30 = FUN_0050471d((int)DAT_00532b34 << 3,3);
  FUN_004bfad5();
  FUN_004137f4();
  FUN_004593e1(0xffff,0);
  FUN_004c13a1();
  FUN_004bf831();
  FUN_0043b964();
  FUN_0043cbec();
  sVar6 = FUN_004668a3();
  uVar4 = extraout_var;
  if (sVar6 == 0) {
    *(undefined4 *)(DAT_0052e5d8 + 0x82) = DAT_00532b4e;
    sVar2 = DAT_0052f748;
    bVar7 = DAT_0052f748 == 0;
    FUN_004bf873();
    _memset(&DAT_00532ada,0,0x14);
    if (DAT_00532b38 != '\0') {
      FUN_004a3f5f(0x532ada);
    }
    if (bVar7) {
      FUN_004f8fd1();
    }
    else {
      DAT_0052c27c = '\0';
    }
    if ((DAT_0052c27c != '\0') && (param_1 != '\0')) {
      DAT_0052f739 = 0;
    }
    FUN_0040aa18();
    FUN_00439728();
    FUN_004278b0(FUN_004bfb0c);
    FUN_004fc6d5();
    uVar3 = FUN_004e17ab();
    FUN_0044f509();
    FUN_0045a28a();
    FUN_004e2b28((short)uVar3);
    if (DAT_0052c27c != '\0') {
      FUN_004f913b();
    }
    DAT_0052f70c = 0;
    DAT_0052f748 = sVar2;
    FUN_00427c89();
    FUN_004596a8(0xffff);
    FUN_004addca();
    uVar4 = extraout_var_00;
  }
  return CONCAT22(uVar4,sVar6);
}


