
/* ==== FUN_004983a9 @ 004983a9 ==== 
 * signature: undefined __stdcall FUN_004983a9(undefined4 param_1, undefined4 param_2, undefined4 param_3, double * param_4)
 * body: 004983a9-0049935c
 */

void FUN_004983a9(undefined4 param_1,undefined4 param_2,undefined4 param_3,double *param_4)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  short sVar5;
  char cVar6;
  ushort uVar7;
  undefined4 uVar8;
  int *piVar9;
  uint uVar10;
  byte bVar11;
  char *pcVar12;
  short *psVar13;
  bool bVar14;
  int local_40 [9];
  uint local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 local_c;
  short local_8;
  short local_6;
  
  cVar6 = FUN_00497a1b((short *)&param_1,'\0');
  iVar2 = DAT_0052f752;
  if (cVar6 == '\0') {
    if ((char)param_2 != '\0') {
      return;
    }
    *(undefined4 *)param_4 = 0;
    return;
  }
  pcVar1 = (char *)(DAT_0052f752 + 0x5f2b);
  if (*pcVar1 == '\0') {
    iVar3 = (short)(ushort)param_1 * 0x18 + 0x18;
  }
  else {
    iVar3 = (short)(ushort)param_1 * 0x18 + 0xfa8;
  }
  pcVar12 = (char *)(iVar3 + DAT_0052f752);
  if ((char)param_2 != '\0') {
    FUN_0043a421(DAT_0052f752,(ushort)param_1,(short)param_3);
  }
  bVar11 = (byte)param_1;
  switch((undefined2)param_3) {
  case 1:
    if ((char)param_2 != '\0') {
      FUN_004982e9((ushort)param_1);
      cVar6 = *(char *)param_4;
      if (((cVar6 != '\0') && (cVar6 != '\x10')) && (*pcVar12 == '\x10')) {
        return;
      }
      if ((((*pcVar1 != '\0') && (*pcVar12 != cVar6)) && ((*pcVar12 == '\0' || (cVar6 == '\0')))) &&
         ((short)(ushort)param_1 < 0x80)) {
        puVar4 = (uint *)(((short)((ushort)param_1 & 0xffe7) >> 3) + 0x2f38 + iVar2);
        *puVar4 = *puVar4 | 1 << ((byte)param_1 & 0x1f);
      }
      cVar6 = *(char *)param_4;
      *pcVar12 = cVar6;
      if (*(char *)(DAT_0052f752 + 0x5f2b) != '\0') {
        return;
      }
      if ((*(byte *)(DAT_0052f752 + 0x5f21) & 1) == 0) {
        return;
      }
      *(char *)((short)(ushort)param_1 * 0x18 + 0xfa8 + DAT_0052f752) = cVar6;
      return;
    }
    uVar10 = (uint)*pcVar12;
    break;
  case 2:
    if ((char)param_2 != '\0') {
      cVar6 = *(char *)param_4;
      pcVar12[3] = cVar6;
      if (*(char *)(DAT_0052f752 + 0x5f2b) != '\0') {
        return;
      }
      if ((*(byte *)(DAT_0052f752 + 0x5f21) & 1) == 0) {
        return;
      }
      *(char *)((short)(ushort)param_1 * 0x18 + 0xfab + DAT_0052f752) = cVar6;
      return;
    }
    uVar10 = (uint)(byte)pcVar12[3];
    break;
  case 3:
    FUN_00432631((ushort)param_1,0xc,0,iVar2,local_40);
    local_8 = *(short *)(iVar2 + 0x1b4c + (short)(ushort)param_1 * 8);
    if (*(char *)(iVar2 + 0x5f30) != '\0') {
      FUN_004deba4(&local_8,(short *)(iVar2 + 0x5116),(short *)(iVar2 + 0x510e));
    }
    uVar10 = (uint)local_8;
    break;
  case 4:
  case 0x11:
    if ((char)param_2 != '\0') {
      FUN_004982e9((ushort)param_1);
      sVar5 = *(short *)(pcVar12 + 6);
      uVar8 = FUN_004938ad(*(undefined4 *)param_4);
      *(undefined4 *)(pcVar12 + 4) = uVar8;
      FUN_0049831f((short)param_1,pcVar12,sVar5 == 0);
      if ((*(char *)(DAT_0052f752 + 0x5f2b) != '\0') && ((short)(ushort)param_1 < 0x80)) {
        puVar4 = (uint *)(((short)((ushort)param_1 & 0xffe7) >> 3) + 0x2f38 + DAT_0052f752);
        *puVar4 = *puVar4 | 1 << ((byte)param_1 & 0x1f);
      }
      if (*(char *)(DAT_0052f752 + 0x5f2b) != '\0') {
        return;
      }
      if ((*(byte *)(DAT_0052f752 + 0x5f21) & 1) == 0) {
        return;
      }
      *(undefined4 *)((short)(ushort)param_1 * 0x18 + 0xfac + DAT_0052f752) =
           *(undefined4 *)(pcVar12 + 4);
      return;
    }
    uVar10 = FUN_004938d8(*(undefined4 *)(pcVar12 + 4));
    break;
  case 5:
    if ((char)param_2 != '\0') {
      *(short *)(iVar2 + 0x532e + (short)(ushort)param_1 * 2) = (short)*(undefined4 *)param_4;
      return;
    }
    *(int *)param_4 = (int)*(short *)(iVar2 + 0x532e + (short)(ushort)param_1 * 2);
    return;
  default:
    goto switchD_00498423_caseD_5;
  case 7:
    if ((char)param_2 != '\0') {
      cVar6 = *(char *)param_4;
      pcVar12[2] = cVar6;
      if (*(char *)(DAT_0052f752 + 0x5f2b) != '\0') {
        return;
      }
      if ((*(byte *)(DAT_0052f752 + 0x5f21) & 1) == 0) {
        return;
      }
      *(char *)((short)(ushort)param_1 * 0x18 + 0xfaa + DAT_0052f752) = cVar6;
      return;
    }
    uVar10 = (uint)(byte)pcVar12[2];
    break;
  case 8:
    if ((char)param_2 != '\0') {
      *(short *)(pcVar12 + 0x10) = (short)*(undefined4 *)param_4;
      FUN_0043a421(iVar2,(ushort)param_1,10);
      FUN_00435a4e((byte *)(pcVar12 + 1),7,'\x01');
      if (*(char *)(DAT_0052f752 + 0x5f2b) != '\0') {
        return;
      }
      if ((*(byte *)(DAT_0052f752 + 0x5f21) & 1) == 0) {
        return;
      }
      *(undefined2 *)((short)(ushort)param_1 * 0x18 + 0xfb8 + DAT_0052f752) =
           *(undefined2 *)(pcVar12 + 0x10);
      FUN_00435a4e((byte *)((short)(ushort)param_1 * 0x18 + DAT_0052f752 + 0xfa9),7,'\x01');
      return;
    }
    uVar10 = (uint)*(short *)(pcVar12 + 0x10);
    break;
  case 9:
    if ((char)param_2 != '\0') {
      if (*(int *)param_4 != 0) {
        if (0x7f < (short)(ushort)param_1) {
          return;
        }
        puVar4 = (uint *)(((short)((ushort)param_1 & 0xffe7) >> 3) + 0x543a + iVar2);
        *puVar4 = *puVar4 | 1 << (bVar11 & 0x1f);
        return;
      }
      if (0x7f < (short)(ushort)param_1) {
        return;
      }
      puVar4 = (uint *)(((short)((ushort)param_1 & 0xffe7) >> 3) + 0x543a + iVar2);
      *puVar4 = *puVar4 & ~(1 << (bVar11 & 0x1f));
      return;
    }
    if (0x7f < (short)(ushort)param_1) {
      *(undefined4 *)param_4 = 0;
      return;
    }
    bVar14 = (*(uint *)(((short)((ushort)param_1 & 0xffe7) >> 3) + 0x543a + iVar2) &
             1 << (bVar11 & 0x1f)) == 0;
    goto LAB_0049934c;
  case 10:
    if ((char)param_2 != '\0') {
      bVar11 = ((byte)*(undefined4 *)param_4 ^ pcVar12[1]) & 0x3f ^ pcVar12[1];
      pcVar12[1] = bVar11;
      if (*(char *)(DAT_0052f752 + 0x5f2b) != '\0') {
        return;
      }
      if ((*(byte *)(DAT_0052f752 + 0x5f21) & 1) == 0) {
        return;
      }
      *(byte *)((short)(ushort)param_1 * 0x18 + 0xfa9 + DAT_0052f752) = bVar11;
      return;
    }
    uVar10 = (byte)pcVar12[1] & 0x3f;
    break;
  case 0xb:
    FUN_00432631((ushort)param_1,0xc,0,iVar2,local_40);
    local_6 = *(short *)(iVar2 + 0x1b4a + (short)(ushort)param_1 * 8);
    if (*(char *)(iVar2 + 0x5f30) != '\0') {
      FUN_004deba4(&local_8,(short *)(iVar2 + 0x5116),(short *)(iVar2 + 0x510e));
    }
    uVar10 = (uint)local_6;
    break;
  case 0xc:
    if ((char)param_2 != '\0') {
      bVar11 = ((char)*(undefined4 *)param_4 + 1U ^ pcVar12[0x16]) & 0xf ^ pcVar12[0x16];
      pcVar12[0x16] = bVar11;
      if (*(char *)(DAT_0052f752 + 0x5f2b) != '\0') {
        return;
      }
      if ((*(byte *)(DAT_0052f752 + 0x5f21) & 1) == 0) {
        return;
      }
      *(byte *)((short)(ushort)param_1 * 0x18 + 0xfbe + DAT_0052f752) = bVar11;
      return;
    }
    uVar10 = ((byte)pcVar12[0x16] & 0xf) - 1;
    break;
  case 0xd:
    if ((char)param_2 != '\0') {
      pcVar1 = pcVar12 + 0xe;
      *(short *)pcVar1 = (short)*(undefined4 *)param_4;
      FUN_004f9726(DAT_0052f752,(ushort)param_1,(short *)(pcVar12 + 0xc));
      if ((short)(ushort)param_1 < 0x80) {
        bVar14 = (*(uint *)(((short)((ushort)param_1 & 0xffe7) >> 3) + 0x542a + iVar2) &
                 1 << ((byte)param_1 & 0x1f)) != 0;
      }
      else {
        bVar14 = false;
      }
      if (bVar14) {
        *(undefined2 *)(iVar2 + 0x5144 + (short)(ushort)param_1 * 4) = *(undefined2 *)pcVar1;
      }
      if (*(char *)(DAT_0052f752 + 0x5f2b) != '\0') {
        return;
      }
      if ((*(byte *)(DAT_0052f752 + 0x5f21) & 1) == 0) {
        return;
      }
      *(undefined2 *)((short)(ushort)param_1 * 0x18 + 0xfb6 + DAT_0052f752) = *(undefined2 *)pcVar1;
      return;
    }
    if ((short)(ushort)param_1 < 0x80) {
      bVar14 = (*(uint *)(((short)((ushort)param_1 & 0xffe7) >> 3) + 0x542a + iVar2) &
               1 << (bVar11 & 0x1f)) != 0;
    }
    else {
      bVar14 = false;
    }
    if ((bVar14) &&
       (iVar2 = iVar2 + (short)(ushort)param_1 * 4, *(short *)(iVar2 + 0x5142) != -0x8000)) {
      uVar10 = (uint)*(short *)(iVar2 + 0x5144);
    }
    else {
      uVar10 = (uint)*(short *)(pcVar12 + 0xe);
    }
    break;
  case 0xe:
    if ((char)param_2 != '\0') {
      psVar13 = (short *)(pcVar12 + 0xc);
      *psVar13 = (short)*(undefined4 *)param_4;
      FUN_004f9726(DAT_0052f752,(ushort)param_1,psVar13);
      if ((short)(ushort)param_1 < 0x80) {
        bVar14 = (*(uint *)(((short)((ushort)param_1 & 0xffe7) >> 3) + 0x542a + iVar2) &
                 1 << ((byte)param_1 & 0x1f)) != 0;
      }
      else {
        bVar14 = false;
      }
      if (bVar14) {
        *(short *)(iVar2 + 0x5142 + (short)(ushort)param_1 * 4) = *psVar13;
      }
      if (*(char *)(DAT_0052f752 + 0x5f2b) != '\0') {
        return;
      }
      if ((*(byte *)(DAT_0052f752 + 0x5f21) & 1) == 0) {
        return;
      }
      *(short *)((short)(ushort)param_1 * 0x18 + 0xfb4 + DAT_0052f752) = *psVar13;
      return;
    }
    if ((short)(ushort)param_1 < 0x80) {
      bVar14 = (*(uint *)(((short)((ushort)param_1 & 0xffe7) >> 3) + 0x542a + iVar2) &
               1 << (bVar11 & 0x1f)) != 0;
    }
    else {
      bVar14 = false;
    }
    if ((bVar14) &&
       (sVar5 = *(short *)(iVar2 + 0x5142 + (short)(ushort)param_1 * 4), sVar5 != -0x8000)) {
      uVar10 = (uint)sVar5;
    }
    else {
      uVar10 = (uint)*(short *)(pcVar12 + 0xc);
    }
    break;
  case 0xf:
    FUN_004981f0((ushort)param_1,1,(char)param_2,param_4);
    return;
  case 0x10:
    FUN_0049823d((ushort)param_1,0,(char)param_2,(uint *)param_4);
    return;
  case 0x12:
    if ((char)param_2 != '\0') {
      if (*(int *)param_4 == 0) {
        FUN_0043a1f5(iVar2,(ushort)param_1,'\0');
        return;
      }
      FUN_0043a1f5(iVar2,(ushort)param_1,'\x01');
      return;
    }
    if (0x7f < (short)(ushort)param_1) {
      *(undefined4 *)param_4 = 0;
      return;
    }
    bVar14 = (*(uint *)(((short)((ushort)param_1 & 0xffe7) >> 3) + 0x2f18 + iVar2) &
             1 << (bVar11 & 0x1f)) == 0;
    goto LAB_0049934c;
  case 0x13:
    FUN_00432631((ushort)param_1,0xc,0,iVar2,local_40);
    local_6 = *(short *)(iVar2 + 0x1b4e + (short)(ushort)param_1 * 8);
    if (*(char *)(iVar2 + 0x5f30) != '\0') {
      FUN_004deba4(&local_8,(short *)(iVar2 + 0x5116),(short *)(iVar2 + 0x510e));
    }
    uVar10 = (uint)local_6;
    break;
  case 0x14:
    FUN_0049823d((ushort)param_1,2,(char)param_2,(uint *)param_4);
    return;
  case 0x15:
    FUN_0049823d((ushort)param_1,3,(char)param_2,(uint *)param_4);
    return;
  case 0x16:
    if ((char)param_2 != '\0') {
      FUN_0043a421(iVar2,(ushort)param_1,10);
      FUN_00435a4e((byte *)(pcVar12 + 1),7,'\x01' - (*(int *)param_4 == 0));
      if (*(char *)(DAT_0052f752 + 0x5f2b) != '\0') {
        return;
      }
      if ((*(byte *)(DAT_0052f752 + 0x5f21) & 1) == 0) {
        return;
      }
      *(char *)((short)(ushort)param_1 * 0x18 + 0xfa9 + DAT_0052f752) = pcVar12[1];
      return;
    }
    bVar11 = pcVar12[1];
    goto LAB_00499348;
  case 0x17:
    FUN_00432631((ushort)param_1,0xc,0,iVar2,local_40);
    local_8 = *(short *)(iVar2 + 0x1b48 + (short)(ushort)param_1 * 8);
    if (*(char *)(iVar2 + 0x5f30) != '\0') {
      FUN_004deba4(&local_8,(short *)(iVar2 + 0x5116),(short *)(iVar2 + 0x510e));
    }
    uVar10 = (uint)local_8;
    break;
  case 0x18:
    if ((char)param_2 != '\0') {
      if (*(int *)param_4 == 0) {
        pcVar12[1] = pcVar12[1] & 0xbf;
      }
      else {
        pcVar12[1] = pcVar12[1] | 0x40;
      }
      if (*(char *)(DAT_0052f752 + 0x5f2b) != '\0') {
        return;
      }
      if ((*(byte *)(DAT_0052f752 + 0x5f21) & 1) == 0) {
        return;
      }
      *(char *)((short)(ushort)param_1 * 0x18 + 0xfa9 + DAT_0052f752) = pcVar12[1];
      return;
    }
    bVar11 = pcVar12[1] & 0x40;
    goto LAB_0049934a;
  case 0x19:
    if ((char)param_2 != '\0') {
      local_1c = *(uint *)(iVar2 + 0x546a);
      uStack_18 = *(undefined4 *)(iVar2 + 0x546e);
      uStack_14 = *(undefined4 *)(iVar2 + 0x5472);
      uStack_10 = *(undefined4 *)(iVar2 + 0x5476);
      if (*(int *)param_4 == 0) {
        if ((short)(ushort)param_1 < 0x80) {
          puVar4 = (uint *)(((short)((ushort)param_1 & 0xffe7) >> 3) + 0x546a + iVar2);
          *puVar4 = *puVar4 | 1 << (bVar11 & 0x1f);
        }
      }
      else if ((short)(ushort)param_1 < 0x80) {
        puVar4 = (uint *)(((short)((ushort)param_1 & 0xffe7) >> 3) + 0x546a + iVar2);
        *puVar4 = *puVar4 & ~(1 << (bVar11 & 0x1f));
      }
      uVar10 = FUN_004ecd60(&local_1c,(uint *)(iVar2 + 0x546a));
      if ((char)uVar10 != '\0') {
        return;
      }
      FUN_004982b9((short *)(iVar2 + (short)(ushort)param_1 * 8 + 0x1b48));
      if (*(int *)param_4 != 0) {
        return;
      }
      if (*(short *)(iVar2 + 0x5f16) != (ushort)param_1) {
        return;
      }
      FUN_004f9b57(iVar2,0);
      return;
    }
    if ((short)(ushort)param_1 < 0x80) {
      bVar14 = (*(uint *)(((short)((ushort)param_1 & 0xffe7) >> 3) + 0x546a + DAT_0052f752) &
               1 << (bVar11 & 0x1f)) != 0;
    }
    else {
      bVar14 = false;
    }
    uVar10 = (uint)!bVar14;
    break;
  case 0x1a:
    FUN_0049823d((ushort)param_1,4,(char)param_2,(uint *)param_4);
    return;
  case 0x1b:
    if ((char)param_2 != '\0') {
      *(short *)(pcVar12 + 0x12) = (short)*(undefined4 *)param_4;
      FUN_0043a421(iVar2,(ushort)param_1,10);
      FUN_00435a4e((byte *)(pcVar12 + 1),7,'\x01');
      if (*(char *)(DAT_0052f752 + 0x5f2b) != '\0') {
        return;
      }
      if ((*(byte *)(DAT_0052f752 + 0x5f21) & 1) == 0) {
        return;
      }
      *(undefined2 *)((short)(ushort)param_1 * 0x18 + 0xfba + DAT_0052f752) =
           *(undefined2 *)(pcVar12 + 0x12);
      FUN_00435a4e((byte *)((short)(ushort)param_1 * 0x18 + DAT_0052f752 + 0xfa9),7,'\x01');
      return;
    }
    uVar10 = (uint)*(short *)(pcVar12 + 0x12);
    break;
  case 0x1c:
    if ((char)param_2 == '\0') {
      *(int *)param_4 = (int)((0x101 - (uint)(byte)pcVar12[0x15]) * 100) / 0xff;
      return;
    }
    cVar6 = (char)(((100 - *(int *)param_4) * 0xff) / 100);
    pcVar12[0x15] = cVar6;
    FUN_00435a4e((byte *)(pcVar12 + 0x16),4,'\x01' - (cVar6 == '\0'));
    if (*(char *)(DAT_0052f752 + 0x5f2b) != '\0') {
      return;
    }
    if ((*(byte *)(DAT_0052f752 + 0x5f21) & 1) == 0) {
      return;
    }
    *(char *)((short)(ushort)param_1 * 0x18 + 0xfbd + DAT_0052f752) = pcVar12[0x15];
    *(char *)((short)(ushort)param_1 * 0x18 + 0xfbe + DAT_0052f752) = pcVar12[0x16];
    return;
  case 0x1d:
    bVar14 = false;
    if ((char)param_2 != '\0') {
      if (*(char *)(DAT_0052f752 + 0x5f2b) == '\0') {
        cVar6 = '\0';
        if ((DAT_0052e5dc != '\0') || (*(char *)(DAT_0052f752 + 0x5f31) != '\0')) {
          cVar6 = '\x01';
        }
        uVar8 = FUN_004938ad(*(undefined4 *)param_4);
        FUN_00439ad6(DAT_0052f752,(ushort)param_1,cVar6,uVar8);
        return;
      }
      if (*(int *)(pcVar12 + 8) == 0) {
        if ((short)(ushort)param_1 < 0x80) {
          bVar14 = (*(uint *)(((short)((ushort)param_1 & 0xffe7) >> 3) + 0x2f38 + DAT_0052f752) &
                   1 << (bVar11 & 0x1f)) != 0;
        }
        if (!bVar14) {
          return;
        }
      }
      uVar8 = FUN_004938ad(*(undefined4 *)param_4);
      FUN_0043a9a8(DAT_0052f752,(ushort)param_1,uVar8);
      return;
    }
    if (*(char *)(DAT_0052f752 + 0x5f2b) == '\0') {
      piVar9 = *(int **)(DAT_0052f752 + 8);
    }
    else {
      piVar9 = *(int **)(DAT_0052f752 + 0xc);
    }
    uVar10 = FUN_004e9093(piVar9,*(int *)(pcVar12 + 8));
    if ((int)uVar10 < 1) {
      uVar10 = FUN_004938d8(DAT_00532d7e);
    }
    else {
      if (*(char *)(DAT_0052f752 + 0x5f2b) == '\0') {
        piVar9 = *(int **)(DAT_0052f752 + 8);
      }
      else {
        piVar9 = *(int **)(DAT_0052f752 + 0xc);
      }
      FUN_004e9167(piVar9,*(int *)(pcVar12 + 8),0,&local_c);
      uVar10 = FUN_004938d8(local_c);
    }
    break;
  case 0x1e:
    if ((char)param_2 != '\0') {
      if (*(int *)param_4 == 0) {
        pcVar12[0x14] = pcVar12[0x14] & 0x7f;
      }
      else {
        pcVar12[0x14] = pcVar12[0x14] | 0x80;
      }
      FUN_004f7dc3(DAT_0052f752);
      return;
    }
    bVar11 = pcVar12[0x14];
    goto LAB_00499348;
  case 0x1f:
    if ((char)param_2 != '\0') {
      if (*(int *)param_4 == 0) {
        pcVar12[0x14] = pcVar12[0x14] & 0xbf;
        if (*(ushort *)(iVar2 + 0x5f16) != (ushort)param_1) {
          return;
        }
        FUN_004f9b57(iVar2,0);
        return;
      }
      pcVar12[0x14] = pcVar12[0x14] | 0x40;
      if (*(ushort *)(DAT_0052f752 + 0x5f0c) == (ushort)param_1) {
        return;
      }
      FUN_004f99de(DAT_0052f752,(ushort)param_1);
      return;
    }
    bVar11 = pcVar12[0x14] & 0x40;
    goto LAB_0049934a;
  case 0x20:
    if ((char)param_2 != '\0') {
      uVar7 = (ushort)*(undefined4 *)param_4 & 0xf;
      bVar11 = (byte)uVar7;
      if (5 < uVar7) {
        bVar11 = 5;
      }
      bVar11 = pcVar12[0x14] & 0xf0U | bVar11;
      pcVar12[0x14] = bVar11;
      if (*(char *)(DAT_0052f752 + 0x5f2b) != '\0') {
        return;
      }
      if ((*(byte *)(DAT_0052f752 + 0x5f21) & 1) == 0) {
        return;
      }
      *(byte *)((short)(ushort)param_1 * 0x18 + 0xfbc + DAT_0052f752) = bVar11;
      return;
    }
    uVar10 = (byte)pcVar12[0x14] & 0xf;
    break;
  case 0x23:
    if ((char)param_2 != '\0') {
      local_c = FUN_004938ad(*(undefined4 *)param_4);
      sVar5 = *(short *)(pcVar12 + 6);
      FUN_004982e9((short)param_1);
      psVar13 = (short *)(pcVar12 + 4);
      *(short *)(pcVar12 + 6) = (short)*(undefined4 *)param_4;
      if (*psVar13 == 0) {
        *psVar13 = (short)local_c;
      }
      FUN_0049831f((short)param_1,pcVar12,sVar5 == 0);
      if ((*(char *)(DAT_0052f752 + 0x5f2b) != '\0') && ((short)(ushort)param_1 < 0x80)) {
        puVar4 = (uint *)(((short)((ushort)param_1 & 0xffe7) >> 3) + 0x2f38 + DAT_0052f752);
        *puVar4 = *puVar4 | 1 << ((byte)param_1 & 0x1f);
      }
      if (*(char *)(DAT_0052f752 + 0x5f2b) != '\0') {
        return;
      }
      if ((*(byte *)(DAT_0052f752 + 0x5f21) & 1) == 0) {
        return;
      }
      *(undefined4 *)((short)(ushort)param_1 * 0x18 + 0xfac + DAT_0052f752) = *(undefined4 *)psVar13
      ;
      return;
    }
    uVar10 = (uint)*(short *)(pcVar12 + 6);
    break;
  case 0x24:
    if ((char)param_2 != '\0') {
      FUN_004982e9((ushort)param_1);
      *(short *)(pcVar12 + 4) = (short)*(undefined4 *)param_4;
      FUN_0049831f((short)param_1,pcVar12,'\0');
      if ((*(char *)(DAT_0052f752 + 0x5f2b) != '\0') && ((short)(ushort)param_1 < 0x80)) {
        puVar4 = (uint *)(((short)((ushort)param_1 & 0xffe7) >> 3) + 0x2f38 + DAT_0052f752);
        *puVar4 = *puVar4 | 1 << ((byte)param_1 & 0x1f);
      }
      if (*(char *)(DAT_0052f752 + 0x5f2b) != '\0') {
        return;
      }
      if ((*(byte *)(DAT_0052f752 + 0x5f21) & 1) == 0) {
        return;
      }
      *(undefined4 *)((short)(ushort)param_1 * 0x18 + 0xfac + DAT_0052f752) =
           *(undefined4 *)(pcVar12 + 4);
      return;
    }
    uVar10 = (uint)*(short *)(pcVar12 + 4);
    break;
  case 0x27:
    FUN_0049823d((ushort)param_1,-3,(char)param_2,(uint *)param_4);
    return;
  case 0x28:
    FUN_0049823d((ushort)param_1,-2,(char)param_2,(uint *)param_4);
    return;
  case 0x29:
    if ((char)param_2 != '\0') {
      FUN_00435a4e((byte *)(pcVar12 + 0x16),7,'\x01' - (*(int *)param_4 == 0));
      if (*(char *)(DAT_0052f752 + 0x5f2b) != '\0') {
        return;
      }
      if ((*(byte *)(DAT_0052f752 + 0x5f21) & 1) == 0) {
        return;
      }
      *(char *)((short)(ushort)param_1 * 0x18 + 0xfbe + DAT_0052f752) = pcVar12[0x16];
      return;
    }
    bVar11 = pcVar12[0x16];
LAB_00499348:
    bVar11 = bVar11 & 0x80;
LAB_0049934a:
    bVar14 = bVar11 == 0;
LAB_0049934c:
    uVar10 = 1 - bVar14;
  }
  *(uint *)param_4 = uVar10;
switchD_00498423_caseD_5:
  return;
}


