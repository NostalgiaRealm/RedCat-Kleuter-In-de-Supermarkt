
/* ==== FUN_004f762b @ 004f762b ==== 
 * signature: undefined __stdcall FUN_004f762b(void)
 * body: 004f762b-004f799d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004f762b(void)

{
  bool bVar1;
  char cVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined4 unaff_EBP;
  undefined1 local_38 [8];
  short local_30;
  undefined *local_14;
  uint local_10;
  int local_c;
  ushort local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  DAT_0052c298 = 1;
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  DAT_0052c29c = 2;
  bVar1 = thunk_FUN_00458860();
  if (bVar1) {
    DAT_0052c298 = 0x18;
    DAT_0052c29c = 0x19;
  }
  *(undefined1 *)(DAT_0052e5d8 + 0xa03) = 0;
  *(undefined4 *)(DAT_0052e5d8 + 0x9bc) = DAT_00532c4c;
  *(undefined1 *)(DAT_0052e5d8 + 0x9d7) = 0;
  *(undefined2 *)(DAT_0052e5d8 + 0x9ac) = *(undefined2 *)(DAT_0052e5d8 + 0x9aa);
  uVar3 = FUN_004f9529(DAT_0052f752,DAT_00532c4c);
  *(ushort *)(DAT_0052e5d8 + 0x9aa) = uVar3;
  if (*(char *)(DAT_0052e5d8 + 0x9df) != '\0') {
    uVar4 = FUN_00459283();
    *(uint *)(DAT_0052e5d8 + 0xae) = uVar4;
  }
  bVar1 = false;
  *(undefined1 *)(DAT_0052e5d8 + 0x9d6) = 1;
  *(undefined1 *)(DAT_0052e5d8 + 0x9d5) = 0;
  cVar2 = FUN_004f6366(DAT_0052c298);
  if ((cVar2 != '\0') || (*(char *)(DAT_0052e5d8 + 0x9d5) != '\0')) goto LAB_004f798c;
  if (local_30 != 0) {
    FUN_004f6ee8((int)local_38,&local_10,&local_6,&local_c);
    FUN_004f60b9(local_c,local_6,CONCAT22(extraout_var,DAT_0052c298),'\x01');
    if (*(char *)(DAT_0052e5d8 + 0x9d7) != '\0') goto LAB_004f798c;
    if (*(ushort *)(local_c + 0x5f0c) == local_6) {
LAB_004f77d0:
      if (*(ushort *)(local_c + 0x5f14) != local_6) {
        if ((short)local_6 < 0x80) {
          bVar1 = (*(uint *)(((short)(local_6 & 0xffe7) >> 3) + 0x54aa + local_c) &
                  1 << ((byte)local_6 & 0x1f)) != 0;
        }
        else {
          bVar1 = false;
        }
        if (bVar1) goto LAB_004f781c;
      }
    }
    else {
      if ((short)local_6 < 0x80) {
        bVar1 = (*(uint *)(((short)(local_6 & 0xffe7) >> 3) + 0x545a + local_c) &
                1 << ((byte)local_6 & 0x1f)) != 0;
      }
      if (!bVar1) goto LAB_004f77d0;
LAB_004f781c:
      FUN_004f4b37();
      FUN_004f99de(local_c,local_6);
    }
    cVar2 = FUN_00402c53(local_c,local_6);
    if (cVar2 != '\0') {
LAB_004f7893:
      FUN_004040f0((int)local_38);
      return;
    }
    iVar6 = local_c + 0x1b48;
    iVar5 = FUN_00417896(local_10);
    if ((iVar5 != 0) &&
       (((*(char *)(iVar5 + 0xe) == '\x03' || (*(char *)(iVar5 + 0xe) == '\f')) &&
        (bVar1 = FUN_004fc5ef(local_c,local_10,
                              CONCAT22(extraout_var_00,*(undefined2 *)(DAT_0052e5d8 + 0x9aa)),
                              DAT_00532c4c,(undefined4 *)(iVar6 + (short)local_6 * 8)), bVar1)))) {
      FUN_00417aea(local_10,1);
      goto LAB_004f7893;
    }
    FUN_004040f0((int)local_38);
  }
  if ((*(char *)(DAT_0052f752 + 0x5f12) == '\0') ||
     (*(short *)(DAT_0052f752 + 0x5f0c) != *(short *)(DAT_0052e5d8 + 0x9aa))) {
    if (*(short *)(DAT_0052e5d8 + 0x9aa) < 1) {
      iVar6 = DAT_0052e5d8;
      if (*(char *)(DAT_0052e5d8 + 0x9dd) != '\0') {
        iVar6 = FUN_004b8f36(10);
      }
      FUN_004f62f5(CONCAT22((short)((uint)iVar6 >> 0x10),DAT_0052c298),'\0');
    }
    else {
      bVar1 = FUN_004f703f((int)local_38);
      if (!bVar1) {
        FUN_004f7166((int)local_38);
      }
    }
  }
  else {
    FUN_004dda4b(&local_14);
    FUN_004e006e(DAT_00532b4e);
    uVar3 = _DAT_00532c50 & 0x200;
    bVar1 = FUN_004fc5ef(DAT_0052f752,*(undefined4 *)(DAT_0052f752 + 0x5f0e),0,DAT_00532c4c,
                         (undefined4 *)(DAT_0052f752 + 0x5f04));
    if (!bVar1) {
      FUN_004fae86(DAT_00532c4c,*(undefined4 *)(DAT_0052f752 + 0x5f0e),'\x01' - (uVar3 == 0));
    }
    FUN_004e006e(local_14);
  }
LAB_004f798c:
  *(undefined1 *)(DAT_0052e5d8 + 0x9d6) = 0;
  return;
}


