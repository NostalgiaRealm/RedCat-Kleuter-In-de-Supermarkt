
/* ==== FUN_005217a9 @ 005217a9 ==== 
 * signature: byte * __stdcall FUN_005217a9(int param_1, int param_2, ushort * param_3, ushort param_4, ushort param_5, uint param_6, short param_7)
 * body: 005217a9-00521c73;00521c75-00521caf;00521cb1-00521ceb;00521ced-00521d26
 */

/* WARNING: Instruction at (ram,0x00521cd7) overlaps instruction at (ram,0x00521cd6)
    */
/* WARNING: Control flow encountered bad instruction data */

byte * FUN_005217a9(int param_1,int param_2,ushort *param_3,ushort param_4,ushort param_5,
                   uint param_6,short param_7)

{
  uint *puVar1;
  byte *pbVar2;
  longlong lVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  ushort uVar10;
  byte bVar18;
  ushort uVar11;
  short sVar12;
  short sVar13;
  char cVar17;
  char *pcVar14;
  byte *pbVar15;
  uint uVar16;
  char cVar19;
  char cVar22;
  uint uVar20;
  int iVar21;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  char cVar29;
  short sVar27;
  byte *pbVar28;
  ushort uVar30;
  undefined4 unaff_EBX;
  undefined1 *puVar31;
  undefined1 *puVar32;
  undefined1 *puVar33;
  undefined1 *puVar34;
  undefined1 *puVar35;
  undefined1 *puVar36;
  undefined1 *puVar37;
  undefined1 *puVar38;
  undefined1 *puVar39;
  undefined1 *puVar40;
  undefined1 *puVar41;
  undefined1 *puVar42;
  undefined1 *puVar43;
  undefined1 *puVar44;
  undefined1 *puVar45;
  undefined1 *puVar46;
  undefined1 *puVar47;
  undefined1 *puVar48;
  undefined1 *puVar49;
  undefined1 *puVar50;
  undefined1 *puVar51;
  undefined1 *puVar52;
  undefined1 *puVar53;
  undefined1 *puVar54;
  undefined1 *puVar55;
  undefined1 *puVar56;
  undefined1 *puVar57;
  undefined1 *puVar58;
  undefined1 *puVar59;
  undefined1 *puVar60;
  undefined1 *puVar61;
  undefined1 *puVar62;
  undefined1 *puVar63;
  undefined1 *puVar64;
  undefined1 *puVar65;
  undefined1 *puVar66;
  undefined1 *puVar67;
  undefined1 *puVar68;
  undefined1 *puVar69;
  undefined1 *puVar70;
  undefined1 *puVar71;
  undefined1 *puVar72;
  undefined1 *puVar73;
  undefined1 *puVar74;
  undefined1 *puVar75;
  undefined1 *puVar76;
  undefined1 *puVar77;
  undefined1 *puVar78;
  undefined1 *puVar79;
  undefined1 *puVar80;
  undefined1 *puVar81;
  undefined1 *puVar82;
  undefined1 *puVar83;
  undefined1 *puVar84;
  undefined1 *puVar85;
  undefined1 *puVar86;
  undefined1 *puVar87;
  undefined1 *puVar88;
  undefined1 *puVar89;
  undefined1 *puVar90;
  undefined1 *puVar91;
  undefined1 *puVar92;
  undefined1 *puVar93;
  ushort *puVar95;
  byte *pbVar96;
  ushort *puVar97;
  ushort *puVar98;
  ushort *puVar99;
  bool bVar100;
  bool bVar101;
  bool bVar102;
  bool bVar103;
  short sStack_26;
  short local_c;
  byte *local_8;
  undefined3 uVar23;
  undefined2 uVar94;
  
  puVar31 = &stack0xfffffffc;
  puVar33 = &stack0xfffffffc;
  puVar34 = &stack0xfffffffc;
  puVar36 = &stack0xfffffffc;
  puVar41 = &stack0xfffffffc;
  puVar42 = &stack0xfffffffc;
  puVar44 = &stack0xfffffffc;
  puVar47 = &stack0xfffffffc;
  puVar52 = &stack0xfffffffc;
  puVar53 = &stack0xfffffffc;
  puVar55 = &stack0xfffffffc;
  puVar73 = &stack0xfffffffc;
  puVar58 = &stack0xfffffffc;
  puVar61 = &stack0xfffffffc;
  puVar63 = &stack0xfffffffc;
  puVar68 = &stack0xfffffffc;
  puVar71 = &stack0xfffffffc;
  puVar76 = &stack0xfffffffc;
  puVar79 = &stack0xfffffffc;
  puVar82 = &stack0xfffffffc;
  puVar84 = &stack0xfffffffc;
  puVar85 = &stack0xfffffffc;
  puVar86 = &stack0xfffffffc;
  puVar89 = &stack0xfffffffc;
  puVar92 = &stack0xfffffffc;
  puVar40 = &stack0xfffffffc;
  puVar50 = &stack0xfffffffc;
  puVar51 = &stack0xfffffffc;
  puVar74 = &stack0xfffffffc;
  puVar83 = &stack0xfffffffc;
  puVar93 = &stack0xfffffffc;
  puVar95 = (ushort *)(param_1 + param_2);
  uVar30 = (ushort)((uint)param_5 * (uint)param_5 >> 0x11);
  uVar16 = CONCAT22((short)((uint)unaff_EBX >> 0x10),uVar30);
  uVar11 = param_4 & 0xff;
  uVar10 = uVar11 * 5;
  pbVar15 = (byte *)(uint)uVar10;
  bVar100 = (byte *)0xffade81e < pbVar15;
  bVar103 = SCARRY4((int)pbVar15,0x5217e1);
  pbVar28 = pbVar15 + 0x5217e1;
  lVar3 = CONCAT44(pbVar28,pbVar15);
  bVar102 = false;
  bVar101 = pbVar28 == (byte *)0x0;
  bVar18 = (byte)uVar10;
  cVar17 = (char)(uVar10 >> 8);
  bVar24 = (byte)((uint)param_5 * (uint)param_5 >> 0x19);
  cVar19 = (char)param_6;
  cVar22 = (char)(param_6 >> 8);
  uVar23 = (undefined3)(param_6 >> 8);
  bVar25 = (byte)pbVar28;
  cVar29 = (char)((uint)pbVar28 >> 8);
  uVar94 = (undefined2)((uint)pbVar28 >> 0x10);
  uVar20 = (int)param_6 >> 1;
  iVar21 = (int)param_6 >> 2;
  pbVar96 = pbVar15;
  puVar87 = &stack0xfffffffc;
  puVar88 = &stack0xfffffffc;
  puVar90 = &stack0xfffffffc;
  puVar91 = &stack0xfffffffc;
  puVar4 = &stack0xfffffffc;
  puVar56 = &stack0xfffffffc;
  puVar57 = &stack0xfffffffc;
  puVar59 = &stack0xfffffffc;
  puVar60 = &stack0xfffffffc;
  puVar62 = &stack0xfffffffc;
  puVar64 = &stack0xfffffffc;
  puVar65 = &stack0xfffffffc;
  puVar66 = &stack0xfffffffc;
  puVar67 = &stack0xfffffffc;
  puVar69 = &stack0xfffffffc;
  puVar70 = &stack0xfffffffc;
  puVar72 = &stack0xfffffffc;
  puVar75 = &stack0xfffffffc;
  puVar77 = &stack0xfffffffc;
  puVar78 = &stack0xfffffffc;
  puVar80 = &stack0xfffffffc;
  puVar81 = &stack0xfffffffc;
  puVar5 = &stack0xfffffffc;
  puVar6 = &stack0xfffffffc;
  puVar46 = &stack0xfffffffc;
  puVar48 = &stack0xfffffffc;
  puVar49 = &stack0xfffffffc;
  puVar54 = &stack0xfffffffc;
  puVar7 = &stack0xfffffffc;
  puVar32 = &stack0xfffffffc;
  puVar35 = &stack0xfffffffc;
  puVar37 = &stack0xfffffffc;
  puVar38 = &stack0xfffffffc;
  puVar39 = &stack0xfffffffc;
  puVar43 = &stack0xfffffffc;
  puVar45 = &stack0xfffffffc;
  puVar8 = &stack0xfffffffc;
  puVar9 = &stack0xfffffffc;
  switch(uVar11) {
  case 0:
  case 0x20:
code_r0x00521883:
    puVar95 = (ushort *)((int)puVar95 + 1);
    goto switchD_005217df_caseD_21;
  case 1:
    goto switchD_005217df_caseD_50;
  case 2:
    param_6 = uVar20;
  case 0x7e:
switchD_005217df_caseD_7e:
    puVar95 = (ushort *)((int)puVar95 + 1);
switchD_005217df_caseD_7f:
switchD_005217df_caseD_80:
    puVar95 = (ushort *)((int)puVar95 + 1);
switchD_005217df_caseD_81:
switchD_005217df_caseD_82:
code_r0x00521a72:
    puVar1 = (uint *)(puVar55 + 0x20);
    *puVar1 = *puVar1 & 0xffff;
    puVar56 = puVar55;
    if (*puVar1 == 0) {
LAB_00521a8d:
      do {
        uVar20 = (ushort)(*(short *)(puVar55 + -4) << 1) & 0xffffff80;
        uVar10 = (ushort)CONCAT31((int3)(uVar20 >> 8),(char)uVar20 < '\0');
        puVar57 = puVar55;
switchD_005217df_caseD_8b:
        bVar18 = (char)(uVar10 >> 8) + (char)uVar10;
        bVar25 = (byte)*param_3 ^ 0x80;
        bVar100 = CARRY1(bVar25,bVar18);
        bVar101 = SCARRY1(bVar25,bVar18);
        pbVar28 = (byte *)(uint)(byte)(bVar25 + bVar18);
        puVar58 = puVar57;
code_r0x00521aa1:
        bVar18 = (byte)pbVar28;
        puVar59 = puVar58;
        if (bVar101) {
switchD_005217df_caseD_8e:
          puVar6 = puVar59;
          puVar58 = puVar59;
          if (bVar100) {
code_r0x00521aad:
            bVar18 = 0x80;
          }
          else {
switchD_005217df_caseD_90:
            puVar58 = puVar6;
            bVar18 = 0x7f;
          }
        }
        pbVar28 = (byte *)(uint)(bVar18 ^ 0x80);
        puVar60 = puVar58;
switchD_005217df_caseD_91:
        *(byte *)param_3 = (byte)pbVar28;
        param_3 = (ushort *)((int)param_3 + 1);
        puVar61 = puVar60;
code_r0x00521ab9:
        pbVar15 = (byte *)(uint)(byte)*puVar95;
        puVar62 = puVar61;
switchD_005217df_caseD_92:
        puVar95 = (ushort *)((int)puVar95 + 1);
        puVar63 = puVar62;
code_r0x00521abc:
        pbVar96 = (byte *)(uint)(ushort)((short)(char)((byte)pbVar15 ^ 0x80) * (short)(char)bVar24);
        puVar64 = puVar63;
switchD_005217df_caseD_93:
        pbVar15 = (byte *)(uint)(byte)*puVar95;
        pbVar28 = pbVar96;
        puVar65 = puVar64;
switchD_005217df_caseD_94:
        puVar95 = (ushort *)((int)puVar95 + 1);
        uVar10 = (short)(char)((byte)pbVar15 ^ 0x80) * (short)(char)bVar24;
        puVar66 = puVar65;
switchD_005217df_caseD_95:
        uVar10 = (short)(uVar10 + (short)pbVar28) >> 1;
        pbVar28 = (byte *)(uint)*(ushort *)(puVar66 + -4);
        puVar67 = puVar66;
switchD_005217df_caseD_97:
        *(ushort *)(puVar67 + -4) = uVar10;
        uVar20 = (ushort)(uVar10 + (short)pbVar28) & 0xffffff80;
        uVar10 = (ushort)CONCAT31((int3)(uVar20 >> 8),(char)uVar20 < '\0');
code_r0x00521adf:
        pbVar15 = (byte *)((uint)(byte)((char)(uVar10 >> 8) + (char)uVar10) << 8);
        puVar68 = puVar67;
code_r0x00521ae1:
        pbVar28 = (byte *)(uint)(byte)*param_3;
        puVar69 = puVar68;
switchD_005217df_caseD_9a:
        bVar25 = (byte)pbVar28 ^ 0x80;
        bVar18 = (byte)((uint)pbVar15 >> 8);
        bVar100 = CARRY1(bVar25,bVar18);
        bVar103 = SCARRY1(bVar25,bVar18);
        pbVar28 = (byte *)(uint)(byte)(bVar25 + bVar18);
        puVar70 = puVar69;
switchD_005217df_caseD_9b:
        bVar25 = (byte)pbVar28;
        if (bVar103) {
          if (bVar100) {
code_r0x00521af4:
            bVar25 = 0x80;
          }
          else {
            bVar25 = 0x7f;
          }
        }
        bVar25 = bVar25 ^ 0x80;
        puVar71 = puVar70;
code_r0x00521afd:
        *(byte *)param_3 = bVar25;
        param_3 = (ushort *)((int)param_3 + 1);
        param_6 = param_6 - 1;
        bVar101 = param_6 == 0;
        puVar72 = puVar71;
switchD_005217df_caseD_a0:
        puVar55 = puVar72;
        puVar73 = puVar72;
      } while (!bVar101);
    }
    else {
switchD_005217df_caseD_86:
      param_6 = param_6 - 1;
      puVar55 = puVar56;
      puVar73 = puVar56;
      if (param_6 != 0) goto LAB_00521a8d;
    }
LAB_00521b07:
    puVar1 = (uint *)(puVar73 + 0x20);
    *puVar1 = *puVar1 & 0xffff;
    bVar100 = *puVar1 == 0;
    puVar93 = puVar73;
code_r0x00521b0e:
    puVar74 = puVar93;
    if (!bVar100) {
LAB_00521b19:
      uVar20 = (ushort)(*(short *)(puVar74 + -4) << 1) & 0xffffff80;
      uVar10 = (ushort)CONCAT31((int3)(uVar20 >> 8),(char)uVar20 < '\0');
      puVar75 = puVar74;
switchD_005217df_caseD_a7:
      bVar18 = (char)(uVar10 >> 8) + (char)uVar10;
      pbVar15 = (byte *)((uint)bVar18 << 8);
      bVar25 = (byte)*param_3 ^ 0x80;
      bVar100 = CARRY1(bVar25,bVar18);
      bVar101 = SCARRY1(bVar25,bVar18);
      pbVar28 = (byte *)(uint)(byte)(bVar25 + bVar18);
      puVar76 = puVar75;
code_r0x00521b2d:
      bVar18 = (byte)pbVar28;
      puVar77 = puVar76;
      if (bVar101) {
switchD_005217df_caseD_aa:
        puVar5 = puVar77;
        puVar76 = puVar77;
        if (bVar100) {
code_r0x00521b39:
          bVar18 = 0x80;
        }
        else {
switchD_005217df_caseD_ac:
          puVar76 = puVar5;
          bVar18 = 0x7f;
        }
      }
      pbVar28 = (byte *)(uint)(bVar18 ^ 0x80);
      puVar78 = puVar76;
switchD_005217df_caseD_ad:
      *(byte *)param_3 = (byte)pbVar28;
      param_3 = (ushort *)((int)param_3 + 1);
      puVar79 = puVar78;
code_r0x00521b45:
      pbVar28 = (byte *)(uint)(byte)*param_3;
      puVar80 = puVar79;
switchD_005217df_caseD_ae:
      bVar25 = (byte)pbVar28 ^ 0x80;
      bVar18 = (byte)((uint)pbVar15 >> 8);
      bVar100 = CARRY1(bVar25,bVar18);
      bVar103 = SCARRY1(bVar25,bVar18);
      pbVar28 = (byte *)(uint)(byte)(bVar25 + bVar18);
      puVar81 = puVar80;
switchD_005217df_caseD_af:
      bVar25 = (byte)pbVar28;
      if (bVar103) {
        if (bVar100) {
code_r0x00521b58:
          bVar25 = 0x80;
        }
        else {
          bVar25 = 0x7f;
        }
      }
      bVar25 = bVar25 ^ 0x80;
      puVar82 = puVar81;
code_r0x00521b61:
      *(byte *)param_3 = bVar25;
      param_3 = (ushort *)((int)param_3 + 1);
      puVar93 = puVar82;
    }
    break;
  case 3:
    goto code_r0x00521b6b;
  case 4:
    goto LAB_00521c75;
  case 5:
    do {
      pbVar15 = (byte *)(uint)(byte)*puVar95;
      puVar95 = (ushort *)((int)puVar95 + 1);
switchD_005217df_caseD_f7:
      uVar10 = (short)(char)((byte)pbVar15 ^ 0x80) * (short)(char)bVar24;
code_r0x00521cb8:
      uVar20 = (ushort)(uVar10 << 1) & 0xffffff80;
      bVar100 = (char)uVar20 < '\0';
      uVar10 = CONCAT11((char)(uVar20 >> 8) + bVar100,bVar100);
code_r0x00521cc1:
      bVar100 = CARRY2(uVar10,*param_3);
      uVar11 = uVar10 + *param_3;
      if (SCARRY2(uVar10,*param_3)) {
code_r0x00521cca:
        if (bVar100) {
          uVar11 = 0x8000;
        }
        else {
          uVar11 = 0x7fff;
        }
      }
      *param_3 = uVar11;
code_r0x00521cdd:
      param_3 = param_3 + 1;
      param_6 = param_6 - 1;
      puVar93 = &stack0xfffffffc;
    } while (param_6 != 0);
    break;
  case 6:
    do {
      uVar10 = *puVar95;
      puVar95 = puVar95 + 1;
      bVar25 = (byte)*param_3 ^ 0x80;
      bVar18 = (byte)((ushort)((short)((uint)((int)(short)uVar10 * (int)(short)uVar30) >> 0x10) << 1
                              ) >> 8);
      bVar24 = bVar25 + bVar18;
      if (SCARRY1(bVar25,bVar18)) {
        if (CARRY1(bVar25,bVar18)) {
          bVar24 = 0x80;
        }
        else {
          bVar24 = 0x7f;
        }
      }
      *(byte *)param_3 = bVar24 ^ 0x80;
      param_3 = (ushort *)((int)param_3 + 1);
      param_6 = param_6 - 1;
      puVar93 = &stack0xfffffffc;
    } while (param_6 != 0);
    break;
  case 7:
    do {
      uVar10 = *puVar95;
      puVar95 = puVar95 + 1;
      uVar10 = (short)((uint)((int)(short)uVar10 * (int)(short)uVar30) >> 0x10) * 2;
      uVar11 = uVar10 + *param_3;
      if (SCARRY2(uVar10,*param_3)) {
        if (CARRY2(uVar10,*param_3)) {
          uVar11 = 0x8000;
        }
        else {
          uVar11 = 0x7fff;
        }
      }
      *param_3 = uVar11;
      param_3 = param_3 + 1;
      param_6 = param_6 - 1;
      puVar93 = &stack0xfffffffc;
    } while (param_6 != 0);
    break;
  case 8:
    do {
      uVar10 = *puVar95;
      pbVar15 = (byte *)((int)puVar95 + 1);
      puVar95 = puVar95 + 1;
      uVar16 = (ushort)((short)(char)(*pbVar15 ^ 0x80) * (short)(char)bVar24 +
                       (short)(char)((byte)uVar10 ^ 0x80) * (short)(char)bVar24) & 0xffffff80;
      bVar18 = (char)(uVar16 >> 8) + ((char)uVar16 < '\0');
      bVar25 = (byte)*param_3 ^ 0x80;
      bVar26 = bVar25 + bVar18;
      if (SCARRY1(bVar25,bVar18)) {
        if (CARRY1(bVar25,bVar18)) {
          bVar26 = 0x80;
        }
        else {
          bVar26 = 0x7f;
        }
      }
      *(byte *)param_3 = bVar26 ^ 0x80;
      param_3 = (ushort *)((int)param_3 + 1);
      uVar20 = uVar20 - 1;
      puVar93 = &stack0xfffffffc;
    } while (uVar20 != 0);
    break;
  case 9:
    do {
      uVar10 = *puVar95;
      puVar99 = puVar95 + 1;
      puVar95 = puVar95 + 2;
      uVar16 = (ushort)((short)((uint)((int)(short)uVar10 * (int)(short)uVar30) >> 0x10) +
                       (short)((uint)((int)(short)*puVar99 * (int)(short)uVar30) >> 0x10)) &
               0xffffff80;
      bVar18 = (char)(uVar16 >> 8) + ((char)uVar16 < '\0');
      bVar25 = (byte)*param_3 ^ 0x80;
      bVar24 = bVar25 + bVar18;
      if (SCARRY1(bVar25,bVar18)) {
        if (CARRY1(bVar25,bVar18)) {
          bVar24 = 0x80;
        }
        else {
          bVar24 = 0x7f;
        }
      }
      *(byte *)param_3 = bVar24 ^ 0x80;
      param_3 = (ushort *)((int)param_3 + 1);
      uVar20 = uVar20 - 1;
      puVar93 = &stack0xfffffffc;
    } while (uVar20 != 0);
    break;
  case 10:
    do {
      uVar10 = *puVar95;
      pbVar15 = (byte *)((int)puVar95 + 1);
      puVar99 = puVar95 + 1;
      pbVar96 = (byte *)((int)puVar95 + 3);
      puVar95 = puVar95 + 2;
      bVar25 = (byte)*param_3 ^ 0x80;
      bVar18 = (byte)((ushort)(((short)((short)(char)(*pbVar96 ^ 0x80) * (short)(char)bVar24) >> 1)
                              + ((short)((short)(char)((byte)uVar10 ^ 0x80) * (short)(char)bVar24)
                                >> 1) + ((short)((short)(char)(*pbVar15 ^ 0x80) *
                                                (short)(char)bVar24) >> 1) +
                                ((short)((short)(char)((byte)*puVar99 ^ 0x80) * (short)(char)bVar24)
                                >> 1)) >> 8);
      bVar26 = bVar25 + bVar18;
      if (SCARRY1(bVar25,bVar18)) {
        if (CARRY1(bVar25,bVar18)) {
          bVar26 = 0x80;
        }
        else {
          bVar26 = 0x7f;
        }
      }
      *(byte *)param_3 = bVar26 ^ 0x80;
      param_3 = (ushort *)((int)param_3 + 1);
      iVar21 = iVar21 + -1;
      puVar93 = &stack0xfffffffc;
    } while (iVar21 != 0);
    break;
  case 0xb:
    do {
      uVar10 = *puVar95;
      puVar99 = puVar95 + 1;
      puVar97 = puVar95 + 2;
      puVar98 = puVar95 + 3;
      puVar95 = puVar95 + 4;
      bVar18 = (byte)((ushort)((short)((int)(short)uVar10 * (int)(short)uVar30 >> 0x11) +
                               (short)((int)(short)*puVar99 * (int)(short)uVar30 >> 0x11) +
                               (short)((int)(short)*puVar97 * (int)(short)uVar30 >> 0x11) +
                              (short)((int)(short)*puVar98 * (int)(short)uVar30 >> 0x11)) >> 8);
      bVar25 = (byte)*param_3 ^ 0x80;
      bVar24 = bVar25 + bVar18;
      if (SCARRY1(bVar25,bVar18)) {
        if (CARRY1(bVar25,bVar18)) {
          bVar24 = 0x80;
        }
        else {
          bVar24 = 0x7f;
        }
      }
      *(byte *)param_3 = bVar24 ^ 0x80;
      param_3 = (ushort *)((int)param_3 + 1);
      iVar21 = iVar21 + -1;
      puVar93 = &stack0xfffffffc;
    } while (iVar21 != 0);
    break;
  case 0xc:
    local_8._0_2_ = (short)(char)((byte)*puVar95 ^ 0x80) * (short)(char)bVar24;
    if ((param_7 == 0) || (param_6 = param_6 - 1, param_6 != 0)) {
      do {
        puVar95 = (ushort *)((int)puVar95 + 1);
        uVar20 = (ushort)((ushort)local_8 << 1) & 0xffffff80;
        bVar18 = (char)(uVar20 >> 8) + ((char)uVar20 < '\0');
        bVar25 = (byte)*param_3 ^ 0x80;
        bVar26 = bVar25 + bVar18;
        if (SCARRY1(bVar25,bVar18)) {
          if (CARRY1(bVar25,bVar18)) {
            bVar26 = 0x80;
          }
          else {
            bVar26 = 0x7f;
          }
        }
        *(byte *)param_3 = bVar26 ^ 0x80;
        bVar25 = *(byte *)((int)param_3 + 1) ^ 0x80;
        bVar26 = bVar25 + bVar18;
        if (SCARRY1(bVar25,bVar18)) {
          if (CARRY1(bVar25,bVar18)) {
            bVar26 = 0x80;
          }
          else {
            bVar26 = 0x7f;
          }
        }
        *(byte *)((int)param_3 + 1) = bVar26 ^ 0x80;
        sVar12 = (short)(char)(*(byte *)puVar95 ^ 0x80) * (short)(char)bVar24;
        uVar20 = (ushort)(sVar12 + (ushort)local_8) & 0xffffff80;
        bVar18 = (char)(uVar20 >> 8) + ((char)uVar20 < '\0');
        bVar25 = (byte)param_3[1] ^ 0x80;
        bVar26 = bVar25 + bVar18;
        if (SCARRY1(bVar25,bVar18)) {
          if (CARRY1(bVar25,bVar18)) {
            bVar26 = 0x80;
          }
          else {
            bVar26 = 0x7f;
          }
        }
        *(byte *)(param_3 + 1) = bVar26 ^ 0x80;
        bVar25 = *(byte *)((int)param_3 + 3) ^ 0x80;
        bVar26 = bVar25 + bVar18;
        if (SCARRY1(bVar25,bVar18)) {
          if (CARRY1(bVar25,bVar18)) {
            bVar26 = 0x80;
          }
          else {
            bVar26 = 0x7f;
          }
        }
        *(byte *)((int)param_3 + 3) = bVar26 ^ 0x80;
        param_3 = param_3 + 2;
        uVar10 = (short)param_6 - 1;
        param_6 = (uint)uVar10;
        local_8._0_2_ = sVar12;
      } while (uVar10 != 0);
    }
    puVar93 = &stack0xfffffffc;
    if (param_7 != 0) {
      uVar20 = (ushort)((ushort)local_8 << 1) & 0xffffff80;
      bVar18 = (char)(uVar20 >> 8) + ((char)uVar20 < '\0');
      bVar25 = (byte)*param_3 ^ 0x80;
      bVar24 = bVar25 + bVar18;
      if (SCARRY1(bVar25,bVar18)) {
        if (CARRY1(bVar25,bVar18)) {
          bVar24 = 0x80;
        }
        else {
          bVar24 = 0x7f;
        }
      }
      *(byte *)param_3 = bVar24 ^ 0x80;
      bVar25 = *(byte *)((int)param_3 + 1) ^ 0x80;
      bVar24 = bVar25 + bVar18;
      if (SCARRY1(bVar25,bVar18)) {
        if (CARRY1(bVar25,bVar18)) {
          bVar24 = 0x80;
        }
        else {
          bVar24 = 0x7f;
        }
      }
      *(byte *)((int)param_3 + 1) = bVar24 ^ 0x80;
      bVar25 = (byte)param_3[1] ^ 0x80;
      bVar24 = bVar25 + bVar18;
      if (SCARRY1(bVar25,bVar18)) {
        if (CARRY1(bVar25,bVar18)) {
          bVar24 = 0x80;
        }
        else {
          bVar24 = 0x7f;
        }
      }
      *(byte *)(param_3 + 1) = bVar24 ^ 0x80;
      bVar25 = *(byte *)((int)param_3 + 3) ^ 0x80;
      bVar24 = bVar25 + bVar18;
      if (SCARRY1(bVar25,bVar18)) {
        if (CARRY1(bVar25,bVar18)) {
          bVar24 = 0x80;
        }
        else {
          bVar24 = 0x7f;
        }
      }
      *(byte *)((int)param_3 + 3) = bVar24 ^ 0x80;
      param_3 = param_3 + 2;
      puVar93 = &stack0xfffffffc;
    }
    break;
  case 0xd:
    local_8._0_2_ = (short)(char)((byte)*puVar95 ^ 0x80) * (short)(char)bVar24;
    if (param_7 == 0) goto LAB_00522069;
    while (param_6 = param_6 - 1, param_6 != 0) {
LAB_00522069:
      puVar95 = (ushort *)((int)puVar95 + 1);
      uVar10 = (ushort)local_8 * 2;
      uVar11 = uVar10 + *param_3;
      if (SCARRY2(uVar10,*param_3)) {
        if (CARRY2(uVar10,*param_3)) {
          uVar11 = 0x8000;
        }
        else {
          uVar11 = 0x7fff;
        }
      }
      *param_3 = uVar11;
      puVar99 = param_3 + 1;
      uVar11 = uVar10 + *puVar99;
      if (SCARRY2(uVar10,*puVar99)) {
        if (CARRY2(uVar10,*puVar99)) {
          uVar11 = 0x8000;
        }
        else {
          uVar11 = 0x7fff;
        }
      }
      *puVar99 = uVar11;
      puVar99 = param_3 + 2;
      sVar12 = (short)(char)(*(byte *)puVar95 ^ 0x80) * (short)(char)bVar24;
      local_8._0_2_ = (ushort)local_8 + sVar12;
      uVar10 = (ushort)local_8 + *puVar99;
      if (SCARRY2((ushort)local_8,*puVar99)) {
        if (CARRY2((ushort)local_8,*puVar99)) {
          uVar10 = 0x8000;
        }
        else {
          uVar10 = 0x7fff;
        }
      }
      *puVar99 = uVar10;
      puVar99 = param_3 + 3;
      uVar10 = (ushort)local_8 + *puVar99;
      if (SCARRY2((ushort)local_8,*puVar99)) {
        if (CARRY2((ushort)local_8,*puVar99)) {
          uVar10 = 0x8000;
        }
        else {
          uVar10 = 0x7fff;
        }
      }
      *puVar99 = uVar10;
      param_3 = param_3 + 4;
      local_8._0_2_ = sVar12;
    }
    puVar93 = &stack0xfffffffc;
    if (param_7 != 0) {
      local_8._0_2_ = (ushort)local_8 * 2;
      uVar10 = (ushort)local_8 + *param_3;
      if (SCARRY2((ushort)local_8,*param_3)) {
        if (CARRY2((ushort)local_8,*param_3)) {
          uVar10 = 0x8000;
        }
        else {
          uVar10 = 0x7fff;
        }
      }
      *param_3 = uVar10;
      puVar95 = param_3 + 1;
      uVar10 = (ushort)local_8 + *puVar95;
      if (SCARRY2((ushort)local_8,*puVar95)) {
        if (CARRY2((ushort)local_8,*puVar95)) {
          uVar10 = 0x8000;
        }
        else {
          uVar10 = 0x7fff;
        }
      }
      *puVar95 = uVar10;
      puVar95 = param_3 + 2;
      uVar10 = (ushort)local_8 + *puVar95;
      if (SCARRY2((ushort)local_8,*puVar95)) {
        if (CARRY2((ushort)local_8,*puVar95)) {
          uVar10 = 0x8000;
        }
        else {
          uVar10 = 0x7fff;
        }
      }
      *puVar95 = uVar10;
      puVar95 = param_3 + 3;
      uVar10 = (ushort)local_8 + *puVar95;
      if (SCARRY2((ushort)local_8,*puVar95)) {
        if (CARRY2((ushort)local_8,*puVar95)) {
          uVar10 = 0x8000;
        }
        else {
          uVar10 = 0x7fff;
        }
      }
      *puVar95 = uVar10;
      param_3 = param_3 + 4;
      puVar93 = &stack0xfffffffc;
    }
    break;
  case 0xe:
    puVar99 = puVar95 + 1;
    local_8._0_2_ = (ushort)((uint)((int)(short)*puVar95 * (int)(short)uVar30) >> 0x10);
    if ((param_7 == 0) || (param_6 = param_6 - 1, param_6 != 0)) {
      do {
        bVar25 = (byte)*param_3 ^ 0x80;
        bVar18 = (byte)((ushort)((ushort)local_8 << 1) >> 8);
        bVar24 = bVar25 + bVar18;
        if (SCARRY1(bVar25,bVar18)) {
          if (CARRY1(bVar25,bVar18)) {
            bVar24 = 0x80;
          }
          else {
            bVar24 = 0x7f;
          }
        }
        *(byte *)param_3 = bVar24 ^ 0x80;
        bVar25 = *(byte *)((int)param_3 + 1) ^ 0x80;
        bVar24 = bVar25 + bVar18;
        if (SCARRY1(bVar25,bVar18)) {
          if (CARRY1(bVar25,bVar18)) {
            bVar24 = 0x80;
          }
          else {
            bVar24 = 0x7f;
          }
        }
        *(byte *)((int)param_3 + 1) = bVar24 ^ 0x80;
        uVar10 = *puVar99;
        puVar99 = puVar99 + 1;
        sVar12 = (short)((uint)((int)(short)uVar10 * (int)(short)uVar30) >> 0x10);
        bVar25 = (byte)param_3[1] ^ 0x80;
        bVar18 = (byte)((ushort)((ushort)local_8 + sVar12) >> 8);
        bVar24 = bVar25 + bVar18;
        if (SCARRY1(bVar25,bVar18)) {
          if (CARRY1(bVar25,bVar18)) {
            bVar24 = 0x80;
          }
          else {
            bVar24 = 0x7f;
          }
        }
        *(byte *)(param_3 + 1) = bVar24 ^ 0x80;
        bVar25 = *(byte *)((int)param_3 + 3) ^ 0x80;
        bVar24 = bVar25 + bVar18;
        if (SCARRY1(bVar25,bVar18)) {
          if (CARRY1(bVar25,bVar18)) {
            bVar24 = 0x80;
          }
          else {
            bVar24 = 0x7f;
          }
        }
        *(byte *)((int)param_3 + 3) = bVar24 ^ 0x80;
        param_3 = param_3 + 2;
        uVar10 = (short)param_6 - 1;
        param_6 = (uint)uVar10;
        local_8._0_2_ = sVar12;
      } while (uVar10 != 0);
    }
    puVar93 = &stack0xfffffffc;
    if (param_7 != 0) {
      bVar25 = (byte)*param_3 ^ 0x80;
      bVar18 = (byte)((ushort)((ushort)local_8 << 1) >> 8);
      bVar24 = bVar25 + bVar18;
      if (SCARRY1(bVar25,bVar18)) {
        if (CARRY1(bVar25,bVar18)) {
          bVar24 = 0x80;
        }
        else {
          bVar24 = 0x7f;
        }
      }
      *(byte *)param_3 = bVar24 ^ 0x80;
      bVar25 = *(byte *)((int)param_3 + 1) ^ 0x80;
      bVar24 = bVar25 + bVar18;
      if (SCARRY1(bVar25,bVar18)) {
        if (CARRY1(bVar25,bVar18)) {
          bVar24 = 0x80;
        }
        else {
          bVar24 = 0x7f;
        }
      }
      *(byte *)((int)param_3 + 1) = bVar24 ^ 0x80;
      bVar25 = (byte)param_3[1] ^ 0x80;
      bVar24 = bVar25 + bVar18;
      if (SCARRY1(bVar25,bVar18)) {
        if (CARRY1(bVar25,bVar18)) {
          bVar24 = 0x80;
        }
        else {
          bVar24 = 0x7f;
        }
      }
      *(byte *)(param_3 + 1) = bVar24 ^ 0x80;
      bVar25 = *(byte *)((int)param_3 + 3) ^ 0x80;
      bVar24 = bVar25 + bVar18;
      if (SCARRY1(bVar25,bVar18)) {
        if (CARRY1(bVar25,bVar18)) {
          bVar24 = 0x80;
        }
        else {
          bVar24 = 0x7f;
        }
      }
      *(byte *)((int)param_3 + 3) = bVar24 ^ 0x80;
      param_3 = param_3 + 2;
      puVar93 = &stack0xfffffffc;
    }
    break;
  case 0xf:
    puVar99 = puVar95 + 1;
    local_8._0_2_ = (ushort)((uint)((int)(short)*puVar95 * (int)(short)uVar30) >> 0x10);
    if (param_7 == 0) goto LAB_00522341;
    while (param_6 = param_6 - 1, param_6 != 0) {
LAB_00522341:
      uVar10 = (ushort)local_8 * 2;
      uVar11 = uVar10 + *param_3;
      if (SCARRY2(uVar10,*param_3)) {
        if (CARRY2(uVar10,*param_3)) {
          uVar11 = 0x8000;
        }
        else {
          uVar11 = 0x7fff;
        }
      }
      *param_3 = uVar11;
      puVar95 = param_3 + 1;
      uVar11 = uVar10 + *puVar95;
      if (SCARRY2(uVar10,*puVar95)) {
        if (CARRY2(uVar10,*puVar95)) {
          uVar11 = 0x8000;
        }
        else {
          uVar11 = 0x7fff;
        }
      }
      *puVar95 = uVar11;
      puVar95 = param_3 + 2;
      uVar10 = *puVar99;
      puVar99 = puVar99 + 1;
      sVar12 = (short)((uint)((int)(short)uVar10 * (int)(short)uVar30) >> 0x10);
      local_8._0_2_ = sVar12 + (ushort)local_8;
      uVar10 = (ushort)local_8 + *puVar95;
      if (SCARRY2((ushort)local_8,*puVar95)) {
        if (CARRY2((ushort)local_8,*puVar95)) {
          uVar10 = 0x8000;
        }
        else {
          uVar10 = 0x7fff;
        }
      }
      *puVar95 = uVar10;
      puVar95 = param_3 + 3;
      uVar10 = (ushort)local_8 + *puVar95;
      if (SCARRY2((ushort)local_8,*puVar95)) {
        if (CARRY2((ushort)local_8,*puVar95)) {
          uVar10 = 0x8000;
        }
        else {
          uVar10 = 0x7fff;
        }
      }
      *puVar95 = uVar10;
      param_3 = param_3 + 4;
      local_8._0_2_ = sVar12;
    }
    puVar93 = &stack0xfffffffc;
    if (param_7 != 0) {
      local_8._0_2_ = (ushort)local_8 * 2;
      uVar10 = (ushort)local_8 + *param_3;
      if (SCARRY2((ushort)local_8,*param_3)) {
        if (CARRY2((ushort)local_8,*param_3)) {
          uVar10 = 0x8000;
        }
        else {
          uVar10 = 0x7fff;
        }
      }
      *param_3 = uVar10;
      puVar95 = param_3 + 1;
      uVar10 = (ushort)local_8 + *puVar95;
      if (SCARRY2((ushort)local_8,*puVar95)) {
        if (CARRY2((ushort)local_8,*puVar95)) {
          uVar10 = 0x8000;
        }
        else {
          uVar10 = 0x7fff;
        }
      }
      *puVar95 = uVar10;
      puVar95 = param_3 + 2;
      uVar10 = (ushort)local_8 + *puVar95;
      if (SCARRY2((ushort)local_8,*puVar95)) {
        if (CARRY2((ushort)local_8,*puVar95)) {
          uVar10 = 0x8000;
        }
        else {
          uVar10 = 0x7fff;
        }
      }
      *puVar95 = uVar10;
      puVar95 = param_3 + 3;
      uVar10 = (ushort)local_8 + *puVar95;
      if (SCARRY2((ushort)local_8,*puVar95)) {
        if (CARRY2((ushort)local_8,*puVar95)) {
          uVar10 = 0x8000;
        }
        else {
          uVar10 = 0x7fff;
        }
      }
      *puVar95 = uVar10;
      param_3 = param_3 + 4;
      puVar93 = &stack0xfffffffc;
    }
    break;
  case 0x10:
    do {
      uVar10 = *puVar95;
      puVar95 = (ushort *)((int)puVar95 + 1);
      uVar20 = (ushort)((short)(char)((byte)uVar10 ^ 0x80) * (short)(char)bVar24 * 2) & 0xffffff80;
      bVar18 = (char)(uVar20 >> 8) + ((char)uVar20 < '\0');
      bVar25 = (byte)*param_3 ^ 0x80;
      bVar26 = bVar25 + bVar18;
      if (SCARRY1(bVar25,bVar18)) {
        if (CARRY1(bVar25,bVar18)) {
          bVar26 = 0x80;
        }
        else {
          bVar26 = 0x7f;
        }
      }
      *(byte *)param_3 = bVar26 ^ 0x80;
      bVar25 = *(byte *)((int)param_3 + 1) ^ 0x80;
      bVar26 = bVar25 + bVar18;
      if (SCARRY1(bVar25,bVar18)) {
        if (CARRY1(bVar25,bVar18)) {
          bVar26 = 0x80;
        }
        else {
          bVar26 = 0x7f;
        }
      }
      *(byte *)((int)param_3 + 1) = bVar26 ^ 0x80;
      param_3 = param_3 + 1;
      param_6 = param_6 - 1;
      puVar93 = &stack0xfffffffc;
    } while (param_6 != 0);
    break;
  case 0x11:
    do {
      uVar10 = *puVar95;
      puVar95 = (ushort *)((int)puVar95 + 1);
      uVar20 = (ushort)((short)(char)((byte)uVar10 ^ 0x80) * (short)(char)bVar24 * 2) & 0xffffff80;
      bVar100 = (char)uVar20 < '\0';
      uVar10 = CONCAT11((char)(uVar20 >> 8) + bVar100,bVar100);
      uVar11 = uVar10 + *param_3;
      if (SCARRY2(uVar10,*param_3)) {
        if (CARRY2(uVar10,*param_3)) {
          uVar11 = 0x8000;
        }
        else {
          uVar11 = 0x7fff;
        }
      }
      *param_3 = uVar11;
      puVar99 = param_3 + 1;
      uVar11 = uVar10 + *puVar99;
      if (SCARRY2(uVar10,*puVar99)) {
        if (CARRY2(uVar10,*puVar99)) {
          uVar11 = 0x8000;
        }
        else {
          uVar11 = 0x7fff;
        }
      }
      *puVar99 = uVar11;
      param_3 = param_3 + 2;
      param_6 = param_6 - 1;
      puVar93 = &stack0xfffffffc;
    } while (param_6 != 0);
    break;
  case 0x12:
    do {
      uVar10 = *puVar95;
      puVar95 = puVar95 + 1;
      bVar25 = (byte)*param_3 ^ 0x80;
      bVar18 = (byte)((ushort)((short)((uint)((int)(short)uVar10 * (int)(short)uVar30) >> 0x10) << 1
                              ) >> 8);
      bVar24 = bVar25 + bVar18;
      if (SCARRY1(bVar25,bVar18)) {
        if (CARRY1(bVar25,bVar18)) {
          bVar24 = 0x80;
        }
        else {
          bVar24 = 0x7f;
        }
      }
      *(byte *)param_3 = bVar24 ^ 0x80;
      bVar25 = *(byte *)((int)param_3 + 1) ^ 0x80;
      bVar24 = bVar25 + bVar18;
      if (SCARRY1(bVar25,bVar18)) {
        if (CARRY1(bVar25,bVar18)) {
          bVar24 = 0x80;
        }
        else {
          bVar24 = 0x7f;
        }
      }
      *(byte *)((int)param_3 + 1) = bVar24 ^ 0x80;
      param_3 = param_3 + 1;
      param_6 = param_6 - 1;
      puVar93 = &stack0xfffffffc;
    } while (param_6 != 0);
    break;
  case 0x13:
    do {
      uVar10 = *puVar95;
      puVar95 = puVar95 + 1;
      uVar10 = (short)((uint)((int)(short)uVar10 * (int)(short)uVar30) >> 0x10) * 2;
      uVar11 = uVar10 + *param_3;
      if (SCARRY2(uVar10,*param_3)) {
        if (CARRY2(uVar10,*param_3)) {
          uVar11 = 0x8000;
        }
        else {
          uVar11 = 0x7fff;
        }
      }
      *param_3 = uVar11;
      puVar99 = param_3 + 1;
      uVar11 = uVar10 + *puVar99;
      if (SCARRY2(uVar10,*puVar99)) {
        if (CARRY2(uVar10,*puVar99)) {
          uVar11 = 0x8000;
        }
        else {
          uVar11 = 0x7fff;
        }
      }
      *puVar99 = uVar11;
      param_3 = param_3 + 2;
      param_6 = param_6 - 1;
      puVar93 = &stack0xfffffffc;
    } while (param_6 != 0);
    break;
  case 0x14:
    do {
      uVar10 = *puVar95;
      pbVar15 = (byte *)((int)puVar95 + 1);
      puVar95 = puVar95 + 1;
      uVar16 = (ushort)((short)(char)(*pbVar15 ^ 0x80) * (short)(char)bVar24 +
                       (short)(char)((byte)uVar10 ^ 0x80) * (short)(char)bVar24) & 0xffffff80;
      bVar18 = (char)(uVar16 >> 8) + ((char)uVar16 < '\0');
      bVar25 = (byte)*param_3 ^ 0x80;
      bVar26 = bVar25 + bVar18;
      if (SCARRY1(bVar25,bVar18)) {
        if (CARRY1(bVar25,bVar18)) {
          bVar26 = 0x80;
        }
        else {
          bVar26 = 0x7f;
        }
      }
      *(byte *)param_3 = bVar26 ^ 0x80;
      bVar25 = *(byte *)((int)param_3 + 1) ^ 0x80;
      bVar26 = bVar25 + bVar18;
      if (SCARRY1(bVar25,bVar18)) {
        if (CARRY1(bVar25,bVar18)) {
          bVar26 = 0x80;
        }
        else {
          bVar26 = 0x7f;
        }
      }
      *(byte *)((int)param_3 + 1) = bVar26 ^ 0x80;
      param_3 = param_3 + 1;
      uVar20 = uVar20 - 1;
      puVar93 = &stack0xfffffffc;
    } while (uVar20 != 0);
    break;
  case 0x15:
    do {
      uVar10 = *puVar95;
      puVar99 = puVar95 + 1;
      puVar95 = puVar95 + 2;
      uVar16 = (ushort)((short)((uint)((int)(short)uVar10 * (int)(short)uVar30) >> 0x10) +
                       (short)((uint)((int)(short)*puVar99 * (int)(short)uVar30) >> 0x10)) &
               0xffffff80;
      bVar18 = (char)(uVar16 >> 8) + ((char)uVar16 < '\0');
      bVar25 = (byte)*param_3 ^ 0x80;
      bVar24 = bVar25 + bVar18;
      if (SCARRY1(bVar25,bVar18)) {
        if (CARRY1(bVar25,bVar18)) {
          bVar24 = 0x80;
        }
        else {
          bVar24 = 0x7f;
        }
      }
      *(byte *)param_3 = bVar24 ^ 0x80;
      bVar25 = *(byte *)((int)param_3 + 1) ^ 0x80;
      bVar24 = bVar25 + bVar18;
      if (SCARRY1(bVar25,bVar18)) {
        if (CARRY1(bVar25,bVar18)) {
          bVar24 = 0x80;
        }
        else {
          bVar24 = 0x7f;
        }
      }
      *(byte *)((int)param_3 + 1) = bVar24 ^ 0x80;
      param_3 = param_3 + 1;
      uVar20 = uVar20 - 1;
      puVar93 = &stack0xfffffffc;
    } while (uVar20 != 0);
    break;
  case 0x16:
    goto switchD_005217df_caseD_16;
  case 0x17:
    puVar99 = puVar95 + 1;
    local_8._0_2_ = (ushort)((uint)((int)(short)*puVar95 * (int)(short)uVar30) >> 0x10);
    if ((param_7 == 0) || (param_6 = param_6 - 1, param_6 != 0)) {
      do {
        uVar10 = *puVar99;
        puVar99 = puVar99 + 1;
        sVar12 = (short)((uint)((int)(short)uVar10 * (int)(short)uVar30) >> 0x10);
        sVar13 = (short)(sVar12 - (ushort)local_8) >> 1;
        local_8._0_2_ = (ushort)local_8 * 2;
        uVar10 = (ushort)local_8 + *param_3;
        if (SCARRY2((ushort)local_8,*param_3)) {
          if (CARRY2((ushort)local_8,*param_3)) {
            uVar10 = 0x8000;
          }
          else {
            uVar10 = 0x7fff;
          }
        }
        *param_3 = uVar10;
        puVar95 = param_3 + 1;
        uVar10 = (ushort)local_8 + *puVar95;
        if (SCARRY2((ushort)local_8,*puVar95)) {
          if (CARRY2((ushort)local_8,*puVar95)) {
            uVar10 = 0x8000;
          }
          else {
            uVar10 = 0x7fff;
          }
        }
        *puVar95 = uVar10;
        puVar95 = param_3 + 2;
        local_8._0_2_ = (ushort)local_8 + sVar13;
        uVar10 = (ushort)local_8 + *puVar95;
        if (SCARRY2((ushort)local_8,*puVar95)) {
          if (CARRY2((ushort)local_8,*puVar95)) {
            uVar10 = 0x8000;
          }
          else {
            uVar10 = 0x7fff;
          }
        }
        *puVar95 = uVar10;
        puVar95 = param_3 + 3;
        uVar10 = (ushort)local_8 + *puVar95;
        if (SCARRY2((ushort)local_8,*puVar95)) {
          if (CARRY2((ushort)local_8,*puVar95)) {
            uVar10 = 0x8000;
          }
          else {
            uVar10 = 0x7fff;
          }
        }
        *puVar95 = uVar10;
        puVar95 = param_3 + 4;
        local_8._0_2_ = (ushort)local_8 + sVar13;
        uVar10 = (ushort)local_8 + *puVar95;
        if (SCARRY2((ushort)local_8,*puVar95)) {
          if (CARRY2((ushort)local_8,*puVar95)) {
            uVar10 = 0x8000;
          }
          else {
            uVar10 = 0x7fff;
          }
        }
        *puVar95 = uVar10;
        puVar95 = param_3 + 5;
        uVar10 = (ushort)local_8 + *puVar95;
        if (SCARRY2((ushort)local_8,*puVar95)) {
          if (CARRY2((ushort)local_8,*puVar95)) {
            uVar10 = 0x8000;
          }
          else {
            uVar10 = 0x7fff;
          }
        }
        *puVar95 = uVar10;
        puVar95 = param_3 + 6;
        local_8._0_2_ = (ushort)local_8 + sVar13;
        uVar10 = (ushort)local_8 + *puVar95;
        if (SCARRY2((ushort)local_8,*puVar95)) {
          if (CARRY2((ushort)local_8,*puVar95)) {
            uVar10 = 0x8000;
          }
          else {
            uVar10 = 0x7fff;
          }
        }
        *puVar95 = uVar10;
        puVar95 = param_3 + 7;
        uVar10 = (ushort)local_8 + *puVar95;
        if (SCARRY2((ushort)local_8,*puVar95)) {
          if (CARRY2((ushort)local_8,*puVar95)) {
            uVar10 = 0x8000;
          }
          else {
            uVar10 = 0x7fff;
          }
        }
        *puVar95 = uVar10;
        param_3 = param_3 + 8;
        uVar10 = (short)param_6 - 1;
        param_6 = (uint)uVar10;
        local_8._0_2_ = sVar12;
      } while (uVar10 != 0);
    }
    puVar93 = &stack0xfffffffc;
    if (param_7 != 0) {
      local_8._0_2_ = (ushort)local_8 * 2;
      uVar10 = (ushort)local_8 + *param_3;
      if (SCARRY2((ushort)local_8,*param_3)) {
        if (CARRY2((ushort)local_8,*param_3)) {
          uVar10 = 0x8000;
        }
        else {
          uVar10 = 0x7fff;
        }
      }
      *param_3 = uVar10;
      puVar95 = param_3 + 1;
      uVar10 = (ushort)local_8 + *puVar95;
      if (SCARRY2((ushort)local_8,*puVar95)) {
        if (CARRY2((ushort)local_8,*puVar95)) {
          uVar10 = 0x8000;
        }
        else {
          uVar10 = 0x7fff;
        }
      }
      *puVar95 = uVar10;
      puVar95 = param_3 + 2;
      uVar10 = (ushort)local_8 + *puVar95;
      if (SCARRY2((ushort)local_8,*puVar95)) {
        if (CARRY2((ushort)local_8,*puVar95)) {
          uVar10 = 0x8000;
        }
        else {
          uVar10 = 0x7fff;
        }
      }
      *puVar95 = uVar10;
      puVar95 = param_3 + 3;
      uVar10 = (ushort)local_8 + *puVar95;
      if (SCARRY2((ushort)local_8,*puVar95)) {
        if (CARRY2((ushort)local_8,*puVar95)) {
          uVar10 = 0x8000;
        }
        else {
          uVar10 = 0x7fff;
        }
      }
      *puVar95 = uVar10;
      puVar95 = param_3 + 4;
      uVar10 = (ushort)local_8 + *puVar95;
      if (SCARRY2((ushort)local_8,*puVar95)) {
        if (CARRY2((ushort)local_8,*puVar95)) {
          uVar10 = 0x8000;
        }
        else {
          uVar10 = 0x7fff;
        }
      }
      *puVar95 = uVar10;
      puVar95 = param_3 + 5;
      uVar10 = (ushort)local_8 + *puVar95;
      if (SCARRY2((ushort)local_8,*puVar95)) {
        if (CARRY2((ushort)local_8,*puVar95)) {
          uVar10 = 0x8000;
        }
        else {
          uVar10 = 0x7fff;
        }
      }
      *puVar95 = uVar10;
      puVar95 = param_3 + 6;
      uVar10 = (ushort)local_8 + *puVar95;
      if (SCARRY2((ushort)local_8,*puVar95)) {
        if (CARRY2((ushort)local_8,*puVar95)) {
          uVar10 = 0x8000;
        }
        else {
          uVar10 = 0x7fff;
        }
      }
      *puVar95 = uVar10;
      puVar95 = param_3 + 7;
      uVar10 = (ushort)local_8 + *puVar95;
      if (SCARRY2((ushort)local_8,*puVar95)) {
        if (CARRY2((ushort)local_8,*puVar95)) {
          uVar10 = 0x8000;
        }
        else {
          uVar10 = 0x7fff;
        }
      }
      *puVar95 = uVar10;
      param_3 = param_3 + 8;
      puVar93 = &stack0xfffffffc;
    }
    break;
  case 0x18:
    local_8._0_2_ = (short)(char)((byte)*puVar95 ^ 0x80) * (short)(char)bVar24;
    puVar99 = puVar95 + 1;
    local_c = (short)(char)(*(byte *)((int)puVar95 + 1) ^ 0x80) * (short)(char)bVar24;
    if ((param_7 == 0) || (uVar20 = uVar20 - 1, uVar20 != 0)) {
      do {
        uVar16 = (ushort)((ushort)local_8 << 1) & 0xffffff80;
        bVar18 = (char)(uVar16 >> 8) + ((char)uVar16 < '\0');
        bVar25 = (byte)*param_3 ^ 0x80;
        bVar26 = bVar25 + bVar18;
        if (SCARRY1(bVar25,bVar18)) {
          if (CARRY1(bVar25,bVar18)) {
            bVar26 = 0x80;
          }
          else {
            bVar26 = 0x7f;
          }
        }
        *(byte *)param_3 = bVar26 ^ 0x80;
        uVar16 = (ushort)(local_c << 1) & 0xffffff80;
        bVar18 = (char)(uVar16 >> 8) + ((char)uVar16 < '\0');
        bVar25 = *(byte *)((int)param_3 + 1) ^ 0x80;
        bVar26 = bVar25 + bVar18;
        if (SCARRY1(bVar25,bVar18)) {
          if (CARRY1(bVar25,bVar18)) {
            bVar26 = 0x80;
          }
          else {
            bVar26 = 0x7f;
          }
        }
        *(byte *)((int)param_3 + 1) = bVar26 ^ 0x80;
        pbVar15 = (byte *)((int)puVar99 + 1);
        sVar12 = (short)(char)((byte)*puVar99 ^ 0x80) * (short)(char)bVar24;
        uVar16 = (ushort)(sVar12 + (ushort)local_8) & 0xffffff80;
        bVar18 = (char)(uVar16 >> 8) + ((char)uVar16 < '\0');
        bVar25 = (byte)param_3[1] ^ 0x80;
        bVar26 = bVar25 + bVar18;
        if (SCARRY1(bVar25,bVar18)) {
          if (CARRY1(bVar25,bVar18)) {
            bVar26 = 0x80;
          }
          else {
            bVar26 = 0x7f;
          }
        }
        *(byte *)(param_3 + 1) = bVar26 ^ 0x80;
        puVar99 = puVar99 + 1;
        sVar13 = (short)(char)(*pbVar15 ^ 0x80) * (short)(char)bVar24;
        uVar16 = (ushort)(sVar13 + local_c) & 0xffffff80;
        bVar18 = (char)(uVar16 >> 8) + ((char)uVar16 < '\0');
        bVar25 = *(byte *)((int)param_3 + 3) ^ 0x80;
        bVar26 = bVar25 + bVar18;
        if (SCARRY1(bVar25,bVar18)) {
          if (CARRY1(bVar25,bVar18)) {
            bVar26 = 0x80;
          }
          else {
            bVar26 = 0x7f;
          }
        }
        *(byte *)((int)param_3 + 3) = bVar26 ^ 0x80;
        param_3 = param_3 + 2;
        uVar10 = (short)uVar20 - 1;
        uVar20 = (uint)uVar10;
        local_c = sVar13;
        local_8._0_2_ = sVar12;
      } while (uVar10 != 0);
    }
    puVar93 = &stack0xfffffffc;
    if (param_7 != 0) {
      uVar20 = (ushort)((ushort)local_8 << 1) & 0xffffff80;
      bVar18 = (char)(uVar20 >> 8) + ((char)uVar20 < '\0');
      bVar25 = (byte)*param_3 ^ 0x80;
      bVar24 = bVar25 + bVar18;
      if (SCARRY1(bVar25,bVar18)) {
        if (CARRY1(bVar25,bVar18)) {
          bVar24 = 0x80;
        }
        else {
          bVar24 = 0x7f;
        }
      }
      *(byte *)param_3 = bVar24 ^ 0x80;
      uVar20 = (ushort)(local_c << 1) & 0xffffff80;
      bVar25 = (char)(uVar20 >> 8) + ((char)uVar20 < '\0');
      bVar24 = *(byte *)((int)param_3 + 1) ^ 0x80;
      bVar26 = bVar24 + bVar25;
      if (SCARRY1(bVar24,bVar25)) {
        if (CARRY1(bVar24,bVar25)) {
          bVar26 = 0x80;
        }
        else {
          bVar26 = 0x7f;
        }
      }
      *(byte *)((int)param_3 + 1) = bVar26 ^ 0x80;
      bVar25 = (byte)param_3[1] ^ 0x80;
      bVar24 = bVar25 + bVar18;
      if (SCARRY1(bVar25,bVar18)) {
        if (CARRY1(bVar25,bVar18)) {
          bVar24 = 0x80;
        }
        else {
          bVar24 = 0x7f;
        }
      }
      bVar24 = bVar24 ^ 0x80;
      *(byte *)(param_3 + 1) = bVar24;
      bVar18 = *(byte *)((int)param_3 + 3) ^ 0x80;
      bVar25 = bVar18 + bVar24;
      if (SCARRY1(bVar18,bVar24)) {
        if (CARRY1(bVar18,bVar24)) {
          bVar25 = 0x80;
        }
        else {
          bVar25 = 0x7f;
        }
      }
      *(byte *)((int)param_3 + 3) = bVar25 ^ 0x80;
      param_3 = param_3 + 2;
      puVar93 = &stack0xfffffffc;
    }
    break;
  case 0x19:
    local_8._0_2_ = (short)(char)((byte)*puVar95 ^ 0x80) * (short)(char)bVar24;
    local_c = (short)(char)(*(byte *)((int)puVar95 + 1) ^ 0x80) * (short)(char)bVar24;
    if ((param_7 == 0) || (uVar20 = uVar20 - 1, uVar20 != 0)) {
      do {
        sVar12 = (short)(char)((byte)puVar95[1] ^ 0x80) * (short)(char)bVar24;
        sVar13 = (short)(sVar12 - (ushort)local_8) >> 1;
        local_8._0_2_ = (ushort)local_8 * 2;
        uVar10 = (ushort)local_8 + *param_3;
        if (SCARRY2((ushort)local_8,*param_3)) {
          if (CARRY2((ushort)local_8,*param_3)) {
            uVar10 = 0x8000;
          }
          else {
            uVar10 = 0x7fff;
          }
        }
        *param_3 = uVar10;
        puVar99 = param_3 + 2;
        local_8._0_2_ = (ushort)local_8 + sVar13;
        uVar10 = (ushort)local_8 + *puVar99;
        if (SCARRY2((ushort)local_8,*puVar99)) {
          if (CARRY2((ushort)local_8,*puVar99)) {
            uVar10 = 0x8000;
          }
          else {
            uVar10 = 0x7fff;
          }
        }
        *puVar99 = uVar10;
        puVar99 = param_3 + 4;
        local_8._0_2_ = (ushort)local_8 + sVar13;
        uVar10 = (ushort)local_8 + *puVar99;
        if (SCARRY2((ushort)local_8,*puVar99)) {
          if (CARRY2((ushort)local_8,*puVar99)) {
            uVar10 = 0x8000;
          }
          else {
            uVar10 = 0x7fff;
          }
        }
        *puVar99 = uVar10;
        puVar99 = param_3 + 6;
        local_8._0_2_ = (ushort)local_8 + sVar13;
        uVar10 = (ushort)local_8 + *puVar99;
        if (SCARRY2((ushort)local_8,*puVar99)) {
          if (CARRY2((ushort)local_8,*puVar99)) {
            uVar10 = 0x8000;
          }
          else {
            uVar10 = 0x7fff;
          }
        }
        *puVar99 = uVar10;
        puVar99 = param_3 + 7;
        puVar97 = param_3 + 1;
        sVar13 = (short)(char)(*(byte *)((int)puVar95 + 3) ^ 0x80) * (short)(char)bVar24;
        sVar27 = (short)(sVar13 - local_c) >> 1;
        uVar11 = local_c * 2;
        uVar10 = uVar11 + *puVar97;
        if (SCARRY2(uVar11,*puVar97)) {
          if (CARRY2(uVar11,*puVar97)) {
            uVar10 = 0x8000;
          }
          else {
            uVar10 = 0x7fff;
          }
        }
        *puVar97 = uVar10;
        puVar97 = param_3 + 3;
        uVar11 = uVar11 + sVar27;
        uVar10 = uVar11 + *puVar97;
        if (SCARRY2(uVar11,*puVar97)) {
          if (CARRY2(uVar11,*puVar97)) {
            uVar10 = 0x8000;
          }
          else {
            uVar10 = 0x7fff;
          }
        }
        *puVar97 = uVar10;
        puVar97 = param_3 + 5;
        uVar11 = uVar11 + sVar27;
        uVar10 = uVar11 + *puVar97;
        if (SCARRY2(uVar11,*puVar97)) {
          if (CARRY2(uVar11,*puVar97)) {
            uVar10 = 0x8000;
          }
          else {
            uVar10 = 0x7fff;
          }
        }
        *puVar97 = uVar10;
        uVar11 = uVar11 + sVar27;
        uVar10 = uVar11 + *puVar99;
        if (SCARRY2(uVar11,*puVar99)) {
          if (CARRY2(uVar11,*puVar99)) {
            uVar10 = 0x8000;
          }
          else {
            uVar10 = 0x7fff;
          }
        }
        *puVar99 = uVar10;
        param_3 = param_3 + 8;
        uVar10 = (short)uVar20 - 1;
        uVar20 = (uint)uVar10;
        puVar95 = puVar95 + 1;
        local_c = sVar13;
        local_8._0_2_ = sVar12;
      } while (uVar10 != 0);
    }
    puVar93 = &stack0xfffffffc;
    if (param_7 != 0) {
      local_8._0_2_ = (ushort)local_8 * 2;
      uVar10 = local_c * 2;
      uVar11 = (ushort)local_8 + *param_3;
      if (SCARRY2((ushort)local_8,*param_3)) {
        if (CARRY2((ushort)local_8,*param_3)) {
          uVar11 = 0x8000;
        }
        else {
          uVar11 = 0x7fff;
        }
      }
      *param_3 = uVar11;
      puVar95 = param_3 + 1;
      uVar11 = uVar10 + *puVar95;
      if (SCARRY2(uVar10,*puVar95)) {
        if (CARRY2(uVar10,*puVar95)) {
          uVar11 = 0x8000;
        }
        else {
          uVar11 = 0x7fff;
        }
      }
      *puVar95 = uVar11;
      puVar95 = param_3 + 2;
      uVar11 = (ushort)local_8 + *puVar95;
      if (SCARRY2((ushort)local_8,*puVar95)) {
        if (CARRY2((ushort)local_8,*puVar95)) {
          uVar11 = 0x8000;
        }
        else {
          uVar11 = 0x7fff;
        }
      }
      *puVar95 = uVar11;
      puVar95 = param_3 + 3;
      uVar11 = uVar10 + *puVar95;
      if (SCARRY2(uVar10,*puVar95)) {
        if (CARRY2(uVar10,*puVar95)) {
          uVar11 = 0x8000;
        }
        else {
          uVar11 = 0x7fff;
        }
      }
      *puVar95 = uVar11;
      puVar95 = param_3 + 4;
      uVar11 = (ushort)local_8 + *puVar95;
      if (SCARRY2((ushort)local_8,*puVar95)) {
        if (CARRY2((ushort)local_8,*puVar95)) {
          uVar11 = 0x8000;
        }
        else {
          uVar11 = 0x7fff;
        }
      }
      *puVar95 = uVar11;
      puVar95 = param_3 + 5;
      uVar11 = uVar10 + *puVar95;
      if (SCARRY2(uVar10,*puVar95)) {
        if (CARRY2(uVar10,*puVar95)) {
          uVar11 = 0x8000;
        }
        else {
          uVar11 = 0x7fff;
        }
      }
      *puVar95 = uVar11;
      puVar95 = param_3 + 6;
      uVar11 = (ushort)local_8 + *puVar95;
      if (SCARRY2((ushort)local_8,*puVar95)) {
        if (CARRY2((ushort)local_8,*puVar95)) {
          uVar11 = 0x8000;
        }
        else {
          uVar11 = 0x7fff;
        }
      }
      *puVar95 = uVar11;
      puVar95 = param_3 + 7;
      uVar11 = uVar10 + *puVar95;
      if (SCARRY2(uVar10,*puVar95)) {
        if (CARRY2(uVar10,*puVar95)) {
          uVar11 = 0x8000;
        }
        else {
          uVar11 = 0x7fff;
        }
      }
      *puVar95 = uVar11;
      param_3 = param_3 + 8;
      puVar93 = &stack0xfffffffc;
    }
    break;
  case 0x1a:
    local_8._0_2_ = (short)(char)((byte)*puVar95 ^ 0x80) * (short)(char)bVar24;
    puVar99 = puVar95 + 1;
    local_c = (short)(char)(*(byte *)((int)puVar95 + 1) ^ 0x80) * (short)(char)bVar24;
    if (param_7 == 0) goto LAB_005230e1;
    while (uVar20 = uVar20 - 1, uVar20 != 0) {
LAB_005230e1:
      uVar10 = (ushort)local_8 * 2;
      uVar11 = uVar10 + *param_3;
      if (SCARRY2(uVar10,*param_3)) {
        if (CARRY2(uVar10,*param_3)) {
          uVar11 = 0x8000;
        }
        else {
          uVar11 = 0x7fff;
        }
      }
      *param_3 = uVar11;
      puVar95 = param_3 + 1;
      uVar10 = local_c * 2;
      uVar11 = uVar10 + *puVar95;
      if (SCARRY2(uVar10,*puVar95)) {
        if (CARRY2(uVar10,*puVar95)) {
          uVar11 = 0x8000;
        }
        else {
          uVar11 = 0x7fff;
        }
      }
      *puVar95 = uVar11;
      puVar95 = param_3 + 2;
      pbVar15 = (byte *)((int)puVar99 + 1);
      sVar12 = (short)(char)((byte)*puVar99 ^ 0x80) * (short)(char)bVar24;
      local_8._0_2_ = (ushort)local_8 + sVar12;
      uVar10 = (ushort)local_8 + *puVar95;
      if (SCARRY2((ushort)local_8,*puVar95)) {
        if (CARRY2((ushort)local_8,*puVar95)) {
          uVar10 = 0x8000;
        }
        else {
          uVar10 = 0x7fff;
        }
      }
      *puVar95 = uVar10;
      puVar95 = param_3 + 3;
      puVar99 = puVar99 + 1;
      sVar13 = (short)(char)(*pbVar15 ^ 0x80) * (short)(char)bVar24;
      uVar10 = local_c + sVar13;
      uVar11 = uVar10 + *puVar95;
      if (SCARRY2(uVar10,*puVar95)) {
        if (CARRY2(uVar10,*puVar95)) {
          uVar11 = 0x8000;
        }
        else {
          uVar11 = 0x7fff;
        }
      }
      *puVar95 = uVar11;
      param_3 = param_3 + 4;
      local_8._0_2_ = sVar12;
      local_c = sVar13;
    }
    puVar93 = &stack0xfffffffc;
    if (param_7 != 0) {
      local_8._0_2_ = (ushort)local_8 * 2;
      uVar10 = (ushort)local_8 + *param_3;
      if (SCARRY2((ushort)local_8,*param_3)) {
        if (CARRY2((ushort)local_8,*param_3)) {
          uVar10 = 0x8000;
        }
        else {
          uVar10 = 0x7fff;
        }
      }
      *param_3 = uVar10;
      puVar95 = param_3 + 1;
      uVar10 = local_c * 2;
      uVar11 = uVar10 + *puVar95;
      if (SCARRY2(uVar10,*puVar95)) {
        if (CARRY2(uVar10,*puVar95)) {
          uVar11 = 0x8000;
        }
        else {
          uVar11 = 0x7fff;
        }
      }
      *puVar95 = uVar11;
      puVar95 = param_3 + 2;
      uVar11 = (ushort)local_8 + *puVar95;
      if (SCARRY2((ushort)local_8,*puVar95)) {
        if (CARRY2((ushort)local_8,*puVar95)) {
          uVar11 = 0x8000;
        }
        else {
          uVar11 = 0x7fff;
        }
      }
      *puVar95 = uVar11;
      puVar95 = param_3 + 3;
      uVar11 = uVar10 + *puVar95;
      if (SCARRY2(uVar10,*puVar95)) {
        if (CARRY2(uVar10,*puVar95)) {
          uVar11 = 0x8000;
        }
        else {
          uVar11 = 0x7fff;
        }
      }
      *puVar95 = uVar11;
      param_3 = param_3 + 4;
      puVar93 = &stack0xfffffffc;
    }
    break;
  case 0x1b:
    do {
      sVar12 = (short)(char)(*(byte *)((int)puVar95 + 1) ^ 0x80) * (short)(char)bVar24;
      uVar94 = (undefined2)((uint)puVar92 >> 0x10);
      puVar92 = (undefined1 *)CONCAT22(uVar94,sVar12);
      pbVar15 = (byte *)((int)puVar95 + 3);
      uVar20 = (ushort)((short)(char)((byte)puVar95[1] ^ 0x80) * (short)(char)bVar24 +
                       (short)(char)((byte)*puVar95 ^ 0x80) * (short)(char)bVar24) & 0xffffff80;
      bVar18 = (char)(uVar20 >> 8) + ((char)uVar20 < '\0');
      bVar25 = (byte)*param_3 ^ 0x80;
      bVar26 = bVar25 + bVar18;
      if (SCARRY1(bVar25,bVar18)) {
        if (CARRY1(bVar25,bVar18)) {
          bVar26 = 0x80;
        }
        else {
          bVar26 = 0x7f;
        }
      }
      *(byte *)param_3 = bVar26 ^ 0x80;
      puVar95 = puVar95 + 2;
      uVar20 = (ushort)((short)(char)(*pbVar15 ^ 0x80) * (short)(char)bVar24 + sVar12) & 0xffffff80;
      bVar18 = (char)(uVar20 >> 8) + ((char)uVar20 < '\0');
      bVar25 = *(byte *)((int)param_3 + 1) ^ 0x80;
      bVar26 = bVar25 + bVar18;
      if (SCARRY1(bVar25,bVar18)) {
        if (CARRY1(bVar25,bVar18)) {
          bVar26 = 0x80;
        }
        else {
          bVar26 = 0x7f;
        }
      }
      *(byte *)((int)param_3 + 1) = bVar26 ^ 0x80;
      param_3 = param_3 + 1;
      iVar21 = iVar21 + -1;
    } while (iVar21 != 0);
    puVar93 = (undefined1 *)CONCAT22(uVar94,(short)&stack0xfffffffc);
    break;
  case 0x1c:
    local_8._0_2_ = (ushort)((uint)((int)(short)*puVar95 * (int)(short)uVar30) >> 0x10);
    local_c = (short)((uint)((int)(short)puVar95[1] * (int)(short)uVar30) >> 0x10);
    if ((param_7 == 0) || (uVar20 = uVar20 - 1, uVar20 != 0)) {
      do {
        bVar25 = (byte)*param_3 ^ 0x80;
        bVar18 = (byte)((ushort)((ushort)local_8 << 1) >> 8);
        bVar24 = bVar25 + bVar18;
        if (SCARRY1(bVar25,bVar18)) {
          if (CARRY1(bVar25,bVar18)) {
            bVar24 = 0x80;
          }
          else {
            bVar24 = 0x7f;
          }
        }
        *(byte *)param_3 = bVar24 ^ 0x80;
        bVar25 = *(byte *)((int)param_3 + 1) ^ 0x80;
        bVar18 = (byte)((ushort)(local_c << 1) >> 8);
        bVar24 = bVar25 + bVar18;
        if (SCARRY1(bVar25,bVar18)) {
          if (CARRY1(bVar25,bVar18)) {
            bVar24 = 0x80;
          }
          else {
            bVar24 = 0x7f;
          }
        }
        *(byte *)((int)param_3 + 1) = bVar24 ^ 0x80;
        sVar12 = (short)((uint)((int)(short)puVar95[2] * (int)(short)uVar30) >> 0x10);
        bVar25 = (byte)param_3[1] ^ 0x80;
        bVar18 = (byte)((ushort)((ushort)local_8 + sVar12) >> 8);
        bVar24 = bVar25 + bVar18;
        if (SCARRY1(bVar25,bVar18)) {
          if (CARRY1(bVar25,bVar18)) {
            bVar24 = 0x80;
          }
          else {
            bVar24 = 0x7f;
          }
        }
        *(byte *)(param_3 + 1) = bVar24 ^ 0x80;
        sVar13 = (short)((uint)((int)(short)puVar95[3] * (int)(short)uVar30) >> 0x10);
        bVar25 = *(byte *)((int)param_3 + 3) ^ 0x80;
        bVar18 = (byte)((ushort)(local_c + sVar13) >> 8);
        bVar24 = bVar25 + bVar18;
        if (SCARRY1(bVar25,bVar18)) {
          if (CARRY1(bVar25,bVar18)) {
            bVar24 = 0x80;
          }
          else {
            bVar24 = 0x7f;
          }
        }
        *(byte *)((int)param_3 + 3) = bVar24 ^ 0x80;
        param_3 = param_3 + 2;
        uVar10 = (short)uVar20 - 1;
        uVar20 = (uint)uVar10;
        puVar95 = puVar95 + 2;
        local_c = sVar13;
        local_8._0_2_ = sVar12;
      } while (uVar10 != 0);
    }
    puVar93 = &stack0xfffffffc;
    if (param_7 != 0) {
      bVar25 = (byte)*param_3 ^ 0x80;
      bVar18 = (byte)((ushort)((ushort)local_8 << 1) >> 8);
      bVar24 = bVar25 + bVar18;
      if (SCARRY1(bVar25,bVar18)) {
        if (CARRY1(bVar25,bVar18)) {
          bVar24 = 0x80;
        }
        else {
          bVar24 = 0x7f;
        }
      }
      *(byte *)param_3 = bVar24 ^ 0x80;
      bVar24 = *(byte *)((int)param_3 + 1) ^ 0x80;
      bVar25 = (byte)((ushort)(local_c << 1) >> 8);
      bVar26 = bVar24 + bVar25;
      if (SCARRY1(bVar24,bVar25)) {
        if (CARRY1(bVar24,bVar25)) {
          bVar26 = 0x80;
        }
        else {
          bVar26 = 0x7f;
        }
      }
      *(byte *)((int)param_3 + 1) = bVar26 ^ 0x80;
      bVar25 = (byte)param_3[1] ^ 0x80;
      bVar24 = bVar25 + bVar18;
      if (SCARRY1(bVar25,bVar18)) {
        if (CARRY1(bVar25,bVar18)) {
          bVar24 = 0x80;
        }
        else {
          bVar24 = 0x7f;
        }
      }
      bVar24 = bVar24 ^ 0x80;
      *(byte *)(param_3 + 1) = bVar24;
      bVar18 = *(byte *)((int)param_3 + 3) ^ 0x80;
      bVar25 = bVar18 + bVar24;
      if (SCARRY1(bVar18,bVar24)) {
        if (CARRY1(bVar18,bVar24)) {
          bVar25 = 0x80;
        }
        else {
          bVar25 = 0x7f;
        }
      }
      *(byte *)((int)param_3 + 3) = bVar25 ^ 0x80;
      param_3 = param_3 + 2;
      puVar93 = &stack0xfffffffc;
    }
    break;
  case 0x1d:
    local_8._0_2_ = (ushort)((uint)((int)(short)*puVar95 * (int)(short)uVar30) >> 0x10);
    local_c = (short)((uint)((int)(short)puVar95[1] * (int)(short)uVar30) >> 0x10);
    if ((param_7 == 0) || (uVar20 = uVar20 - 1, uVar20 != 0)) {
      do {
        sVar12 = (short)((uint)((int)(short)puVar95[2] * (int)(short)uVar30) >> 0x10);
        sVar13 = (short)(sVar12 - (ushort)local_8) >> 1;
        local_8._0_2_ = (ushort)local_8 * 2;
        uVar10 = (ushort)local_8 + *param_3;
        if (SCARRY2((ushort)local_8,*param_3)) {
          if (CARRY2((ushort)local_8,*param_3)) {
            uVar10 = 0x8000;
          }
          else {
            uVar10 = 0x7fff;
          }
        }
        *param_3 = uVar10;
        puVar99 = param_3 + 2;
        local_8._0_2_ = (ushort)local_8 + sVar13;
        uVar10 = (ushort)local_8 + *puVar99;
        if (SCARRY2((ushort)local_8,*puVar99)) {
          if (CARRY2((ushort)local_8,*puVar99)) {
            uVar10 = 0x8000;
          }
          else {
            uVar10 = 0x7fff;
          }
        }
        *puVar99 = uVar10;
        puVar99 = param_3 + 4;
        local_8._0_2_ = (ushort)local_8 + sVar13;
        uVar10 = (ushort)local_8 + *puVar99;
        if (SCARRY2((ushort)local_8,*puVar99)) {
          if (CARRY2((ushort)local_8,*puVar99)) {
            uVar10 = 0x8000;
          }
          else {
            uVar10 = 0x7fff;
          }
        }
        *puVar99 = uVar10;
        puVar99 = param_3 + 6;
        local_8._0_2_ = (ushort)local_8 + sVar13;
        uVar10 = (ushort)local_8 + *puVar99;
        if (SCARRY2((ushort)local_8,*puVar99)) {
          if (CARRY2((ushort)local_8,*puVar99)) {
            uVar10 = 0x8000;
          }
          else {
            uVar10 = 0x7fff;
          }
        }
        *puVar99 = uVar10;
        puVar99 = param_3 + 7;
        puVar97 = param_3 + 1;
        sVar13 = (short)((uint)((int)(short)puVar95[3] * (int)(short)uVar30) >> 0x10);
        sVar27 = (short)(sVar13 - local_c) >> 1;
        uVar11 = local_c * 2;
        uVar10 = uVar11 + *puVar97;
        if (SCARRY2(uVar11,*puVar97)) {
          if (CARRY2(uVar11,*puVar97)) {
            uVar10 = 0x8000;
          }
          else {
            uVar10 = 0x7fff;
          }
        }
        *puVar97 = uVar10;
        puVar97 = param_3 + 3;
        uVar11 = uVar11 + sVar27;
        uVar10 = uVar11 + *puVar97;
        if (SCARRY2(uVar11,*puVar97)) {
          if (CARRY2(uVar11,*puVar97)) {
            uVar10 = 0x8000;
          }
          else {
            uVar10 = 0x7fff;
          }
        }
        *puVar97 = uVar10;
        puVar97 = param_3 + 5;
        uVar11 = uVar11 + sVar27;
        uVar10 = uVar11 + *puVar97;
        if (SCARRY2(uVar11,*puVar97)) {
          if (CARRY2(uVar11,*puVar97)) {
            uVar10 = 0x8000;
          }
          else {
            uVar10 = 0x7fff;
          }
        }
        *puVar97 = uVar10;
        uVar11 = uVar11 + sVar27;
        uVar10 = uVar11 + *puVar99;
        if (SCARRY2(uVar11,*puVar99)) {
          if (CARRY2(uVar11,*puVar99)) {
            uVar10 = 0x8000;
          }
          else {
            uVar10 = 0x7fff;
          }
        }
        *puVar99 = uVar10;
        param_3 = param_3 + 8;
        uVar10 = (short)uVar20 - 1;
        uVar20 = (uint)uVar10;
        puVar95 = puVar95 + 2;
        local_c = sVar13;
        local_8._0_2_ = sVar12;
      } while (uVar10 != 0);
    }
    puVar93 = &stack0xfffffffc;
    if (param_7 != 0) {
      local_8._0_2_ = (ushort)local_8 * 2;
      uVar10 = local_c * 2;
      uVar11 = (ushort)local_8 + *param_3;
      if (SCARRY2((ushort)local_8,*param_3)) {
        if (CARRY2((ushort)local_8,*param_3)) {
          uVar11 = 0x8000;
        }
        else {
          uVar11 = 0x7fff;
        }
      }
      *param_3 = uVar11;
      puVar95 = param_3 + 1;
      uVar11 = uVar10 + *puVar95;
      if (SCARRY2(uVar10,*puVar95)) {
        if (CARRY2(uVar10,*puVar95)) {
          uVar11 = 0x8000;
        }
        else {
          uVar11 = 0x7fff;
        }
      }
      *puVar95 = uVar11;
      puVar95 = param_3 + 2;
      uVar11 = (ushort)local_8 + *puVar95;
      if (SCARRY2((ushort)local_8,*puVar95)) {
        if (CARRY2((ushort)local_8,*puVar95)) {
          uVar11 = 0x8000;
        }
        else {
          uVar11 = 0x7fff;
        }
      }
      *puVar95 = uVar11;
      puVar95 = param_3 + 3;
      uVar11 = uVar10 + *puVar95;
      if (SCARRY2(uVar10,*puVar95)) {
        if (CARRY2(uVar10,*puVar95)) {
          uVar11 = 0x8000;
        }
        else {
          uVar11 = 0x7fff;
        }
      }
      *puVar95 = uVar11;
      puVar95 = param_3 + 4;
      uVar11 = (ushort)local_8 + *puVar95;
      if (SCARRY2((ushort)local_8,*puVar95)) {
        if (CARRY2((ushort)local_8,*puVar95)) {
          uVar11 = 0x8000;
        }
        else {
          uVar11 = 0x7fff;
        }
      }
      *puVar95 = uVar11;
      puVar95 = param_3 + 5;
      uVar11 = uVar10 + *puVar95;
      if (SCARRY2(uVar10,*puVar95)) {
        if (CARRY2(uVar10,*puVar95)) {
          uVar11 = 0x8000;
        }
        else {
          uVar11 = 0x7fff;
        }
      }
      *puVar95 = uVar11;
      puVar95 = param_3 + 6;
      uVar11 = (ushort)local_8 + *puVar95;
      if (SCARRY2((ushort)local_8,*puVar95)) {
        if (CARRY2((ushort)local_8,*puVar95)) {
          uVar11 = 0x8000;
        }
        else {
          uVar11 = 0x7fff;
        }
      }
      *puVar95 = uVar11;
      puVar95 = param_3 + 7;
      uVar11 = uVar10 + *puVar95;
      if (SCARRY2(uVar10,*puVar95)) {
        if (CARRY2(uVar10,*puVar95)) {
          uVar11 = 0x8000;
        }
        else {
          uVar11 = 0x7fff;
        }
      }
      *puVar95 = uVar11;
      param_3 = param_3 + 8;
      puVar93 = &stack0xfffffffc;
    }
    break;
  case 0x1e:
    local_8._0_2_ = (ushort)((uint)((int)(short)*puVar95 * (int)(short)uVar30) >> 0x10);
    puVar99 = puVar95 + 2;
    local_c = (short)((uint)((int)(short)puVar95[1] * (int)(short)uVar30) >> 0x10);
    if (param_7 == 0) goto LAB_00523781;
    while (uVar20 = uVar20 - 1, uVar20 != 0) {
LAB_00523781:
      uVar10 = (ushort)local_8 * 2;
      uVar11 = uVar10 + *param_3;
      if (SCARRY2(uVar10,*param_3)) {
        if (CARRY2(uVar10,*param_3)) {
          uVar11 = 0x8000;
        }
        else {
          uVar11 = 0x7fff;
        }
      }
      *param_3 = uVar11;
      puVar95 = param_3 + 1;
      uVar10 = local_c * 2;
      uVar11 = uVar10 + *puVar95;
      if (SCARRY2(uVar10,*puVar95)) {
        if (CARRY2(uVar10,*puVar95)) {
          uVar11 = 0x8000;
        }
        else {
          uVar11 = 0x7fff;
        }
      }
      *puVar95 = uVar11;
      puVar97 = param_3 + 2;
      puVar95 = puVar99 + 1;
      sVar12 = (short)((uint)((int)(short)*puVar99 * (int)(short)uVar30) >> 0x10);
      local_8._0_2_ = sVar12 + (ushort)local_8;
      uVar10 = (ushort)local_8 + *puVar97;
      if (SCARRY2((ushort)local_8,*puVar97)) {
        if (CARRY2((ushort)local_8,*puVar97)) {
          uVar10 = 0x8000;
        }
        else {
          uVar10 = 0x7fff;
        }
      }
      *puVar97 = uVar10;
      puVar97 = param_3 + 3;
      puVar99 = puVar99 + 2;
      sVar13 = (short)((uint)((int)(short)*puVar95 * (int)(short)uVar30) >> 0x10);
      uVar10 = sVar13 + local_c;
      uVar11 = uVar10 + *puVar97;
      if (SCARRY2(uVar10,*puVar97)) {
        if (CARRY2(uVar10,*puVar97)) {
          uVar11 = 0x8000;
        }
        else {
          uVar11 = 0x7fff;
        }
      }
      *puVar97 = uVar11;
      param_3 = param_3 + 4;
      local_8._0_2_ = sVar12;
      local_c = sVar13;
    }
    puVar93 = &stack0xfffffffc;
    if (param_7 != 0) {
      local_8._0_2_ = (ushort)local_8 * 2;
      uVar10 = local_c * 2;
      uVar11 = (ushort)local_8 + *param_3;
      if (SCARRY2((ushort)local_8,*param_3)) {
        if (CARRY2((ushort)local_8,*param_3)) {
          uVar11 = 0x8000;
        }
        else {
          uVar11 = 0x7fff;
        }
      }
      *param_3 = uVar11;
      puVar95 = param_3 + 1;
      uVar11 = uVar10 + *puVar95;
      if (SCARRY2(uVar10,*puVar95)) {
        if (CARRY2(uVar10,*puVar95)) {
          uVar11 = 0x8000;
        }
        else {
          uVar11 = 0x7fff;
        }
      }
      *puVar95 = uVar11;
      puVar95 = param_3 + 2;
      uVar11 = (ushort)local_8 + *puVar95;
      if (SCARRY2((ushort)local_8,*puVar95)) {
        if (CARRY2((ushort)local_8,*puVar95)) {
          uVar11 = 0x8000;
        }
        else {
          uVar11 = 0x7fff;
        }
      }
      *puVar95 = uVar11;
      puVar95 = param_3 + 3;
      uVar11 = uVar10 + *puVar95;
      if (SCARRY2(uVar10,*puVar95)) {
        if (CARRY2(uVar10,*puVar95)) {
          uVar11 = 0x8000;
        }
        else {
          uVar11 = 0x7fff;
        }
      }
      *puVar95 = uVar11;
      param_3 = param_3 + 4;
      puVar93 = &stack0xfffffffc;
    }
    break;
  case 0x1f:
    do {
      uVar10 = puVar95[1];
      puVar99 = puVar95 + 3;
      bVar25 = (byte)*param_3 ^ 0x80;
      bVar18 = (byte)((ushort)((short)((uint)((int)(short)puVar95[2] * (int)(short)uVar30) >> 0x10)
                              + (short)((uint)((int)(short)*puVar95 * (int)(short)uVar30) >> 0x10))
                     >> 8);
      bVar24 = bVar25 + bVar18;
      if (SCARRY1(bVar25,bVar18)) {
        if (CARRY1(bVar25,bVar18)) {
          bVar24 = 0x80;
        }
        else {
          bVar24 = 0x7f;
        }
      }
      *(byte *)param_3 = bVar24 ^ 0x80;
      puVar95 = puVar95 + 4;
      bVar25 = *(byte *)((int)param_3 + 1) ^ 0x80;
      bVar18 = (byte)((ushort)((short)((uint)((int)(short)*puVar99 * (int)(short)uVar30) >> 0x10) +
                              (short)((uint)((int)(short)uVar10 * (int)(short)uVar30) >> 0x10)) >> 8
                     );
      bVar24 = bVar25 + bVar18;
      if (SCARRY1(bVar25,bVar18)) {
        if (CARRY1(bVar25,bVar18)) {
          bVar24 = 0x80;
        }
        else {
          bVar24 = 0x7f;
        }
      }
      *(byte *)((int)param_3 + 1) = bVar24 ^ 0x80;
      param_3 = param_3 + 1;
      iVar21 = iVar21 + -1;
    } while (iVar21 != 0);
    puVar93 = (undefined1 *)
              CONCAT22((short)((uint)&stack0xfffffffc >> 0x10),(short)&stack0xfffffffc);
    break;
  case 0x21:
    goto switchD_005217df_caseD_21;
  case 0x22:
switchD_005217df_caseD_21:
    puVar31 = &stack0xfffffffc;
    if (param_7 == 0) {
LAB_005218a5:
      do {
        uVar10 = *(ushort *)(puVar31 + -4);
switchD_005217df_caseD_28:
        uVar10 = (uVar10 & 0x7fc0) << 1;
        puVar32 = puVar31;
switchD_005217df_caseD_29:
        bVar18 = (char)(uVar10 >> 8) + ((char)uVar10 << 1 | (char)uVar10 < '\0');
        bVar25 = (byte)*param_3 ^ 0x80;
        bVar100 = CARRY1(bVar25,bVar18);
        pbVar28 = (byte *)CONCAT31((int3)((uint)pbVar28 >> 8),bVar25 + bVar18);
        puVar33 = puVar32;
        if (SCARRY1(bVar25,bVar18)) {
code_r0x005218bf:
          puVar34 = puVar33;
          if (bVar100) {
code_r0x005218c5:
            pbVar28 = (byte *)CONCAT31((int3)((uint)pbVar28 >> 8),0x80);
            puVar9 = puVar34;
switchD_005217df_caseD_2e:
            puVar33 = puVar9;
          }
          else {
            pbVar28 = (byte *)CONCAT31((int3)((uint)pbVar28 >> 8),0x7f);
          }
        }
        pbVar28 = (byte *)((uint)pbVar28 ^ 0x80);
code_r0x005218c8:
        bVar18 = (byte)pbVar28;
        pbVar28 = (byte *)((uint)pbVar28 & 0xffff0000);
        *(byte *)param_3 = bVar18;
        param_3 = (ushort *)((int)param_3 + 1);
        puVar35 = puVar33;
switchD_005217df_caseD_30:
        pbVar15 = (byte *)(uint)(byte)*puVar95;
        puVar95 = (ushort *)((int)puVar95 + 1);
        puVar36 = puVar35;
code_r0x005218d4:
        pbVar15 = (byte *)(uint)(byte)((byte)pbVar15 ^ 0x80);
        puVar37 = puVar36;
switchD_005217df_caseD_31:
        uVar10 = (short)(char)pbVar15 * (short)(char)bVar24;
        pbVar28 = (byte *)CONCAT22((short)((uint)pbVar28 >> 0x10),*(undefined2 *)(puVar37 + -4));
        *(ushort *)(puVar37 + -4) = uVar10;
        puVar38 = puVar37;
switchD_005217df_caseD_33:
        pbVar15 = (byte *)((ushort)(uVar10 + (short)pbVar28) & 0xffffff80);
        puVar39 = puVar38;
switchD_005217df_caseD_34:
        uVar10 = (ushort)CONCAT31((int3)((uint)pbVar15 >> 8),
                                  (char)pbVar15 << 1 | (char)pbVar15 < '\0');
        puVar40 = puVar39;
code_r0x005218e7:
        bVar18 = (char)(uVar10 >> 8) + (char)uVar10;
        bVar25 = (byte)*param_3 ^ 0x80;
        bVar100 = CARRY1(bVar25,bVar18);
        pbVar28 = (byte *)CONCAT31((int3)((uint)pbVar28 >> 8),bVar25 + bVar18);
        puVar41 = puVar40;
        if (SCARRY1(bVar25,bVar18)) {
code_r0x005218f6:
          puVar42 = puVar41;
          if (bVar100) {
code_r0x005218fc:
            pbVar28 = (byte *)CONCAT31((int3)((uint)pbVar28 >> 8),0x80);
            puVar8 = puVar42;
switchD_005217df_caseD_39:
            puVar41 = puVar8;
          }
          else {
            pbVar28 = (byte *)CONCAT31((int3)((uint)pbVar28 >> 8),0x7f);
          }
        }
        pbVar28 = (byte *)((uint)pbVar28 ^ 0x80);
        *(byte *)param_3 = (byte)pbVar28;
        param_3 = (ushort *)((int)param_3 + 1);
        puVar43 = puVar41;
switchD_005217df_caseD_3b:
        param_6 = param_6 - 1;
        puVar31 = puVar43;
        puVar44 = puVar43;
      } while (param_6 != 0);
    }
    else {
code_r0x00521899:
      param_6 = param_6 - 1;
      bVar101 = param_6 == 0;
switchD_005217df_caseD_25:
      puVar31 = &stack0xfffffffc;
      if (!bVar101) goto LAB_005218a5;
    }
    puVar1 = (uint *)(puVar44 + 0x20);
    *puVar1 = *puVar1 & 0xffff;
    puVar46 = puVar44;
    puVar45 = puVar44;
    if (*puVar1 == 0) {
switchD_005217df_caseD_3f:
      puVar93 = puVar45;
      break;
    }
  case 0x40:
switchD_005217df_caseD_40:
    uVar20 = (ushort)(*(short *)(puVar46 + -4) << 1) & 0xffffff80;
    pbVar15 = (byte *)((uint)(byte)((char)(uVar20 >> 8) + ((char)uVar20 < '\0')) << 8);
    puVar47 = puVar46;
code_r0x0052192e:
    pbVar28 = (byte *)CONCAT31((int3)((uint)pbVar28 >> 8),(byte)*param_3);
    puVar48 = puVar47;
switchD_005217df_caseD_43:
    bVar25 = (byte)pbVar28 ^ 0x80;
    bVar18 = (byte)((uint)pbVar15 >> 8);
    bVar100 = CARRY1(bVar25,bVar18);
    bVar103 = SCARRY1(bVar25,bVar18);
    pbVar28 = (byte *)CONCAT31((int3)((uint)pbVar28 >> 8),bVar25 + bVar18);
    puVar49 = puVar48;
switchD_005217df_caseD_44:
    if (bVar103) {
      if (bVar100) {
code_r0x00521941:
        pbVar28 = (byte *)CONCAT31((int3)((uint)pbVar28 >> 8),0x80);
      }
      else {
        pbVar28 = (byte *)CONCAT31((int3)((uint)pbVar28 >> 8),0x7f);
      }
    }
    pbVar28 = (byte *)((uint)pbVar28 ^ 0x80);
    puVar50 = puVar49;
code_r0x0052194a:
    *(byte *)param_3 = (byte)pbVar28;
    param_3 = (ushort *)((int)param_3 + 1);
    pbVar28 = (byte *)CONCAT31((int3)((uint)pbVar28 >> 8),
                               (*(byte *)param_3 ^ 0x80) + (char)((uint)pbVar15 >> 8));
    puVar51 = puVar50;
code_r0x00521950:
    bVar100 = 0x2b < *pbVar28;
    bVar18 = *pbVar28;
    *pbVar28 = *pbVar28 - 0x2c;
    puVar52 = puVar51;
    if (SCARRY1(bVar18,-0x2c)) {
code_r0x0052195a:
      puVar53 = puVar52;
      if (bVar100) {
code_r0x00521960:
        pbVar28 = (byte *)0x80;
        puVar7 = puVar53;
switchD_005217df_caseD_4d:
        puVar52 = puVar7;
      }
      else {
        pbVar28 = (byte *)0x7f;
      }
    }
    *(byte *)param_3 = (byte)pbVar28 ^ 0x80;
    param_3 = (ushort *)((int)param_3 + 1);
    puVar54 = puVar52;
switchD_005217df_caseD_4f:
    puVar93 = puVar54;
    break;
  case 0x23:
    *(int *)pbVar15 = *(int *)pbVar15 + 1;
    *(char *)param_3 = (char)*param_3 + cVar19;
    goto code_r0x00521897;
  case 0x24:
code_r0x00521897:
    *pbVar15 = *pbVar15 + bVar18;
    goto code_r0x00521899;
  case 0x25:
    goto switchD_005217df_caseD_25;
  case 0x26:
    param_6 = CONCAT31(uVar23,cVar19 + cVar22);
    *pbVar15 = *pbVar15 + bVar18;
    puVar31 = &stack0xfffffffc;
    goto LAB_005218a5;
  case 0x27:
    *(byte *)((int)puVar95 + -0x75) = *(byte *)((int)puVar95 + -0x75) + cVar17;
    puVar31 = &stack0xfffffffd;
  case 0x28:
    goto switchD_005217df_caseD_28;
  case 0x29:
    goto switchD_005217df_caseD_29;
  case 0x2a:
    puVar32 = &stack0xfffffffc;
    goto switchD_005217df_caseD_29;
  case 0x2b:
    bVar25 = bVar18 % 0xf;
    puVar1 = (uint *)((uint)CONCAT11(bVar18 / 0xf,bVar25) * 2);
    *puVar1 = *puVar1 | 0x830f0000;
    pcVar14 = (char *)(uint)CONCAT11(bVar18 / 0xf,bVar25);
    *pcVar14 = *pcVar14 + bVar25;
    goto code_r0x005218c5;
  case 0x2c:
    bVar100 = CARRY1(*pbVar15,bVar18);
    *pbVar15 = *pbVar15 + bVar18;
    goto code_r0x005218bf;
  case 0x2d:
    *pbVar15 = *pbVar15 + bVar18;
    pbVar96 = pbVar15 + -0x4daafc9f;
    bVar25 = *pbVar96;
    *pbVar96 = *pbVar96 + cVar29;
    if (*pbVar96 == 0 || SCARRY1(bVar25,cVar29) != (char)*pbVar96 < '\0')
    goto switchD_005217df_caseD_2f;
    *pbVar15 = *pbVar15 + bVar18;
switchD_005217df_caseD_16:
    local_8._0_2_ = (short)(char)((byte)*puVar95 ^ 0x80) * (short)(char)bVar24;
    if ((param_7 == 0) || (param_6 = param_6 - 1, param_6 != 0)) {
      do {
        puVar95 = (ushort *)((int)puVar95 + 1);
        sVar12 = (short)(char)(*(byte *)puVar95 ^ 0x80) * (short)(char)bVar24;
        sVar13 = (short)(sVar12 - (ushort)local_8) >> 1;
        local_8._0_2_ = (ushort)local_8 * 2;
        uVar10 = (ushort)local_8 + *param_3;
        if (SCARRY2((ushort)local_8,*param_3)) {
          if (CARRY2((ushort)local_8,*param_3)) {
            uVar10 = 0x8000;
          }
          else {
            uVar10 = 0x7fff;
          }
        }
        *param_3 = uVar10;
        puVar99 = param_3 + 1;
        uVar10 = (ushort)local_8 + *puVar99;
        if (SCARRY2((ushort)local_8,*puVar99)) {
          if (CARRY2((ushort)local_8,*puVar99)) {
            uVar10 = 0x8000;
          }
          else {
            uVar10 = 0x7fff;
          }
        }
        *puVar99 = uVar10;
        puVar99 = param_3 + 2;
        local_8._0_2_ = (ushort)local_8 + sVar13;
        uVar10 = (ushort)local_8 + *puVar99;
        if (SCARRY2((ushort)local_8,*puVar99)) {
          if (CARRY2((ushort)local_8,*puVar99)) {
            uVar10 = 0x8000;
          }
          else {
            uVar10 = 0x7fff;
          }
        }
        *puVar99 = uVar10;
        puVar99 = param_3 + 3;
        uVar10 = (ushort)local_8 + *puVar99;
        if (SCARRY2((ushort)local_8,*puVar99)) {
          if (CARRY2((ushort)local_8,*puVar99)) {
            uVar10 = 0x8000;
          }
          else {
            uVar10 = 0x7fff;
          }
        }
        *puVar99 = uVar10;
        puVar99 = param_3 + 4;
        local_8._0_2_ = (ushort)local_8 + sVar13;
        uVar10 = (ushort)local_8 + *puVar99;
        if (SCARRY2((ushort)local_8,*puVar99)) {
          if (CARRY2((ushort)local_8,*puVar99)) {
            uVar10 = 0x8000;
          }
          else {
            uVar10 = 0x7fff;
          }
        }
        *puVar99 = uVar10;
        puVar99 = param_3 + 5;
        uVar10 = (ushort)local_8 + *puVar99;
        if (SCARRY2((ushort)local_8,*puVar99)) {
          if (CARRY2((ushort)local_8,*puVar99)) {
            uVar10 = 0x8000;
          }
          else {
            uVar10 = 0x7fff;
          }
        }
        *puVar99 = uVar10;
        puVar99 = param_3 + 6;
        local_8._0_2_ = (ushort)local_8 + sVar13;
        uVar10 = (ushort)local_8 + *puVar99;
        if (SCARRY2((ushort)local_8,*puVar99)) {
          if (CARRY2((ushort)local_8,*puVar99)) {
            uVar10 = 0x8000;
          }
          else {
            uVar10 = 0x7fff;
          }
        }
        *puVar99 = uVar10;
        puVar99 = param_3 + 7;
        uVar10 = (ushort)local_8 + *puVar99;
        if (SCARRY2((ushort)local_8,*puVar99)) {
          if (CARRY2((ushort)local_8,*puVar99)) {
            uVar10 = 0x8000;
          }
          else {
            uVar10 = 0x7fff;
          }
        }
        *puVar99 = uVar10;
        param_3 = param_3 + 8;
        uVar10 = (short)param_6 - 1;
        param_6 = (uint)uVar10;
        local_8._0_2_ = sVar12;
      } while (uVar10 != 0);
    }
    puVar93 = &stack0xfffffffc;
    if (param_7 != 0) {
      local_8._0_2_ = (ushort)local_8 * 2;
      uVar10 = (ushort)local_8 + *param_3;
      if (SCARRY2((ushort)local_8,*param_3)) {
        if (CARRY2((ushort)local_8,*param_3)) {
          uVar10 = 0x8000;
        }
        else {
          uVar10 = 0x7fff;
        }
      }
      *param_3 = uVar10;
      puVar95 = param_3 + 1;
      uVar10 = (ushort)local_8 + *puVar95;
      if (SCARRY2((ushort)local_8,*puVar95)) {
        if (CARRY2((ushort)local_8,*puVar95)) {
          uVar10 = 0x8000;
        }
        else {
          uVar10 = 0x7fff;
        }
      }
      *puVar95 = uVar10;
      puVar95 = param_3 + 2;
      uVar10 = (ushort)local_8 + *puVar95;
      if (SCARRY2((ushort)local_8,*puVar95)) {
        if (CARRY2((ushort)local_8,*puVar95)) {
          uVar10 = 0x8000;
        }
        else {
          uVar10 = 0x7fff;
        }
      }
      *puVar95 = uVar10;
      puVar95 = param_3 + 3;
      uVar10 = (ushort)local_8 + *puVar95;
      if (SCARRY2((ushort)local_8,*puVar95)) {
        if (CARRY2((ushort)local_8,*puVar95)) {
          uVar10 = 0x8000;
        }
        else {
          uVar10 = 0x7fff;
        }
      }
      *puVar95 = uVar10;
      puVar95 = param_3 + 4;
      uVar10 = (ushort)local_8 + *puVar95;
      if (SCARRY2((ushort)local_8,*puVar95)) {
        if (CARRY2((ushort)local_8,*puVar95)) {
          uVar10 = 0x8000;
        }
        else {
          uVar10 = 0x7fff;
        }
      }
      *puVar95 = uVar10;
      puVar95 = param_3 + 5;
      uVar10 = (ushort)local_8 + *puVar95;
      if (SCARRY2((ushort)local_8,*puVar95)) {
        if (CARRY2((ushort)local_8,*puVar95)) {
          uVar10 = 0x8000;
        }
        else {
          uVar10 = 0x7fff;
        }
      }
      *puVar95 = uVar10;
      puVar95 = param_3 + 6;
      uVar10 = (ushort)local_8 + *puVar95;
      if (SCARRY2((ushort)local_8,*puVar95)) {
        if (CARRY2((ushort)local_8,*puVar95)) {
          uVar10 = 0x8000;
        }
        else {
          uVar10 = 0x7fff;
        }
      }
      *puVar95 = uVar10;
      puVar95 = param_3 + 7;
      uVar10 = (ushort)local_8 + *puVar95;
      if (SCARRY2((ushort)local_8,*puVar95)) {
        if (CARRY2((ushort)local_8,*puVar95)) {
          uVar10 = 0x8000;
        }
        else {
          uVar10 = 0x7fff;
        }
      }
      *puVar95 = uVar10;
      param_3 = param_3 + 8;
      puVar93 = &stack0xfffffffc;
    }
    break;
  case 0x2e:
    goto switchD_005217df_caseD_2e;
  case 0x2f:
switchD_005217df_caseD_2f:
    pbVar15[0x68a4717] = pbVar15[0x68a4717] | 0x46;
    goto code_r0x005218d4;
  case 0x30:
    goto switchD_005217df_caseD_30;
  case 0x31:
    goto switchD_005217df_caseD_31;
  case 0x32:
    puVar37 = &stack0xfffffffc;
    goto switchD_005217df_caseD_31;
  case 0x33:
    goto switchD_005217df_caseD_33;
  case 0x34:
    goto switchD_005217df_caseD_34;
  case 0x35:
    goto code_r0x005218e7;
  case 0x36:
    bVar25 = bVar18 % 0xf;
    puVar1 = (uint *)((uint)CONCAT11(bVar18 / 0xf,bVar25) * 2);
    *puVar1 = *puVar1 | 0x830f0000;
    pcVar14 = (char *)(uint)CONCAT11(bVar18 / 0xf,bVar25);
    *pcVar14 = *pcVar14 + bVar25;
    goto code_r0x005218fc;
  case 0x37:
    bVar100 = CARRY1(*pbVar15,bVar18);
    *pbVar15 = *pbVar15 + bVar18;
    goto code_r0x005218f6;
  case 0x38:
    *pbVar15 = *pbVar15 + bVar18;
    pbVar96 = pbVar15 + -0x4daafc9f;
    bVar18 = *pbVar96;
    *pbVar96 = *pbVar96 + cVar29;
    if (*pbVar96 == 0 || SCARRY1(bVar18,cVar29) != (char)*pbVar96 < '\0')
    goto switchD_005217df_caseD_3a;
    goto code_r0x00521883;
  case 0x39:
    goto switchD_005217df_caseD_39;
  case 0x3a:
switchD_005217df_caseD_3a:
    pbVar15[0xf494717] = pbVar15[0xf494717] | 0x85;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x3b:
    goto switchD_005217df_caseD_3b;
  case 0x3c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x3d:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x3e:
    *pbVar15 = *pbVar15 & bVar18;
    *(byte *)((int)puVar95 + -0x75) = *(byte *)((int)puVar95 + -0x75) + cVar17;
    puVar46 = &stack0xfffffffd;
    goto switchD_005217df_caseD_40;
  case 0x3f:
    goto switchD_005217df_caseD_3f;
  case 0x41:
    puVar46 = &stack0xfffffffc;
    goto switchD_005217df_caseD_40;
  case 0x42:
    *pbVar28 = *pbVar28;
    goto code_r0x0052192e;
  case 0x43:
    goto switchD_005217df_caseD_43;
  case 0x44:
    goto switchD_005217df_caseD_44;
  case 0x45:
    goto switchD_005217df_caseD_45;
  case 0x46:
    *pbVar15 = *pbVar15 + bVar18;
    puVar49 = &stack0xfffffffc;
    goto code_r0x00521941;
  case 0x47:
    pbVar28 = (byte *)CONCAT22(uVar94,CONCAT11(cVar29 + pbVar15[-0x7ebb67a0],bVar25));
    goto code_r0x0052194a;
  case 0x48:
    pbVar15[0x178a4717] = pbVar15[0x178a4717] | 0x80;
    goto code_r0x00521950;
  case 0x49:
    puVar50 = &stack0xfffffffc;
    goto code_r0x0052194a;
  case 0x4a:
    bVar25 = bVar18 % 0xf;
    puVar1 = (uint *)((uint)CONCAT11(bVar18 / 0xf,bVar25) * 2);
    *puVar1 = *puVar1 | 0x830f0000;
    pcVar14 = (char *)(uint)CONCAT11(bVar18 / 0xf,bVar25);
    *pcVar14 = *pcVar14 + bVar25;
    goto code_r0x00521960;
  case 0x4b:
    bVar100 = CARRY1(*pbVar15,bVar18);
    *pbVar15 = *pbVar15 + bVar18;
    goto code_r0x0052195a;
  case 0x4c:
    *pbVar15 = *pbVar15 + bVar18;
    pbVar96 = pbVar15 + -0x4daafc9f;
    bVar18 = *pbVar96;
    *pbVar96 = *pbVar96 + cVar29;
    puVar40 = &stack0xfffffffc;
    if (*pbVar96 != 0 && SCARRY1(bVar18,cVar29) == (char)*pbVar96 < '\0') goto code_r0x005218e7;
  case 0x4e:
    pbVar15[0x2e94717] = pbVar15[0x2e94717] | 0x20;
code_r0x0052196f:
    *pbVar15 = *pbVar15 + (char)pbVar15;
    goto switchD_005217df_caseD_50;
  case 0x4d:
    goto switchD_005217df_caseD_4d;
  case 0x4f:
    goto switchD_005217df_caseD_4f;
  case 0x50:
    goto switchD_005217df_caseD_50;
  case 0x51:
    pbVar96 = (byte *)(uint)CONCAT11(cVar17 + *(byte *)((int)puVar95 + -9),bVar18);
    goto code_r0x005219e1;
  case 0x52:
switchD_005217df_caseD_50:
    uVar10 = *puVar95;
    puVar95 = puVar95 + 1;
    uVar10 = (ushort)((uint)((int)(short)uVar10 * (int)(short)uVar30) >> 0x10);
    pbVar28 = (byte *)CONCAT22(uVar94,uVar10);
    local_8 = (byte *)(uint)uVar10;
    bVar101 = param_7 == 0;
switchD_005217df_caseD_54:
    if (bVar101) {
switchD_005217df_caseD_58:
      do {
        uVar10 = (ushort)local_8;
code_r0x0052199d:
        bVar25 = (byte)*param_3 ^ 0x80;
        bVar18 = (byte)((ushort)(uVar10 << 1) >> 8);
        bVar100 = CARRY1(bVar25,bVar18);
        bVar101 = SCARRY1(bVar25,bVar18);
        pbVar28 = (byte *)CONCAT31((int3)((uint)pbVar28 >> 8),bVar25 + bVar18);
code_r0x005219a7:
        if (bVar101) {
switchD_005217df_caseD_5c:
          if (bVar100) {
code_r0x005219b3:
            pbVar28 = (byte *)CONCAT31((int3)((uint)pbVar28 >> 8),0x80);
          }
          else {
switchD_005217df_caseD_5e:
            pbVar28 = (byte *)CONCAT31((int3)((uint)pbVar28 >> 8),0x7f);
          }
        }
        pbVar28 = (byte *)((uint)pbVar28 ^ 0x80);
switchD_005217df_caseD_5f:
        *(byte *)param_3 = (byte)pbVar28;
        param_3 = (ushort *)((int)param_3 + 1);
        lVar3 = CONCAT44(pbVar28,(uint)*puVar95);
code_r0x005219c2:
        puVar95 = puVar95 + 1;
        pbVar28 = (byte *)CONCAT22((short)((ulonglong)lVar3 >> 0x30),
                                   (short)((uint)((int)(short)lVar3 * (int)(short)uVar16) >> 0x10));
        uVar10 = (ushort)local_8;
code_r0x005219cc:
        local_8 = (byte *)((uint)pbVar28 & 0xffff);
switchD_005217df_caseD_63:
        pbVar15 = (byte *)(uint)(ushort)(uVar10 + (short)pbVar28);
        pbVar28 = (byte *)CONCAT31((int3)((uint)pbVar28 >> 8),(byte)*param_3);
switchD_005217df_caseD_64:
        bVar25 = (byte)pbVar28 ^ 0x80;
        bVar18 = (byte)((uint)pbVar15 >> 8);
        bVar100 = CARRY1(bVar25,bVar18);
        bVar103 = SCARRY1(bVar25,bVar18);
        pbVar28 = (byte *)CONCAT31((int3)((uint)pbVar28 >> 8),bVar25 + bVar18);
switchD_005217df_caseD_65:
        if (bVar103) {
          if (bVar100) {
code_r0x005219e6:
            pbVar28 = (byte *)CONCAT31((int3)((uint)pbVar28 >> 8),0x80);
          }
          else {
            pbVar28 = (byte *)CONCAT31((int3)((uint)pbVar28 >> 8),0x7f);
          }
        }
        pbVar28 = (byte *)((uint)pbVar28 ^ 0x80);
code_r0x005219ef:
        *(byte *)param_3 = (byte)pbVar28;
        param_3 = (ushort *)((int)param_3 + 1);
        param_6 = param_6 - 1;
        bVar101 = param_6 == 0;
switchD_005217df_caseD_6a:
      } while (!bVar101);
    }
    else {
code_r0x0052198b:
      param_6 = param_6 - 1;
      if (param_6 != 0) goto switchD_005217df_caseD_58;
    }
    bVar100 = param_7 == 0;
code_r0x00521a00:
    if (!bVar100) {
LAB_00521a0b:
      pbVar15 = (byte *)(uint)(ushort)((ushort)local_8 << 1);
      bVar25 = (byte)*param_3 ^ 0x80;
      bVar18 = (byte)((ushort)((ushort)local_8 << 1) >> 8);
      bVar100 = CARRY1(bVar25,bVar18);
      bVar101 = SCARRY1(bVar25,bVar18);
      pbVar28 = (byte *)CONCAT31((int3)((uint)pbVar28 >> 8),bVar25 + bVar18);
code_r0x00521a19:
      if (bVar101) {
code_r0x00521a1f:
        if (bVar100) {
switchD_005217df_caseD_74:
          pbVar28 = (byte *)CONCAT31((int3)((uint)pbVar28 >> 8),0x80);
        }
        else {
          pbVar28 = (byte *)CONCAT31((int3)((uint)pbVar28 >> 8),0x7f);
        }
      }
LAB_00521a2b:
      *(byte *)param_3 = (byte)pbVar28 ^ 0x80;
      param_3 = (ushort *)((int)param_3 + 1);
      pbVar28 = (byte *)CONCAT31((int3)((uint)pbVar28 >> 8),
                                 (*(byte *)param_3 ^ 0x80) + (char)((uint)pbVar15 >> 8));
switchD_005217df_caseD_77:
      bVar100 = 0x2b < *pbVar28;
      bVar18 = *pbVar28;
      *pbVar28 = *pbVar28 - 0x2c;
      if (SCARRY1(bVar18,-0x2c)) {
switchD_005217df_caseD_79:
        if (bVar100) {
code_r0x00521a44:
          pbVar28 = (byte *)0x80;
        }
        else {
switchD_005217df_caseD_7b:
          pbVar28 = (byte *)0x7f;
        }
      }
      pbVar28 = (byte *)(uint)(byte)((byte)pbVar28 ^ 0x80);
switchD_005217df_caseD_7c:
      *(byte *)param_3 = (byte)pbVar28;
      param_3 = (ushort *)((int)param_3 + 1);
      puVar93 = &stack0xfffffffc;
    }
    break;
  case 0x53:
    uVar16 = (uint)uVar30;
    *(int *)pbVar15 = *(int *)pbVar15 + 1;
    *(char *)param_3 = (char)*param_3 + cVar19;
    *pbVar15 = *pbVar15 + bVar18;
    goto code_r0x0052198b;
  case 0x54:
    goto switchD_005217df_caseD_54;
  case 0x55:
    *(char *)(param_6 + 0xf) = *(char *)(param_6 + 0xf) + cVar19;
    goto code_r0x00521995;
  case 0x56:
    *pbVar15 = *pbVar15 + bVar18;
    param_6 = CONCAT31(uVar23,cVar19 + cVar22);
code_r0x00521995:
    *pbVar15 = *pbVar15 + bVar18;
    goto switchD_005217df_caseD_58;
  case 0x57:
    *pbVar15 = *pbVar15 + bVar18;
    *(char *)(uVar16 + 0x458b66ff) = *(char *)(uVar16 + 0x458b66ff) + cVar19;
    goto code_r0x0052199d;
  case 0x58:
    goto switchD_005217df_caseD_58;
  case 0x59:
    uVar10 = uVar11 * 10;
    goto code_r0x0052199d;
  case 0x5a:
    bVar100 = 0x2b < *pbVar28;
    bVar101 = SCARRY1(*pbVar28,-0x2c);
    *pbVar28 = *pbVar28 - 0x2c;
    goto code_r0x005219a7;
  case 0x5b:
    *(uint *)((int)pbVar15 * 2) = *(uint *)((int)pbVar15 * 2) | 0x830f0000;
    *pbVar15 = *pbVar15 + bVar18;
    goto code_r0x005219b3;
  case 0x5c:
    goto switchD_005217df_caseD_5c;
  case 0x5d:
    goto switchD_005217df_caseD_5d;
  case 0x5e:
    goto switchD_005217df_caseD_5e;
  case 0x5f:
    goto switchD_005217df_caseD_5f;
  case 0x60:
    goto code_r0x005219c2;
  case 0x61:
    lVar3 = (longlong)(int)pbVar15 * (longlong)(int)uVar16;
    goto code_r0x005219c2;
  case 0x62:
switchD_005217df_caseD_62:
    goto code_r0x005219cc;
  case 99:
    goto switchD_005217df_caseD_63;
  case 100:
    goto switchD_005217df_caseD_64;
  case 0x65:
    goto switchD_005217df_caseD_65;
  case 0x66:
    *(char *)param_3 = (char)*param_3 + cVar19;
code_r0x005219e1:
    *(undefined4 *)((int)pbVar96 * 2) = *(undefined4 *)((int)pbVar96 * 2);
    pbVar15 = pbVar15 + -0x4daafc9f;
    bVar18 = *pbVar15;
    *pbVar15 = *pbVar15 + cVar29;
    if (*pbVar15 == 0 || SCARRY1(bVar18,cVar29) != (char)*pbVar15 < '\0') {
      pbVar96[0xf494717] = pbVar96[0xf494717] | 0x85;
code_r0x005219f5:
      pbVar15 = (byte *)CONCAT31((int3)((uint)pbVar96 >> 8),uRam81ffffff);
switchD_005217df_caseD_6c:
      *(int *)pbVar15 = *(int *)pbVar15 + 1;
      *(char *)param_3 = (char)*param_3 + cVar19;
      goto switchD_005217df_caseD_6e;
    }
    pbVar15 = (byte *)(uint)CONCAT11((char)((uint)pbVar96 >> 8) + *pbVar96,(char)pbVar96);
    goto code_r0x0052196f;
  case 0x67:
    *pbVar15 = *pbVar15 + bVar18;
    goto code_r0x005219e6;
  case 0x68:
    pbVar28 = (byte *)CONCAT22(uVar94,CONCAT11(cVar29 + pbVar15[-0x7ebb67a0],bVar25));
    goto code_r0x005219ef;
  case 0x69:
    pbVar15[0xf494717] = pbVar15[0xf494717] | 0x85;
    goto code_r0x005219f5;
  case 0x6a:
    goto switchD_005217df_caseD_6a;
  case 0x6b:
    *(int *)(param_6 - 0xdf9b) = *(int *)(param_6 - 0xdf9b) + 1;
    *pbVar15 = *pbVar15 + bVar18;
    bVar100 = *pbVar15 == 0;
    goto code_r0x00521a00;
  case 0x6c:
    goto switchD_005217df_caseD_6c;
  case 0x6d:
  case 0x6e:
switchD_005217df_caseD_6e:
switchD_005217df_caseD_6f:
    goto LAB_00521a0b;
  case 0x6f:
    goto switchD_005217df_caseD_6f;
  case 0x70:
    param_6 = param_6 - 1;
    if (param_6 != 0 && !bVar101) goto code_r0x0052199d;
    goto LAB_00521a0b;
  case 0x71:
    bVar100 = 0x2b < *pbVar28;
    bVar101 = SCARRY1(*pbVar28,-0x2c);
    *pbVar28 = *pbVar28 - 0x2c;
    goto code_r0x00521a19;
  case 0x72:
    bVar100 = CARRY1(*pbVar15,bVar18);
    *pbVar15 = *pbVar15 + bVar18;
    goto code_r0x00521a1f;
  case 0x73:
    *(undefined4 *)((int)pbVar15 * 2) = *(undefined4 *)((int)pbVar15 * 2);
    pbVar96 = pbVar15 + -0x4daafc9f;
    bVar103 = SCARRY1(*pbVar96,cVar29);
    *pbVar96 = *pbVar96 + cVar29;
    bVar102 = (char)*pbVar96 < '\0';
    bVar101 = *pbVar96 == 0;
  case 0x75:
    if (bVar101 || bVar103 != bVar102) {
      pbVar15[0x178a4717] = pbVar15[0x178a4717] | 0x80;
      goto switchD_005217df_caseD_77;
    }
    *(char *)param_3 = (char)*param_3 + cVar19;
    *(undefined4 *)((int)pbVar15 * 2) = *(undefined4 *)((int)pbVar15 * 2);
switchD_005217df_caseD_5d:
    pbVar96 = pbVar15 + -0x4daafc9f;
    bVar18 = *pbVar96;
    *pbVar96 = *pbVar96 + cVar29;
    if (*pbVar96 == 0 || SCARRY1(bVar18,cVar29) != (char)*pbVar96 < '\0') {
      pbVar15[-0x7499b8e9] = pbVar15[-0x7499b8e9] | 6;
      lVar3 = CONCAT44(pbVar28,pbVar15);
      goto code_r0x005219c2;
    }
switchD_005217df_caseD_45:
    *(char *)param_3 = (char)*param_3 + cVar19;
    *(undefined4 *)((int)pbVar15 * 2) = *(undefined4 *)((int)pbVar15 * 2);
    pbVar96 = pbVar15 + -0x4daafc9f;
    bVar18 = *pbVar96;
    *pbVar96 = *pbVar96 + cVar29;
    puVar33 = &stack0xfffffffc;
    if (*pbVar96 != 0 && SCARRY1(bVar18,cVar29) == (char)*pbVar96 < '\0') goto code_r0x005218c8;
    pbVar15[0x178a4717] = pbVar15[0x178a4717] | 0x80;
    puVar51 = &stack0xfffffffc;
    goto code_r0x00521950;
  case 0x74:
    goto switchD_005217df_caseD_74;
  case 0x76:
    goto LAB_00521a2b;
  case 0x77:
    goto switchD_005217df_caseD_77;
  case 0x78:
    *(uint *)((int)pbVar15 * 2) = *(uint *)((int)pbVar15 * 2) | 0x830f0000;
    *pbVar15 = *pbVar15 + bVar18;
    goto code_r0x00521a44;
  case 0x79:
    goto switchD_005217df_caseD_79;
  case 0x7a:
    pbVar96 = pbVar15 + -0x4daafc9f;
    bVar25 = *pbVar96;
    *pbVar96 = *pbVar96 + cVar29;
    if (*pbVar96 != 0 && SCARRY1(bVar25,cVar29) == (char)*pbVar96 < '\0')
    goto switchD_005217df_caseD_62;
    pbVar15[0x1ee94717] = pbVar15[0x1ee94717] | 0x1f;
    goto code_r0x00521a53;
  case 0x7b:
    goto switchD_005217df_caseD_7b;
  case 0x7c:
    goto switchD_005217df_caseD_7c;
  case 0x7d:
code_r0x00521a53:
    *pbVar15 = *pbVar15 + bVar18;
    param_6 = uVar20;
    goto switchD_005217df_caseD_7e;
  case 0x7f:
    goto switchD_005217df_caseD_7f;
  case 0x80:
    goto switchD_005217df_caseD_80;
  case 0x81:
    goto switchD_005217df_caseD_81;
  case 0x82:
    goto switchD_005217df_caseD_82;
  case 0x83:
    puVar55 = &stack0xfffffffd;
    goto code_r0x00521a72;
  case 0x84:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x85:
    goto code_r0x00521a7d;
  case 0x86:
    goto switchD_005217df_caseD_86;
  case 0x87:
    *pbVar15 = *pbVar15 + bVar18;
    goto LAB_00521b07;
  case 0x88:
    *pbVar15 = *pbVar15 + bVar18;
    puVar55 = &stack0xfffffffc;
    goto LAB_00521a8d;
  case 0x89:
    puVar55 = &stack0xfffffffc;
    goto LAB_00521a8d;
  case 0x8a:
    param_6 = param_6 - 1;
    if (param_6 != 0 && !bVar101) goto code_r0x00521ab9;
    uVar10 = CONCAT11(cVar17,(bVar18 - 0x40) + bVar100);
    puVar57 = &stack0xfffffffc;
    goto switchD_005217df_caseD_8b;
  case 0x8b:
    goto switchD_005217df_caseD_8b;
  case 0x8c:
    bVar100 = 0x2b < *pbVar28;
    bVar101 = SCARRY1(*pbVar28,-0x2c);
    *pbVar28 = *pbVar28 - 0x2c;
    goto code_r0x00521aa1;
  case 0x8d:
    *(uint *)((int)pbVar15 * 2) = *(uint *)((int)pbVar15 * 2) | 0x830f0000;
    *pbVar15 = *pbVar15 + bVar18;
    puVar58 = &stack0xfffffffc;
    goto code_r0x00521aad;
  case 0x8e:
    goto switchD_005217df_caseD_8e;
  case 0x8f:
    pbVar96 = pbVar15 + -0x4daafc9f;
    bVar18 = *pbVar96;
    *pbVar96 = *pbVar96 + cVar29;
    if (*pbVar96 == 0 || SCARRY1(bVar18,cVar29) != (char)*pbVar96 < '\0') {
      pbVar15[0x68a4717] = pbVar15[0x68a4717] | 0x46;
      goto code_r0x00521abc;
    }
    goto switchD_005217df_caseD_77;
  case 0x90:
    goto switchD_005217df_caseD_90;
  case 0x91:
    goto switchD_005217df_caseD_91;
  case 0x92:
    goto switchD_005217df_caseD_92;
  case 0x93:
    goto switchD_005217df_caseD_93;
  case 0x94:
    goto switchD_005217df_caseD_94;
  case 0x95:
    goto switchD_005217df_caseD_95;
  case 0x96:
    puVar66 = &stack0xfffffffc;
    goto switchD_005217df_caseD_95;
  case 0x97:
    goto switchD_005217df_caseD_97;
  case 0x98:
    uVar10 = uVar10 + (short)pbVar28;
    puVar67 = &stack0xfffffffc;
    goto switchD_005217df_caseD_97;
  case 0x99:
    *pbVar28 = *pbVar28;
    goto code_r0x00521ae1;
  case 0x9a:
    goto switchD_005217df_caseD_9a;
  case 0x9b:
    goto switchD_005217df_caseD_9b;
  case 0x9c:
    *(char *)param_3 = (char)*param_3 + cVar19;
    *(undefined4 *)((int)pbVar15 * 2) = *(undefined4 *)((int)pbVar15 * 2);
    pbVar96 = pbVar15 + -0x4daafc9f;
    bVar25 = *pbVar96;
    *pbVar96 = *pbVar96 + cVar29;
    if (*pbVar96 == 0 || SCARRY1(bVar25,cVar29) != (char)*pbVar96 < '\0') {
      pbVar15[0xf494717] = pbVar15[0xf494717] | 0x85;
      halt_baddata();
    }
code_r0x00521a7d:
    *pbVar15 = *pbVar15 + bVar18;
    puVar56 = &stack0xfffffffc;
    goto switchD_005217df_caseD_86;
  case 0x9d:
    *pbVar15 = *pbVar15 + bVar18;
    puVar70 = &stack0xfffffffc;
    goto code_r0x00521af4;
  case 0x9e:
    goto code_r0x00521afd;
  case 0x9f:
    pbVar15[0xf494717] = pbVar15[0xf494717] | 0x85;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xa0:
    goto switchD_005217df_caseD_a0;
  case 0xa1:
    *(int *)(param_6 - 0xdf9b) = *(int *)(param_6 - 0xdf9b) + 1;
    *pbVar15 = *pbVar15 + bVar18;
    bVar100 = *pbVar15 == 0;
    puVar93 = &stack0xfffffffc;
    goto code_r0x00521b0e;
  case 0xa2:
    *(int *)pbVar15 = *(int *)pbVar15 + 1;
    *(char *)param_3 = (char)*param_3 + cVar19;
  case 0xa4:
switchD_005217df_caseD_a4:
    *pbVar15 = *pbVar15 + (char)pbVar15;
    goto LAB_00521b19;
  case 0xa3:
    pbVar15 = pbVar15 + -0x17000000;
    goto switchD_005217df_caseD_a4;
  case 0xa5:
    puVar74 = &stack0xfffffffc;
    goto LAB_00521b19;
  case 0xa6:
    if (param_6 == 1 || bVar101) {
      uVar10 = CONCAT11(cVar17,(bVar18 - 0x40) + bVar100);
      puVar75 = &stack0xfffffffc;
      goto switchD_005217df_caseD_a7;
    }
    goto code_r0x00521b45;
  case 0xa7:
    goto switchD_005217df_caseD_a7;
  case 0xa8:
    bVar100 = 0x2b < *pbVar28;
    bVar101 = SCARRY1(*pbVar28,-0x2c);
    *pbVar28 = *pbVar28 - 0x2c;
    goto code_r0x00521b2d;
  case 0xa9:
    *(uint *)((int)pbVar15 * 2) = *(uint *)((int)pbVar15 * 2) | 0x830f0000;
    goto code_r0x00521b37;
  case 0xaa:
    goto switchD_005217df_caseD_aa;
  case 0xab:
    pbVar2 = pbVar15 + -0x4daafc9f;
    bVar18 = *pbVar2;
    *pbVar2 = *pbVar2 + cVar29;
    puVar64 = &stack0xfffffffc;
    if (*pbVar2 != 0 && SCARRY1(bVar18,cVar29) == (char)*pbVar2 < '\0')
    goto switchD_005217df_caseD_93;
    pbVar15[0x178a4717] = pbVar15[0x178a4717] | 0x80;
    bVar100 = 0x2b < *pbVar28;
    bVar103 = SCARRY1(*pbVar28,-0x2c);
    *pbVar28 = *pbVar28 - 0x2c;
    puVar81 = &stack0xfffffffc;
    goto switchD_005217df_caseD_af;
  case 0xac:
    goto switchD_005217df_caseD_ac;
  case 0xad:
    goto switchD_005217df_caseD_ad;
  case 0xae:
    goto switchD_005217df_caseD_ae;
  case 0xaf:
    goto switchD_005217df_caseD_af;
  case 0xb0:
    *(char *)param_3 = (char)*param_3 + cVar19;
    *(undefined4 *)((int)pbVar15 * 2) = *(undefined4 *)((int)pbVar15 * 2);
    pbVar96 = pbVar15 + -0x4daafc9f;
    bVar25 = *pbVar96;
    *pbVar96 = *pbVar96 + cVar29;
    puVar67 = &stack0xfffffffc;
    if (*pbVar96 != 0 && SCARRY1(bVar25,cVar29) == (char)*pbVar96 < '\0') goto code_r0x00521adf;
    pbVar15[0xae94717] = pbVar15[0xae94717] | 0x1e;
    goto code_r0x00521b67;
  case 0xb1:
    *pbVar15 = *pbVar15 + bVar18;
    puVar81 = &stack0xfffffffc;
    goto code_r0x00521b58;
  case 0xb2:
    goto code_r0x00521b61;
  case 0xb3:
    pbVar15[0xae94717] = pbVar15[0xae94717] | 0x1e;
    goto code_r0x00521b67;
  case 0xb4:
    uVar16 = CONCAT31((int3)(uVar16 >> 8),(byte)uVar30 | (byte)*puVar95);
code_r0x00521b67:
    *pbVar15 = *pbVar15 + bVar18;
code_r0x00521b6b:
    puVar95 = puVar95 + 1;
    param_6 = uVar20;
switchD_005217df_caseD_b7:
    uVar10 = *puVar95;
switchD_005217df_caseD_b8:
    puVar95 = puVar95 + 1;
    local_8 = (byte *)(uint)(ushort)((short)(sStack_26 +
                                            (short)((uint)((int)(short)uVar10 * (int)(short)uVar16)
                                                   >> 0x10)) >> 1);
code_r0x00521b8b:
    bVar101 = param_7 == 0;
switchD_005217df_caseD_bd:
    if (bVar101) goto LAB_00521ba5;
joined_r0x00521b99:
    while (param_6 = param_6 - 1, param_6 != 0) {
LAB_00521ba5:
      uVar10 = (ushort)local_8;
code_r0x00521ba9:
      bVar25 = (byte)*param_3 ^ 0x80;
      bVar18 = (byte)((ushort)(uVar10 << 1) >> 8);
      bVar100 = CARRY1(bVar25,bVar18);
      bVar101 = SCARRY1(bVar25,bVar18);
      pbVar28 = (byte *)(uint)(byte)(bVar25 + bVar18);
code_r0x00521bb3:
      if (bVar101) {
code_r0x00521bb9:
        if (bVar100) {
switchD_005217df_caseD_c6:
          pbVar28 = (byte *)0x80;
        }
        else {
          pbVar28 = (byte *)0x7f;
        }
      }
LAB_00521bc5:
      *(byte *)param_3 = (byte)pbVar28 ^ 0x80;
      param_3 = (ushort *)((int)param_3 + 1);
code_r0x00521bcb:
      uVar10 = *puVar95;
switchD_005217df_caseD_c9:
      puVar99 = puVar95 + 1;
      puVar95 = puVar95 + 2;
      uVar10 = (short)((short)((uint)((int)(short)uVar10 * (int)(short)uVar16) >> 0x10) +
                      (short)((uint)((int)(short)*puVar99 * (int)(short)uVar16) >> 0x10)) >> 1;
switchD_005217df_caseD_ce:
      pbVar28 = (byte *)((uint)local_8 & 0xffff);
code_r0x00521beb:
      local_8 = (byte *)(uint)uVar10;
      bVar25 = (byte)*param_3 ^ 0x80;
      bVar18 = (byte)((ushort)(uVar10 + (short)pbVar28) >> 8);
      bVar100 = CARRY1(bVar25,bVar18);
      bVar101 = SCARRY1(bVar25,bVar18);
      pbVar28 = (byte *)(uint)(byte)(bVar25 + bVar18);
code_r0x00521bf9:
      if (bVar101) {
code_r0x00521bff:
        if (bVar100) {
switchD_005217df_caseD_d4:
          pbVar28 = (byte *)0x80;
        }
        else {
          pbVar28 = (byte *)0x7f;
        }
      }
LAB_00521c0b:
      *(byte *)param_3 = (byte)pbVar28 ^ 0x80;
      param_3 = (ushort *)((int)param_3 + 1);
    }
    bVar100 = param_7 == 0;
code_r0x00521c1f:
    puVar93 = &stack0xfffffffc;
    puVar83 = &stack0xfffffffc;
    if (bVar100) break;
    goto LAB_00521c2a;
  case 0xb5:
    uVar20 = param_6;
    goto code_r0x00521b6b;
  case 0xb6:
    *pbVar28 = 0x66;
  case 0xb7:
    goto switchD_005217df_caseD_b7;
  case 0xb8:
    goto switchD_005217df_caseD_b8;
  case 0xb9:
    goto switchD_005217df_caseD_ce;
  case 0xba:
    return pbVar15;
  case 0xbb:
    local_8 = pbVar15;
    goto code_r0x00521b8b;
  case 0xbc:
    uVar16 = (uint)uVar30;
    goto code_r0x00521b8c;
  case 0xbd:
    goto switchD_005217df_caseD_bd;
  case 0xbe:
    *(char *)(param_6 + 0xf) = *(char *)(param_6 + 0xf) + cVar19;
    goto code_r0x00521ba0;
  case 0xbf:
    *pbVar15 = *pbVar15 + bVar18;
    param_6 = CONCAT31(uVar23,cVar19 + cVar22);
code_r0x00521ba0:
    *pbVar15 = *pbVar15 + bVar18;
    goto LAB_00521ba5;
  case 0xc0:
    *pbVar15 = *pbVar15 + bVar18;
    pbVar15[-0x3ba749a] = pbVar15[-0x3ba749a] + bVar25;
    goto code_r0x00521ba9;
  case 0xc1:
    uVar10 = (ushort)local_8;
    goto code_r0x00521ba9;
  case 0xc2:
    param_6 = param_6 - 1;
    if (param_6 == 0 || bVar101) goto code_r0x00521ba9;
code_r0x00521b37:
    *pbVar15 = *pbVar15 + bVar18;
    puVar76 = &stack0xfffffffc;
    goto code_r0x00521b39;
  case 0xc3:
    bVar100 = 0x2b < *pbVar28;
    bVar101 = SCARRY1(*pbVar28,-0x2c);
    *pbVar28 = *pbVar28 - 0x2c;
    goto code_r0x00521bb3;
  case 0xc4:
    bVar100 = CARRY1(*pbVar15,bVar18);
    *pbVar15 = *pbVar15 + bVar18;
    goto code_r0x00521bb9;
  case 0xc5:
    *(undefined4 *)((int)pbVar15 * 2) = *(undefined4 *)((int)pbVar15 * 2);
    pbVar96 = pbVar15 + -0x4daafc9f;
    bVar103 = SCARRY1(*pbVar96,cVar29);
    *pbVar96 = *pbVar96 + cVar29;
    bVar102 = (char)*pbVar96 < '\0';
    bVar101 = *pbVar96 == 0;
  case 199:
    puVar80 = &stack0xfffffffc;
    if (bVar101 || bVar103 != bVar102) {
      pbVar15[-0x7499b8e9] = pbVar15[-0x7499b8e9] | 6;
      goto switchD_005217df_caseD_c9;
    }
    goto switchD_005217df_caseD_ae;
  case 0xc6:
    goto switchD_005217df_caseD_c6;
  case 200:
    goto LAB_00521bc5;
  case 0xc9:
    goto switchD_005217df_caseD_c9;
  case 0xca:
    *pbVar15 = *pbVar15 + bVar18;
    *(char *)param_3 = (char)*param_3 + cVar19;
    *(undefined4 *)((int)pbVar15 * 2) = *(undefined4 *)((int)pbVar15 * 2);
    goto code_r0x00521c43;
  case 0xcb:
    goto switchD_005217df_caseD_c9;
  case 0xcc:
    uVar10 = uVar10 * uVar30;
    goto switchD_005217df_caseD_c9;
  case 0xcd:
    uVar10 = uVar10 + (short)pbVar28;
    goto switchD_005217df_caseD_c9;
  case 0xce:
    goto switchD_005217df_caseD_ce;
  case 0xcf:
    goto code_r0x00521beb;
  case 0xd0:
    return pbVar15;
  case 0xd1:
    bVar100 = 0x2b < *pbVar28;
    bVar101 = SCARRY1(*pbVar28,-0x2c);
    *pbVar28 = *pbVar28 - 0x2c;
    goto code_r0x00521bf9;
  case 0xd2:
    bVar100 = CARRY1(*pbVar15,bVar18);
    *pbVar15 = *pbVar15 + bVar18;
    goto code_r0x00521bff;
  case 0xd3:
    *(undefined4 *)((int)pbVar15 * 2) = *(undefined4 *)((int)pbVar15 * 2);
    pbVar96 = pbVar15 + -0x4daafc9f;
    bVar103 = SCARRY1(*pbVar96,cVar29);
    *pbVar96 = *pbVar96 + cVar29;
    bVar102 = (char)*pbVar96 < '\0';
    bVar101 = *pbVar96 == 0;
  case 0xd5:
    if (bVar101 || bVar103 != bVar102) {
      pbVar15[0xf494717] = pbVar15[0xf494717] | 0x85;
switchD_005217df_caseD_d7:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
code_r0x00521b8c:
    uVar16 = uVar16 & 0xffff;
    *(int *)pbVar15 = *(int *)pbVar15 + 1;
    *(char *)param_3 = (char)*param_3 + cVar19;
    *pbVar15 = *pbVar15 + bVar18;
    goto joined_r0x00521b99;
  case 0xd4:
    goto switchD_005217df_caseD_d4;
  case 0xd6:
    goto LAB_00521c0b;
  case 0xd7:
    goto switchD_005217df_caseD_d7;
  case 0xd8:
    *(int *)pbVar15 = *(int *)pbVar15 + 1;
  case 0xd9:
    *(char *)param_3 = (char)*param_3 + cVar19;
    puVar84 = &stack0xfffffffd;
switchD_005217df_caseD_dc:
    puVar83 = puVar84;
    goto LAB_00521c2a;
  case 0xda:
    *pbVar15 = *pbVar15 + bVar18;
    puVar93 = &stack0xfffffffc;
    break;
  case 0xdb:
    *pbVar15 = *pbVar15 + bVar18;
    goto LAB_00521c2a;
  case 0xdc:
    goto switchD_005217df_caseD_dc;
  case 0xdd:
    puVar83 = &stack0xfffffffc;
LAB_00521c2a:
    pbVar15 = (byte *)(uint)(ushort)(*(short *)(puVar83 + -4) << 1);
    bVar25 = (byte)*param_3 ^ 0x80;
    bVar18 = (byte)((ushort)(*(short *)(puVar83 + -4) << 1) >> 8);
    bVar100 = CARRY1(bVar25,bVar18);
    bVar24 = bVar25 + bVar18;
    puVar85 = puVar83;
    if (SCARRY1(bVar25,bVar18)) {
code_r0x00521c3e:
      puVar86 = puVar85;
      if (bVar100) {
code_r0x00521c44:
        pbVar28 = (byte *)0x80;
        puVar4 = puVar86;
switchD_005217df_caseD_e1:
        puVar85 = puVar4;
        bVar24 = (byte)pbVar28;
      }
      else {
        bVar24 = 0x7f;
      }
    }
    *(byte *)param_3 = bVar24 ^ 0x80;
    param_3 = (ushort *)((int)param_3 + 1);
    puVar87 = puVar85;
switchD_005217df_caseD_e3:
    pbVar28 = (byte *)(uint)(byte)((byte)*param_3 ^ 0x80);
    puVar88 = puVar87;
switchD_005217df_caseD_e4:
    bVar18 = (byte)((uint)pbVar15 >> 8);
    bVar25 = (byte)pbVar28;
    bVar100 = CARRY1(bVar25,bVar18);
    bVar101 = SCARRY1(bVar25,bVar18);
    pbVar28 = (byte *)(uint)(byte)(bVar25 + bVar18);
    puVar89 = puVar88;
code_r0x00521c57:
    puVar90 = puVar89;
    if (bVar101) {
      if (bVar100) {
code_r0x00521c63:
        pbVar28 = (byte *)0x80;
      }
      else {
LAB_00521c67:
        pbVar28 = (byte *)0x7f;
      }
    }
switchD_005217df_caseD_e8:
    *(byte *)param_3 = (byte)pbVar28 ^ 0x80;
    puVar91 = puVar90;
switchD_005217df_caseD_e9:
    param_3 = (ushort *)((int)param_3 + 1);
    puVar93 = puVar91;
    break;
  case 0xde:
    bVar25 = bVar18 % 0xf;
    puVar1 = (uint *)((uint)CONCAT11(bVar18 / 0xf,bVar25) * 2);
    *puVar1 = *puVar1 | 0x830f0000;
    pbVar15 = (byte *)(uint)CONCAT11(bVar18 / 0xf,bVar25);
    *pbVar15 = *pbVar15 + bVar25;
    goto code_r0x00521c44;
  case 0xdf:
    bVar100 = CARRY1(*pbVar15,bVar18);
    *pbVar15 = *pbVar15 + bVar18;
    goto code_r0x00521c3e;
  case 0xe0:
    *pbVar15 = *pbVar15 + bVar18;
code_r0x00521c43:
    pbVar96 = pbVar15 + -0x4daafc9f;
    bVar18 = *pbVar96;
    *pbVar96 = *pbVar96 + cVar29;
    if (*pbVar96 != 0 && SCARRY1(bVar18,cVar29) == (char)*pbVar96 < '\0') goto code_r0x00521bcb;
switchD_005217df_caseD_e2:
    pbVar15[0x178a4717] = pbVar15[0x178a4717] | 0x80;
    bVar100 = 0x2b < *pbVar28;
    bVar101 = SCARRY1(*pbVar28,-0x2c);
    *pbVar28 = *pbVar28 - 0x2c;
    goto code_r0x00521c57;
  case 0xe1:
    goto switchD_005217df_caseD_e1;
  case 0xe2:
    goto switchD_005217df_caseD_e2;
  case 0xe3:
    goto switchD_005217df_caseD_e3;
  case 0xe4:
    goto switchD_005217df_caseD_e4;
  case 0xe5:
    *pbVar15 = *pbVar15 + bVar18;
    *(char *)param_3 = (char)*param_3 + cVar19;
    *(undefined4 *)((int)pbVar15 * 2) = *(undefined4 *)((int)pbVar15 * 2);
    pbVar96 = pbVar15 + -0x4daafc9f;
    bVar25 = *pbVar96;
    *pbVar96 = *pbVar96 + cVar29;
    if (*pbVar96 != 0 && SCARRY1(bVar25,cVar29) == (char)*pbVar96 < '\0') goto code_r0x00521beb;
    pbVar15[-0x16b8e9] = pbVar15[-0x16b8e9] | 0x1c;
    *pbVar15 = *pbVar15 + bVar18;
LAB_00521c75:
    do {
      pbVar15 = (byte *)(uint)(byte)*puVar95;
      puVar95 = (ushort *)((int)puVar95 + 1);
switchD_005217df_caseD_eb:
      uVar10 = (short)(char)((byte)pbVar15 ^ 0x80) * (short)(char)bVar24;
code_r0x00521c7c:
      uVar20 = (ushort)(uVar10 << 1) & 0xffffff80;
      pbVar15 = (byte *)((uint)(byte)((char)(uVar20 >> 8) + ((char)uVar20 < '\0')) << 8);
code_r0x00521c85:
      pbVar28 = (byte *)(uint)(byte)*param_3;
switchD_005217df_caseD_ee:
      bVar25 = (byte)pbVar28 ^ 0x80;
      bVar18 = (byte)((uint)pbVar15 >> 8);
      bVar100 = CARRY1(bVar25,bVar18);
      bVar103 = SCARRY1(bVar25,bVar18);
      pbVar28 = (byte *)(uint)(byte)(bVar25 + bVar18);
switchD_005217df_caseD_ef:
      bVar25 = (byte)pbVar28;
      if (bVar103) {
        if (bVar100) {
code_r0x00521c98:
          bVar25 = 0x80;
        }
        else {
          bVar25 = 0x7f;
        }
      }
      bVar25 = bVar25 ^ 0x80;
code_r0x00521ca1:
      *(byte *)param_3 = bVar25;
      param_3 = (ushort *)((int)param_3 + 1);
      param_6 = param_6 - 1;
      bVar101 = param_6 == 0;
switchD_005217df_caseD_f4:
      puVar93 = &stack0xfffffffc;
    } while (!bVar101);
    break;
  case 0xe6:
    *pbVar15 = *pbVar15 + bVar18;
    puVar90 = &stack0xfffffffc;
    goto code_r0x00521c63;
  case 0xe7:
    puVar90 = &stack0xfffffffc;
    goto LAB_00521c67;
  case 0xe8:
    goto switchD_005217df_caseD_e8;
  case 0xe9:
    goto switchD_005217df_caseD_e9;
  case 0xea:
    pbVar15[0x3446068a] = pbVar15[0x3446068a] + bVar25;
    goto code_r0x00521c7c;
  case 0xeb:
    goto switchD_005217df_caseD_eb;
  case 0xec:
    uVar10 = uVar11 * 10;
    goto code_r0x00521c7c;
  case 0xed:
    *pbVar28 = *pbVar28;
    goto code_r0x00521c85;
  case 0xee:
    goto switchD_005217df_caseD_ee;
  case 0xef:
    goto switchD_005217df_caseD_ef;
  case 0xf0:
    *(char *)param_3 = (char)*param_3 + cVar19;
    *(undefined4 *)((int)pbVar15 * 2) = *(undefined4 *)((int)pbVar15 * 2);
    pbVar96 = pbVar15 + -0x4daafc9f;
    bVar18 = *pbVar96;
    *pbVar96 = *pbVar96 + cVar29;
    bVar100 = *pbVar96 == 0;
    if (bVar100 || SCARRY1(bVar18,cVar29) != (char)*pbVar96 < '\0') {
      pbVar15[0xf494717] = pbVar15[0xf494717] | 0x85;
      return pbVar15;
    }
    goto code_r0x00521c1f;
  case 0xf1:
    *pbVar15 = *pbVar15 + bVar18;
    goto code_r0x00521c98;
  case 0xf2:
    goto code_r0x00521ca1;
  case 0xf3:
    pbVar15[0xf494717] = pbVar15[0xf494717] | 0x85;
    return pbVar15;
  case 0xf4:
    goto switchD_005217df_caseD_f4;
  case 0xf5:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xf6:
    pbVar15[0x3446068a] = pbVar15[0x3446068a] + bVar25;
    goto code_r0x00521cb8;
  case 0xf7:
    goto switchD_005217df_caseD_f7;
  case 0xf8:
    uVar10 = uVar11 * 10;
    goto code_r0x00521cb8;
  case 0xf9:
    *pbVar28 = *pbVar28;
    goto code_r0x00521cc1;
  case 0xfa:
    goto code_r0x00521cc1;
  case 0xfb:
    bVar100 = CARRY1(*pbVar15,bVar18);
    *pbVar15 = *pbVar15 + bVar18;
    goto code_r0x00521cca;
  case 0xfc:
    *pbVar15 = *pbVar15 + bVar18;
    *(byte *)(puVar95 + -0x24) = (byte)puVar95[-0x24] + cVar17;
  case 0xfd:
    pbVar15[-0x4799fb15] = pbVar15[-0x4799fb15] + bVar18;
    *(int *)(param_3 + 0x33) = *(int *)(param_3 + 0x33) + 1;
    *(byte **)param_3 = pbVar15;
    goto code_r0x00521cdd;
  case 0xfe:
  case 0xff:
    goto code_r0x00521cdd;
  }
  *(ushort **)(puVar93 + 0x10) = param_3;
  return *(byte **)(puVar93 + 0x10);
}


