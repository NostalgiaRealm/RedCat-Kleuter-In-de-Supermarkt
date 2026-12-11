
/* ==== FUN_0043c955 @ 0043c955 ==== 
 * signature: undefined1 __stdcall FUN_0043c955(void)
 * body: 0043c955-0043cb08
 */

undefined1 FUN_0043c955(void)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  char cVar5;
  undefined1 unaff_BP;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined1 local_7;
  undefined1 uStack_6;
  undefined1 uStack_5;
  
  iVar4 = DAT_0052f6da;
  iVar2 = 0;
  if ((*(byte *)(DAT_0052f752 + 0x5f20) & 0x60) != 0) {
    iVar2 = FUN_004bed40(DAT_0052f752);
  }
  FUN_0043c930();
  cVar5 = '\x01' - (iVar2 == 0);
  FUN_0040ace6((undefined4 *)(DAT_0052e5d8 + 0x1c));
  cVar1 = FUN_0043c781(&local_7,&uStack_5);
  if (cVar1 != '\0') {
    cVar1 = *(char *)(DAT_0052f752 + 0x5f31);
    FUN_00435289(CONCAT13(unaff_BP,CONCAT12(uStack_5,CONCAT11(uStack_6,local_7))),'\x01');
    if (DAT_0052f6da != iVar4) {
      return *(undefined1 *)(DAT_0052f752 + 0x5f31);
    }
    if ((cVar1 != '\0') && (*(char *)(DAT_0052f752 + 0x5f31) == '\0')) {
      uStack_5 = 0;
    }
    cVar5 = '\x01';
    *(undefined1 *)(DAT_0052f752 + 0x5f31) = uStack_5;
  }
  uStack_6 = *(undefined1 *)(DAT_0052f752 + 0x5f31);
  if (cVar5 != '\0') {
    FUN_0040318a(DAT_0052f752);
    FUN_0043282c(0x29,*(int *)(DAT_0052f752 + 0x54ca),*(int *)(DAT_0052f752 + 0x54ce),
                 *(int *)(DAT_0052f752 + 0x54d2),*(int *)(DAT_0052f752 + 0x54d6),0x532c42,
                 DAT_0052f752);
    if ((*(byte *)(DAT_0052f752 + 0x5f20) & 0x60) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_004bed40(DAT_0052f752);
    }
    if ((iVar2 != 0) &&
       ((((*(int *)(DAT_0052f752 + 0x550a) != 0 || (*(int *)(DAT_0052f752 + 0x550e) != 0)) ||
         (*(int *)(DAT_0052f752 + 0x5512) != 0)) || (*(int *)(DAT_0052f752 + 0x5516) != 0)))) {
      puVar3 = (undefined4 *)FUN_0043c095(3);
      if (puVar3 != (undefined4 *)0x0) {
        puVar6 = (undefined4 *)(DAT_0052f752 + 0x1f38);
        puVar7 = puVar3;
        for (iVar2 = 0x3e4; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar7 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
        }
        puVar6 = (undefined4 *)(DAT_0052f752 + 0xfa8);
        puVar7 = (undefined4 *)(DAT_0052f752 + 0x1f38);
        for (iVar2 = 0x3e4; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar7 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
        }
        FUN_00435289(0,'\x01');
        if (DAT_0052f6da == iVar4) {
          puVar6 = puVar3;
          puVar7 = (undefined4 *)(DAT_0052f752 + 0x1f38);
          for (iVar4 = 0x3e4; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar7 = *puVar6;
            puVar6 = puVar6 + 1;
            puVar7 = puVar7 + 1;
          }
        }
      }
      FUN_0043c0d0(3,(uint)puVar3);
    }
  }
  return uStack_6;
}


