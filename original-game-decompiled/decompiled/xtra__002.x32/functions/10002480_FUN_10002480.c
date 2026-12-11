
/* ==== FUN_10002480 @ 10002480 ==== 
 * signature: undefined4 __stdcall FUN_10002480(int param_1, int param_2)
 * body: 10002480-1000419a
 */

undefined4 FUN_10002480(int param_1,int param_2)

{
  void ***pppvVar1;
  byte bVar2;
  float fVar3;
  undefined4 uVar4;
  bool bVar5;
  undefined3 extraout_var;
  int iVar6;
  byte *pbVar7;
  undefined3 extraout_var_00;
  undefined4 *puVar8;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  undefined3 extraout_var_03;
  undefined3 extraout_var_04;
  undefined3 extraout_var_05;
  undefined3 extraout_var_06;
  undefined3 extraout_var_07;
  undefined3 extraout_var_08;
  undefined3 extraout_var_09;
  undefined3 extraout_var_10;
  undefined3 extraout_var_11;
  undefined3 extraout_var_12;
  undefined3 extraout_var_13;
  undefined3 extraout_var_14;
  undefined3 extraout_var_15;
  int unaff_EBX;
  float unaff_EBP;
  char *pcVar9;
  int unaff_EDI;
  undefined4 *unaff_FS_OFFSET;
  int **ppiStack_280;
  int *piStack_27c;
  undefined4 **ppuStack_278;
  undefined8 *puStack_274;
  int *piStack_270;
  double dStack_26c;
  undefined1 *puStack_264;
  int *piStack_260;
  undefined8 uStack_25c;
  undefined4 ****ppppuStack_254;
  int *piStack_250;
  undefined8 uStack_24c;
  int *piStack_244;
  int *piStack_240;
  int *piStack_23c;
  void ***pppvStack_238;
  void ****ppppvStack_234;
  undefined4 **ppuStack_218;
  undefined4 ***pppuStack_214;
  void ***pppvVar10;
  void ***pppvVar11;
  undefined4 in_stack_fffffe08;
  double dStack_1f8;
  void ***pppvStack_1f4;
  int *piVar12;
  undefined4 uVar13;
  undefined8 uStack_1e8;
  undefined4 uVar14;
  int *piVar15;
  int *piVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 **ppuStack_1c4;
  void *pvStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  byte abStack_1a0 [12];
  void *pvStack_194;
  int *piStack_190;
  int aiStack_18c [3];
  int *apiStack_180 [2];
  undefined4 auStack_178 [12];
  undefined4 uStack_148;
  CHAR aCStack_118 [256];
  undefined4 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_c = *unaff_FS_OFFSET;
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_1000c74a;
  *unaff_FS_OFFSET = &uStack_c;
  pppvVar1 = (void ***)(param_2 + 0xc);
  piVar16 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  ppuStack_1c4 = pppvVar1;
  (**(code **)(*piVar16 + 0x58))();
  ppuStack_218 = pppvVar1;
  pppvStack_1f4 = pppvVar1;
  switch(*(undefined4 *)(param_2 + 8)) {
  case 1:
    iVar6 = (**(code **)**(undefined4 **)(*(int *)(param_1 + 4) + 8))();
    if (iVar6 != 0) break;
    (**(code **)(*apiStack_180[0] + 0xc))();
    (**(code **)(*piStack_190 + 8))();
    pcVar9 = s_Projector_100106d8;
    pbVar7 = abStack_1a0;
    do {
      bVar2 = *pbVar7;
      bVar5 = bVar2 < (byte)*pcVar9;
      if (bVar2 != *pcVar9) {
LAB_1000253b:
        iVar6 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
        goto LAB_10002540;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar7[1];
      bVar5 = bVar2 < (byte)pcVar9[1];
      if (bVar2 != pcVar9[1]) goto LAB_1000253b;
      pbVar7 = pbVar7 + 2;
      pcVar9 = pcVar9 + 2;
    } while (bVar2 != 0);
    iVar6 = 0;
LAB_10002540:
    if ((iVar6 != 0) || (DAT_10013ef0 != (int *)0x0)) break;
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0xa8))();
    pvStack_1b0 = (void *)FUN_10004730(0x18);
    uStack_10 = 0;
    if (pvStack_1b0 == (void *)0x0) {
      DAT_10013ef0 = (int *)0x0;
    }
    else {
      DAT_10013ef0 = FUN_10001000(pvStack_1b0,aiStack_18c[0]);
    }
    uStack_10 = 0xffffffff;
    bVar5 = FUN_10001370(DAT_10013ef0);
    iVar6 = CONCAT31(extraout_var,bVar5);
    goto joined_r0x1000269d;
  case 2:
    if (DAT_10013ef0 != (int *)0x0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x44))();
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
      pvStack_1b0 = (void *)FUN_10004730(0x20);
      uStack_10 = 2;
      if (pvStack_1b0 == (void *)0x0) {
        puVar8 = (undefined4 *)0x0;
      }
      else {
        puVar8 = FUN_100020f0(pvStack_1b0,aCStack_118);
      }
      uStack_10 = 0xffffffff;
      iVar6 = FUN_100022b0((int)puVar8);
      if ((iVar6 == 0) || (iVar6 = FUN_10001190(DAT_10013ef0,puVar8,unaff_EBX), iVar6 == 0)) {
        if (puVar8 != (undefined4 *)0x0) {
          FUN_10002110((int)puVar8);
          FUN_10004720((undefined *)puVar8);
        }
      }
      else {
        aiStack_18c[0] = FUN_100012b0(DAT_10013ef0,puVar8,iVar6);
        if (puVar8 != (undefined4 *)0x0) {
          FUN_10002110((int)puVar8);
          FUN_10004720((undefined *)puVar8);
        }
        if (aiStack_18c[0] != 0) {
          (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x58))();
        }
      }
    }
    break;
  case 3:
    if (DAT_10013ef0 != (int *)0x0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
      iVar6 = **(int **)(*(int *)(param_1 + 4) + 0x18);
      FUN_10001420(DAT_10013ef0,unaff_EDI);
      (**(code **)(iVar6 + 0x58))();
    }
    break;
  case 4:
    if (DAT_10013ef0 != (int *)0x0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
      iVar6 = **(int **)(*(int *)(param_1 + 4) + 0x18);
      FUN_100014e0(DAT_10013ef0,unaff_EDI);
      (**(code **)(iVar6 + 0x58))();
    }
    break;
  case 5:
    if (DAT_10013ef0 != (int *)0x0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
      iVar6 = **(int **)(*(int *)(param_1 + 4) + 0x18);
      FUN_10001380(DAT_10013ef0,unaff_EDI);
      (**(code **)(iVar6 + 0x58))();
    }
    break;
  case 6:
    if (DAT_10013ef0 != (int *)0x0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
      iVar6 = **(int **)(*(int *)(param_1 + 4) + 0x18);
      FUN_100013d0(DAT_10013ef0,unaff_EDI);
      (**(code **)(iVar6 + 0x58))();
    }
    break;
  case 7:
    if (DAT_10013ef0 != (int *)0x0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
      iVar6 = **(int **)(*(int *)(param_1 + 4) + 0x18);
      FUN_100014a0(DAT_10013ef0,unaff_EDI);
      (**(code **)(iVar6 + 0x58))();
    }
    break;
  case 8:
    if (DAT_10013ef0 != (int *)0x0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
      iVar6 = **(int **)(*(int *)(param_1 + 4) + 0x18);
      FUN_10001580(DAT_10013ef0,unaff_EDI);
      (**(code **)(iVar6 + 0x58))();
    }
    break;
  case 9:
    if (DAT_10013ef0 != (int *)0x0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
      ppuStack_1c4 = *(undefined4 ***)(*(int *)(param_2 + 0x18) + 0xc);
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
      iVar6 = **(int **)(*(int *)(param_1 + 4) + 0x18);
      dStack_1f8 = (double)CONCAT44(0x10002ae1,in_stack_fffffe08);
      FUN_100015d0(DAT_10013ef0,(int)piVar16,uStack_1a4);
      dStack_1f8 = (double)CONCAT44(0x10002aec,in_stack_fffffe08);
      (**(code **)(iVar6 + 0x58))();
    }
    break;
  case 10:
    if (DAT_10013ef0 != (int *)0x0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
      iVar6 = **(int **)(*(int *)(param_1 + 4) + 0x18);
      FUN_10001610(DAT_10013ef0,unaff_EDI);
      (**(code **)(iVar6 + 0x58))();
    }
    break;
  case 0xb:
    if (DAT_10013ef0 != (int *)0x0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
      ppuStack_1c4 = *(undefined4 ***)(*(int *)(param_2 + 0x18) + 0xc);
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
      iVar6 = **(int **)(*(int *)(param_1 + 4) + 0x18);
      dStack_1f8 = (double)CONCAT44(0x10002bc3,in_stack_fffffe08);
      FUN_10001660(DAT_10013ef0,(int)piVar16,uStack_1a4);
      dStack_1f8 = (double)CONCAT44(0x10002bce,in_stack_fffffe08);
      (**(code **)(iVar6 + 0x58))();
    }
    break;
  case 0xc:
    if (DAT_10013ef0 != (int *)0x0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
      iVar6 = **(int **)(*(int *)(param_1 + 4) + 0x18);
      FUN_100016e0(DAT_10013ef0,unaff_EDI);
      (**(code **)(iVar6 + 0x58))();
    }
    break;
  case 0xd:
    if (DAT_10013ef0 != (int *)0x0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
      ppuStack_1c4 = *(undefined4 ***)(*(int *)(param_2 + 0x18) + 0xc);
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
      iVar6 = **(int **)(*(int *)(param_1 + 4) + 0x18);
      dStack_1f8 = (double)CONCAT44(0x10002ca5,in_stack_fffffe08);
      FUN_100016a0(DAT_10013ef0,(int)piVar16,uStack_1a4);
      dStack_1f8 = (double)CONCAT44(0x10002cb0,in_stack_fffffe08);
      (**(code **)(iVar6 + 0x58))();
    }
    break;
  case 0xe:
    if (DAT_10013ef0 != (int *)0x0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
      iVar6 = **(int **)(*(int *)(param_1 + 4) + 0x18);
      FUN_10001730(DAT_10013ef0,unaff_EDI);
      (**(code **)(iVar6 + 0x58))();
    }
    break;
  case 0xf:
    if (DAT_10013ef0 != (int *)0x0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
      ppuStack_1c4 = *(undefined4 ***)(*(int *)(param_2 + 0x18) + 0xc);
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
      iVar6 = **(int **)(*(int *)(param_1 + 4) + 0x18);
      dStack_1f8 = (double)CONCAT44(0x10002d87,in_stack_fffffe08);
      FUN_10001780(DAT_10013ef0,(int)piVar16,uStack_1a4);
      dStack_1f8 = (double)CONCAT44(0x10002d92,in_stack_fffffe08);
      (**(code **)(iVar6 + 0x58))();
    }
    break;
  case 0x10:
    if (DAT_10013ef0 != (int *)0x0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
      iVar6 = **(int **)(*(int *)(param_1 + 4) + 0x18);
      FUN_10001820(DAT_10013ef0,unaff_EDI);
      (**(code **)(iVar6 + 0x58))();
    }
    break;
  case 0x11:
    if (DAT_10013ef0 != (int *)0x0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
      ppuStack_1c4 = *(undefined4 ***)(*(int *)(param_2 + 0x18) + 0xc);
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
      FUN_100017c0(DAT_10013ef0,unaff_EBX,aiStack_18c[0]);
    }
    break;
  case 0x12:
    if (DAT_10013ef0 != (int *)0x0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
      iVar6 = **(int **)(*(int *)(param_1 + 4) + 0x18);
      FUN_10001870(DAT_10013ef0,unaff_EDI);
      (**(code **)(iVar6 + 0x58))();
    }
    break;
  case 0x13:
    if ((DAT_10013ef0 != (int *)0x0) &&
       (bVar5 = FUN_100018c0(DAT_10013ef0,auStack_178), CONCAT31(extraout_var_01,bVar5) != 0)) {
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x58))();
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x58))();
      dStack_1f8 = (double)CONCAT44(0x10002ed2,in_stack_fffffe08);
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x58))();
      dStack_1f8 = (double)CONCAT44(&pvStack_1b0,uStack_148);
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x58))();
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x1c) + 0xc))();
      pppuStack_214 = (undefined4 ***)0x10002f0a;
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x1c) + 0x10))();
      pppuStack_214 = (undefined4 ***)&stack0xfffffe28;
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x1c) + 0x10))();
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x1c) + 0x10))();
      ppppvStack_234 = *(void *****)(*(int *)(param_1 + 4) + 0x1c);
      pppvStack_238 = (void ***)0x10002f40;
      (*(code *)(*ppppvStack_234)[4])();
      pppvStack_238 = &ppuStack_218;
      piStack_23c = *(int **)(*(int *)(param_1 + 4) + 0x18);
      piStack_240 = (int *)0x10002f51;
      (**(code **)(*piStack_23c + 0x30))();
      piStack_240 = (int *)&stack0xfffffdfc;
      piStack_244 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      uStack_24c = (double)CONCAT44(0x10002f62,(undefined4)uStack_24c);
      (**(code **)(*piStack_244 + 0x30))();
      piVar16 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      uStack_24c = (double)CONCAT44(&stack0xfffffde0,piVar16);
      piStack_250 = (int *)0x10002f73;
      (**(code **)(*piVar16 + 0x30))();
      piStack_250 = (int *)&stack0xfffffdf4;
      ppppuStack_254 = *(undefined4 *****)(*(int *)(param_1 + 4) + 0x18);
      uStack_25c = (double)CONCAT44(0x10002f84,(undefined4)uStack_25c);
      (**(code **)((int)*ppppuStack_254 + 0x30))();
    }
    break;
  case 0x14:
    iVar6 = (**(code **)**(undefined4 **)(*(int *)(param_1 + 4) + 8))();
    if (iVar6 != 0) break;
    (**(code **)(*apiStack_180[0] + 0xc))();
    (**(code **)(*piStack_190 + 8))();
    pcVar9 = s_Projector_100106d8;
    pbVar7 = (byte *)&uStack_1a8;
    do {
      bVar2 = *pbVar7;
      bVar5 = bVar2 < (byte)*pcVar9;
      if (bVar2 != *pcVar9) {
LAB_10002623:
        iVar6 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
        goto LAB_10002628;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar7[1];
      bVar5 = bVar2 < (byte)pcVar9[1];
      if (bVar2 != pcVar9[1]) goto LAB_10002623;
      pbVar7 = pbVar7 + 2;
      pcVar9 = pcVar9 + 2;
    } while (bVar2 != 0);
    iVar6 = 0;
LAB_10002628:
    if ((iVar6 != 0) || (DAT_10013ef0 != (int *)0x0)) break;
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0xa8))();
    pvStack_194 = (void *)FUN_10004730(0x18);
    uStack_10 = 1;
    if (pvStack_194 == (void *)0x0) {
      DAT_10013ef0 = (int *)0x0;
    }
    else {
      DAT_10013ef0 = FUN_10001000(pvStack_194,aiStack_18c[0]);
    }
    uStack_10 = 0xffffffff;
    bVar5 = FUN_10001370(DAT_10013ef0);
    iVar6 = CONCAT31(extraout_var_00,bVar5);
