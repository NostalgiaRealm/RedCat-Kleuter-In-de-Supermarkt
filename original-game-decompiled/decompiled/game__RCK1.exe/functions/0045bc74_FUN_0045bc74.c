
/* ==== FUN_0045bc74 @ 0045bc74 ==== 
 * signature: undefined4 __stdcall FUN_0045bc74(int * param_1, int * param_2, uint param_3)
 * body: 0045bc74-0045c99e
 */

uint FUN_0045bc74(int *param_1,int *param_2,uint param_3)

{
  int *piVar1;
  undefined1 uVar2;
  int iVar3;
  char cVar4;
  short sVar5;
  int iVar6;
  uint *puVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined3 extraout_var;
  uint *extraout_EAX;
  undefined2 extraout_var_16;
  undefined3 extraout_var_00;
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
  uint extraout_EDX;
  uint uVar10;
  int *piVar11;
  undefined4 unaff_EBP;
  short sVar12;
  undefined4 unaff_ESI;
  undefined2 uVar13;
  int iVar14;
  bool bVar15;
  undefined2 uStack_14;
  undefined2 uStack_12;
  uint *local_10;
  short local_a;
  short sStack_8;
  char local_6;
  undefined4 local_5;
  undefined1 uStack_1;
  
  uStack_1 = (undefined1)((uint)unaff_EBP >> 0x18);
  uStack_14 = 0;
  uStack_12 = 0;
  piVar11 = (int *)(*(short *)(*(int *)*DAT_0052e5d8 + 0x20) * 0x168 + -0x148 + *DAT_0052b1c0);
  local_6 = (char)((param_3 & 0x20) >> 5);
  bVar15 = (param_3 & 0x40000) == 0;
  cVar4 = (char)((param_3 & 8) >> 3);
  local_5 = CONCAT31((int3)unaff_EBP,cVar4);
  if (bVar15) {
    *piVar11 = 0;
  }
  else {
    uStack_14 = (undefined2)*piVar11;
    uStack_12 = (undefined2)((uint)*piVar11 >> 0x10);
  }
  DAT_0052f764 = 100;
  local_10 = (uint *)0x0;
  if (cVar4 == '\0') {
LAB_0045bd60:
    sVar5 = FUN_004c17d8(param_2,0);
    if (sVar5 == 0) {
      if (bVar15) {
        uVar8 = FUN_0045d6fb((int)DAT_0052e5d8);
        if ((char)uVar8 != '\0') {
          do {
            puVar9 = FUN_0045e73f(DAT_00532d7a,param_2,DAT_0052e5d8,(int *)0x0,0);
            if (puVar9 == (undefined4 *)0x0) break;
            bVar15 = FUN_00406909((int)puVar9);
          } while (bVar15);
        }
        if ((short)param_2[1] != 4) {
          bVar15 = FUN_0045a5a1((undefined *)0xf,param_2);
          if (!bVar15) {
            DAT_0052f748 = -0x2b;
            puVar7 = (uint *)CONCAT31(extraout_var,bVar15);
            sVar5 = DAT_0052f748;
            goto LAB_0045bd90;
          }
        }
        do {
          sVar5 = FUN_0045dfad((int *)&uStack_14,param_2,0,(param_3 & 0x400) != 0);
          piVar11 = (int *)CONCAT22((short)((uint)piVar11 >> 0x10),sVar5);
          puVar7 = extraout_EAX;
          if ((short)extraout_EAX != 0x1f6) break;
          sVar5 = FUN_004b72b5();
          if (sVar5 == 0) {
            sVar5 = 0x1f6;
          }
          puVar7 = (uint *)CONCAT22(extraout_var_16,sVar5);
        } while (sVar5 == 0x1f6);
        sVar5 = (short)puVar7;
        if ((sVar5 != 0) && (sVar5 != 0x1f6)) goto LAB_0045bd90;
        goto LAB_0045bec3;
      }
LAB_0045bed2:
      local_10 = FUN_0045b4a5((undefined4 *)CONCAT22(uStack_12,uStack_14),0x400);
      puVar7 = local_10;
      sVar5 = DAT_0052f748;
      if (local_10 == (uint *)0x0) goto LAB_0045bd90;
      cVar4 = FUN_0043636d();
      puVar7 = (uint *)CONCAT31(extraout_var_00,cVar4);
      sVar5 = DAT_0052f748;
      if (cVar4 != '\0') goto LAB_0045bd90;
      if ((char)local_5 != '\0') {
        FUN_004c171d((int)DAT_0052e5d8,1,local_10);
      }
      DAT_0052f705 = *(undefined1 *)(*local_10 + 0x1f);
      DAT_0052e5d8[2] = 0x400;
      puVar7 = (uint *)FUN_0045bbd6(DAT_0052e5d8,CONCAT22(uStack_12,uStack_14),param_3,local_10,
                                    (undefined1 *)((int)DAT_0052e5d8 + 0x53));
      DAT_0052f748 = (short)puVar7;
      sVar5 = DAT_0052f748;
      if (DAT_0052f748 != 0) goto LAB_0045bd90;
      piVar11 = piVar11 + 2;
      sVar5 = *(short *)(*local_10 + 2);
      puVar7 = (uint *)CONCAT22((short)((uint)local_10 >> 0x10),sVar5);
      *(short *)piVar11 = sVar5;
      if (0x577 < sVar5) {
        DAT_0052f748 = 0x2c;
        sVar5 = DAT_0052f748;
        goto LAB_0045bd90;
      }
      if (sVar5 < 0x45b) {
        DAT_0052f748 = 0x3c;
        sVar5 = DAT_0052f748;
        goto LAB_0045bd90;
      }
      if (sVar5 < 0x4b1) {
        *(undefined1 *)((int)DAT_0052e5d8 + 0x55) = 1;
      }
      if (*(short *)*local_10 < 0x3a) {
        *(undefined2 *)(*(short *)(*(int *)*DAT_0052e5d8 + 0x20) * 0x168 + 0x10 + *DAT_0052b1c0) = 1
        ;
      }
      else {
        *(short *)(*(short *)(*(int *)*DAT_0052e5d8 + 0x20) * 0x168 + 0x10 + *DAT_0052b1c0) =
             ((short *)*local_10)[0x1c];
      }
      FUN_0045b88e((undefined4 *)CONCAT22(uStack_12,uStack_14),(short)*piVar11,
                   (char)((param_3 & 2) >> 1),param_2);
      FUN_0045b69f((undefined4 *)CONCAT22(uStack_12,uStack_14),(short)*piVar11);
      puVar7 = DAT_0052e5d8;
      piVar11 = (int *)(*(short *)(*(int *)*DAT_0052e5d8 + 0x20) * 0x168 + -0x148 + *DAT_0052b1c0);
      uVar8 = *(undefined4 *)(*local_10 + 8);
      *(undefined4 *)((int)DAT_0052e5d8 + 0x7a) = *(undefined4 *)(*local_10 + 4);
      *(undefined4 *)((int)puVar7 + 0x7e) = uVar8;
      *(undefined2 *)(DAT_0052e5d8 + 0x1b) = *(undefined2 *)(*local_10 + 0x1c);
      iVar6 = DAT_0052f752;
      unaff_ESI = *(undefined4 *)((int)DAT_0052e5d8 + 0x7e);
      *(undefined4 *)(DAT_0052f752 + 0x510e) = *(undefined4 *)((int)DAT_0052e5d8 + 0x7a);
      *(undefined4 *)(iVar6 + 0x5112) = unaff_ESI;
      FUN_004dedc3((short *)(DAT_0052f752 + 0x510e),-*(short *)(DAT_0052f752 + 0x5110),
                   -*(short *)(DAT_0052f752 + 0x510e));
      DAT_0052f764 = 0x82;
      if (*(short *)*local_10 < 0x54) {
        *(undefined2 *)((int)DAT_0052e5d8 + 0x6e) = 0;
        *(undefined2 *)(DAT_0052e5d8 + 0x1c) = 0;
      }
      else {
        *(short *)((int)DAT_0052e5d8 + 0x6e) = ((short *)*local_10)[0x28];
        *(undefined2 *)(DAT_0052e5d8 + 0x1c) = *(undefined2 *)(*local_10 + 0x52);
      }
      FUN_0045b7ad((undefined4 *)CONCAT22(uStack_12,uStack_14),(int)piVar11,DAT_0052e5d8[2]);
      cVar4 = FUN_0043636d();
      puVar7 = (uint *)CONCAT31(extraout_var_01,cVar4);
      sVar5 = DAT_0052f748;
      if (cVar4 != '\0') goto LAB_0045bd90;
      if ((param_3 & 0x10) == 0) goto LAB_0045c113;
    }
    else {
      puVar7 = (uint *)FUN_004c180c(sVar5,(int *)DAT_0052e5d8);
      if (puVar7 != (uint *)0x0) {
        DAT_0052f748 = 0x59;
        sVar5 = DAT_0052f748;
        goto LAB_0045bd90;
      }
    }
  }
  else {
    local_10 = (uint *)FUN_004c16cf((int)DAT_0052e5d8,1);
    iVar6 = *param_1;
    uStack_14 = (undefined2)iVar6;
    uStack_12 = (undefined2)((uint)iVar6 >> 0x10);
    if (bVar15) {
      *piVar11 = iVar6;
    }
    iVar6 = FUN_004c16cf((int)DAT_0052e5d8,0);
    puVar7 = (uint *)0x0;
    if (iVar6 == 1) {
LAB_0045bec3:
      sVar5 = DAT_0052f748;
      if (CONCAT22(uStack_12,uStack_14) == 0) goto LAB_0045bd90;
      *piVar11 = CONCAT22(uStack_12,uStack_14);
      goto LAB_0045bed2;
    }
    if (iVar6 == 3) {
LAB_0045c113:
      uVar13 = (undefined2)((uint)unaff_ESI >> 0x10);
      if ((char)local_5 != '\0') {
        FUN_004c171d((int)DAT_0052e5d8,0,3);
      }
      puVar7 = (uint *)FUN_00502dc5((int)DAT_0052e5d8);
      if ((char)local_5 != '\0') {
        if (DAT_0052f748 == 0x1f6) goto LAB_0045c998;
        FUN_004c171d((int)DAT_0052e5d8,0,4);
      }
      cVar4 = FUN_0043636d();
      puVar7 = (uint *)CONCAT31(extraout_var_02,cVar4);
      sVar5 = DAT_0052f748;
      if (cVar4 != '\0') goto LAB_0045bd90;
      DAT_0052f764 = 0x8c;
      if ((short)piVar11[2] < 0x4b5) {
        uVar13 = 0;
        FUN_0045b1a1((int *)local_10,1,&sStack_8,&local_a);
        FUN_0045b1d5(1,(undefined4 *)CONCAT22(uStack_12,uStack_14),(short)piVar11[2],0x400,sStack_8,
                     local_a);
        iVar6 = *(int *)*DAT_0052e5d8;
        *(undefined4 *)(iVar6 + 0x1c) = 0x400;
        *(short *)(iVar6 + 0x24) = sStack_8;
        *(short *)(iVar6 + 0x26) = local_a;
      }
      else {
        sVar5 = 1;
        if (0 < *(short *)(*(int *)*DAT_0052e5d8 + 8)) {
          uVar13 = 0;
          do {
            iVar14 = sVar5 * 0x18;
            iVar6 = *(int *)*DAT_0052e5d8 + -4 + iVar14;
            if (*(char *)(iVar6 + 0x14) == '\0') {
              sStack_8 = *(short *)(iVar6 + 0x10);
              iVar3 = *(int *)(iVar6 + 8);
              local_a = *(short *)(iVar6 + 0x12);
              if (sVar5 != 1) {
                *(uint *)(*(short *)(*(int *)*DAT_0052e5d8 + 8 + iVar14) * 0x168 + -0x148 +
                         *DAT_0052b1c0) = CONCAT22(uStack_12,uStack_14);
                *(undefined2 *)
                 (*(short *)(*(int *)*DAT_0052e5d8 + 8 + iVar14) * 0x168 + -0x140 + *DAT_0052b1c0) =
                     *(undefined2 *)(*local_10 + 2);
                *(undefined2 *)
                 (*(short *)(*(int *)*DAT_0052e5d8 + 8 + iVar14) * 0x168 + 0x10 + *DAT_0052b1c0) =
                     *(undefined2 *)(*local_10 + 0x38);
                FUN_0050472d(*(uint **)(*(short *)(*(int *)*DAT_0052e5d8 + 8 + iVar14) * 0x168 +
                                        -0x22 + *DAT_0052b1c0));
                FUN_0050472d(*(uint **)(*(short *)(*(int *)*DAT_0052e5d8 + 8 + iVar14) * 0x168 +
                                        -0x1e + *DAT_0052b1c0));
                iVar6 = *(int *)*DAT_0052e5d8;
                puVar9 = FUN_005047f5(*(uint **)(*(short *)(iVar6 + 0x20) * 0x168 + -0x22 +
                                                *DAT_0052b1c0),1);
                *(undefined4 **)(*(short *)(iVar6 + 8 + iVar14) * 0x168 + -0x22 + *DAT_0052b1c0) =
                     puVar9;
                iVar6 = *(int *)*DAT_0052e5d8;
                puVar9 = FUN_005047f5(*(uint **)(*(short *)(iVar6 + 0x20) * 0x168 + -0x1e +
                                                *DAT_0052b1c0),1);
                *(undefined4 **)(*(short *)(iVar6 + 8 + iVar14) * 0x168 + -0x1e + *DAT_0052b1c0) =
                     puVar9;
              }
              FUN_0045b1d5(sVar5,(undefined4 *)CONCAT22(uStack_12,uStack_14),
                           *(short *)(*local_10 + 2),iVar3,sStack_8,local_a);
            }
            sVar5 = sVar5 + 1;
          } while (sVar5 <= *(short *)(*(int *)*DAT_0052e5d8 + 8));
        }
      }
      cVar4 = FUN_0043636d();
      puVar7 = (uint *)CONCAT31(extraout_var_03,cVar4);
      sVar5 = DAT_0052f748;
      if (cVar4 != '\0') goto LAB_0045bd90;
      FUN_0050473d(DAT_0052e5d8 + 4);
      if (0x4b0 < (short)piVar11[2]) {
        puVar7 = FUN_0045e46b((undefined4 *)CONCAT22(uStack_12,uStack_14),0x536f7264,DAT_0052e5d8[2]
                             );
        DAT_0052e5d8[4] = (uint)puVar7;
        DAT_0052f748 = FUN_00426f30(CONCAT22(uStack_12,uStack_14));
      }
      if ((short)piVar11[2] < 0x4b4) {
        if ((short)piVar11[2] < 0x4b1) {
          *(undefined1 *)((int)DAT_0052e5d8 + 0x55) = 1;
          uVar8 = FUN_00416997(1,*(undefined2 *)(*local_10 + 0x46));
          *(undefined4 *)((int)DAT_0052e5d8 + 0x5e) = uVar8;
        }
        if (*(short *)(*local_10 + 0x46) < 1) {
          *(undefined2 *)((int)DAT_0052e5d8 + 0x5e) = 0xffff;
        }
      }
      else {
        *(undefined4 *)((int)DAT_0052e5d8 + 0x5e) = *(undefined4 *)(*local_10 + 0x4c);
      }
      FUN_00417a29((undefined4 *)(DAT_0052f752 + 12000),*(undefined4 *)((int)DAT_0052e5d8 + 0x5e));
      if ((short)piVar11[2] < 0x4b1) {
        DAT_0052e5d8[0x11] = 0x400;
      }
      else if (((short)piVar11[2] < 0x4b9) && (*(int *)(*local_10 + 0x48) == 0)) {
        DAT_0052e5d8[0x11] = 0x400;
      }
      else {
        DAT_0052e5d8[0x11] = *(uint *)(*local_10 + 0x48);
      }
      puVar7 = FUN_0045b757((undefined4 *)CONCAT22(uStack_12,uStack_14),(int)piVar11,DAT_0052e5d8[2]
                           );
      DAT_0052e5d8[3] = (uint)puVar7;
      if (local_6 == '\0') {
        sVar5 = 1;
        puVar7 = DAT_0052e5d8;
        if (0 < *(short *)(*(int *)*DAT_0052e5d8 + 8)) {
          do {
            iVar14 = *(int *)*DAT_0052e5d8;
            iVar6 = sVar5 * 0x18 + -4 + iVar14;
            if (*(char *)(iVar6 + 0x14) == '\0') {
              piVar1 = (int *)(*(short *)(iVar6 + 0xc) * 0x168 + -0x148 + *DAT_0052b1c0);
              if (sVar5 != 1) {
                *piVar1 = *piVar11;
                piVar1[1] = piVar11[1];
                piVar1[2] = piVar11[2];
                iVar14 = (int)piVar11 + 0xe;
                *(short *)(piVar1 + 3) = (short)piVar11[3];
                piVar1[1] = 0;
                uVar8 = FUN_004637d5();
                *(undefined4 *)((int)piVar1 + 10) = uVar8;
              }
              FUN_0045e530(piVar1,sVar5,*(int *)(iVar6 + 8),*(short *)(iVar6 + 0x10),
                           *(short *)(iVar6 + 0x12),'\0');
            }
            uVar13 = (undefined2)((uint)iVar14 >> 0x10);
            sVar5 = sVar5 + 1;
            puVar7 = (uint *)CONCAT22((short)((uint)DAT_0052e5d8 >> 0x10),sVar5);
          } while (sVar5 <= *(short *)(*(int *)*DAT_0052e5d8 + 8));
        }
        sVar5 = DAT_0052f748;
        if (DAT_0052f748 != 0) goto LAB_0045bd90;
      }
      cVar4 = FUN_0043636d();
      puVar7 = (uint *)CONCAT31(extraout_var_04,cVar4);
      sVar5 = DAT_0052f748;
      if (cVar4 != '\0') goto LAB_0045bd90;
      if ((*(char *)(*local_10 + 0x1e) != '\0') && (DAT_00532b38 == '\0')) {
        DAT_0052f748 = 0x12;
        puVar7 = local_10;
        sVar5 = DAT_0052f748;
        goto LAB_0045bd90;
      }
      sVar12 = 1;
      DAT_0052f764 = 0x9b;
      if (0 < *(short *)(*(int *)*DAT_0052e5d8 + 8)) {
        do {
          iVar6 = sVar12 * 0x18 + -4 + *(int *)*DAT_0052e5d8;
          if (*(char *)(iVar6 + 0x14) == '\0') {
            FUN_0045b6f7((undefined4 *)CONCAT22(uStack_12,uStack_14),param_2,
                         *(short *)(iVar6 + 0xc) * 0x168 + *DAT_0052b1c0 + -0x148,
                         *(int *)(iVar6 + 8));
            cVar4 = FUN_0043636d();
            puVar7 = (uint *)CONCAT31(extraout_var_05,cVar4);
            sVar5 = DAT_0052f748;
            if (cVar4 != '\0') goto LAB_0045bd90;
            FUN_0045b7ec((undefined4 *)CONCAT22(uStack_12,uStack_14),piVar11,sVar12,
                         *(int *)(iVar6 + 8));
            cVar4 = FUN_0043636d();
            puVar7 = (uint *)CONCAT31(extraout_var_06,cVar4);
            sVar5 = DAT_0052f748;
            if (cVar4 != '\0') goto LAB_0045bd90;
          }
          sVar12 = sVar12 + 1;
        } while (sVar12 <= *(short *)(*(int *)*DAT_0052e5d8 + 8));
      }
      if (local_6 == '\0') {
        DAT_0052f764 = 0xa0;
        if ((param_3 & 1) != 0) {
          FUN_0045b17f((int *)local_10);
          cVar4 = FUN_0043636d();
          puVar7 = (uint *)CONCAT31(extraout_var_07,cVar4);
          sVar5 = DAT_0052f748;
          if (cVar4 != '\0') goto LAB_0045bd90;
        }
        DAT_0052f764 = 0xaa;
        FUN_0045b168(*(short *)(*local_10 + 0x36));
        uVar10 = *local_10;
        if ((param_3 & 0x40) == 0) {
          FUN_0045b153(*(undefined2 *)(uVar10 + 0x1a));
          uVar10 = extraout_EDX;
        }
        *(undefined2 *)((int)DAT_0052e5d8 + 0x6a) = *(undefined2 *)(*local_10 + 0x1c);
        DAT_0052f764 = 0xb4;
        FUN_0045b505(CONCAT22((short)(uVar10 >> 0x10),(short)piVar11[2]),
                     (undefined4 *)CONCAT22(uStack_12,uStack_14),(int *)(DAT_0052f752 + 8));
        cVar4 = FUN_0043636d();
        puVar7 = (uint *)CONCAT31(extraout_var_08,cVar4);
        sVar5 = DAT_0052f748;
        if (cVar4 != '\0') goto LAB_0045bd90;
        DAT_0052f764 = 200;
        FUN_0045b5df((undefined4 *)CONCAT22(uStack_12,uStack_14));
        cVar4 = FUN_0043636d();
        puVar7 = (uint *)CONCAT31(extraout_var_09,cVar4);
        sVar5 = DAT_0052f748;
        if (cVar4 != '\0') goto LAB_0045bd90;
        DAT_0052f764 = 0xd7;
        FUN_0045b826((undefined4 *)CONCAT22(uStack_12,uStack_14),(short)piVar11[2]);
        cVar4 = FUN_0043636d();
        puVar7 = (uint *)CONCAT31(extraout_var_10,cVar4);
        sVar5 = DAT_0052f748;
        if (cVar4 != '\0') goto LAB_0045bd90;
      }
      uVar8 = CONCAT22(uVar13,1);
      DAT_0052f764 = 0xdc;
      if (0 < *(short *)(*(int *)*DAT_0052e5d8 + 8)) {
        do {
          sVar5 = (short)uVar8;
          iVar6 = sVar5 * 0x18 + -4 + *(int *)*DAT_0052e5d8;
          if (*(char *)(iVar6 + 0x14) == '\0') {
            FUN_0045b070(CONCAT22((short)(*DAT_0052e5d8 >> 0x10),(short)piVar11[2]),0,sVar5,
                         *(short *)(iVar6 + 0x10),*(short *)(iVar6 + 0x12));
            if (((0x4b4 < (short)piVar11[2]) && ((short)piVar11[2] < 0x4ba)) && (sVar5 != 1)) {
              FUN_00465014((undefined4 *)0x0,uVar8,
                           CONCAT13((char)local_5,CONCAT12(local_6,sStack_8)),
                           CONCAT22(sStack_8,local_a));
            }
          }
          uVar8 = CONCAT22((short)((uint)uVar8 >> 0x10),sVar5 + 1);
        } while ((short)(sVar5 + 1) <= *(short *)(*(int *)*DAT_0052e5d8 + 8));
      }
      cVar4 = FUN_0043636d();
      puVar7 = (uint *)CONCAT31(extraout_var_11,cVar4);
      sVar5 = DAT_0052f748;
      if (cVar4 != '\0') goto LAB_0045bd90;
      if (((short)piVar11[2] < 0x45b) &&
         (puVar7 = FUN_0045e46b((undefined4 *)CONCAT22(uStack_12,uStack_14),0x5657464d,
                                DAT_0052e5d8[2]), puVar7 != (uint *)0x0)) {
        FUN_00465014(puVar7,1,CONCAT13((char)local_5,CONCAT12(local_6,sStack_8)),
                     CONCAT22(sStack_8,local_a));
      }
      if ((local_6 == '\0') && ((short)piVar11[2] < 0x4b6)) {
        uVar2 = *(undefined1 *)((int)DAT_0052e5d8 + 0x4b);
        FUN_004faa61();
        *(undefined1 *)((int)DAT_0052e5d8 + 0x4b) = uVar2;
      }
LAB_0045c809:
      DAT_0052f764 = 0xde;
      if ((char)local_5 != '\0') {
        FUN_004c171d((int)DAT_0052e5d8,0,4);
      }
      puVar7 = (uint *)FUN_004b4653((int *)DAT_0052e5d8,'\0');
      DAT_0052f748 = (short)puVar7;
      if ((char)local_5 != '\0') {
        if (DAT_0052f748 == 0x1f6) goto LAB_0045c998;
        FUN_004c171d((int)DAT_0052e5d8,0,5);
      }
      cVar4 = FUN_0043636d();
      puVar7 = (uint *)CONCAT31(extraout_var_12,cVar4);
      sVar5 = DAT_0052f748;
      if (cVar4 != '\0') goto LAB_0045bd90;
      DAT_0052f764 = 0xe1;
      if (DAT_00532b38 != '\0') {
        FUN_0045b641((undefined4 *)CONCAT22(uStack_12,uStack_14));
        cVar4 = FUN_0043636d();
        puVar7 = (uint *)CONCAT31(extraout_var_13,cVar4);
        sVar5 = DAT_0052f748;
        if (cVar4 != '\0') goto LAB_0045bd90;
      }
      if (local_6 == '\0') {
        FUN_0045b688();
      }
      DAT_0052f764 = 0xf0;
      if (local_6 == '\0') {
        *(undefined4 *)(DAT_0052f752 + 0x2ec8) = 0;
        *(undefined4 *)(DAT_0052f752 + 0x2ecc) = 0;
        *(undefined4 *)(DAT_0052f752 + 0x2ed0) = 0;
        *(undefined4 *)(DAT_0052f752 + 0x2ed4) = 0;
        DAT_0052f758 = *(undefined2 *)(*local_10 + 0x26);
        cVar4 = FUN_0043636d();
        puVar7 = (uint *)CONCAT31(extraout_var_14,cVar4);
        sVar5 = DAT_0052f748;
        if (cVar4 != '\0') goto LAB_0045bd90;
      }
    }
    else {
      if (iVar6 == 4) goto LAB_0045c809;
      if (iVar6 != 5) goto LAB_0045bd60;
    }
    if ((char)local_5 != '\0') {
      FUN_004c171d((int)DAT_0052e5d8,0,5);
    }
    FUN_0045c99f(DAT_0052e5d8,(char)local_5);
    puVar7 = (uint *)0x0;
    if ((char)local_5 != '\0') {
      if (DAT_0052f748 == 0x1f6) goto LAB_0045c998;
      FUN_004c171d((int)DAT_0052e5d8,0,0);
    }
    cVar4 = FUN_0043636d();
    puVar7 = (uint *)CONCAT31(extraout_var_15,cVar4);
    sVar5 = DAT_0052f748;
    if (cVar4 != '\0') {
LAB_0045bd90:
      DAT_0052f748 = sVar5;
      if (DAT_0052f748 != 0x1f6) {
        if (param_1 != (int *)0x0) {
          *param_1 = 0;
        }
        if (DAT_0052f748 == 0) {
          DAT_0052f748 = 0xc;
        }
        if (DAT_0052f748 == -0x80) {
          DAT_0052f748 = 0;
        }
        puVar7 = (uint *)FUN_0050473d(&local_10);
        if ((char)local_5 != '\0') {
          FUN_004c171d((int)DAT_0052e5d8,1,0);
          puVar7 = (uint *)FUN_004c171d((int)DAT_0052e5d8,0,0);
        }
        sVar5 = DAT_0052f748;
        DAT_0052f748 = sVar5;
        if ((param_3 & 0x20000) == 0) {
          puVar7 = (uint *)FUN_0045af86();
          DAT_0052f748 = sVar5;
        }
      }
      return (uint)puVar7 & 0xffffff00;
    }
  }
  DAT_0052f764 = 0xfa;
  FUN_0050473d(&local_10);
  if ((param_3 & 0x80000) == 0) {
    FUN_0044f03e(0xb,DAT_0052e5d8 + 0x27f);
  }
  puVar7 = DAT_0052e5d8;
  *(undefined1 *)((int)DAT_0052e5d8 + 0x4a) = 1;
  if ((char)local_5 != '\0') {
    FUN_004c171d((int)DAT_0052e5d8,1,0);
    puVar7 = (uint *)FUN_004c171d((int)DAT_0052e5d8,0,0);
  }
LAB_0045c998:
  return CONCAT31((int3)((uint)puVar7 >> 8),1);
}


