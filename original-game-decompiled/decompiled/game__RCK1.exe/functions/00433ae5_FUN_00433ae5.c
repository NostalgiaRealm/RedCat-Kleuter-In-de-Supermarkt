
/* ==== FUN_00433ae5 @ 00433ae5 ==== 
 * signature: undefined __stdcall FUN_00433ae5(char param_1, short param_2, char param_3)
 * body: 00433ae5-00433fa8
 */

void FUN_00433ae5(char param_1,short param_2,char param_3)

{
  char *pcVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  undefined4 uVar5;
  uint *puVar6;
  int iVar7;
  ushort uVar8;
  short sVar9;
  int iVar10;
  short *psVar11;
  uint local_68 [4];
  undefined4 local_58 [2];
  uint local_50;
  int local_4c;
  int local_48;
  int local_44;
  uint local_40 [4];
  uint local_30 [4];
  uint local_20;
  uint local_1c;
  uint local_18 [3];
  undefined4 local_c;
  undefined1 local_5;
  
  local_c = (uint)(uint3)local_c;
  bVar3 = FUN_004290b1(&DAT_00532b6e);
  if (bVar3) {
    return;
  }
  if (*(char *)(DAT_0052e5d8 + 0xa08) != '\0') {
    return;
  }
  *(char *)(DAT_0052e5d8 + 0xa08) = '\x01';
  iVar2 = DAT_0052f752;
  local_5 = DAT_00532afe;
  DAT_00532b1d = param_1;
  DAT_00532afe = 1;
  DAT_00532b36 = 0;
  FUN_004334a3('\x01',DAT_0052f752,&local_50,local_30,local_68);
  FUN_004f4b5c();
  if ((((*(int *)(iVar2 + 0x54fa) != 0) || (*(int *)(iVar2 + 0x54fe) != 0)) ||
      (*(int *)(iVar2 + 0x5502) != 0)) || (*(int *)(iVar2 + 0x5506) != 0)) {
    local_40[0] = *(uint *)(iVar2 + 0x54fa) & ~*(uint *)(DAT_0052f752 + 0x546a);
    local_40[1] = *(uint *)(iVar2 + 0x54fe) & ~*(uint *)(DAT_0052f752 + 0x546e);
    uVar8 = 6;
    local_40[2] = *(uint *)(iVar2 + 0x5502) & ~*(uint *)(DAT_0052f752 + 0x5472);
    local_40[3] = *(uint *)(iVar2 + 0x5506) & ~*(uint *)(DAT_0052f752 + 0x5476);
    do {
      if ((short)uVar8 < 0x80) {
        bVar3 = (*(uint *)((int)local_40 + (int)((short)(uVar8 & 0xffe7) >> 3)) &
                1 << ((byte)uVar8 & 0x1f)) != 0;
      }
      else {
        bVar3 = false;
      }
      if (bVar3) {
        if ((local_c._3_1_ == '\0') && (uVar5 = FUN_004030b1(iVar2,uVar8), (char)uVar5 == '\0')) {
          local_c = local_c & 0xffffff;
        }
        else {
          local_c = CONCAT13(1,(uint3)local_c);
        }
      }
      uVar8 = uVar8 + 1;
    } while ((short)uVar8 < 0x7e);
  }
  sVar9 = 0;
  FUN_004a2eff((local_c._3_1_ == '\0') + 8);
  FUN_00429123(&DAT_00532b6e,local_58);
  if (0 < DAT_00532b36) {
    do {
      puVar6 = (uint *)(sVar9 * 8 + *DAT_00532b30);
      local_20 = *puVar6;
      local_1c = puVar6[1];
      if (param_2 == 0) {
        FUN_004331d1(iVar2,(short *)&local_20,local_50,local_4c,local_48,local_44);
      }
      sVar9 = sVar9 + 1;
      FUN_004322b2((short *)&local_20);
    } while (sVar9 < DAT_00532b36);
  }
  FUN_00429177(&DAT_00532b6e,local_58);
  if (((param_1 != '\0') && (param_2 == 0)) && (local_c = local_c & 0xffff, 0 < DAT_00532b36)) {
    do {
      puVar6 = (uint *)(local_c._2_2_ * 8 + *DAT_00532b30);
      local_20 = *puVar6;
      local_1c = puVar6[1];
      FUN_004dfc5f((short *)&local_20,(short *)&DAT_00532b3a,(short *)&local_20);
      FUN_00466777(0x532b38,&local_20);
      sVar9 = local_c._2_2_ + 1;
      local_c = CONCAT22(sVar9,(undefined2)local_c);
    } while (sVar9 < DAT_00532b36);
  }
  if (param_2 == 1) {
    psVar11 = (short *)&DAT_00532b3a;
  }
  else {
    if (param_2 != 2) goto LAB_00433d21;
    psVar11 = (short *)&DAT_00532b46;
  }
  FUN_004333e5(psVar11);
LAB_00433d21:
  if ((((local_30[0] != 0) || (local_30[1] != 0)) || (local_30[2] != 0)) || (local_30[3] != 0)) {
    local_30[0] = local_30[0] & ~*(uint *)(DAT_0052f752 + 0x546a);
    local_30[1] = local_30[1] & ~*(uint *)(DAT_0052f752 + 0x546e);
    uVar8 = 6;
    local_30[2] = local_30[2] & ~*(uint *)(DAT_0052f752 + 0x5472);
    local_30[3] = local_30[3] & ~*(uint *)(DAT_0052f752 + 0x5476);
    DAT_00532afe = DAT_00532a8a._1_1_;
    do {
      if ((short)uVar8 < 0x80) {
        bVar3 = (*(uint *)((int)local_30 + (int)((short)(uVar8 & 0xffe7) >> 3)) &
                1 << ((byte)uVar8 & 0x1f)) != 0;
      }
      else {
        bVar3 = false;
      }
      if (bVar3) {
        iVar10 = (int)(short)uVar8;
        pcVar1 = (char *)(iVar10 * 0x18 + 0xfa8 + iVar2);
        if ((*(int *)(*DAT_00532d7a + 8) < 2) &&
           ((*pcVar1 != '\x10' ||
            (((iVar7 = FUN_00417896(*(undefined4 *)(pcVar1 + 4)), iVar7 != 0 &&
              (cVar4 = *(char *)(iVar7 + 0xe), cVar4 != '\t')) &&
             ((cVar4 != '\x02' && ((cVar4 != '\n' && (cVar4 != '\x0f')))))))))) {
          FUN_00429123(&DAT_00532b6e,local_40 + 2);
          FUN_004dfc5f((short *)(iVar2 + iVar10 * 8 + 0x1b48),(short *)&DAT_00532b3a,
                       (short *)(local_18 + 2));
          FUN_004dd4cf((undefined2 *)(local_18 + 2));
          FUN_0043201c(uVar8,iVar2);
          FUN_004f4b81((short *)(local_18 + 2));
          FUN_00429177(&DAT_00532b6e,local_40 + 2);
          FUN_00466777(0x532b38,local_18 + 2);
        }
        else {
          FUN_0043260e(uVar8,1);
        }
        FUN_004322b2((short *)(iVar2 + iVar10 * 8 + 0x1b48));
      }
      uVar8 = uVar8 + 1;
    } while ((short)uVar8 < 0x7e);
  }
  if ((((*(int *)(iVar2 + 0x54fa) != 0) || (*(int *)(iVar2 + 0x54fe) != 0)) ||
      (*(int *)(iVar2 + 0x5502) != 0)) || (*(int *)(iVar2 + 0x5506) != 0)) {
    local_18[0] = *(uint *)(iVar2 + 0x54fa) & ~*(uint *)(DAT_0052f752 + 0x546a);
    local_18[1] = *(uint *)(iVar2 + 0x54fe) & ~*(uint *)(DAT_0052f752 + 0x546e);
    uVar8 = 6;
    local_18[2] = *(uint *)(iVar2 + 0x5502) & ~*(uint *)(DAT_0052f752 + 0x5472);
    local_c = *(uint *)(iVar2 + 0x5506) & ~*(uint *)(DAT_0052f752 + 0x5476);
    do {
      if ((short)uVar8 < 0x80) {
        bVar3 = (*(uint *)((int)local_18 + (int)((short)(uVar8 & 0xffe7) >> 3)) &
                1 << ((byte)uVar8 & 0x1f)) != 0;
      }
      else {
        bVar3 = false;
      }
      if (bVar3) {
        FUN_004322b2((short *)(iVar2 + (short)uVar8 * 8 + 0x1b48));
      }
      uVar8 = uVar8 + 1;
    } while ((short)uVar8 < 0x7e);
  }
  if (param_3 != '\0') {
    FUN_0043398d(iVar2);
  }
  if ((param_2 == 0) &&
     ((*(char *)(iVar2 + 0x5f31) != '\0' || (cVar4 = FUN_00429080(), cVar4 != '\0')))) {
    FUN_00403131(iVar2);
    FUN_0040318a(iVar2);
    FUN_0043282c(0x29,*(int *)(iVar2 + 0x54ca),*(int *)(iVar2 + 0x54ce),*(int *)(iVar2 + 0x54d2),
                 *(int *)(iVar2 + 0x54d6),0x532c42,iVar2);
  }
  DAT_00532afe = local_5;
  *(undefined1 *)(DAT_0052e5d8 + 0xa08) = 0;
  return;
}