joined_r0x1000269d:
    if (iVar6 == 0) {
      if (DAT_10013ef0 != (int *)0x0) {
LAB_1000416a:
        piVar16 = DAT_10013ef0;
        FUN_10001130(DAT_10013ef0);
        FUN_10004720((undefined *)piVar16);
      }
      DAT_10013ef0 = (int *)0x0;
    }
    else {
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x58))();
    }
    break;
  case 0x15:
    if ((DAT_10013ef0 != (int *)0x0) &&
       (bVar5 = FUN_100018f0(DAT_10013ef0,abStack_1a0), CONCAT31(extraout_var_03,bVar5) != 0)) {
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x60))();
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x60))();
      dStack_1f8 = (double)unaff_EBP;
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x60))();
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x1c) + 0xc))();
      pppuStack_214 = (undefined4 ***)0x1000330d;
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x1c) + 0x10))();
      pppuStack_214 = &pppvStack_1f4;
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x1c) + 0x10))();
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x1c) + 0x10))();
      ppppvStack_234 = (void ****)0x10003342;
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x30))();
      ppppvStack_234 = &pppuStack_214;
      pppvStack_238 = *(void ****)(*(int *)(param_1 + 4) + 0x18);
      piStack_23c = (int *)0x10003353;
      (**(code **)((int)*pppvStack_238 + 0x30))();
      piStack_23c = (int *)&stack0xfffffe00;
      piStack_240 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      piStack_244 = (int *)0x10003364;
      (**(code **)(*piStack_240 + 0x30))();
    }
    break;
  case 0x16:
    if (DAT_10013ef0 != (int *)0x0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x3c))();
      uVar18 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 8);
      ppuStack_1c4 = *(undefined4 ***)(*(int *)(param_2 + 0x18) + 0xc);
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x3c))();
      uVar17 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x10);
      uVar14 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x14);
      dStack_1f8 = (double)CONCAT44(0x100033e9,in_stack_fffffe08);
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x3c))();
      iVar6 = **(int **)(*(int *)(param_1 + 4) + 0x18);
      bVar5 = FUN_10001920(DAT_10013ef0,(float)(double)CONCAT44(uVar14,uVar17),
                           (float)(double)CONCAT44(uVar18,piVar16),
                           (float)(double)CONCAT44(unaff_EDI,ppuStack_1c4));
      dStack_1f8 = (double)CONCAT44(pppvStack_1f4,CONCAT31(extraout_var_04,bVar5));
      (**(code **)(iVar6 + 0x58))();
    }
    break;
  case 0x17:
    if ((DAT_10013ef0 != (int *)0x0) &&
       (bVar5 = FUN_10001950(DAT_10013ef0,abStack_1a0,aiStack_18c),
       CONCAT31(extraout_var_02,bVar5) != 0)) {
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x60))();
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x60))();
      dStack_1f8 = (double)unaff_EBP;
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x60))();
      pppvVar11 = pppvVar1;
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x1c) + 0xc))();
      pppuStack_214 = (undefined4 ***)0x1000301e;
      pppvVar10 = pppvVar1;
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x1c) + 0x10))();
      pppuStack_214 = &pppvStack_1f4;
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x1c) + 0x10))();
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x1c) + 0x10))();
      ppppvStack_234 = (void ****)0x10003053;
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x30))();
      ppppvStack_234 = &pppuStack_214;
      pppvStack_238 = *(void ****)(*(int *)(param_1 + 4) + 0x18);
      piStack_23c = (int *)0x10003064;
      (**(code **)((int)*pppvStack_238 + 0x30))();
      piStack_23c = (int *)&stack0xfffffe00;
      piStack_240 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      piStack_244 = (int *)0x10003075;
      (**(code **)(*piStack_240 + 0x30))();
      piStack_244 = (int *)&stack0xfffffde4;
      piStack_250 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      uStack_24c = (double)(float)pppvVar11;
      ppppuStack_254 = (undefined4 ****)0x10003090;
      (**(code **)(*piStack_250 + 0x60))();
      ppppuStack_254 = &ppppvStack_234;
      piStack_260 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      uStack_25c = (double)(float)pppvVar10;
      puStack_264 = (undefined1 *)0x100030ab;
      (**(code **)(*piStack_260 + 0x60))();
      puStack_264 = &stack0xfffffdd8;
      piStack_270 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      dStack_26c = (double)(float)ppuStack_218;
      puStack_274 = (undefined8 *)0x100030c6;
      (**(code **)(*piStack_270 + 0x60))();
      puStack_274 = &uStack_24c;
      piStack_27c = *(int **)(*(int *)(param_1 + 4) + 0x1c);
      ppiStack_280 = (int **)0x100030d8;
      ppuStack_278 = pppvVar1;
      (**(code **)(*piStack_27c + 0x10))();
      ppiStack_280 = &piStack_260;
      piVar16 = *(int **)(*(int *)(param_1 + 4) + 0x1c);
      (**(code **)(*piVar16 + 0x10))(piVar16,pppvVar1);
      piVar16 = *(int **)(*(int *)(param_1 + 4) + 0x1c);
      (**(code **)(*piVar16 + 0x10))(piVar16,pppvVar1,&piStack_250);
      piVar16 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      (**(code **)(*piVar16 + 0x30))(piVar16,&piStack_270);
      piVar16 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      (**(code **)(*piVar16 + 0x30))(piVar16,&ppiStack_280);
      piVar16 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      (**(code **)(*piVar16 + 0x30))(piVar16,&dStack_26c);
    }
    break;
  case 0x18:
    if (DAT_10013ef0 != (int *)0x0) {
      piVar16 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      (**(code **)(*piVar16 + 0x3c))();
      uVar18 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 8);
      ppuStack_1c4 = *(undefined4 ***)(*(int *)(param_2 + 0x18) + 0xc);
      piVar15 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      (**(code **)(*piVar15 + 0x3c))();
      uVar17 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x10);
      uVar14 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x14);
      piVar12 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      dStack_1f8 = (double)CONCAT44(0x100031b4,in_stack_fffffe08);
      (**(code **)(*piVar12 + 0x3c))();
      uVar4 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x1c);
      dStack_1f8 = (double)CONCAT44(&stack0xfffffe48,&stack0xfffffe20);
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x3c))();
      uVar13 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x20);
      uStack_1e8 = (double)CONCAT44(piVar15,*(undefined4 *)(*(int *)(param_2 + 0x18) + 0x24));
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x3c))();
      dStack_1f8 = *(double *)(*(int *)(param_2 + 0x18) + 0x28);
      pppuStack_214 = *(undefined4 ****)(*(int *)(param_1 + 4) + 0x18);
      ppuStack_218 = (undefined4 **)0x10003229;
      (*(code *)(*pppuStack_214)[0xf])();
      iVar6 = **(int **)(*(int *)(param_1 + 4) + 0x18);
      ppppvStack_234 = (void ****)0x1000326d;
      ppuStack_218 = pppvVar1;
      FUN_10001980(DAT_10013ef0,(float)uStack_1e8,(float)(double)CONCAT44(ppuStack_1c4,uVar18),
                   (float)(double)CONCAT44(uVar14,uVar17),(float)(double)CONCAT44(piVar16,uVar4),
                   (float)dStack_1f8,(float)(double)CONCAT44(uVar13,piVar12));
      (**(code **)(iVar6 + 0x58))();
    }
    break;
  case 0x19:
    if ((DAT_10013ef0 != (int *)0x0) &&
       (bVar5 = FUN_100019c0(DAT_10013ef0,abStack_1a0), CONCAT31(extraout_var_05,bVar5) != 0)) {
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x60))();
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x60))();
      dStack_1f8 = (double)unaff_EBP;
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x60))();
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x1c) + 0xc))();
      pppuStack_214 = (undefined4 ***)0x100034b5;
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x1c) + 0x10))();
      pppuStack_214 = &pppvStack_1f4;
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x1c) + 0x10))();
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x1c) + 0x10))();
      ppppvStack_234 = (void ****)0x100034ea;
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x30))();
      ppppvStack_234 = &pppuStack_214;
      pppvStack_238 = *(void ****)(*(int *)(param_1 + 4) + 0x18);
      piStack_23c = (int *)0x100034fb;
      (**(code **)((int)*pppvStack_238 + 0x30))();
      piStack_23c = (int *)&stack0xfffffe00;
      piStack_240 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      piStack_244 = (int *)0x1000350c;
      (**(code **)(*piStack_240 + 0x30))();
    }
    break;
  case 0x1a:
    if (DAT_10013ef0 != (int *)0x0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x3c))();
      uVar18 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 8);
      ppuStack_1c4 = *(undefined4 ***)(*(int *)(param_2 + 0x18) + 0xc);
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x3c))();
      uVar17 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x10);
      uVar14 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x14);
      dStack_1f8 = (double)CONCAT44(0x10003591,in_stack_fffffe08);
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x3c))();
      iVar6 = **(int **)(*(int *)(param_1 + 4) + 0x18);
      bVar5 = FUN_100019f0(DAT_10013ef0,(float)(double)CONCAT44(uVar14,uVar17),
                           (float)(double)CONCAT44(uVar18,piVar16),
                           (float)(double)CONCAT44(unaff_EDI,ppuStack_1c4));
      dStack_1f8 = (double)CONCAT44(pppvStack_1f4,CONCAT31(extraout_var_06,bVar5));
      (**(code **)(iVar6 + 0x58))();
    }
    break;
  case 0x1b:
    if ((DAT_10013ef0 != (int *)0x0) &&
       (bVar5 = FUN_10001a20(DAT_10013ef0,aiStack_18c), CONCAT31(extraout_var_07,bVar5) != 0)) {
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x60))();
    }
    break;
  case 0x1c:
    if (DAT_10013ef0 != (int *)0x0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x3c))();
      iVar6 = **(int **)(*(int *)(param_1 + 4) + 0x18);
      FUN_10001a50(DAT_10013ef0,(float)(double)CONCAT44(uStack_1a8,uStack_1ac));
      (**(code **)(iVar6 + 0x58))();
    }
    break;
  case 0x1d:
    if ((DAT_10013ef0 != (int *)0x0) &&
       (bVar5 = FUN_10001a80(DAT_10013ef0,aiStack_18c), CONCAT31(extraout_var_08,bVar5) != 0)) {
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x60))();
    }
    break;
  case 0x1e:
    if (DAT_10013ef0 != (int *)0x0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x3c))();
      iVar6 = **(int **)(*(int *)(param_1 + 4) + 0x18);
      FUN_10001ab0(DAT_10013ef0,(float)(double)CONCAT44(uStack_1a8,uStack_1ac));
      (**(code **)(iVar6 + 0x58))();
    }
    break;
  case 0x1f:
    if (DAT_10013ef0 != (int *)0x0) {
      fVar3 = *(float *)(*(int *)(param_2 + 0x18) + 4);
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
      bVar5 = FUN_10001ae0(DAT_10013ef0,unaff_EBX,abStack_1a0);
      if (CONCAT31(extraout_var_09,bVar5) != 0) {
        (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x60))();
        (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x60))();
        dStack_1f8 = (double)fVar3;
        (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x60))();
        (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x1c) + 0xc))();
        pppuStack_214 = (undefined4 ***)0x100037c0;
        (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x1c) + 0x10))();
        pppuStack_214 = &pppvStack_1f4;
        (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x1c) + 0x10))();
        (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x1c) + 0x10))();
        ppppvStack_234 = (void ****)0x100037f5;
        (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x30))();
        ppppvStack_234 = &pppuStack_214;
        pppvStack_238 = *(void ****)(*(int *)(param_1 + 4) + 0x18);
        piStack_23c = (int *)0x10003806;
        (**(code **)((int)*pppvStack_238 + 0x30))();
        piStack_23c = (int *)&stack0xfffffe00;
        piStack_240 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        piStack_244 = (int *)0x10003817;
        (**(code **)(*piStack_240 + 0x30))();
      }
    }
    break;
  case 0x20:
    if (DAT_10013ef0 != (int *)0x0) {
      piVar15 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      (**(code **)(*piVar15 + 0x34))();
      ppuStack_1c4 = *(undefined4 ***)(*(int *)(param_2 + 0x18) + 0xc);
      piVar12 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      (**(code **)(*piVar12 + 0x3c))();
      uVar18 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x10);
      uVar17 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x14);
      dStack_1f8 = (double)CONCAT44(0x1000389c,in_stack_fffffe08);
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x3c))();
      uVar14 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x18);
      uVar4 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x1c);
      dStack_1f8 = (double)CONCAT44(&ppuStack_1c4,&stack0xfffffe20);
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x3c))();
      iVar6 = **(int **)(*(int *)(param_1 + 4) + 0x18);
      pppuStack_214 = (undefined4 ***)0x100038f4;
      FUN_10001b30(DAT_10013ef0,(int)piVar12,(float)(double)CONCAT44(uVar4,uVar14),
                   (float)(double)CONCAT44(uVar18,piVar15),(float)(double)CONCAT44(piVar16,uVar17));
      (**(code **)(iVar6 + 0x58))();
    }
    break;
  case 0x21:
    if (DAT_10013ef0 != (int *)0x0) {
      fVar3 = *(float *)(*(int *)(param_2 + 0x18) + 4);
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
      bVar5 = FUN_10001b80(DAT_10013ef0,unaff_EBX,abStack_1a0);
      if (CONCAT31(extraout_var_10,bVar5) != 0) {
        (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x60))();
        (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x60))();
        dStack_1f8 = (double)fVar3;
        (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x60))();
        (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x1c) + 0xc))();
        pppuStack_214 = (undefined4 ***)0x100039c3;
        (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x1c) + 0x10))();
        pppuStack_214 = &pppvStack_1f4;
        (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x1c) + 0x10))();
        (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x1c) + 0x10))();
        ppppvStack_234 = (void ****)0x100039f8;
        (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x30))();
        ppppvStack_234 = &pppuStack_214;
        pppvStack_238 = *(void ****)(*(int *)(param_1 + 4) + 0x18);
        piStack_23c = (int *)0x10003a09;
        (**(code **)((int)*pppvStack_238 + 0x30))();
        piStack_23c = (int *)&stack0xfffffe00;
        piStack_240 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        piStack_244 = (int *)0x10003a1a;
        (**(code **)(*piStack_240 + 0x30))();
      }
    }
    break;
  case 0x22:
    if (DAT_10013ef0 != (int *)0x0) {
      piVar15 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      (**(code **)(*piVar15 + 0x34))();
      ppuStack_1c4 = *(undefined4 ***)(*(int *)(param_2 + 0x18) + 0xc);
      piVar12 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      (**(code **)(*piVar12 + 0x3c))();
      uVar18 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x10);
      uVar17 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x14);
      dStack_1f8 = (double)CONCAT44(0x10003a9f,in_stack_fffffe08);
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x3c))();
      uVar14 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x18);
      uVar4 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x1c);
      dStack_1f8 = (double)CONCAT44(&ppuStack_1c4,&stack0xfffffe20);
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x3c))();
      iVar6 = **(int **)(*(int *)(param_1 + 4) + 0x18);
      pppuStack_214 = (undefined4 ***)0x10003af7;
      FUN_10001bd0(DAT_10013ef0,(int)piVar12,(float)(double)CONCAT44(uVar4,uVar14),
                   (float)(double)CONCAT44(uVar18,piVar15),(float)(double)CONCAT44(piVar16,uVar17));
      (**(code **)(iVar6 + 0x58))();
    }
    break;
  case 0x23:
    if (DAT_10013ef0 != (int *)0x0) {
      fVar3 = *(float *)(*(int *)(param_2 + 0x18) + 4);
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
      bVar5 = FUN_10001c20(DAT_10013ef0,unaff_EBX,abStack_1a0);
      if (CONCAT31(extraout_var_11,bVar5) != 0) {
        (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x60))();
        (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x60))();
        dStack_1f8 = (double)fVar3;
        (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x60))();
        (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x1c) + 0xc))();
        pppuStack_214 = (undefined4 ***)0x10003bc6;
        (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x1c) + 0x10))();
        pppuStack_214 = &pppvStack_1f4;
        (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x1c) + 0x10))();
        (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x1c) + 0x10))();
        ppppvStack_234 = (void ****)0x10003bfb;
        (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x30))();
        ppppvStack_234 = &pppuStack_214;
        pppvStack_238 = *(void ****)(*(int *)(param_1 + 4) + 0x18);
        piStack_23c = (int *)0x10003c0c;
        (**(code **)((int)*pppvStack_238 + 0x30))();
        piStack_23c = (int *)&stack0xfffffe00;
        piStack_240 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        piStack_244 = (int *)0x10003c1d;
        (**(code **)(*piStack_240 + 0x30))();
      }
    }
    break;
  case 0x24:
    if (DAT_10013ef0 != (int *)0x0) {
      piVar15 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      (**(code **)(*piVar15 + 0x34))();
      ppuStack_1c4 = *(undefined4 ***)(*(int *)(param_2 + 0x18) + 0xc);
      piVar12 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      (**(code **)(*piVar12 + 0x3c))();
      uVar18 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x10);
      uVar17 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x14);
      dStack_1f8 = (double)CONCAT44(0x10003ca2,in_stack_fffffe08);
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x3c))();
      uVar14 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x18);
      uVar4 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x1c);
      dStack_1f8 = (double)CONCAT44(&ppuStack_1c4,&stack0xfffffe20);
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x3c))();
      iVar6 = **(int **)(*(int *)(param_1 + 4) + 0x18);
      pppuStack_214 = (undefined4 ***)0x10003cfa;
      FUN_10001c70(DAT_10013ef0,(int)piVar12,(float)(double)CONCAT44(uVar4,uVar14),
                   (float)(double)CONCAT44(uVar18,piVar15),(float)(double)CONCAT44(piVar16,uVar17));
      (**(code **)(iVar6 + 0x58))();
    }
    break;
  case 0x25:
    if (DAT_10013ef0 != (int *)0x0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
      iVar6 = **(int **)(*(int *)(param_1 + 4) + 0x18);
      FUN_10001cc0(DAT_10013ef0,unaff_EDI);
      (**(code **)(iVar6 + 0x58))();
    }
    break;
  case 0x26:
    if (DAT_10013ef0 != (int *)0x0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
      ppuStack_1c4 = *(undefined4 ***)(*(int *)(param_2 + 0x18) + 0xc);
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
      iVar6 = **(int **)(*(int *)(param_1 + 4) + 0x18);
      dStack_1f8 = (double)CONCAT44(0x10003ddc,in_stack_fffffe08);
      FUN_10001d10(DAT_10013ef0,(int)piVar16,uStack_1a4);
      dStack_1f8 = (double)CONCAT44(0x10003de7,in_stack_fffffe08);
      (**(code **)(iVar6 + 0x58))();
    }
    break;
  case 0x27:
    if (DAT_10013ef0 != (int *)0x0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
      bVar5 = FUN_10001db0(DAT_10013ef0,unaff_EBX,aiStack_18c,apiStack_180);
      if (CONCAT31(extraout_var_13,bVar5) != 0) {
        (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x58))();
        (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x58))();
        (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x1c) + 0xc))();
        piVar16 = *(int **)(*(int *)(param_1 + 4) + 0x1c);
        dStack_1f8 = (double)CONCAT44(pppvVar1,piVar16);
        (**(code **)(*piVar16 + 0x10))();
        (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x1c) + 0x10))();
        (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x30))();
        pppuStack_214 = *(undefined4 ****)(*(int *)(param_1 + 4) + 0x18);
        ppuStack_218 = (undefined4 **)0x10003f72;
        (*(code *)(*pppuStack_214)[0xc])();
      }
    }
    break;
  case 0x28:
    if (DAT_10013ef0 != (int *)0x0) {
      piVar16 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      (**(code **)(*piVar16 + 0x34))();
      ppuStack_1c4 = *(undefined4 ***)(*(int *)(param_2 + 0x18) + 0xc);
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
      dStack_1f8 = (double)CONCAT44(0x10003e6c,in_stack_fffffe08);
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
      iVar6 = **(int **)(*(int *)(param_1 + 4) + 0x18);
      bVar5 = FUN_10001d60(DAT_10013ef0,(int)piVar16,uStack_1a4,pvStack_1b0);
      dStack_1f8 = (double)CONCAT44(pppvStack_1f4,CONCAT31(extraout_var_12,bVar5));
      (**(code **)(iVar6 + 0x58))();
    }
    break;
  case 0x29:
    if (DAT_10013ef0 != (int *)0x0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
      bVar5 = FUN_10001e00(DAT_10013ef0,unaff_EBX,aiStack_18c);
      if (CONCAT31(extraout_var_14,bVar5) != 0) {
        (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x60))();
      }
    }
    break;
  case 0x2a:
    if (DAT_10013ef0 != (int *)0x0) {
      uVar18 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 4);
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
      ppuStack_1c4 = *(undefined4 ***)(*(int *)(param_2 + 0x18) + 0xc);
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x3c))();
      iVar6 = **(int **)(*(int *)(param_1 + 4) + 0x18);
      dStack_1f8 = (double)CONCAT44(0x1000405c,in_stack_fffffe08);
      FUN_10001e50(DAT_10013ef0,(int)piVar16,(float)(double)CONCAT44(unaff_EBX,uVar18));
      dStack_1f8 = (double)CONCAT44(0x10004067,in_stack_fffffe08);
      (**(code **)(iVar6 + 0x58))();
    }
    break;
  case 0x2b:
    if (DAT_10013ef0 != (int *)0x0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
      bVar5 = FUN_10001ea0(DAT_10013ef0,unaff_EBX,aiStack_18c);
      if (CONCAT31(extraout_var_15,bVar5) != 0) {
        (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x60))();
      }
    }
    break;
  case 0x2c:
    if (DAT_10013ef0 != (int *)0x0) {
      uVar18 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 4);
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
      ppuStack_1c4 = *(undefined4 ***)(*(int *)(param_2 + 0x18) + 0xc);
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x3c))();
      iVar6 = **(int **)(*(int *)(param_1 + 4) + 0x18);
      dStack_1f8 = (double)CONCAT44(0x10004151,in_stack_fffffe08);
      FUN_10001ef0(DAT_10013ef0,(int)piVar16,(float)(double)CONCAT44(unaff_EBX,uVar18));
      dStack_1f8 = (double)CONCAT44(0x1000415c,in_stack_fffffe08);
      (**(code **)(iVar6 + 0x58))();
    }
    break;
  case 0x2d:
    if (DAT_10013ef0 == (int *)0x0) break;
    goto LAB_1000416a;
  }
  *unaff_FS_OFFSET = uStack_18;
  return 0;
}


