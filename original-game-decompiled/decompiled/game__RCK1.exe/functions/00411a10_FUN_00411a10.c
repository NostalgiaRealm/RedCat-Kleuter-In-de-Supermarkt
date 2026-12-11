
/* ==== FUN_00411a10 @ 00411a10 ==== 
 * signature: undefined4 __stdcall FUN_00411a10(int * param_1, int * param_2, int param_3)
 * body: 00411a10-00411bf7
 */

undefined4 FUN_00411a10(int *param_1,int *param_2,int param_3)

{
  short *psVar1;
  byte bVar2;
  short sVar3;
  undefined4 uVar4;
  short sVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  ushort extraout_var;
  undefined2 uVar11;
  uint *puVar10;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  undefined2 unaff_BP;
  short sVar12;
  undefined2 local_6;
  int iVar13;
  
  sVar5 = 0;
  local_6 = 0;
  iVar13 = *param_1;
  uVar6 = FUN_004ad82f((short *)(iVar13 + 0x1e),*(ushort *)(iVar13 + 0x1c));
  if (uVar6 == 0) {
    iVar7 = FUN_00504cda(0);
    if (iVar7 == 0) {
LAB_00411ae3:
      sVar5 = -0x6c;
    }
    else {
      *(int *)(iVar13 + 0x14) = iVar7;
LAB_00411b44:
      uVar11 = (undefined2)((uint)iVar7 >> 0x10);
      if (sVar5 == 0) {
        if (-1 < *(short *)(iVar13 + 0x1c)) goto LAB_00411bec;
        puVar10 = FUN_004bf1d3((ushort)*(byte *)(iVar13 + 0x33));
        *(uint **)(iVar13 + 0x18) = puVar10;
        sVar5 = DAT_0052f748;
        if (DAT_0052f748 == 0) {
          iVar7 = **(int **)(iVar13 + 0x18);
          *(undefined2 *)(iVar7 + 4) = *(undefined2 *)(iVar13 + 0x1c);
          psVar1 = (short *)(iVar7 + 6);
          uVar4 = *(undefined4 *)(iVar13 + 0x22);
          *(undefined4 *)psVar1 = *(undefined4 *)(iVar13 + 0x1e);
          *(undefined4 *)(iVar7 + 10) = uVar4;
          uVar11 = (undefined2)((uint)uVar4 >> 0x10);
          if (*(char *)(iVar13 + 0x33) == ' ') {
            FUN_0040b391((undefined2 *)**(undefined4 **)(iVar13 + 0x14),
                         (int)(((int)*(short *)(iVar7 + 10) - (int)*psVar1) *
                              (*(ushort *)(iVar7 + 4) & 0x3fff)) >> 2);
            uVar11 = extraout_var_01;
          }
          else if (*(char *)(iVar13 + 0x33) == '\x10') {
            FUN_0040b36e((undefined2 *)**(undefined4 **)(iVar13 + 0x14),
                         (int)(((int)*(short *)(iVar7 + 10) - (int)*psVar1) *
                              (*(ushort *)(iVar7 + 4) & 0x3fff)) >> 1);
            uVar11 = extraout_var_02;
          }
          goto LAB_00411bec;
        }
      }
    }
  }
  else {
    iVar7 = FUN_00422af2(param_2,0x42495444,*(int *)(iVar13 + 4));
    DAT_0052f748 = FUN_00422dd3(param_2);
    if (iVar7 == -1) {
      sVar5 = 0x10;
    }
    else {
      uVar8 = FUN_00422d6c(param_2,iVar7);
      uVar11 = *(undefined2 *)(iVar13 + 0x1c);
      sVar12 = *(short *)(iVar13 + 0x22);
      sVar3 = *(short *)(iVar13 + 0x1e);
      if (((*(short *)(iVar13 + 0x1c) < 0) && (bVar2 = *(byte *)(iVar13 + 0x33), 8 < bVar2)) &&
         (0x459 < param_3)) {
        if (bVar2 == 0x20) {
          local_6 = 4;
        }
        else if (bVar2 == 0x10) {
          local_6 = 2;
        }
      }
      puVar10 = (uint *)FUN_00504cda(uVar6);
      if (puVar10 == (uint *)0x0) goto LAB_00411ae3;
      *(uint **)(iVar13 + 0x14) = puVar10;
      uVar9 = FUN_00422b4a(param_2,iVar7);
      sVar5 = (short)uVar9;
      if (sVar5 == 0) {
        if ((int)uVar6 < (int)(uVar8 + 0x10)) {
          sVar5 = FUN_00422ba9(param_2,(void *)*puVar10,uVar6);
        }
        else {
          sVar12 = FUN_00411864(param_2,*puVar10,uVar8,uVar6,CONCAT22(local_6,uVar11) & 0xffff3fff,
                                sVar12 - sVar3,param_1[1],CONCAT22(unaff_BP,local_6));
          iVar13 = CONCAT22((short)((uint)iVar13 >> 0x10),sVar12);
        }
        FUN_00422cab(param_2);
        iVar7 = (uint)extraout_var << 0x10;
        goto LAB_00411b44;
      }
    }
  }
  FUN_00435af9((undefined4 *)(iVar13 + 0x14));
  uVar11 = extraout_var_00;
LAB_00411bec:
  return CONCAT22(uVar11,sVar5);
}


