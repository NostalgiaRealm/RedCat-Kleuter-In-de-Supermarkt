
/* ==== FUN_1000f21d @ 1000f21d ==== 
 * signature: undefined __thiscall FUN_1000f21d(void * this, byte * param_1, byte * param_2)
 * body: 1000f21d-1000f8ff
 */

void __thiscall FUN_1000f21d(void *this,byte *param_1,byte *param_2)

{
  byte bVar1;
  char cVar2;
  uint *puVar3;
  byte *pbVar4;
  int iVar5;
  uint *puVar6;
  byte *pbVar7;
  uint uVar8;
  LPCSTR lpString2;
  int iVar9;
  void *this_00;
  void *this_01;
  void *this_02;
  void *this_03;
  void *this_04;
  void *this_05;
  void *this_06;
  void *this_07;
  void *this_08;
  void *this_09;
  void *this_10;
  char *pcVar10;
  byte *extraout_ECX;
  byte *extraout_ECX_00;
  char *pcVar11;
  byte *pbVar12;
  undefined4 auStack_22c [128];
  byte local_2c [32];
  byte *local_c;
  int local_8;
  
  local_8 = 0;
  bVar1 = *param_1;
  pbVar12 = param_2;
  pbVar4 = param_1;
  if (bVar1 != 0) {
    do {
      iVar9 = local_8;
      auStack_22c[local_8] = pbVar12;
      if (bVar1 < 0x80) {
        if (bVar1 == 0x22) {
          while( true ) {
            pbVar7 = param_1 + 1;
            bVar1 = *pbVar7;
            this = (void *)CONCAT31((int3)((uint)this >> 8),bVar1);
            if ((bVar1 == 0) || ((bVar1 == 0x22 && (param_1[2] != 0x22)))) break;
            *pbVar12 = bVar1;
            if ((*pbVar7 == 0x22) && (this = param_1 + 2, param_1[2] == 0x22)) {
              pbVar7 = this;
            }
            pbVar12 = pbVar12 + 1;
            param_1 = pbVar7;
          }
          *pbVar12 = 0;
          param_1 = param_1 + 2;
          local_8 = iVar9 + 1;
          goto LAB_1000f7b8;
        }
        if (DAT_1002236c < 2) {
          uVar8 = (byte)PTR_DAT_10022160[(char)bVar1 * 2] & 4;
          this = PTR_DAT_10022160;
        }
        else {
          pbVar7 = (byte *)0x4;
          uVar8 = FUN_10018115(this,(int)(char)bVar1,4);
          this = pbVar7;
        }
        if (uVar8 == 0) {
          if (DAT_1002236c < 2) {
            uVar8 = *(ushort *)(PTR_DAT_10022160 + (char)*param_1 * 2) & 0x103;
          }
          else {
            uVar8 = FUN_10018115(this,(int)(char)*param_1,0x103);
          }
          if (uVar8 == 0) goto switchD_1000f26a_caseD_84;
          pbVar7 = local_2c;
          for (; (bVar1 = *param_1, bVar1 != 0 && (bVar1 != 0x20)); param_1 = param_1 + 1) {
            *pbVar7 = bVar1;
            pbVar7 = pbVar7 + 1;
          }
          *pbVar7 = 0;
          lpString2 = FUN_1000c7d7((LPCSTR)local_2c);
          lstrcpyA((LPSTR)pbVar12,lpString2);
          iVar9 = lstrlenA((LPCSTR)pbVar12);
          pbVar12 = pbVar12 + iVar9 + 1;
          this = extraout_ECX_00;
        }
        else {
          while( true ) {
            if (DAT_1002236c < 2) {
              uVar8 = (byte)PTR_DAT_10022160[(char)*param_1 * 2] & 4;
              this = PTR_DAT_10022160;
            }
            else {
              pbVar7 = (byte *)0x4;
              uVar8 = FUN_10018115(this,(int)(char)*param_1,4);
              this = pbVar7;
            }
            if (uVar8 == 0) break;
            bVar1 = *param_1;
            param_1 = param_1 + 1;
            *pbVar12 = bVar1;
            pbVar12 = pbVar12 + 1;
          }
          *pbVar12 = 0;
          pbVar12 = pbVar12 + 1;
        }
        local_8 = local_8 + 1;
        goto LAB_1000f8d7;
      }
      switch(bVar1) {
      case 0x80:
        pbVar4 = (byte *)lstrlenA((LPCSTR)auStack_22c[iVar9 + -1]);
        break;
      case 0x81:
        puVar3 = (uint *)auStack_22c[iVar9 + -1];
        puVar6 = puVar3;
        if ((char)*puVar3 == ' ') {
          do {
            puVar6 = (uint *)((int)puVar6 + 1);
          } while (*(char *)puVar6 == ' ');
          if (puVar6 != puVar3) {
            for (; (char)*puVar6 != '\0'; puVar6 = (uint *)((int)puVar6 + 1)) {
              *(char *)puVar3 = (char)*puVar6;
              puVar3 = (uint *)((int)puVar3 + 1);
            }
            goto LAB_1000f747;
          }
        }
        break;
      case 0x82:
        iVar5 = FUN_1001807f(this,(byte *)auStack_22c[iVar9 + -1]);
        goto LAB_1000f3f7;
      case 0x83:
        pcVar10 = (char *)auStack_22c[iVar9 + -1];
        pcVar11 = (char *)0x0;
        cVar2 = *pcVar10;
        if (cVar2 != '\0') {
          do {
            if (DAT_1002236c < 2) {
              uVar8 = (byte)PTR_DAT_10022160[cVar2 * 2] & 8;
              this = PTR_DAT_10022160;
            }
            else {
              pbVar12 = (byte *)0x8;
              uVar8 = FUN_10018115(this,(int)cVar2,8);
              this = pbVar12;
            }
            if (uVar8 == 0) {
              pcVar11 = pcVar10;
            }
            cVar2 = pcVar10[1];
            pcVar10 = pcVar10 + 1;
          } while (cVar2 != '\0');
          if (pcVar11 != (char *)0x0) {
            pcVar11[1] = '\0';
          }
        }
        break;
      default:
        goto switchD_1000f26a_caseD_84;
      case 0x85:
        CharUpperA((LPSTR)auStack_22c[iVar9 + -1]);
        break;
      case 0x87:
        CharLowerA((LPSTR)auStack_22c[iVar9 + -1]);
        break;
      case 0x9e:
        pbVar12 = (byte *)auStack_22c[local_8 + -2];
        iVar5 = FUN_1001807f(this,pbVar12);
        if (iVar5 != 0) {
LAB_1000f323:
          iVar9 = FUN_1001807f(pbVar12,(byte *)auStack_22c[iVar9 + -1]);
          if (iVar9 != 0) goto LAB_1000f330;
        }
        pbVar4 = (byte *)0x0;
        break;
      case 0x9f:
        if ((*(char *)auStack_22c[iVar9 + -1] != '\0') &&
           (puVar3 = FUN_10018eb0((uint *)auStack_22c[local_8 + -2],(char *)auStack_22c[iVar9 + -1])
           , puVar3 != (uint *)0x0)) goto LAB_1000f707;
        break;
      case 0xa0:
        pbVar12 = (byte *)auStack_22c[local_8 + -2];
        iVar5 = FUN_1001807f(this,pbVar12);
        if (iVar5 == 0) goto LAB_1000f323;
LAB_1000f330:
        pbVar4 = (byte *)0x1;
        break;
      case 0xa1:
        local_c = (byte *)auStack_22c[iVar9 + -1];
        if (*local_c != 0) {
          puVar3 = (uint *)auStack_22c[local_8 + -2];
          puVar6 = FUN_10018eb0(puVar3,(char *)local_c);
          if (puVar6 != (uint *)0x0) {
            iVar9 = lstrlenA((LPCSTR)local_c);
            for (pcVar10 = (char *)((int)puVar6 + iVar9); *pcVar10 != '\0'; pcVar10 = pcVar10 + 1) {
              *(char *)puVar3 = *pcVar10;
              puVar3 = (uint *)((int)puVar3 + 1);
            }
          }
LAB_1000f747:
          *(char *)puVar3 = '\0';
        }
        break;
      case 0xa2:
        pbVar12 = (byte *)auStack_22c[iVar9 + -2];
        local_c = pbVar12;
        for (pbVar4 = pbVar12; bVar1 = *pbVar4, bVar1 != 0; pbVar4 = pbVar4 + 1) {
          if (DAT_1002236c < 2) {
            uVar8 = (byte)PTR_DAT_10022160[(char)bVar1 * 2] & 4;
            this = PTR_DAT_10022160;
          }
          else {
            pbVar7 = (byte *)0x4;
            uVar8 = FUN_10018115(this,(int)(char)bVar1,4);
            this = pbVar7;
          }
          if (uVar8 == 0) break;
        }
        if (*pbVar4 == 0) {
          for (pcVar10 = (char *)auStack_22c[iVar9 + -1]; cVar2 = *pcVar10, cVar2 != '\0';
              pcVar10 = pcVar10 + 1) {
            if (DAT_1002236c < 2) {
              uVar8 = (byte)PTR_DAT_10022160[cVar2 * 2] & 4;
              this = PTR_DAT_10022160;
            }
            else {
              pbVar4 = (byte *)0x4;
              uVar8 = FUN_10018115(this,(int)cVar2,4);
              this = pbVar4;
            }
            if (uVar8 == 0) break;
          }
          if (((*pcVar10 == '\0') && (*pbVar12 != 0)) &&
             (pbVar4 = (byte *)auStack_22c[iVar9 + -1], pbVar12 = local_c, *pbVar4 != 0)) {
            iVar5 = FUN_1001807f(this,local_c);
            iVar9 = FUN_1001807f(this_04,pbVar4);
            iVar5 = iVar5 - iVar9;
            goto LAB_1000f3f7;
          }
        }
        iVar5 = lstrcmpA((LPCSTR)pbVar12,(LPCSTR)auStack_22c[iVar9 + -1]);
LAB_1000f3f7:
        pbVar4 = (byte *)(uint)(iVar5 == 0);
        break;
      case 0xa3:
        pbVar4 = (byte *)FUN_1001807f(this,(byte *)auStack_22c[iVar9 + -1]);
        puVar3 = (uint *)auStack_22c[local_8 + -2];
        for (; ((char)*puVar3 != '\0' && (0 < (int)pbVar4)); pbVar4 = pbVar4 + -1) {
          puVar3 = (uint *)((int)puVar3 + 1);
        }
LAB_1000f707:
        *(char *)puVar3 = '\0';
        break;
      case 0xa4:
        iVar5 = FUN_1001807f(this,(byte *)auStack_22c[local_8 + -2]);
        iVar9 = FUN_1001807f(this_05,(byte *)auStack_22c[iVar9 + -1]);
        pbVar4 = (byte *)(uint)(iVar5 < iVar9);
        break;
      case 0xa5:
        pbVar12 = (byte *)auStack_22c[iVar9 + -1];
        pbVar4 = (byte *)FUN_1001807f(this,pbVar12);
        pbVar7 = (byte *)auStack_22c[local_8 + -2];
        if (((int)pbVar4 < (int)(pbVar12 + (-1 - (int)pbVar7))) && (-1 < (int)pbVar4)) {
          bVar1 = pbVar12[-1 - (int)pbVar4];
          if (bVar1 != 0) {
            iVar9 = -(int)pbVar7;
            do {
              *pbVar7 = bVar1;
              bVar1 = pbVar7[(int)(pbVar12 + (iVar9 - (int)pbVar4))];
              pbVar7 = pbVar7 + 1;
            } while (bVar1 != 0);
          }
          *pbVar7 = 0;
        }
        break;
      case 0xa6:
        iVar5 = FUN_1001807f(this,(byte *)auStack_22c[local_8 + -2]);
        iVar9 = FUN_1001807f(this_06,(byte *)auStack_22c[iVar9 + -1]);
        pbVar4 = (byte *)(uint)(iVar9 < iVar5);
        break;
      case 0xa7:
        for (pcVar10 = (char *)auStack_22c[iVar9 + -1]; *pcVar10 != '\0'; pcVar10 = pcVar10 + 1) {
          pcVar10[-1] = *pcVar10;
        }
        pcVar10[-1] = '\0';
        break;
      case 0xa8:
        pbVar12 = (byte *)auStack_22c[iVar9 + -2];
        for (pbVar4 = pbVar12; bVar1 = *pbVar4, bVar1 != 0; pbVar4 = pbVar4 + 1) {
          if (DAT_1002236c < 2) {
            uVar8 = (byte)PTR_DAT_10022160[(char)bVar1 * 2] & 4;
            this = PTR_DAT_10022160;
          }
          else {
            pbVar7 = (byte *)0x4;
            uVar8 = FUN_10018115(this,(int)(char)bVar1,4);
            this = pbVar7;
          }
          if (uVar8 == 0) break;
        }
        if (*pbVar4 == 0) {
          for (pcVar10 = (char *)auStack_22c[iVar9 + -1]; cVar2 = *pcVar10, cVar2 != '\0';
              pcVar10 = pcVar10 + 1) {
            if (DAT_1002236c < 2) {
              uVar8 = (byte)PTR_DAT_10022160[cVar2 * 2] & 4;
              this = PTR_DAT_10022160;
            }
            else {
              pbVar4 = (byte *)0x4;
              uVar8 = FUN_10018115(this,(int)cVar2,4);
              this = pbVar4;
            }
            if (uVar8 == 0) break;
          }
          if (((*pcVar10 == '\0') && (*pbVar12 != 0)) &&
             (pbVar4 = (byte *)auStack_22c[iVar9 + -1], *pbVar4 != 0)) {
            iVar9 = FUN_1001807f(this,pbVar12);
            iVar5 = FUN_1001807f(this_07,pbVar4);
            pbVar4 = (byte *)(uint)(iVar9 != iVar5);
            break;
          }
        }
        pbVar4 = (byte *)lstrcmpA((LPCSTR)pbVar12,(LPCSTR)auStack_22c[iVar9 + -1]);
        break;
      case 0xaa:
        iVar5 = FUN_1001807f(this,(byte *)auStack_22c[local_8 + -2]);
        iVar9 = FUN_1001807f(this_09,(byte *)auStack_22c[iVar9 + -1]);
        pbVar4 = (byte *)(uint)(iVar5 <= iVar9);
        break;
      case 0xac:
        iVar5 = FUN_1001807f(this,(byte *)auStack_22c[local_8 + -2]);
        iVar9 = FUN_1001807f(this_08,(byte *)auStack_22c[iVar9 + -1]);
        pbVar4 = (byte *)(uint)(iVar9 <= iVar5);
        break;
      case 0xae:
        iVar5 = FUN_1001807f(this,(byte *)auStack_22c[local_8 + -2]);
        iVar9 = FUN_1001807f(this_00,(byte *)auStack_22c[iVar9 + -1]);
        pbVar4 = (byte *)(iVar5 + iVar9);
        break;
      case 0xb0:
        iVar5 = FUN_1001807f(this,(byte *)auStack_22c[local_8 + -2]);
        iVar9 = FUN_1001807f(this_01,(byte *)auStack_22c[iVar9 + -1]);
        pbVar4 = (byte *)(iVar5 - iVar9);
        break;
      case 0xb2:
        iVar5 = FUN_1001807f(this,(byte *)auStack_22c[local_8 + -2]);
        iVar9 = FUN_1001807f(this_02,(byte *)auStack_22c[iVar9 + -1]);
        pbVar4 = (byte *)(iVar5 * iVar9);
        break;
      case 0xb4:
        iVar5 = FUN_1001807f(this,(byte *)auStack_22c[local_8 + -2]);
        iVar9 = FUN_1001807f(this_03,(byte *)auStack_22c[iVar9 + -1]);
        pbVar4 = (byte *)(iVar5 / iVar9);
        break;
      case 0xb6:
        pbVar4 = (byte *)0x0;
        puVar3 = (uint *)auStack_22c[local_8 + -2];
        puVar6 = FUN_10018eb0(puVar3,(char *)auStack_22c[iVar9 + -1]);
        if (puVar6 != (uint *)0x0) {
          pbVar4 = (byte *)((int)puVar6 + (1 - (int)puVar3));
        }
        break;
      case 0xbd:
        pbVar4 = (byte *)FUN_1001807f(this,(byte *)auStack_22c[iVar9 + -1]);
        iVar9 = local_8;
        iVar5 = FUN_1001807f(this_10,(byte *)auStack_22c[local_8 + -2]);
        iVar5 = iVar5 + -1;
        if (iVar5 < 0) {
          iVar5 = 0;
        }
        pcVar10 = (char *)auStack_22c[iVar9 + -3];
        for (pcVar11 = pcVar10; (0 < iVar5 && (*pcVar11 != '\0')); pcVar11 = pcVar11 + 1) {
          iVar5 = iVar5 + -1;
        }
        for (; (*pcVar11 != '\0' && (0 < (int)pbVar4)); pbVar4 = pbVar4 + -1) {
          *pcVar10 = *pcVar11;
          pcVar10 = pcVar10 + 1;
          pcVar11 = pcVar11 + 1;
        }
        *pcVar10 = '\0';
      }
      iVar9 = local_8 + (int)(*param_1 - 0x80) / -0x1e;
      this = (byte *)0x2;
      local_8 = iVar9;
      if ((uint)*param_1 % 2 == 0) {
        wsprintfA((LPSTR)auStack_22c[iVar9 + -1],&DAT_10021514,pbVar4);
        this = extraout_ECX;
      }
      for (pbVar12 = (byte *)auStack_22c[iVar9 + -1]; *pbVar12 != 0; pbVar12 = pbVar12 + 1) {
      }
      param_1 = param_1 + 1;
LAB_1000f7b8:
      pbVar12 = pbVar12 + 1;
LAB_1000f8d7:
      bVar1 = *param_1;
      while (bVar1 == 0x20) {
        param_1 = param_1 + 1;
        bVar1 = *param_1;
      }
      bVar1 = *param_1;
    } while (bVar1 != 0);
    if (local_8 == 1) {
      return;
    }
  }
switchD_1000f26a_caseD_84:
  *param_2 = 0;
  return;
}


