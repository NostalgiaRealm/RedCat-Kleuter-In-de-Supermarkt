
/* ==== FUN_004be36d @ 004be36d ==== 
 * signature: undefined __stdcall FUN_004be36d(char param_1)
 * body: 004be36d-004be53c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004be36d(char param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined *local_8;
  
  iVar1 = DAT_0052f752;
  if (DAT_0052e5d8[0x4a] != '\0') {
    if (DAT_0052f736 != 0) {
      FUN_004ec5fe();
    }
    if (param_1 != '\0') {
      *(undefined1 *)(iVar1 + 0x5f2f) = 1;
      FUN_004be320(iVar1 + 0xfa8);
    }
    DAT_0052e5dc = 1;
    if ((DAT_0052f709 == '\0') && (DAT_00532b42 != '\0')) {
      FUN_004354ea();
    }
    *(undefined1 *)(iVar1 + 0x5f31) = 1;
    *(undefined1 *)(iVar1 + 0x5f2e) = 1;
    *(undefined4 *)(iVar1 + 0x511e) = 0;
    *(undefined4 *)(iVar1 + 0x5122) = 0;
    *(undefined4 *)(iVar1 + 0x5126) = 0;
    *(undefined4 *)(iVar1 + 0x512a) = 0;
    if ((*(char *)(iVar1 + 0x5f33) == '\0') && (DAT_0052f72a != '\0')) {
      FUN_00420139(iVar1,'\x01',1);
      FUN_00420139(iVar1,'\x01',2);
    }
    FUN_004a2eff((DAT_0052e5d8 == &DAT_0052f76e) - 1 & 6);
    FUN_0043cb2f();
    FUN_0040ae72((undefined4 *)(DAT_0052e5d8 + 0x1c));
    FUN_0040acc0((undefined4 *)(DAT_0052e5d8 + 0x1c),*(short *)(DAT_0052f752 + 0x5f1a),
                 *(short *)(DAT_0052e5d8 + 0x9e8) == 3);
    if (DAT_00532b38 != '\0') {
      DAT_00532a8a._3_1_ = 1;
      _DAT_00532ae8 = FUN_004367c7();
      if (DAT_0052e5d8 == &DAT_0052f76e) {
        if (DAT_0052b35c != '\0') {
          iVar1 = FUN_00417a00((int *)(iVar1 + 12000));
          FUN_004b98ff(iVar1);
          DAT_0052b35c = '\0';
        }
        FUN_00501f42(1);
        FUN_0040ed2c();
      }
      if (DAT_00532b38 != '\0') {
        FUN_004dda4b(&local_8);
        uVar2 = FUN_0042a43f();
        FUN_0042a447(DAT_00532a84);
        FUN_004e006e(DAT_00532b4e);
        FUN_00435a1b();
        FUN_004e006e(local_8);
        FUN_0042a447(uVar2);
      }
    }
    if (DAT_0052e5d8 == &DAT_0052f76e) {
      FUN_004597c3(1,5,0x20);
    }
  }
  return;
}


