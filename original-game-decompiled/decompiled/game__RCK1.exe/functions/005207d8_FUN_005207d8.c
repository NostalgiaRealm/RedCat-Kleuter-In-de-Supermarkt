
/* ==== FUN_005207d8 @ 005207d8 ==== 
 * signature: uint * __stdcall FUN_005207d8(int param_1, int param_2, ushort * param_3, ushort param_4, ushort param_5, uint * param_6, short param_7)
 * body: 005207d8-00520b49
 */

/* WARNING: Instruction at (ram,0x00520d0e) overlaps instruction at (ram,0x00520d0d)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Type propagation algorithm not settling */

uint * FUN_005207d8(int param_1,int param_2,ushort *param_3,ushort param_4,ushort param_5,
                   uint *param_6,short param_7)

{
  undefined4 uVar1;
  uint *puVar2;
  byte bVar3;
  char cVar4;
  byte bVar5;
  ushort uVar6;
  short sVar7;
  undefined2 uVar8;
  short sVar9;
  char cVar15;
  uint uVar10;
  int iVar11;
  uint *puVar12;
  uint *puVar13;
  uint *puVar14;
  ushort uVar16;
  char cVar19;
  uint *puVar17;
  uint *puVar18;
  char cVar21;
  ushort uVar22;
  short sVar23;
  ushort uVar24;
  byte bVar25;
  undefined4 unaff_EBX;
  undefined1 *puVar26;
  undefined1 *puVar27;
  undefined1 *puVar28;
  undefined1 *puVar29;
  undefined1 *puVar30;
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
  ushort *puVar60;
  byte *pbVar61;
  ushort *puVar62;
  uint *unaff_EDI;
  bool bVar63;
  byte in_AF;
  bool bVar64;
  short sStack_26;
  ushort local_c;
  uint *local_8;
  uint3 uVar20;
  
  puVar26 = &stack0xfffffffc;
  puVar33 = &stack0xfffffffc;
  puVar39 = &stack0xfffffffc;
  puVar40 = &stack0xfffffffc;
  puVar42 = &stack0xfffffffc;
  puVar47 = &stack0xfffffffc;
  puVar49 = &stack0xfffffffc;
  puVar51 = &stack0xfffffffc;
  puVar59 = &stack0xfffffffc;
  puVar36 = &stack0xfffffffc;
  puVar60 = (ushort *)(param_1 + param_2);
  uVar24 = (ushort)((uint)param_5 * (uint)param_5 >> 0x11);
  iVar11 = CONCAT22((short)((uint)unaff_EBX >> 0x10),uVar24);
  uVar6 = (param_4 & 0xff) * 5;
  puVar14 = (uint *)(uint)uVar6;
  bVar63 = (uint *)0xffadf7ef < puVar14;
  puVar12 = puVar14 + 0x148204;
  uVar1 = (undefined4)(CONCAT44(puVar12,puVar14) >> 0x10);
  bVar64 = puVar12 == (uint *)0x0;
  bVar3 = (byte)uVar6;
  cVar15 = (char)(uVar6 >> 8);
  bVar5 = (byte)((uint)param_5 * (uint)param_5 >> 0x18);
  bVar25 = bVar5 >> 1;
  cVar4 = (char)param_6;
  cVar19 = (char)((uint)param_6 >> 8);
  uVar20 = (uint3)((uint)param_6 >> 8);
  bVar5 = bVar5 >> 1;
  cVar21 = (char)puVar12;
  puVar17 = (uint *)((int)param_6 >> 1);
  puVar18 = (uint *)((int)param_6 >> 2);
  puVar13 = puVar14;
  puVar52 = &stack0xfffffffc;
  puVar53 = &stack0xfffffffc;
  puVar54 = &stack0xfffffffc;
  puVar55 = &stack0xfffffffc;
  puVar56 = &stack0xfffffffc;
  puVar57 = &stack0xfffffffc;
  puVar58 = &stack0xfffffffc;
  puVar43 = &stack0xfffffffc;
  puVar44 = &stack0xfffffffc;
  puVar45 = &stack0xfffffffc;
  puVar46 = &stack0xfffffffc;
  puVar48 = &stack0xfffffffc;
  puVar50 = &stack0xfffffffc;
  puVar37 = &stack0xfffffffc;
  puVar38 = &stack0xfffffffc;
  puVar34 = &stack0xfffffffc;
  puVar41 = &stack0xfffffffc;
  puVar35 = &stack0xfffffffc;
  puVar27 = &stack0xfffffffc;
  puVar28 = &stack0xfffffffc;
  puVar29 = &stack0xfffffffc;
  puVar30 = &stack0xfffffffc;
  puVar31 = &stack0xfffffffc;
  puVar32 = &stack0xfffffffc;
  puVar2 = local_8;
  switch(param_4 & 0xff) {
  case 0:
  case 0x20:
    uVar6 = *puVar60;
    puVar60 = (ushort *)((int)puVar60 + 1);
    puVar14 = (uint *)(CONCAT11(cVar15,(byte)uVar6) ^ 0x80);
switchD_0052080e_caseD_21:
    puVar14 = (uint *)(uint)(ushort)((short)(char)puVar14 * (short)(char)bVar25);
code_r0x005208bb:
    puVar26 = &stack0xfffffffc;
    if (param_7 == 0) goto LAB_005208d4;
code_r0x005208c8:
    param_6 = (uint *)((int)param_6 + -1);
    bVar64 = param_6 == (uint *)0x0;
switchD_0052080e_caseD_25:
    puVar33 = &stack0xfffffffc;
joined_r0x005208c9:
    while (puVar26 = puVar33, !bVar64) {
LAB_005208d4:
      puVar14 = (uint *)CONCAT22((short)((uint)puVar14 >> 0x10),*(undefined2 *)(puVar26 + -4));
switchD_0052080e_caseD_28:
      sVar9 = (short)puVar14 << 1;
      puVar14 = (uint *)(CONCAT31((int3)(CONCAT22((short)((uint)puVar14 >> 0x10),sVar9) >> 8),
                                  (char)sVar9) & 0xffffff80);
      puVar27 = puVar26;
switchD_0052080e_caseD_29:
      cVar15 = (char)((uint)puVar14 >> 8) + ((char)puVar14 << 1 | (char)puVar14 < '\0') + -0x80;
      puVar14 = (uint *)((uint)CONCAT21((short)((uint)puVar14 >> 0x10),cVar15) << 8);
      *(char *)param_3 = cVar15;
      param_3 = (ushort *)((int)param_3 + 1);
      puVar28 = puVar27;
switchD_0052080e_caseD_2b:
      uVar6 = *puVar60;
      puVar60 = (ushort *)((int)puVar60 + 1);
      puVar14 = (uint *)(CONCAT31((int3)((uint)puVar14 >> 8),(byte)uVar6) ^ 0x80);
      puVar29 = puVar28;
switchD_0052080e_caseD_2c:
      sVar9 = (short)(char)puVar14 * (short)(char)bVar25;
      puVar14 = (uint *)CONCAT22((short)((uint)puVar14 >> 0x10),sVar9);
      puVar12 = (uint *)CONCAT22((short)((uint)puVar12 >> 0x10),*(undefined2 *)(puVar29 + -4));
      *(short *)(puVar29 + -4) = sVar9;
      puVar30 = puVar29;
switchD_0052080e_caseD_2e:
      sVar9 = (short)puVar14 + (short)puVar12;
      puVar14 = (uint *)(CONCAT31((int3)(CONCAT22((short)((uint)puVar14 >> 0x10),sVar9) >> 8),
                                  (char)sVar9) & 0xffffff80);
      puVar31 = puVar30;
switchD_0052080e_caseD_2f:
      bVar5 = (char)puVar14 << 1 | (char)puVar14 < '\0';
      cVar15 = (char)((uint)puVar14 >> 8) + bVar5 + -0x80;
      puVar14 = (uint *)CONCAT22((short)((uint)puVar14 >> 0x10),CONCAT11(cVar15,bVar5));
      *(char *)param_3 = cVar15;
      param_3 = (ushort *)((int)param_3 + 1);
      puVar32 = puVar31;
switchD_0052080e_caseD_31:
      param_6 = (uint *)((int)param_6 + -1);
      puVar33 = puVar32;
      bVar64 = param_6 == (uint *)0x0;
    }
    puVar17 = (uint *)(puVar33 + 0x20);
    *puVar17 = *puVar17 & 0xffff;
    if (*puVar17 == 0) {
switchD_0052080e_caseD_35:
      return puVar14;
    }
  case 0x36:
switchD_0052080e_caseD_36:
    uVar10 = CONCAT22((short)((uint)puVar14 >> 0x10),*(short *)(puVar33 + -4) << 1);
code_r0x00520925:
    uVar10 = uVar10 & 0xffffff80;
    bVar63 = (char)uVar10 < '\0';
    puVar14 = (uint *)CONCAT22((short)(uVar10 >> 0x10),CONCAT11((char)(uVar10 >> 8) + bVar63,bVar63)
                              );
switchD_0052080e_caseD_38:
    *(char *)puVar12 = (char)*puVar12;
    cVar15 = (char)((uint)puVar14 >> 8) + -0x80;
    puVar14 = (uint *)CONCAT22((short)((uint)puVar14 >> 0x10),CONCAT11(cVar15,(char)puVar14));
    *(char *)param_3 = cVar15;
    *(char *)((int)param_3 + 1) = cVar15;
    break;
  case 1:
    goto LAB_00520939;
  case 2:
    goto code_r0x005209b7;
  case 3:
    param_6 = puVar17;
  case 0x77:
switchD_0052080e_caseD_77:
    puVar60 = puVar60 + 1;
    puVar14 = (uint *)((uint)puVar14 & 0xffff0000);
code_r0x00520a6e:
    uVar6 = *puVar60;
    puVar60 = puVar60 + 1;
    uVar1 = (undefined4)
            (CONCAT44((uint)((int)(short)uVar6 * (int)(short)uVar24) >> 0x10,puVar14) >> 0x10);
switchD_0052080e_caseD_7b:
    puVar14 = (uint *)CONCAT22((short)uVar1,sStack_26 + (short)((uint)uVar1 >> 0x10));
switchD_0052080e_caseD_7c:
    puVar14 = (uint *)CONCAT22((short)((uint)puVar14 >> 0x10),(short)puVar14 >> 1);
code_r0x00520a83:
    puVar17 = (uint *)(puVar42 + 0x20);
    *puVar17 = *puVar17 & 0xffff;
    puVar43 = puVar42;
    if (*puVar17 == 0) {
LAB_00520a9c:
      do {
        cVar15 = (char)((ushort)(*(short *)(puVar42 + -4) << 1) >> 8) + -0x80;
        puVar14 = (uint *)((uint)CONCAT21((short)((uint)puVar14 >> 0x10),cVar15) << 8);
        *(char *)param_3 = cVar15;
        param_3 = (ushort *)((int)param_3 + 1);
        puVar44 = puVar42;
switchD_0052080e_caseD_85:
        puVar62 = puVar60 + 1;
        sStack_26 = (short)((uint)((int)(short)*puVar60 * (int)(short)uVar24) >> 0x10);
        puVar60 = puVar60 + 2;
        uVar1 = (undefined4)
                (CONCAT44((uint)((int)(short)*puVar62 * (int)(short)uVar24) >> 0x10,puVar14) >> 0x10
                );
        puVar45 = puVar44;
switchD_0052080e_caseD_89:
        puVar14 = (uint *)CONCAT22((short)uVar1,sStack_26 + (short)((uint)uVar1 >> 0x10));
        puVar46 = puVar45;
switchD_0052080e_caseD_8a:
        sVar7 = (short)puVar14 >> 1;
        sVar9 = *(short *)(puVar46 + -4);
        *(short *)(puVar46 + -4) = sVar7;
        sVar7 = sVar7 + sVar9;
        puVar14 = (uint *)CONCAT22((short)((uint)puVar14 >> 0x10),
                                   CONCAT11((char)((ushort)sVar7 >> 8) + -0x80,(char)sVar7));
        puVar47 = puVar46;
code_r0x00520ad3:
        *(char *)param_3 = (char)((uint)puVar14 >> 8);
        param_3 = (ushort *)((int)param_3 + 1);
        puVar48 = puVar47;
switchD_0052080e_caseD_8e:
        param_6 = (uint *)((int)param_6 - 1);
        bVar64 = param_6 == (uint *)0x0;
        puVar49 = puVar48;
code_r0x00520ad7:
        puVar42 = puVar49;
        puVar43 = puVar49;
      } while (!bVar64);
    }
    else {
switchD_0052080e_caseD_80:
      param_6 = (uint *)((int)param_6 - 1);
      puVar42 = puVar43;
      if (param_6 != (uint *)0x0) goto LAB_00520a9c;
    }
LAB_00520add:
    puVar17 = (uint *)(puVar43 + 0x20);
    *puVar17 = *puVar17 & 0xffff;
    puVar50 = puVar43;
    if (*puVar17 == 0) {
switchD_0052080e_caseD_92:
    }
    else {
switchD_0052080e_caseD_93:
      iVar11 = CONCAT22((short)((uint)puVar14 >> 0x10),*(short *)(puVar50 + -4) << 1);
code_r0x00520af6:
      puVar14 = (uint *)CONCAT22((short)((uint)iVar11 >> 0x10),
                                 CONCAT11((char)((uint)iVar11 >> 8) + -0x80,(char)iVar11));
switchD_0052080e_caseD_95:
      cVar15 = (char)((uint)puVar14 >> 8);
      *(char *)param_3 = cVar15;
      *(char *)((int)param_3 + 1) = cVar15;
switchD_0052080e_caseD_96:
    }
    break;
  case 4:
    do {
      uVar6 = *puVar60;
      puVar60 = (ushort *)((int)puVar60 + 1);
      puVar14 = (uint *)((byte)uVar6 ^ 0x80);
code_r0x00520b09:
      uVar6 = (short)(char)puVar14 * (short)(char)bVar25;
code_r0x00520b0b:
      uVar10 = (ushort)(uVar6 << 1) & 0xffffff80;
      uVar6 = (ushort)CONCAT31((int3)(uVar10 >> 8),(char)uVar10 < '\0');
switchD_0052080e_caseD_9a:
      puVar14 = (uint *)(uint)CONCAT11((char)(uVar6 >> 8) + (char)uVar6 + -0x80,(char)uVar6);
switchD_0052080e_caseD_9b:
      *(char *)param_3 = (char)((uint)puVar14 >> 8);
code_r0x00520b19:
      param_3 = (ushort *)((int)param_3 + 1);
      param_6 = (uint *)((int)param_6 + -1);
    } while (param_6 != (uint *)0x0);
  case 0x9d:
    break;
  case 5:
    goto LAB_00520b28;
  case 6:
    do {
      puVar14 = (uint *)CONCAT22((short)((uint)puVar14 >> 0x10),*puVar60);
code_r0x00520b4f:
      puVar60 = puVar60 + 1;
      sVar9 = (short)puVar14;
      puVar14 = (uint *)((uint)puVar14 & 0xffff0000);
      puVar12 = (uint *)(uint)(ushort)((short)((uint)((int)sVar9 * (int)(short)uVar24) >> 0x10) << 1
                                      );
switchD_0052080e_caseD_a8:
      cVar15 = (char)((uint)puVar12 >> 8) + -0x80;
      puVar14 = (uint *)CONCAT22((short)((uint)puVar14 >> 0x10),CONCAT11(cVar15,(char)puVar12));
      *(char *)param_3 = cVar15;
      param_3 = (ushort *)((int)param_3 + 1);
      param_6 = (uint *)((int)param_6 + -1);
      bVar64 = param_6 == (uint *)0x0;
switchD_0052080e_caseD_aa:
    } while (!bVar64);
    break;
  case 7:
    goto LAB_00520b70;
  case 8:
    goto LAB_00520b90;
  case 9:
  case 0xbc:
LAB_00520bc0:
    do {
      puVar14 = (uint *)CONCAT22((short)((uint)puVar14 >> 0x10),*puVar60);
      puVar60 = puVar60 + 1;
      param_6 = puVar17;
switchD_0052080e_caseD_be:
      unaff_EDI = (uint *)((uint)((int)(short)puVar14 * (int)(short)uVar24) >> 0x10);
      puVar14 = (uint *)((uint)puVar14 & 0xffff0000);
switchD_0052080e_caseD_bf:
      uVar6 = *puVar60;
      puVar60 = puVar60 + 1;
      sVar9 = (short)unaff_EDI + (short)((uint)((int)(short)uVar6 * (int)(short)uVar24) >> 0x10);
      uVar10 = CONCAT31((int3)(CONCAT22((short)((uint)puVar14 >> 0x10),sVar9) >> 8),(char)sVar9) &
               0xffffff80;
      uVar10 = CONCAT31((int3)(uVar10 >> 8),(char)uVar10 < '\0');
code_r0x00520bdd:
      puVar14 = (uint *)CONCAT22((short)(uVar10 >> 0x10),
                                 CONCAT11((char)(uVar10 >> 8) + (char)uVar10,(char)uVar10));
switchD_0052080e_caseD_c3:
      cVar15 = (char)((uint)puVar14 >> 8) + -0x80;
      puVar14 = (uint *)CONCAT22((short)((uint)puVar14 >> 0x10),CONCAT11(cVar15,(char)puVar14));
      *(char *)param_3 = cVar15;
switchD_0052080e_caseD_c4:
      param_3 = (ushort *)((int)param_3 + 1);
      puVar17 = (uint *)((int)param_6 - 1U);
    } while ((uint *)((int)param_6 - 1U) != (uint *)0x0);
    break;
  case 10:
    do {
      uVar6 = *puVar60;
      puVar60 = (ushort *)((int)puVar60 + 1);
      puVar13 = (uint *)(CONCAT31((int3)((uint)puVar14 >> 8),(byte)uVar6) ^ 0x80);
code_r0x00520bf9:
      puVar14 = (uint *)CONCAT22((short)((uint)puVar13 >> 0x10),
                                 (short)(char)puVar13 * (short)(char)bVar25);
      param_6 = puVar18;
code_r0x00520bfb:
      sVar9 = (short)((short)(char)((byte)*puVar60 ^ 0x80) * (short)(char)bVar25) >> 1;
      puVar12 = (uint *)(uint)(ushort)(((short)puVar14 >> 1) + sVar9);
      puVar14 = (uint *)CONCAT31((int3)(CONCAT22((short)((uint)puVar14 >> 0x10),sVar9) >> 8),
                                 *(byte *)((int)puVar60 + 1));
      puVar60 = puVar60 + 1;
switchD_0052080e_caseD_cd:
      sVar9 = (short)((short)(char)((byte)puVar14 ^ 0x80) * (short)(char)bVar25) >> 1;
      puVar14 = (uint *)CONCAT22((short)((uint)puVar14 >> 0x10),sVar9);
      puVar12 = (uint *)(uint)(ushort)((short)puVar12 + sVar9);
switchD_0052080e_caseD_cf:
      uVar6 = *puVar60;
      puVar60 = (ushort *)((int)puVar60 + 1);
      puVar14 = (uint *)(CONCAT31((int3)((uint)puVar14 >> 8),(byte)uVar6) ^ 0x80);
switchD_0052080e_caseD_d0:
      puVar14 = (uint *)CONCAT22((short)((uint)puVar14 >> 0x10),
                                 (short)((short)(char)puVar14 * (short)(char)bVar25) >> 1);
switchD_0052080e_caseD_d1:
      sVar9 = (short)puVar14 + (short)puVar12;
      cVar15 = (char)((ushort)sVar9 >> 8) + -0x80;
      puVar14 = (uint *)CONCAT22((short)((uint)puVar14 >> 0x10),CONCAT11(cVar15,(char)sVar9));
      *(char *)param_3 = cVar15;
      param_3 = (ushort *)((int)param_3 + 1);
      bVar64 = (uint *)((int)param_6 - 1U) == (uint *)0x0;
      param_6 = (uint *)((int)param_6 - 1U);
switchD_0052080e_caseD_d3:
      puVar18 = param_6;
    } while (!bVar64);
    break;
  case 0xb:
    do {
      unaff_EDI = (uint *)((uint)puVar18 & 0xffff);
      param_6 = puVar18;
code_r0x00520c42:
      puVar14 = (uint *)CONCAT22((short)((uint)puVar14 >> 0x10),*puVar60);
      puVar60 = puVar60 + 1;
switchD_0052080e_caseD_d8:
      param_6 = (uint *)CONCAT22((short)((uint)param_6 >> 0x10),
                                 (short)((int)(short)puVar14 * (int)(short)uVar24 >> 0x11));
      puVar14 = (uint *)CONCAT22((short)((uint)puVar14 >> 0x10),*puVar60);
      puVar60 = puVar60 + 1;
switchD_0052080e_caseD_db:
      param_6 = (uint *)CONCAT22((short)((uint)param_6 >> 0x10),
                                 (short)param_6 +
                                 (short)((int)(short)puVar14 * (int)(short)uVar24 >> 0x11));
      puVar14 = (uint *)CONCAT22((short)((uint)puVar14 >> 0x10),*puVar60);
      puVar60 = puVar60 + 1;
switchD_0052080e_caseD_de:
      param_6 = (uint *)CONCAT22((short)((uint)param_6 >> 0x10),
                                 (short)param_6 +
                                 (short)((int)(short)puVar14 * (int)(short)uVar24 >> 0x11));
      uVar6 = *puVar60;
      puVar60 = puVar60 + 1;
      puVar14 = (uint *)CONCAT22((short)((uint)puVar14 >> 0x10),uVar6);
switchD_0052080e_caseD_e1:
      sVar9 = (short)param_6 + (short)((int)(short)puVar14 * (int)(short)uVar24 >> 0x11);
      param_6 = (uint *)CONCAT22((short)((uint)param_6 >> 0x10),sVar9);
      puVar14 = (uint *)CONCAT22((short)((uint)puVar14 >> 0x10),
                                 CONCAT11((char)((ushort)sVar9 >> 8) + -0x80,(char)sVar9));
switchD_0052080e_caseD_e4:
      *(char *)param_3 = (char)((uint)puVar14 >> 8);
      param_3 = (ushort *)((int)param_3 + 1);
      param_6 = (uint *)CONCAT22((short)((uint)param_6 >> 0x10),(short)unaff_EDI);
switchD_0052080e_caseD_e5:
      puVar18 = (uint *)((int)param_6 - 1);
    } while (puVar18 != (uint *)0x0);
    break;
  case 0xc:
    goto FUN_00520c95;
  case 0xd:
    pbVar61 = (byte *)((int)puVar60 + 1);
    uVar6 = (short)(char)((byte)*puVar60 ^ 0x80) * (short)(char)bVar5;
    if (param_7 == 0) goto LAB_00520d58;
    while (param_6 = (uint *)((int)param_6 + -1), param_6 != (uint *)0x0) {
LAB_00520d58:
      *param_3 = uVar6 << 1;
      param_3[1] = uVar6 << 1;
      bVar3 = *pbVar61;
      pbVar61 = pbVar61 + 1;
      uVar24 = (short)(char)(bVar3 ^ 0x80) * (short)(char)bVar5;
      uVar6 = uVar6 + uVar24;
      param_3[2] = uVar6;
      param_3[3] = uVar6;
      param_3 = param_3 + 4;
      uVar6 = uVar24;
    }
    puVar14 = (uint *)(uint)uVar6;
    if (param_7 != 0) {
      uVar6 = uVar6 << 1;
      *param_3 = uVar6;
      param_3[1] = uVar6;
      param_3[2] = uVar6;
      param_3[3] = uVar6;
    }
    break;
  case 0xe:
    puVar62 = puVar60 + 1;
    sVar9 = (short)((uint)((int)(short)*puVar60 * (int)(short)uVar24) >> 0x10);
    puVar14 = (uint *)((int)(short)*puVar60 * (int)(short)uVar24 & 0xffff);
    sVar7 = sVar9;
    if ((param_7 == 0) || (param_6 = (uint *)((int)param_6 - 1), param_6 != (uint *)0x0)) {
      do {
        cVar15 = (char)((ushort)(sVar7 << 1) >> 8) + -0x80;
        *(char *)param_3 = cVar15;
        *(char *)((int)param_3 + 1) = cVar15;
        uVar6 = *puVar62;
        puVar62 = puVar62 + 1;
        sVar9 = (short)((uint)((int)(short)uVar6 * (int)(short)uVar24) >> 0x10);
        cVar15 = (char)((ushort)(sVar7 + sVar9) >> 8) + -0x80;
        puVar14 = (uint *)(uint)CONCAT11(cVar15,(char)(sVar7 + sVar9));
        *(char *)(param_3 + 1) = cVar15;
        *(char *)((int)param_3 + 3) = cVar15;
        param_3 = param_3 + 2;
        uVar6 = (short)param_6 - 1;
        param_6 = (uint *)(uint)uVar6;
        sVar7 = sVar9;
      } while (uVar6 != 0);
    }
    if (param_7 != 0) {
      cVar15 = (char)((ushort)(sVar9 << 1) >> 8) + -0x80;
      puVar14 = (uint *)(uint)CONCAT11(cVar15,(char)(sVar9 << 1));
      *(char *)param_3 = cVar15;
      *(char *)((int)param_3 + 1) = cVar15;
      *(char *)(param_3 + 1) = cVar15;
      *(char *)((int)param_3 + 3) = cVar15;
    }
    break;
  case 0xf:
    uVar6 = (ushort)((uint)((int)(short)*puVar60 * (int)(short)uVar24) >> 0x10);
    puVar14 = (uint *)((int)(short)*puVar60 * (int)(short)uVar24 & 0xffff);
    if (param_7 == 0) goto LAB_00520e7c;
    while (param_6 = (uint *)((int)param_6 + -1), param_6 != (uint *)0x0) {
LAB_00520e7c:
      puVar60 = puVar60 + 1;
      *param_3 = uVar6 << 1;
      param_3[1] = uVar6 << 1;
      uVar22 = (ushort)((uint)((int)(short)*puVar60 * (int)(short)uVar24) >> 0x10);
      puVar14 = (uint *)(uint)uVar6;
      uVar6 = uVar22 + uVar6;
      param_3[2] = uVar6;
      param_3[3] = uVar6;
      param_3 = param_3 + 4;
      uVar6 = uVar22;
    }
    if (param_7 != 0) {
      uVar6 = uVar6 << 1;
      *param_3 = uVar6;
      param_3[1] = uVar6;
      param_3[2] = uVar6;
      param_3[3] = uVar6;
    }
    break;
  case 0x10:
    do {
      uVar6 = *puVar60;
      puVar60 = (ushort *)((int)puVar60 + 1);
      uVar10 = (ushort)((short)(char)((byte)uVar6 ^ 0x80) * (short)(char)bVar25 * 2) & 0xffffff80;
      bVar63 = (char)uVar10 < '\0';
      cVar15 = (char)(uVar10 >> 8) + bVar63 + -0x80;
      puVar14 = (uint *)(uint)CONCAT11(cVar15,bVar63);
      *(char *)param_3 = cVar15;
      *(char *)((int)param_3 + 1) = cVar15;
      param_3 = param_3 + 1;
      param_6 = (uint *)((int)param_6 + -1);
    } while (param_6 != (uint *)0x0);
    break;
  case 0x11:
    do {
      uVar6 = *puVar60;
      puVar60 = (ushort *)((int)puVar60 + 1);
      uVar10 = (ushort)((short)(char)((byte)uVar6 ^ 0x80) * (short)(char)bVar25 * 2) & 0xffffff80;
      bVar63 = (char)uVar10 < '\0';
      uVar6 = CONCAT11((char)(uVar10 >> 8) + bVar63,bVar63);
      puVar14 = (uint *)(uint)uVar6;
      *param_3 = uVar6;
      param_3[1] = uVar6;
      param_3 = param_3 + 2;
      param_6 = (uint *)((int)param_6 + -1);
    } while (param_6 != (uint *)0x0);
    break;
  case 0x12:
    do {
      uVar6 = *puVar60;
      puVar60 = puVar60 + 1;
      sVar9 = (short)((uint)((int)(short)uVar6 * (int)(short)uVar24) >> 0x10) << 1;
      cVar15 = (char)((ushort)sVar9 >> 8) + -0x80;
      puVar14 = (uint *)(uint)CONCAT11(cVar15,(char)sVar9);
      *(char *)param_3 = cVar15;
      *(char *)((int)param_3 + 1) = cVar15;
      param_3 = param_3 + 1;
      param_6 = (uint *)((int)param_6 + -1);
    } while (param_6 != (uint *)0x0);
    break;
  case 0x13:
    do {
      uVar6 = *puVar60;
      puVar60 = puVar60 + 1;
      puVar14 = (uint *)((int)(short)uVar6 * (int)(short)uVar24 & 0xffff);
      uVar6 = (short)((uint)((int)(short)uVar6 * (int)(short)uVar24) >> 0x10) << 1;
      *param_3 = uVar6;
      param_3[1] = uVar6;
      param_3 = param_3 + 2;
      param_6 = (uint *)((int)param_6 + -1);
    } while (param_6 != (uint *)0x0);
    break;
  case 0x14:
    do {
      uVar6 = *puVar60;
      pbVar61 = (byte *)((int)puVar60 + 1);
      puVar60 = puVar60 + 1;
      uVar10 = (ushort)((short)(char)(*pbVar61 ^ 0x80) * (short)(char)bVar5 +
                       (short)(char)((byte)uVar6 ^ 0x80) * (short)(char)bVar5) & 0xffffff80;
      bVar63 = (char)uVar10 < '\0';
      cVar15 = (char)(uVar10 >> 8) + bVar63 + -0x80;
      puVar14 = (uint *)(uint)CONCAT11(cVar15,bVar63);
      *(char *)param_3 = cVar15;
      *(char *)((int)param_3 + 1) = cVar15;
      param_3 = param_3 + 1;
      puVar17 = (uint *)((int)puVar17 - 1);
    } while (puVar17 != (uint *)0x0);
    break;
  case 0x15:
    do {
      uVar6 = *puVar60;
      puVar62 = puVar60 + 1;
      puVar60 = puVar60 + 2;
      uVar10 = (ushort)((short)((uint)((int)(short)uVar6 * (int)(short)uVar24) >> 0x10) +
                       (short)((uint)((int)(short)*puVar62 * (int)(short)uVar24) >> 0x10)) &
               0xffffff80;
      bVar63 = (char)uVar10 < '\0';
      cVar15 = (char)(uVar10 >> 8) + bVar63 + -0x80;
      puVar14 = (uint *)(uint)CONCAT11(cVar15,bVar63);
      *(char *)param_3 = cVar15;
      *(char *)((int)param_3 + 1) = cVar15;
      param_3 = param_3 + 1;
      puVar17 = (uint *)((int)puVar17 - 1);
    } while (puVar17 != (uint *)0x0);
    break;
  case 0x16:
    pbVar61 = (byte *)((int)puVar60 + 1);
    uVar24 = (short)(char)((byte)*puVar60 ^ 0x80) * (short)(char)bVar5;
    uVar6 = uVar24;
    if ((param_7 == 0) ||
       (param_6 = (uint *)((int)param_6 - 1), uVar22 = uVar24, param_6 != (uint *)0x0)) {
      do {
        bVar3 = *pbVar61;
        pbVar61 = pbVar61 + 1;
        uVar24 = (short)(char)(bVar3 ^ 0x80) * (short)(char)bVar5;
        uVar22 = (short)(uVar24 - uVar6) >> 1;
        uVar6 = uVar6 * 2;
        *param_3 = uVar6;
        param_3[1] = uVar6;
        uVar6 = uVar6 + uVar22;
        param_3[2] = uVar6;
        param_3[3] = uVar6;
        uVar6 = uVar6 + uVar22;
        param_3[4] = uVar6;
        param_3[5] = uVar6;
        param_3[6] = uVar6 + uVar22;
        param_3[7] = uVar6 + uVar22;
        param_3 = param_3 + 8;
        uVar16 = (short)param_6 - 1;
        param_6 = (uint *)(uint)uVar16;
        uVar6 = uVar24;
      } while (uVar16 != 0);
    }
    puVar14 = (uint *)(uint)uVar22;
    if (param_7 != 0) {
      uVar24 = uVar24 << 1;
      *param_3 = uVar24;
      param_3[1] = uVar24;
      param_3[2] = uVar24;
      param_3[3] = uVar24;
      param_3[4] = uVar24;
      param_3[5] = uVar24;
      param_3[6] = uVar24;
      param_3[7] = uVar24;
    }
    break;
  case 0x17:
    sVar9 = (short)((uint)((int)(short)*puVar60 * (int)(short)uVar24) >> 0x10);
    puVar14 = (uint *)((int)(short)*puVar60 * (int)(short)uVar24 & 0xffff);
    sVar7 = sVar9;
    if ((param_7 == 0) || (param_6 = (uint *)((int)param_6 - 1), param_6 != (uint *)0x0)) {
      do {
        puVar60 = puVar60 + 1;
        sVar9 = (short)((uint)((int)(short)*puVar60 * (int)(short)uVar24) >> 0x10);
        sVar23 = (short)(sVar9 - sVar7) >> 1;
        uVar6 = sVar7 * 2;
        *param_3 = uVar6;
        param_3[1] = uVar6;
        uVar6 = uVar6 + sVar23;
        param_3[2] = uVar6;
        param_3[3] = uVar6;
        uVar6 = uVar6 + sVar23;
        param_3[4] = uVar6;
        param_3[5] = uVar6;
        uVar6 = uVar6 + sVar23;
        puVar14 = (uint *)(uint)uVar6;
        param_3[6] = uVar6;
        param_3[7] = uVar6;
        param_3 = param_3 + 8;
        uVar6 = (short)param_6 - 1;
        param_6 = (uint *)(uint)uVar6;
        sVar7 = sVar9;
      } while (uVar6 != 0);
    }
    if (param_7 != 0) {
      uVar6 = sVar9 << 1;
      *param_3 = uVar6;
      param_3[1] = uVar6;
      param_3[2] = uVar6;
      param_3[3] = uVar6;
      param_3[4] = uVar6;
      param_3[5] = uVar6;
      param_3[6] = uVar6;
      param_3[7] = uVar6;
    }
    break;
  case 0x18:
    sVar7 = (short)(char)((byte)*puVar60 ^ 0x80) * (short)(char)bVar5;
    puVar62 = puVar60 + 1;
    local_c = (short)(char)(*(byte *)((int)puVar60 + 1) ^ 0x80) * (short)(char)bVar5;
    sVar9 = sVar7;
    if ((param_7 == 0) ||
       (puVar17 = (uint *)((int)puVar17 - 1), uVar6 = local_c, puVar17 != (uint *)0x0)) {
      do {
        uVar10 = (ushort)(sVar9 << 1) & 0xffffff80;
        *(char *)param_3 = (char)(uVar10 >> 8) + ((char)uVar10 < '\0') + -0x80;
        uVar10 = (ushort)(local_c << 1) & 0xffffff80;
        *(char *)((int)param_3 + 1) = (char)(uVar10 >> 8) + ((char)uVar10 < '\0') + -0x80;
        pbVar61 = (byte *)((int)puVar62 + 1);
        sVar7 = (short)(char)((byte)*puVar62 ^ 0x80) * (short)(char)bVar5;
        uVar10 = (ushort)(sVar7 + sVar9) & 0xffffff80;
        *(char *)(param_3 + 1) = (char)(uVar10 >> 8) + ((char)uVar10 < '\0') + -0x80;
        puVar62 = puVar62 + 1;
        uVar6 = (short)(char)(*pbVar61 ^ 0x80) * (short)(char)bVar5;
        uVar10 = (ushort)(uVar6 + local_c) & 0xffffff80;
        bVar63 = (char)uVar10 < '\0';
        cVar15 = (char)(uVar10 >> 8) + bVar63 + -0x80;
        *(char *)((int)param_3 + 3) = cVar15;
        param_3 = param_3 + 2;
        uVar24 = (short)puVar17 - 1;
        puVar17 = (uint *)(uint)uVar24;
        local_c = uVar6;
        sVar9 = sVar7;
        uVar6 = CONCAT11(cVar15,bVar63);
      } while (uVar24 != 0);
    }
    puVar14 = (uint *)(uint)uVar6;
    if (param_7 != 0) {
      uVar10 = (ushort)(sVar7 << 1) & 0xffffff80;
      cVar15 = (char)(uVar10 >> 8) + ((char)uVar10 < '\0') + -0x80;
      *(char *)param_3 = cVar15;
      uVar10 = (ushort)(local_c << 1) & 0xffffff80;
      bVar63 = (char)uVar10 < '\0';
      cVar4 = (char)(uVar10 >> 8) + bVar63 + -0x80;
      *(char *)((int)param_3 + 1) = cVar4;
      *(char *)(param_3 + 1) = cVar15;
      puVar14 = (uint *)(uint)CONCAT11(cVar4,bVar63);
      *(char *)((int)param_3 + 3) = cVar4;
    }
    break;
  case 0x19:
    sVar7 = (short)(char)((byte)*puVar60 ^ 0x80) * (short)(char)bVar5;
    puVar62 = puVar60 + 1;
    local_c = (short)(char)(*(byte *)((int)puVar60 + 1) ^ 0x80) * (short)(char)bVar5;
    sVar9 = sVar7;
    if ((param_7 == 0) ||
       (puVar17 = (uint *)((int)puVar17 - 1), uVar6 = local_c, puVar17 != (uint *)0x0)) {
      do {
        pbVar61 = (byte *)((int)puVar62 + 1);
        sVar7 = (short)(char)((byte)*puVar62 ^ 0x80) * (short)(char)bVar5;
        sVar23 = (short)(sVar7 - sVar9) >> 1;
        *param_3 = sVar9 * 2;
        uVar6 = sVar9 * 2 + sVar23;
        param_3[2] = uVar6;
        uVar6 = uVar6 + sVar23;
        param_3[4] = uVar6;
        param_3[6] = uVar6 + sVar23;
        puVar62 = puVar62 + 1;
        uVar24 = (short)(char)(*pbVar61 ^ 0x80) * (short)(char)bVar5;
        uVar6 = (short)(uVar24 - local_c) >> 1;
        param_3[1] = local_c * 2;
        uVar22 = local_c * 2 + uVar6;
        param_3[3] = uVar22;
        uVar22 = uVar22 + uVar6;
        param_3[5] = uVar22;
        param_3[7] = uVar22 + uVar6;
        param_3 = param_3 + 8;
        uVar22 = (short)puVar17 - 1;
        puVar17 = (uint *)(uint)uVar22;
        local_c = uVar24;
        sVar9 = sVar7;
      } while (uVar22 != 0);
    }
    puVar14 = (uint *)(uint)uVar6;
    if (param_7 != 0) {
      uVar6 = sVar7 << 1;
      local_c = local_c << 1;
      puVar14 = (uint *)(uint)local_c;
      *param_3 = uVar6;
      param_3[1] = local_c;
      param_3[2] = uVar6;
      param_3[3] = local_c;
      param_3[4] = uVar6;
      param_3[5] = local_c;
      param_3[6] = uVar6;
      param_3[7] = local_c;
    }
    break;
  case 0x1a:
    sVar9 = (short)(char)((byte)*puVar60 ^ 0x80) * (short)(char)bVar5;
    puVar62 = puVar60 + 1;
    local_c = (short)(char)(*(byte *)((int)puVar60 + 1) ^ 0x80) * (short)(char)bVar5;
    if (param_7 == 0) goto LAB_005213bc;
    while (puVar17 = (uint *)((int)puVar17 - 1), puVar17 != (uint *)0x0) {
LAB_005213bc:
      *param_3 = sVar9 << 1;
      param_3[1] = local_c << 1;
      pbVar61 = (byte *)((int)puVar62 + 1);
      sVar7 = (short)(char)((byte)*puVar62 ^ 0x80) * (short)(char)bVar5;
      param_3[2] = sVar9 + sVar7;
      puVar62 = puVar62 + 1;
      uVar6 = (short)(char)(*pbVar61 ^ 0x80) * (short)(char)bVar5;
      param_3[3] = local_c + uVar6;
      param_3 = param_3 + 4;
      sVar9 = sVar7;
      local_c = uVar6;
    }
    puVar14 = (uint *)(uint)local_c;
    if (param_7 != 0) {
      *param_3 = sVar9 << 1;
      local_c = local_c << 1;
      puVar14 = (uint *)(uint)local_c;
      param_3[1] = local_c;
      param_3[2] = sVar9 << 1;
      param_3[3] = local_c;
    }
    break;
  case 0x1b:
    do {
      bVar3 = *(byte *)((int)puVar60 + 1);
      pbVar61 = (byte *)((int)puVar60 + 3);
      uVar10 = (ushort)((short)(char)((byte)puVar60[1] ^ 0x80) * (short)(char)bVar5 +
                       (short)(char)((byte)*puVar60 ^ 0x80) * (short)(char)bVar5) & 0xffffff80;
      *(char *)param_3 = (char)(uVar10 >> 8) + ((char)uVar10 < '\0') + -0x80;
      puVar60 = puVar60 + 2;
      uVar10 = (ushort)((short)(char)(*pbVar61 ^ 0x80) * (short)(char)bVar5 +
                       (short)(char)(bVar3 ^ 0x80) * (short)(char)bVar5) & 0xffffff80;
      bVar63 = (char)uVar10 < '\0';
      cVar15 = (char)(uVar10 >> 8) + bVar63 + -0x80;
      puVar14 = (uint *)(uint)CONCAT11(cVar15,bVar63);
      *(char *)((int)param_3 + 1) = cVar15;
      param_3 = param_3 + 1;
      puVar18 = (uint *)((int)puVar18 - 1);
    } while (puVar18 != (uint *)0x0);
    break;
  case 0x1c:
    sVar9 = (short)((uint)((int)(short)*puVar60 * (int)(short)uVar24) >> 0x10);
    puVar62 = puVar60 + 2;
    local_c = (ushort)((uint)((int)(short)puVar60[1] * (int)(short)uVar24) >> 0x10);
    puVar14 = (uint *)((int)(short)puVar60[1] * (int)(short)uVar24 & 0xffff);
    sVar7 = sVar9;
    if ((param_7 == 0) || (puVar17 = (uint *)((int)puVar17 - 1), puVar17 != (uint *)0x0)) {
      do {
        *(char *)param_3 = (char)((ushort)(sVar7 << 1) >> 8) + -0x80;
        *(char *)((int)param_3 + 1) = (char)((ushort)(local_c << 1) >> 8) + -0x80;
        puVar60 = puVar62 + 1;
        sVar9 = (short)((uint)((int)(short)*puVar62 * (int)(short)uVar24) >> 0x10);
        *(char *)(param_3 + 1) = (char)((ushort)(sVar7 + sVar9) >> 8) + -0x80;
        puVar62 = puVar62 + 2;
        sVar7 = (short)((uint)((int)(short)*puVar60 * (int)(short)uVar24) >> 0x10);
        cVar15 = (char)((ushort)(local_c + sVar7) >> 8) + -0x80;
        puVar14 = (uint *)(uint)CONCAT11(cVar15,(char)(local_c + sVar7));
        *(char *)((int)param_3 + 3) = cVar15;
        param_3 = param_3 + 2;
        uVar6 = (short)puVar17 - 1;
        puVar17 = (uint *)(uint)uVar6;
        local_c = sVar7;
        sVar7 = sVar9;
      } while (uVar6 != 0);
    }
    if (param_7 != 0) {
      cVar15 = (char)((ushort)(sVar9 << 1) >> 8) + -0x80;
      *(char *)param_3 = cVar15;
      cVar4 = (char)((ushort)(local_c << 1) >> 8) + -0x80;
      *(char *)((int)param_3 + 1) = cVar4;
      *(char *)(param_3 + 1) = cVar15;
      puVar14 = (uint *)(uint)CONCAT11(cVar4,(char)(local_c << 1));
      *(char *)((int)param_3 + 3) = cVar4;
    }
    break;
  case 0x1d:
    sVar9 = (short)((uint)((int)(short)*puVar60 * (int)(short)uVar24) >> 0x10);
    puVar62 = puVar60 + 2;
    local_c = (ushort)((uint)((int)(short)puVar60[1] * (int)(short)uVar24) >> 0x10);
    puVar14 = (uint *)((int)(short)puVar60[1] * (int)(short)uVar24 & 0xffff);
    sVar7 = sVar9;
    if ((param_7 == 0) || (puVar17 = (uint *)((int)puVar17 - 1), puVar17 != (uint *)0x0)) {
      do {
        puVar60 = puVar62 + 1;
        sVar9 = (short)((uint)((int)(short)*puVar62 * (int)(short)uVar24) >> 0x10);
        sVar23 = (short)(sVar9 - sVar7) >> 1;
        *param_3 = sVar7 * 2;
        uVar6 = sVar7 * 2 + sVar23;
        param_3[2] = uVar6;
        uVar6 = uVar6 + sVar23;
        param_3[4] = uVar6;
        param_3[6] = uVar6 + sVar23;
        puVar62 = puVar62 + 2;
        sVar7 = (short)((uint)((int)(short)*puVar60 * (int)(short)uVar24) >> 0x10);
        sVar23 = (short)(sVar7 - local_c) >> 1;
        param_3[1] = local_c * 2;
        uVar6 = local_c * 2 + sVar23;
        param_3[3] = uVar6;
        uVar6 = uVar6 + sVar23;
        param_3[5] = uVar6;
        uVar6 = uVar6 + sVar23;
        puVar14 = (uint *)(uint)uVar6;
        param_3[7] = uVar6;
        param_3 = param_3 + 8;
        uVar6 = (short)puVar17 - 1;
        puVar17 = (uint *)(uint)uVar6;
        local_c = sVar7;
        sVar7 = sVar9;
      } while (uVar6 != 0);
    }
    if (param_7 != 0) {
      uVar6 = sVar9 << 1;
      local_c = local_c << 1;
      puVar14 = (uint *)(uint)local_c;
      *param_3 = uVar6;
      param_3[1] = local_c;
      param_3[2] = uVar6;
      param_3[3] = local_c;
      param_3[4] = uVar6;
      param_3[5] = local_c;
      param_3[6] = uVar6;
      param_3[7] = local_c;
    }
    break;
  case 0x1e:
    sVar9 = (short)((uint)((int)(short)*puVar60 * (int)(short)uVar24) >> 0x10);
    puVar62 = puVar60 + 2;
    local_c = (ushort)((uint)((int)(short)puVar60[1] * (int)(short)uVar24) >> 0x10);
    puVar14 = (uint *)((int)(short)puVar60[1] * (int)(short)uVar24 & 0xffff);
    if (param_7 == 0) goto LAB_005216b4;
    while (puVar17 = (uint *)((int)puVar17 - 1), puVar17 != (uint *)0x0) {
LAB_005216b4:
      *param_3 = sVar9 << 1;
      param_3[1] = local_c << 1;
      puVar60 = puVar62 + 1;
      sVar7 = (short)((uint)((int)(short)*puVar62 * (int)(short)uVar24) >> 0x10);
      param_3[2] = sVar7 + sVar9;
      puVar62 = puVar62 + 2;
      uVar6 = (ushort)((uint)((int)(short)*puVar60 * (int)(short)uVar24) >> 0x10);
      puVar14 = (uint *)(uint)local_c;
      param_3[3] = uVar6 + local_c;
      param_3 = param_3 + 4;
      sVar9 = sVar7;
      local_c = uVar6;
    }
    if (param_7 != 0) {
      local_c = local_c << 1;
      puVar14 = (uint *)(uint)local_c;
      *param_3 = sVar9 << 1;
      param_3[1] = local_c;
      param_3[2] = sVar9 << 1;
      param_3[3] = local_c;
    }
    break;
  case 0x1f:
    do {
      uVar6 = puVar60[1];
      puVar62 = puVar60 + 3;
      *(char *)param_3 =
           (char)((ushort)((short)((uint)((int)(short)puVar60[2] * (int)(short)uVar24) >> 0x10) +
                          (short)((uint)((int)(short)*puVar60 * (int)(short)uVar24) >> 0x10)) >> 8)
           + -0x80;
      puVar60 = puVar60 + 4;
      sVar9 = (short)((uint)((int)(short)*puVar62 * (int)(short)uVar24) >> 0x10) +
              (short)((uint)((int)(short)uVar6 * (int)(short)uVar24) >> 0x10);
      cVar15 = (char)((ushort)sVar9 >> 8) + -0x80;
      puVar14 = (uint *)(uint)CONCAT11(cVar15,(char)sVar9);
      *(char *)((int)param_3 + 1) = cVar15;
      param_3 = param_3 + 1;
      puVar18 = (uint *)((int)puVar18 - 1);
    } while (puVar18 != (uint *)0x0);
    break;
  case 0x21:
    goto switchD_0052080e_caseD_21;
  case 0x22:
    goto code_r0x005208bb;
  case 0x23:
    *puVar14 = *puVar14 + 1;
    *(char *)param_3 = (char)*param_3 + cVar4;
    goto code_r0x005208c6;
  case 0x24:
code_r0x005208c6:
    *(byte *)puVar14 = (char)*puVar14 + bVar3;
    goto code_r0x005208c8;
  case 0x25:
    goto switchD_0052080e_caseD_25;
  case 0x26:
    param_6 = (uint *)CONCAT31(uVar20,cVar4 + cVar19);
    *(byte *)puVar14 = (char)*puVar14 + bVar3;
    puVar26 = &stack0xfffffffc;
    goto LAB_005208d4;
  case 0x27:
    *(byte *)((int)puVar60 + -0x75) = *(byte *)((int)puVar60 + -0x75) + cVar15;
    puVar26 = &stack0xfffffffd;
  case 0x28:
    goto switchD_0052080e_caseD_28;
  case 0x29:
    goto switchD_0052080e_caseD_29;
  case 0x2a:
    puVar14 = (uint *)*(undefined6 *)(puVar14 + -0x1d6e361e);
    puVar28 = &stack0xfffffffc;
  case 0x2b:
    goto switchD_0052080e_caseD_2b;
  case 0x2c:
    goto switchD_0052080e_caseD_2c;
  case 0x2d:
    puVar29 = &stack0xfffffffc;
    goto switchD_0052080e_caseD_2c;
  case 0x2e:
    goto switchD_0052080e_caseD_2e;
  case 0x2f:
    goto switchD_0052080e_caseD_2f;
  case 0x30:
    puVar14 = (uint *)*(undefined6 *)(puVar14 + 0x1251c9e2);
    puVar33 = &stack0xfffffffc;
    goto joined_r0x005208c9;
  case 0x31:
    goto switchD_0052080e_caseD_31;
  case 0x32:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x33:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x34:
    *(byte *)puVar60 = (byte)*puVar60;
    *(byte *)((int)puVar60 + -0x75) = *(byte *)((int)puVar60 + -0x75) + cVar15;
    puVar33 = &stack0xfffffffd;
    goto switchD_0052080e_caseD_36;
  case 0x35:
    goto switchD_0052080e_caseD_35;
  case 0x37:
    uVar10 = (int)puVar14 << 1;
    goto code_r0x00520925;
  case 0x38:
    goto switchD_0052080e_caseD_38;
  case 0x39:
    *(byte *)((int)puVar14 + 0x27884727) = *(byte *)((int)puVar14 + 0x27884727) | 0x47;
    break;
  case 0x3a:
    puVar14 = (uint *)(uint)CONCAT11(cVar15,bVar3 + (9 < (bVar3 & 0xf) | in_AF) * '\x06' +
                                            (0x99 < bVar3 || bVar63) * '`');
    break;
  case 0x3b:
    *(byte *)puVar14 = (char)*puVar14 + bVar3;
LAB_00520939:
    uVar6 = *puVar60;
switchD_0052080e_caseD_3c:
    puVar60 = puVar60 + 1;
    puVar14 = (uint *)(uint)(ushort)(uVar6 * uVar24);
switchD_0052080e_caseD_3e:
    bVar63 = param_7 == 0;
code_r0x0052094d:
    puVar34 = &stack0xfffffffc;
    if ((bVar63) ||
       (param_6 = (uint *)((int)param_6 + -1), puVar34 = &stack0xfffffffc, param_6 != (uint *)0x0))
    {
LAB_00520960:
      do {
        puVar14 = (uint *)CONCAT22((short)((uint)puVar14 >> 0x10),*(undefined2 *)(puVar34 + -4));
        puVar35 = puVar34;
switchD_0052080e_caseD_44:
        *(char *)param_3 = (char)((ushort)((short)puVar14 << 1) >> 8) + -0x80;
        param_3 = (ushort *)((int)param_3 + 1);
        puVar14 = (uint *)CONCAT22((short)((uint)puVar14 >> 0x10),*puVar60);
        puVar36 = puVar35;
code_r0x00520970:
        puVar60 = puVar60 + 1;
        puVar37 = puVar36;
switchD_0052080e_caseD_47:
        sVar7 = (short)((uint)((int)(short)puVar14 * (int)(short)uVar24) >> 0x10);
        sVar9 = *(short *)(puVar37 + -4);
        *(short *)(puVar37 + -4) = sVar7;
        sVar9 = sVar9 + sVar7;
        cVar15 = (char)((ushort)sVar9 >> 8) + -0x80;
        puVar14 = (uint *)CONCAT22((short)((uint)puVar14 >> 0x10),CONCAT11(cVar15,(char)sVar9));
        *(char *)param_3 = cVar15;
        param_3 = (ushort *)((int)param_3 + 1);
        puVar38 = puVar37;
switchD_0052080e_caseD_4b:
        param_6 = (uint *)((int)param_6 + -1);
        bVar64 = param_6 == (uint *)0x0;
        puVar39 = puVar38;
code_r0x00520988:
        puVar34 = puVar39;
        puVar40 = puVar39;
      } while (!bVar64);
    }
    else {
switchD_0052080e_caseD_42:
    }
    puVar17 = (uint *)(puVar40 + 0x20);
    *puVar17 = *puVar17 & 0xffff;
    puVar41 = puVar40;
    if (*puVar17 == 0) {
switchD_0052080e_caseD_4f:
      return puVar14;
    }
  case 0x50:
switchD_0052080e_caseD_50:
    iVar11 = CONCAT22((short)((uint)puVar14 >> 0x10),*(short *)(puVar41 + -4) << 1);
code_r0x005209a7:
    puVar14 = (uint *)CONCAT22((short)((uint)iVar11 >> 0x10),
                               CONCAT11((char)((uint)iVar11 >> 8) + -0x80,(char)iVar11));
switchD_0052080e_caseD_52:
    cVar15 = (char)((uint)puVar14 >> 8);
    *(char *)param_3 = cVar15;
    *(char *)((int)param_3 + 1) = cVar15;
switchD_0052080e_caseD_53:
    break;
  case 0x3c:
    goto switchD_0052080e_caseD_3c;
  case 0x3d:
    *(byte *)((int)puVar14 + 0x27884727) = *(byte *)((int)puVar14 + 0x27884727) | 0x47;
    break;
  case 0x3e:
    goto switchD_0052080e_caseD_3e;
  case 0x3f:
    *(byte *)puVar14 = (char)*puVar14 + bVar3;
    bVar63 = (char)*puVar14 == '\0';
    goto code_r0x0052094d;
  case 0x40:
    *(byte *)puVar14 = (char)*puVar14 + bVar3;
    *(char *)((int)param_6 + 0xf) = *(char *)((int)param_6 + 0xf) + cVar4;
  case 0x41:
    cVar4 = bVar3 + (9 < (bVar3 & 0xf) | in_AF) * -6 + (0x99 < bVar3) * -0x60;
    puVar14 = (uint *)(uint)CONCAT11(cVar15,cVar4);
    *(char *)puVar14 = (char)*puVar14 + cVar4;
    *(char *)((int)puVar14 + -0x3ba749a) = *(char *)((int)puVar14 + -0x3ba749a) + cVar21;
    puVar35 = &stack0xfffffffc;
    goto switchD_0052080e_caseD_44;
  case 0x42:
    goto switchD_0052080e_caseD_42;
  case 0x43:
    goto LAB_00520960;
  case 0x44:
    goto switchD_0052080e_caseD_44;
  case 0x45:
    *(byte *)((int)puVar14 + -0x7499b8d9) = *(byte *)((int)puVar14 + -0x7499b8d9) | 6;
    goto code_r0x00520970;
  case 0x46:
    puVar14 = *(uint **)puVar60;
    puVar36 = &stack0xfffffffc;
    goto code_r0x00520970;
  case 0x47:
    goto switchD_0052080e_caseD_47;
  case 0x48:
    puVar37 = &stack0xfffffffd;
    goto switchD_0052080e_caseD_47;
  case 0x49:
    puVar37 = &stack0xfffffffc;
    goto switchD_0052080e_caseD_47;
  case 0x4a:
    puVar14 = (uint *)*(undefined6 *)(puVar14 + 0x1251c9e2);
    goto code_r0x00520988;
  case 0x4b:
    goto switchD_0052080e_caseD_4b;
  case 0x4c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x4d:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x4e:
    *(byte *)puVar60 = (byte)*puVar60 + cVar4;
    *(byte *)puVar14 = (char)*puVar14 + bVar3;
    puVar41 = &stack0xfffffffc;
    goto switchD_0052080e_caseD_50;
  case 0x4f:
    goto switchD_0052080e_caseD_4f;
  case 0x51:
    iVar11 = (int)puVar14 << 1;
    goto code_r0x005209a7;
  case 0x52:
    goto switchD_0052080e_caseD_52;
  case 0x53:
    goto switchD_0052080e_caseD_53;
  case 0x54:
    puVar17 = (uint *)CONCAT31(uVar20,cVar4 + cVar21);
code_r0x005209b7:
    puVar14 = (uint *)(uint)CONCAT11(cVar15,(byte)*puVar60);
    param_6 = puVar17;
switchD_0052080e_caseD_55:
    puVar60 = (ushort *)((int)puVar60 + 1);
    puVar13 = (uint *)(uint)(ushort)((short)(char)((byte)puVar14 ^ 0x80) * (short)(char)bVar25);
switchD_0052080e_caseD_56:
    puVar14 = (uint *)(uint)(byte)*puVar60;
    puVar12 = puVar13;
switchD_0052080e_caseD_57:
    puVar60 = (ushort *)((int)puVar60 + 1);
    uVar6 = (short)(char)((byte)puVar14 ^ 0x80) * (short)(char)bVar25;
switchD_0052080e_caseD_58:
    puVar14 = (uint *)(uint)(ushort)((short)(uVar6 + (short)puVar12) >> 1);
    puVar2 = puVar14;
  case 0x5a:
switchD_0052080e_caseD_5a:
    local_8 = puVar2;
    bVar63 = param_7 == 0;
code_r0x005209d9:
    if ((bVar63) || (param_6 = (uint *)((int)param_6 - 1), param_6 != (uint *)0x0)) {
LAB_005209ec:
      do {
        puVar14 = (uint *)CONCAT22((short)((uint)puVar14 >> 0x10),(short)local_8);
switchD_0052080e_caseD_60:
        sVar9 = (short)puVar14 << 1;
        puVar14 = (uint *)(CONCAT31((int3)(CONCAT22((short)((uint)puVar14 >> 0x10),sVar9) >> 8),
                                    (char)sVar9) & 0xffffff80);
switchD_0052080e_caseD_61:
        cVar15 = (char)((uint)puVar14 >> 8) + ((char)puVar14 << 1 | (char)puVar14 < '\0') + -0x80;
        puVar14 = (uint *)((uint)CONCAT21((short)((uint)puVar14 >> 0x10),cVar15) << 8);
        *(char *)param_3 = cVar15;
        param_3 = (ushort *)((int)param_3 + 1);
switchD_0052080e_caseD_63:
        uVar6 = *puVar60;
        puVar60 = (ushort *)((int)puVar60 + 1);
        puVar14 = (uint *)(CONCAT31((int3)((uint)puVar14 >> 8),(byte)uVar6) ^ 0x80);
switchD_0052080e_caseD_64:
        uVar6 = (short)(char)puVar14 * (short)(char)bVar25;
        puVar14 = (uint *)CONCAT22((short)((uint)puVar14 >> 0x10),uVar6);
        puVar12 = (uint *)(uint)uVar6;
switchD_0052080e_caseD_65:
        uVar6 = *puVar60;
        puVar60 = (ushort *)((int)puVar60 + 1);
        puVar14 = (uint *)(CONCAT31((int3)((uint)puVar14 >> 8),(byte)uVar6) ^ 0x80);
switchD_0052080e_caseD_66:
        puVar14 = (uint *)CONCAT22((short)((uint)puVar14 >> 0x10),
                                   (short)(char)puVar14 * (short)(char)bVar25 + (short)puVar12);
switchD_0052080e_caseD_67:
        sVar9 = (short)local_8;
        uVar6 = (short)puVar14 >> 1;
        local_8 = (uint *)(uint)uVar6;
        sVar9 = uVar6 + sVar9;
        uVar10 = CONCAT31((int3)(CONCAT22((short)((uint)puVar14 >> 0x10),sVar9) >> 8),(char)sVar9) &
                 0xffffff80;
        uVar10 = CONCAT31((int3)(uVar10 >> 8),(char)uVar10 < '\0');
code_r0x00520a25:
        puVar14 = (uint *)CONCAT22((short)(uVar10 >> 0x10),
                                   CONCAT11((char)(uVar10 >> 8) + (char)uVar10,(char)uVar10));
switchD_0052080e_caseD_6b:
        cVar15 = (char)((uint)puVar14 >> 8) + -0x80;
        puVar14 = (uint *)CONCAT22((short)((uint)puVar14 >> 0x10),CONCAT11(cVar15,(char)puVar14));
        *(char *)param_3 = cVar15;
switchD_0052080e_caseD_6c:
        param_3 = (ushort *)((int)param_3 + 1);
        param_6 = (uint *)((int)param_6 - 1);
      } while (param_6 != (uint *)0x0);
    }
    else {
switchD_0052080e_caseD_5e:
    }
    bVar64 = param_7 == 0;
switchD_0052080e_caseD_6f:
    if (bVar64) {
      return puVar14;
    }
    puVar14 = (uint *)CONCAT22((short)((uint)puVar14 >> 0x10),(short)local_8);
  case 0x72:
switchD_0052080e_caseD_72:
    sVar9 = (short)puVar14 << 1;
    puVar14 = (uint *)(CONCAT31((int3)(CONCAT22((short)((uint)puVar14 >> 0x10),sVar9) >> 8),
                                (char)sVar9) & 0xffffff80);
switchD_0052080e_caseD_73:
    bVar5 = (char)puVar14 << 1 | (char)puVar14 < '\0';
    cVar15 = (char)((uint)puVar14 >> 8) + bVar5 + -0x80;
    puVar14 = (uint *)CONCAT22((short)((uint)puVar14 >> 0x10),CONCAT11(cVar15,bVar5));
    *(char *)param_3 = cVar15;
    param_3 = (ushort *)((int)param_3 + 1);
switchD_0052080e_caseD_75:
    *(char *)param_3 = (char)((uint)puVar14 >> 8);
    break;
  case 0x55:
    goto switchD_0052080e_caseD_55;
  case 0x56:
    goto switchD_0052080e_caseD_56;
  case 0x57:
    goto switchD_0052080e_caseD_57;
  case 0x58:
    goto switchD_0052080e_caseD_58;
  case 0x59:
    puVar2 = puVar14;
    goto switchD_0052080e_caseD_5a;
  case 0x5b:
    *(byte *)puVar14 = (char)*puVar14 + bVar3;
    bVar63 = (char)*puVar14 == '\0';
    goto code_r0x005209d9;
  case 0x5c:
    *(byte *)puVar14 = (char)*puVar14 + bVar3;
    *(char *)((int)param_6 + 0xf) = *(char *)((int)param_6 + 0xf) + cVar4;
  case 0x5d:
    param_6 = (uint *)((int)param_6 - 1);
    *(byte *)puVar14 = (char)*puVar14 + bVar3;
    *(char *)((int)puVar14 + -0x3ba749a) = *(char *)((int)puVar14 + -0x3ba749a) + cVar21;
    goto switchD_0052080e_caseD_60;
  case 0x5e:
    goto switchD_0052080e_caseD_5e;
  case 0x5f:
    goto LAB_005209ec;
  case 0x60:
    goto switchD_0052080e_caseD_60;
  case 0x61:
    goto switchD_0052080e_caseD_61;
  case 0x62:
    puVar14 = (uint *)*(undefined6 *)(puVar14 + -0x1d6e361e);
  case 99:
    goto switchD_0052080e_caseD_63;
  case 100:
    goto switchD_0052080e_caseD_64;
  case 0x65:
    goto switchD_0052080e_caseD_65;
  case 0x66:
    goto switchD_0052080e_caseD_66;
  case 0x67:
    goto switchD_0052080e_caseD_67;
  case 0x68:
    goto switchD_0052080e_caseD_67;
  case 0x69:
    goto switchD_0052080e_caseD_67;
  case 0x6a:
    uVar10 = (uint)CONCAT11(cVar15,(bVar3 - 0x40) + bVar63);
    goto code_r0x00520a25;
  case 0x6b:
    goto switchD_0052080e_caseD_6b;
  case 0x6c:
    goto switchD_0052080e_caseD_6c;
  case 0x6d:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x6e:
    *puVar14 = *puVar14 + 1;
    *(char *)param_3 = (char)*param_3 + cVar4;
    goto code_r0x00520a42;
  case 0x6f:
    goto switchD_0052080e_caseD_6f;
  case 0x70:
code_r0x00520a42:
    puVar14 = (uint *)((uint)puVar14 | 0x8b660000);
    goto switchD_0052080e_caseD_72;
  case 0x71:
    *(byte *)((int)puVar60 + -0x75) = *(byte *)((int)puVar60 + -0x75) + cVar15;
    goto switchD_0052080e_caseD_72;
  case 0x73:
    goto switchD_0052080e_caseD_73;
  case 0x74:
    bVar5 = (byte)*(undefined6 *)(puVar14 + -0x1dee361e);
    puVar14 = (uint *)CONCAT31((int3)((uint6)*(undefined6 *)(puVar14 + -0x1dee361e) >> 8),
                               bVar5 + (9 < (bVar5 & 0xf) | in_AF) * '\x06' +
                               (0x99 < bVar5 || bVar63) * '`');
  case 0x75:
    goto switchD_0052080e_caseD_75;
  case 0x76:
    puVar14 = (uint *)0xf9d10000;
    goto switchD_0052080e_caseD_77;
  case 0x78:
    puVar14 = (uint *)(uint)CONCAT11(cVar15 + *(byte *)((int)puVar60 + -9),bVar3);
    goto code_r0x00520ad3;
  case 0x79:
    goto code_r0x00520a6e;
  case 0x7a:
    *(undefined1 *)puVar12 = 0x66;
    uVar1 = (undefined4)((ulonglong)((longlong)(int)puVar14 * (longlong)iVar11) >> 0x10);
  case 0x7b:
    goto switchD_0052080e_caseD_7b;
  case 0x7c:
    goto switchD_0052080e_caseD_7c;
  case 0x7d:
    puVar42 = &stack0xfffffffd;
    goto code_r0x00520a83;
  case 0x7e:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x7f:
    *(byte *)puVar14 = (char)*puVar14 + bVar3;
    puVar43 = &stack0xfffffffc;
  case 0x80:
    goto switchD_0052080e_caseD_80;
  case 0x81:
    *(byte *)puVar14 = (char)*puVar14 + bVar3;
    puVar43 = &stack0xfffffffc;
    goto LAB_00520add;
  case 0x82:
    *(byte *)puVar14 = (char)*puVar14 + bVar3;
    puVar42 = &stack0xfffffffc;
    goto LAB_00520a9c;
  case 0x83:
    puVar42 = &stack0xfffffffc;
    goto LAB_00520a9c;
  case 0x84:
    puVar14 = *(uint **)puVar60;
    puVar44 = &stack0xfffffffc;
  case 0x85:
    goto switchD_0052080e_caseD_85;
  case 0x86:
    puVar14 = (uint *)(uint)CONCAT11(cVar15 + *(byte *)((int)puVar60 + -9),bVar3);
    goto code_r0x00520b19;
  case 0x87:
    puVar44 = &stack0xfffffffc;
    goto switchD_0052080e_caseD_85;
  case 0x88:
    *(undefined1 *)puVar12 = 0x66;
    uVar1 = (undefined4)((ulonglong)((longlong)(int)puVar14 * (longlong)iVar11) >> 0x10);
    puVar45 = &stack0xfffffffc;
  case 0x89:
    goto switchD_0052080e_caseD_89;
  case 0x8a:
    goto switchD_0052080e_caseD_8a;
  case 0x8b:
    puVar46 = &stack0xfffffffc;
    goto switchD_0052080e_caseD_8a;
  case 0x8c:
    puVar46 = &stack0xfffffffc;
    goto switchD_0052080e_caseD_8a;
  case 0x8d:
    puVar14 = (uint *)*(undefined6 *)(puVar14 + 0x1251c9e2);
    goto code_r0x00520ad7;
  case 0x8e:
    goto switchD_0052080e_caseD_8e;
  case 0x8f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x90:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x91:
    *(byte *)puVar14 = (char)*puVar14 + bVar3;
    puVar50 = &stack0xfffffffc;
    goto switchD_0052080e_caseD_93;
  case 0x92:
    goto switchD_0052080e_caseD_92;
  case 0x93:
    goto switchD_0052080e_caseD_93;
  case 0x94:
    iVar11 = (int)puVar14 << 1;
    goto code_r0x00520af6;
  case 0x95:
    goto switchD_0052080e_caseD_95;
  case 0x96:
    goto switchD_0052080e_caseD_96;
  case 0x97:
    *(char *)((int)puVar14 + -0x7f79b1ea) = *(char *)((int)puVar14 + -0x7f79b1ea) + cVar4;
    goto code_r0x00520b09;
  case 0x98:
    goto code_r0x00520b0b;
  case 0x99:
    param_6 = (uint *)((int)param_6 + -1);
    if (param_6 == (uint *)0x0 || bVar64) {
      uVar6 = CONCAT11(cVar15,(bVar3 - 0x40) + bVar63);
      goto switchD_0052080e_caseD_9a;
    }
    uVar8 = CONCAT11(cVar15,(bVar3 - 0x40) + bVar63);
    goto code_r0x00520b36;
  case 0x9a:
    goto switchD_0052080e_caseD_9a;
  case 0x9b:
    goto switchD_0052080e_caseD_9b;
  case 0x9c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x9e:
LAB_00520b28:
    do {
      puVar14 = (uint *)(uint)(byte)*puVar60;
      puVar60 = (ushort *)((int)puVar60 + 1);
switchD_0052080e_caseD_9f:
      uVar10 = (ushort)((short)(char)((byte)puVar14 ^ 0x80) * (short)(char)bVar25 * 2) & 0xffffff80;
      uVar8 = (undefined2)CONCAT31((int3)(uVar10 >> 8),(char)uVar10 < '\0');
code_r0x00520b36:
      puVar14 = (uint *)(uint)CONCAT11((char)((ushort)uVar8 >> 8) + (char)uVar8,(char)uVar8);
code_r0x00520b38:
      *param_3 = (ushort)puVar14;
      param_3 = param_3 + 1;
      param_6 = (uint *)((int)param_6 + -1);
      bVar64 = param_6 == (uint *)0x0;
switchD_0052080e_caseD_a3:
    } while (!bVar64);
    break;
  case 0x9f:
    goto switchD_0052080e_caseD_9f;
  case 0xa0:
    puVar14 = (uint *)((int)puVar14 << 1);
    goto switchD_0052080e_caseD_9f;
  case 0xa1:
    *(char *)puVar12 = (char)*puVar12;
    goto code_r0x00520b38;
  case 0xa2:
    goto code_r0x00520b38;
  case 0xa3:
    goto switchD_0052080e_caseD_a3;
  case 0xa4:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xa5:
    *(char *)(iVar11 + 0x68b66ff) = *(char *)(iVar11 + 0x68b66ff) + cVar4;
    goto code_r0x00520b4f;
  case 0xa6:
    goto code_r0x00520b4f;
  case 0xa7:
    puVar14 = (uint *)((int)puVar14 * iVar11);
    goto code_r0x00520b4f;
  case 0xa8:
    goto switchD_0052080e_caseD_a8;
  case 0xa9:
    *(byte *)((int)puVar14 + 0xf494727) = *(byte *)((int)puVar14 + 0xf494727) | 0x85;
    in(0xff);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xaa:
    goto switchD_0052080e_caseD_aa;
  case 0xab:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xac:
    goto LAB_00520b70;
  case 0xad:
    puVar14 = *(uint **)puVar60;
LAB_00520b70:
    do {
      puVar14 = (uint *)CONCAT22((short)((uint)puVar14 >> 0x10),*puVar60);
      puVar60 = puVar60 + 1;
switchD_0052080e_caseD_ae:
      iVar11 = (int)(short)puVar14 * (int)(short)uVar24;
      puVar14 = (uint *)CONCAT22((short)((uint)puVar14 >> 0x10),(short)iVar11);
      *param_3 = (short)((uint)iVar11 >> 0x10) << 1;
code_r0x00520b7f:
      param_3 = param_3 + 1;
      param_6 = (uint *)((int)param_6 + -1);
    } while (param_6 != (uint *)0x0);
    break;
  case 0xae:
    goto switchD_0052080e_caseD_ae;
  case 0xaf:
    param_6 = (uint *)((int)param_6 - 1);
    if (param_6 == (uint *)0x0) {
      *(uint **)param_3 = puVar12;
      param_6 = (uint *)0x0;
      goto code_r0x00520b7f;
    }
    puVar14 = (uint *)(uint)CONCAT11(cVar15,bVar3 + (9 < (bVar3 & 0xf) | in_AF) * '\x06' +
                                            (0x99 < bVar3 || bVar63) * '`');
    goto switchD_0052080e_caseD_c4;
  case 0xb0:
    *puVar12 = 0xe7850f49;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xb1:
    out(0xff,puVar14);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xb2:
    param_6 = (uint *)CONCAT31(uVar20,cVar4 + *(char *)((int)puVar14 * 2) + bVar63 + cVar21);
  case 0xb3:
    puVar17 = param_6;
LAB_00520b90:
    do {
      uVar6 = *puVar60;
      puVar60 = (ushort *)((int)puVar60 + 1);
      puVar12 = (uint *)(uint)(ushort)((short)(char)((byte)uVar6 ^ 0x80) * (short)(char)bVar25);
      param_6 = puVar17;
code_r0x00520b97:
      uVar6 = *puVar60;
      puVar60 = (ushort *)((int)puVar60 + 1);
      puVar14 = (uint *)((byte)uVar6 ^ 0x80);
code_r0x00520b9f:
      uVar24 = (ushort)puVar12;
      uVar6 = (short)(char)puVar14 * (short)(char)bVar25;
code_r0x00520ba1:
      uVar10 = (ushort)(uVar6 + uVar24) & 0xffffff80;
      uVar6 = (ushort)CONCAT31((int3)(uVar10 >> 8),(char)uVar10 < '\0');
switchD_0052080e_caseD_b8:
      puVar14 = (uint *)(uint)CONCAT11((char)(uVar6 >> 8) + (char)uVar6 + -0x80,(char)uVar6);
switchD_0052080e_caseD_b9:
      *(char *)param_3 = (char)((uint)puVar14 >> 8);
      param_3 = (ushort *)((int)param_3 + 1);
      puVar17 = (uint *)((int)param_6 - 1);
    } while (puVar17 != (uint *)0x0);
switchD_0052080e_caseD_bb:
    break;
  case 0xb4:
    puVar12 = puVar14;
    goto code_r0x00520b97;
  case 0xb5:
    pbVar61 = (byte *)((int)puVar14 + -0x7f79b1ea);
    *pbVar61 = *pbVar61 >> 1 | *pbVar61 << 7;
    goto code_r0x00520b9f;
  case 0xb6:
    uVar24 = (ushort)puVar12 ^ 0xef00;
    goto code_r0x00520ba1;
  case 0xb7:
    return puVar14;
  case 0xb8:
    goto switchD_0052080e_caseD_b8;
  case 0xb9:
    goto switchD_0052080e_caseD_b9;
  case 0xba:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xbb:
    goto switchD_0052080e_caseD_bb;
  case 0xbd:
    puVar14 = *(uint **)puVar60;
    puVar17 = param_6;
    goto LAB_00520bc0;
  case 0xbe:
    goto switchD_0052080e_caseD_be;
  case 0xbf:
    goto switchD_0052080e_caseD_bf;
  case 0xc0:
    goto code_r0x00520c3b;
  case 0xc1:
    puVar14 = unaff_EDI;
    goto switchD_0052080e_caseD_bf;
  case 0xc2:
    uVar10 = (uint)CONCAT11(cVar15,(bVar3 - 0x40) + bVar63);
    goto code_r0x00520bdd;
  case 0xc3:
    goto switchD_0052080e_caseD_c3;
  case 0xc4:
    goto switchD_0052080e_caseD_c4;
  case 0xc5:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xc6:
    puVar13 = (uint *)((uint)puVar14 | *puVar14);
    param_6 = (uint *)CONCAT31(uVar20,cVar4 + (char)puVar13);
  case 199:
    puVar18 = (uint *)CONCAT31((int3)((uint)param_6 >> 8),
                               (char)param_6 + *(char *)((int)puVar14 + -0x7f79b1ea));
    goto code_r0x00520bf9;
  case 200:
    goto code_r0x00520bfb;
  case 0xc9:
    goto code_r0x00520bfb;
  case 0xca:
    goto code_r0x00520bfb;
  case 0xcb:
    out((ushort)puVar12,puVar14);
    goto code_r0x00520bfb;
  case 0xcc:
    goto code_r0x00520bfb;
  case 0xcd:
    goto switchD_0052080e_caseD_cd;
  case 0xce:
    puVar14 = (uint *)((int)puVar14 >> 1);
    goto switchD_0052080e_caseD_cd;
  case 0xcf:
    goto switchD_0052080e_caseD_cf;
  case 0xd0:
    goto switchD_0052080e_caseD_d0;
  case 0xd1:
    goto switchD_0052080e_caseD_d1;
  case 0xd2:
    *(byte *)((int)puVar14 + 0xf494727) = *(byte *)((int)puVar14 + 0xf494727) | 0x85;
    param_3 = (ushort *)0xe9ffffff;
  case 0xd5:
    param_6 = (uint *)((uint)uVar20 << 8);
code_r0x00520c3b:
    puVar14 = (uint *)0x0;
    param_6 = (uint *)((uint)param_6 & 0xffffff00);
    goto code_r0x00520c42;
  case 0xd3:
    goto switchD_0052080e_caseD_d3;
  case 0xd4:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xd6:
    param_6 = (uint *)((int)param_6 - 1);
    *(byte *)((int)puVar60 + 0x51) = *(byte *)((int)puVar60 + 0x51) + cVar15;
    goto code_r0x00520c42;
  case 0xd7:
    puVar14 = *(uint **)puVar60;
    goto code_r0x00520c42;
  case 0xd8:
    goto switchD_0052080e_caseD_d8;
  case 0xd9:
    goto switchD_0052080e_caseD_d8;
  case 0xda:
    puVar14 = *(uint **)puVar60;
    goto switchD_0052080e_caseD_d8;
  case 0xdb:
    goto switchD_0052080e_caseD_db;
  case 0xdc:
    goto switchD_0052080e_caseD_db;
  case 0xdd:
    puVar14 = *(uint **)puVar60;
    goto switchD_0052080e_caseD_db;
  case 0xde:
    goto switchD_0052080e_caseD_de;
  case 0xdf:
    goto switchD_0052080e_caseD_de;
  case 0xe0:
    puVar14 = *(uint **)puVar60;
    goto switchD_0052080e_caseD_de;
  case 0xe1:
    goto switchD_0052080e_caseD_e1;
  case 0xe2:
    goto switchD_0052080e_caseD_e1;
  case 0xe3:
    puVar14 = param_6;
    goto switchD_0052080e_caseD_e1;
  case 0xe4:
    goto switchD_0052080e_caseD_e4;
  case 0xe5:
    goto switchD_0052080e_caseD_e5;
  case 0xe6:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe7:
    *(byte *)puVar14 = (char)*puVar14 + bVar3;
FUN_00520c95:
    puVar14 = (uint *)(uint)CONCAT11(cVar15,(byte)*puVar60);
    puVar60 = (ushort *)((int)puVar60 + 1);
switchD_0052080e_caseD_e8:
    puVar14 = (uint *)(uint)(ushort)((short)(char)((byte)puVar14 ^ 0x80) * (short)(char)bVar25);
code_r0x00520ca0:
    bVar64 = param_7 == 0;
switchD_0052080e_caseD_eb:
    if (bVar64) {
LAB_00520cb9:
      puVar14 = (uint *)0x0;
      puVar51 = &stack0xfffffffc;
      do {
        puVar14 = (uint *)CONCAT22((short)((uint)puVar14 >> 0x10),*(undefined2 *)(puVar51 + -4));
switchD_0052080e_caseD_f0:
        sVar9 = (short)puVar14 << 1;
        puVar14 = (uint *)(CONCAT31((int3)(CONCAT22((short)((uint)puVar14 >> 0x10),sVar9) >> 8),
                                    (char)sVar9) & 0xffffff80);
        puVar52 = puVar51;
switchD_0052080e_caseD_f1:
        cVar15 = (char)((uint)puVar14 >> 8) + ((char)puVar14 << 1 | (char)puVar14 < '\0') + -0x80;
        puVar14 = (uint *)((uint)CONCAT21((short)((uint)puVar14 >> 0x10),cVar15) << 8);
        *(char *)param_3 = cVar15;
        param_3 = (ushort *)((int)param_3 + 1);
        puVar53 = puVar52;
switchD_0052080e_caseD_f3:
        *(char *)param_3 = (char)((uint)puVar14 >> 8);
        param_3 = (ushort *)((int)param_3 + 1);
        puVar14 = (uint *)CONCAT31((int3)((uint)puVar14 >> 8),(byte)*puVar60);
        puVar54 = puVar53;
switchD_0052080e_caseD_f4:
        puVar60 = (ushort *)((int)puVar60 + 1);
        puVar14 = (uint *)CONCAT22((short)((uint)puVar14 >> 0x10),
                                   (short)(char)((byte)puVar14 ^ 0x80) *
                                   (short)(char)((uint)iVar11 >> 8));
        puVar55 = puVar54;
switchD_0052080e_caseD_f5:
        sVar9 = *(short *)(puVar55 + -4);
        *(short *)(puVar55 + -4) = (short)puVar14;
        sVar9 = (short)puVar14 + sVar9;
        uVar10 = CONCAT31((int3)(CONCAT22((short)((uint)puVar14 >> 0x10),sVar9) >> 8),(char)sVar9) &
                 0xffffff80;
        puVar14 = (uint *)CONCAT31((int3)(uVar10 >> 8),(char)uVar10 < '\0');
        puVar56 = puVar55;
switchD_0052080e_caseD_f8:
        puVar14 = (uint *)CONCAT22((short)((uint)puVar14 >> 0x10),
                                   CONCAT11((char)((uint)puVar14 >> 8) + (char)puVar14 + -0x80,
                                            (char)puVar14));
        puVar57 = puVar56;
switchD_0052080e_caseD_f9:
        cVar15 = (char)((uint)puVar14 >> 8);
        *(char *)param_3 = cVar15;
        param_3 = (ushort *)((int)param_3 + 1);
        *(char *)param_3 = cVar15;
        puVar58 = puVar57;
switchD_0052080e_caseD_fa:
        param_3 = (ushort *)((int)param_3 + 1);
        uVar6 = (short)param_6 - 1;
        param_6 = (uint *)(uint)uVar6;
        puVar59 = puVar58;
        puVar51 = puVar58;
      } while (uVar6 != 0);
    }
    else {
code_r0x00520cad:
      param_6 = (uint *)((int)param_6 - 1);
      if (param_6 != (uint *)0x0) goto LAB_00520cb9;
    }
    puVar17 = (uint *)(puVar59 + 0x20);
    *puVar17 = *puVar17 & 0xffff;
    if (*puVar17 != 0) {
LAB_00520d12:
      uVar10 = CONCAT31((int3)(CONCAT22((short)((uint)puVar14 >> 0x10),*(short *)(puVar59 + -4) << 1
                                       ) >> 8),(char)(*(short *)(puVar59 + -4) << 1)) & 0xffffff80;
      bVar63 = (char)uVar10 < '\0';
      cVar15 = (char)(uVar10 >> 8) + bVar63 + -0x80;
      puVar14 = (uint *)CONCAT22((short)(uVar10 >> 0x10),CONCAT11(cVar15,bVar63));
      *(char *)param_3 = cVar15;
      *(char *)((int)param_3 + 1) = cVar15;
      *(char *)(param_3 + 1) = cVar15;
      *(char *)((int)param_3 + 3) = cVar15;
    }
    break;
  case 0xe8:
    goto switchD_0052080e_caseD_e8;
  case 0xe9:
    goto code_r0x00520ca0;
  case 0xea:
    iVar11 = (uint)bVar5 << 8;
    *puVar14 = *puVar14 + 1;
    *(char *)param_3 = (char)*param_3 + cVar4;
    *(byte *)puVar14 = (char)*puVar14 + bVar3;
    goto code_r0x00520cad;
  case 0xeb:
    goto switchD_0052080e_caseD_eb;
  case 0xec:
    *(char *)((int)param_6 + 0xf) = *(char *)((int)param_6 + 0xf) + cVar4;
    goto code_r0x00520cb5;
  case 0xed:
    *(byte *)puVar14 = (char)*puVar14 + bVar3;
    param_6 = (uint *)CONCAT31(uVar20,cVar4 + cVar19);
code_r0x00520cb5:
    param_3 = (ushort *)((int)param_3 + 1);
switchD_0052080e_caseD_ee:
    *(byte *)puVar14 = (char)*puVar14 + bVar3;
code_r0x00520cbe:
    puVar51 = &stack0xfffffffd;
    goto switchD_0052080e_caseD_f0;
  case 0xee:
    goto switchD_0052080e_caseD_ee;
  case 0xef:
    *(byte *)((int)puVar60 + -0x75) = *(byte *)((int)puVar60 + -0x75) + cVar15;
    goto code_r0x00520cbe;
  case 0xf0:
    goto switchD_0052080e_caseD_f0;
  case 0xf1:
    goto switchD_0052080e_caseD_f1;
  case 0xf2:
    puVar14 = (uint *)((uint)(uint3)((uint6)*(undefined6 *)(puVar14 + -0x1dee361e) >> 8) << 8);
    puVar53 = &stack0xfffffffc;
  case 0xf3:
    goto switchD_0052080e_caseD_f3;
  case 0xf4:
    goto switchD_0052080e_caseD_f4;
  case 0xf5:
    goto switchD_0052080e_caseD_f5;
  case 0xf6:
    puVar55 = &stack0xfffffffc;
    goto switchD_0052080e_caseD_f5;
  case 0xf7:
    return puVar14;
  case 0xf8:
    goto switchD_0052080e_caseD_f8;
  case 0xf9:
    goto switchD_0052080e_caseD_f9;
  case 0xfa:
    goto switchD_0052080e_caseD_fa;
  case 0xfb:
    puVar14 = puVar14 + -0x5c00000;
  case 0xfc:
switchD_0052080e_caseD_fd:
    *puVar14 = *puVar14 + 1;
switchD_0052080e_caseD_fe:
    *(char *)param_3 = (char)*param_3 + cVar4;
    *(char *)puVar14 = (char)*puVar14 + (char)puVar14;
    puVar59 = &stack0xfffffffc;
    goto LAB_00520d12;
  case 0xfd:
    goto switchD_0052080e_caseD_fd;
  case 0xfe:
    goto switchD_0052080e_caseD_fe;
  case 0xff:
    *(byte *)puVar14 = (char)*puVar14 + bVar3;
  }
  return puVar14;
}


