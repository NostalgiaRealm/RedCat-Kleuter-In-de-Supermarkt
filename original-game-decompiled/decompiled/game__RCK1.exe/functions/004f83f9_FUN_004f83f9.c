
/* ==== FUN_004f83f9 @ 004f83f9 ==== 
 * signature: undefined __stdcall FUN_004f83f9(void)
 * body: 004f83f9-004f8972
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004f83f9(void)

{
  byte bVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 unaff_EBP;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  char local_6;
  undefined4 local_5;
  undefined1 uStack_1;
  
  local_5._1_3_ = (undefined3)unaff_EBP;
  uStack_1 = (undefined1)((uint)unaff_EBP >> 0x18);
  local_10 = DAT_0052f6da;
  local_6 = DAT_0052e5d8 == &DAT_0052f76e;
  if ((bool)local_6) {
    FUN_0049b8d4('\x01');
  }
  local_c = (undefined4 *)CONCAT13(1,(undefined3)local_c);
  if (-1 < DAT_0052f724) {
    FUN_00467db6();
  }
  if (((byte)DAT_0053487c & 2) != 0) {
    FUN_0045ea2f();
  }
  FUN_0043c930();
  if ((*(byte *)(DAT_0052f752 + 0x5f20) & 0x20) == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_004be930(DAT_0052f752);
  }
  if (iVar4 != 0) {
    FUN_004be959(DAT_0052f752);
  }
  if (*(char *)(DAT_0052f752 + 0x5f12) != '\0') {
    FUN_00407ee4(DAT_0052f752);
  }
  if (((DAT_00532b42 == '\0') && (DAT_00532c5a == '\0')) &&
     (uVar5 = FUN_004361b3(), (char)uVar5 != '\0')) {
    thunk_FUN_00436202();
  }
  if ((DAT_0052f704 == '\0') &&
     (((*(int *)(DAT_0052f752 + 0x544a) != 0 || (*(int *)(DAT_0052f752 + 0x544e) != 0)) ||
      ((*(int *)(DAT_0052f752 + 0x5452) != 0 ||
       ((*(int *)(DAT_0052f752 + 0x5456) != 0 || (DAT_00532c5a != '\0')))))))) {
    FUN_004e0224();
    DAT_0052f704 = '\x01';
  }
  if ((*(byte *)(DAT_0052f752 + 0x5f20) & 0x20) == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_004be930(DAT_0052f752);
  }
  if ((iVar4 == 0) && ((DAT_0052f704 != '\0' || (DAT_0052f6fe != '\0')))) {
    if ((local_6 != '\0') &&
       (((((*(int *)(DAT_0052f752 + 0x544a) == 0 && (*(int *)(DAT_0052f752 + 0x544e) == 0)) &&
          (*(int *)(DAT_0052f752 + 0x5452) == 0)) &&
         ((*(int *)(DAT_0052f752 + 0x5456) == 0 && (DAT_00532b42 != '\0')))) &&
        (((DAT_00532c5a == '\0' && (sVar3 = FUN_0045dd02(DAT_00532d7a), sVar3 < 2)) &&
         (((DAT_0052f6fe == '\0' || (_DAT_00532c18 != DAT_0052f702)) ||
          (DAT_00532c16 != DAT_0052f700)))))))) {
      uVar6 = FUN_00459283();
      uVar7 = uVar6 - 600;
      if ((((int)DAT_0052c2cc < (int)uVar7) && (DAT_00532c22 < uVar7)) &&
         (DAT_00532c1a < (int)uVar7)) {
        FUN_004354ea();
        DAT_0052c2cc = uVar6;
      }
    }
    FUN_004f97c1();
  }
  if ((DAT_0052f6d8 == '\0') &&
     ((uVar7 = local_14, *(int *)(DAT_0052e5d8 + 0x9f4) < 1 ||
      (uVar7 = FUN_00459283(), *(int *)(DAT_0052e5d8 + 0x9f8) <= (int)uVar7)))) {
    *(uint *)(DAT_0052e5d8 + 0x9f8) = *(int *)(DAT_0052e5d8 + 0x9f4) + uVar7;
    FUN_004f62f5(0xb,'\0');
    FUN_00491497();
    if ((DAT_0052f6da != local_10) ||
       ((DAT_0052f738 == '\0' &&
        ((((*(int *)(DAT_0052f752 + 0x54da) != 0 || (*(int *)(DAT_0052f752 + 0x54de) != 0)) ||
          ((*(int *)(DAT_0052f752 + 0x54e2) != 0 || (*(int *)(DAT_0052f752 + 0x54e6) != 0)))) &&
         (FUN_004f817c(), DAT_0052f6da != local_10)))))) goto LAB_004f8875;
  }
  FUN_0042ef4c();
  if (DAT_0052f6da == local_10) {
    FUN_004f7f88();
    uVar5 = FUN_0040ace6((undefined4 *)(DAT_0052e5d8 + 0x1c));
    if ((char)uVar5 == '\0') {
      FUN_004f686f();
      if (((byte)DAT_0053487c & 1) != 0) {
        FUN_0045ea2f();
      }
    }
    else {
      *(undefined2 *)(DAT_0052e5d8 + 0x9ce) = 0;
      FUN_004f7dc3(DAT_0052f752);
      iVar4 = 0;
      if ((*(byte *)(DAT_0052f752 + 0x5f20) & 0x60) != 0) {
        iVar4 = FUN_004bed40(DAT_0052f752);
      }
      if (iVar4 == 0) {
        local_c = (undefined4 *)((uint)local_c & 0xffffff);
        uVar5 = FUN_004f8027();
        if (((char)uVar5 != '\0') && (DAT_0052f6da == local_10)) {
          if ((*(char *)(DAT_0052f752 + 0x5f31) == '\0') && (*(short *)(DAT_0052e5d8 + 0x8a) < 0)) {
            cVar2 = FUN_004f6408();
            if (cVar2 == '\0') {
              DAT_0052e5d8[0x9db] = 1;
            }
          }
          else {
            uVar7 = FUN_00459283();
            if ((uVar7 < *(uint *)(DAT_0052e5d8 + 0x8e)) ||
               (*(undefined2 *)(DAT_0052e5d8 + 0x8c) = 0, DAT_0052e5d8[0x9d3] == '\0'))
            goto LAB_004f8875;
            FUN_0040adc8((int)(DAT_0052e5d8 + 0x1c));
            cVar2 = FUN_0043c781((undefined1 *)&local_5,(undefined1 *)((int)&local_14 + 3));
            if (cVar2 == '\0') goto LAB_004f8875;
            if ((char)local_5 != '\0') {
              cVar2 = FUN_004f6408();
              if (cVar2 == '\0') {
                DAT_0052e5d8[0x9db] = 1;
              }
              else {
                local_14 = CONCAT13(1,(undefined3)local_14);
              }
            }
            FUN_004f6443('\0');
            if (*(char *)(DAT_0052f752 + 0x5f34) != '\0') {
              FUN_004f7d34(DAT_0052f752);
            }
            if ((DAT_0052e5d8[0x9db] == '\0') &&
               (bVar1 = *(byte *)(DAT_0052f752 + 0x5f31), FUN_004f9913(local_5),
               (bVar1 & *(char *)(DAT_0052f752 + 0x5f31) == '\0') != 0)) {
              local_14 = local_14 & 0xffffff;
            }
            if (DAT_0052e5d8[0x9db] == '\0') {
              *(undefined1 *)(DAT_0052f752 + 0x5f31) = local_14._3_1_;
            }
            if (DAT_0052e5d8[0x9de] != '\0') {
              uVar7 = FUN_00459283();
              *(uint *)(DAT_0052e5d8 + 0xae) = uVar7;
            }
          }
          FUN_004f80fd();
        }
      }
    }
  }
LAB_004f8875:
  FUN_004f6441();
  if (local_c._3_1_ != '\0') {
    FUN_0040318a(DAT_0052f752);
    FUN_0043282c(0x29,*(int *)(DAT_0052f752 + 0x54ca),*(int *)(DAT_0052f752 + 0x54ce),
                 *(int *)(DAT_0052f752 + 0x54d2),*(int *)(DAT_0052f752 + 0x54d6),0x532c42,
                 DAT_0052f752);
    if ((*(byte *)(DAT_0052f752 + 0x5f20) & 0x60) == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_004bed40(DAT_0052f752);
    }
    if ((iVar4 != 0) &&
       ((((*(int *)(DAT_0052f752 + 0x550a) != 0 || (*(int *)(DAT_0052f752 + 0x550e) != 0)) ||
         (*(int *)(DAT_0052f752 + 0x5512) != 0)) || (*(int *)(DAT_0052f752 + 0x5516) != 0)))) {
      local_c = (undefined4 *)FUN_0043c095(2);
      if (local_c != (undefined4 *)0x0) {
        puVar8 = (undefined4 *)(DAT_0052f752 + 0x1f38);
        puVar9 = local_c;
        for (iVar4 = 0x3e4; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar9 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar9 = puVar9 + 1;
        }
        puVar8 = (undefined4 *)(DAT_0052f752 + 0xfa8);
        puVar9 = (undefined4 *)(DAT_0052f752 + 0x1f38);
        for (iVar4 = 0x3e4; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar9 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar9 = puVar9 + 1;
        }
        FUN_00435289(0,'\x01');
        if (DAT_0052f6da == local_10) {
          puVar8 = local_c;
          puVar9 = (undefined4 *)(DAT_0052f752 + 0x1f38);
          for (iVar4 = 0x3e4; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar9 = *puVar8;
            puVar8 = puVar8 + 1;
            puVar9 = puVar9 + 1;
          }
        }
      }
      FUN_0043c0d0(2,(uint)local_c);
    }
  }
  return;
}


