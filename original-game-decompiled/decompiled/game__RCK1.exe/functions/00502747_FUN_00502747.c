
/* ==== FUN_00502747 @ 00502747 ==== 
 * signature: undefined __stdcall FUN_00502747(undefined4 param_1, undefined4 param_2, byte * param_3, uint * param_4)
 * body: 00502747-00502c6a
 */

void FUN_00502747(undefined4 param_1,undefined4 param_2,byte *param_3,uint *param_4)

{
  char *pcVar1;
  byte *pbVar2;
  byte bVar3;
  char cVar4;
  uint *puVar5;
  undefined4 *puVar6;
  ushort uVar7;
  int iVar8;
  byte bVar10;
  uint uVar11;
  uint uVar12;
  char *pcVar13;
  undefined1 local_440;
  byte local_43f;
  byte local_338 [264];
  undefined4 local_230;
  undefined4 local_22c;
  undefined2 local_228;
  byte local_120 [5];
  undefined1 local_11b;
  int local_18;
  byte local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;
  undefined1 local_10;
  uint *local_c;
  short local_6;
  size_t sVar9;
  
  local_18 = 0x10;
  local_228 = 0;
  bVar10 = *param_3;
  local_230 = param_1;
  local_22c = param_2;
  do {
    if (bVar10 == 0) {
      FUN_005026c7(&local_230);
      return;
    }
    bVar10 = *param_3;
    if (bVar10 == 0x5c) {
      param_3 = param_3 + 1;
      bVar10 = *param_3;
      if (bVar10 == 0x6e) {
        bVar10 = 0xd;
      }
      FUN_00502701(&local_230,bVar10);
    }
    else if (bVar10 == 0x25) {
      param_3 = param_3 + 1;
      local_6 = 0;
      bVar10 = *param_3;
      while (((bVar10 != 0 && (bVar3 = *param_3, 0x2f < bVar3)) && (bVar3 < 0x3a))) {
        param_3 = param_3 + 1;
        bVar10 = *param_3;
        local_6 = (ushort)bVar3 + local_6 * 10 + -0x30;
      }
LAB_0050280f:
      iVar8 = (int)(char)*param_3;
      if (iVar8 < 0x54) {
        if (iVar8 == 0x53) {
          local_120[0] = 0;
          puVar5 = (uint *)*param_4;
          local_c = (uint *)FUN_0050506e(puVar5);
          iVar8 = 0;
          cVar4 = *(char *)*puVar5;
          while ((cVar4 != '\0' && (iVar8 < (int)local_c))) {
            iVar8 = iVar8 + 1;
            FUN_00502701(&local_230,cVar4);
            cVar4 = *(char *)(*puVar5 + iVar8);
          }
        }
        else if (iVar8 == 0x42) {
          local_18 = 0x20;
switchD_00502853_caseD_62:
          pcVar13 = (char *)*param_4;
          local_120[0] = 0;
          uVar12 = 1;
          if (0 < local_18) {
            do {
              local_c = (uint *)(int)*pcVar13;
              pcVar13 = pcVar13 + 1;
              FUN_00502649(((uint)local_c & 0xf0) >> 4,&local_440);
              puVar5 = local_c;
              local_120[0] = local_120[0] + 1;
              local_120[local_120[0]] = local_43f;
              FUN_00502649((uint)puVar5 & 0xf,&local_440);
              iVar8 = local_18;
              local_120[0] = local_120[0] + 1;
              local_120[local_120[0]] = local_43f;
              if ((int)uVar12 < iVar8) {
                uVar11 = (int)uVar12 >> 0x1f;
                if (((uVar12 ^ uVar11) - uVar11 & 3 ^ uVar11) == uVar11) {
                  local_120[0] = local_120[0] + 1;
                  local_120[local_120[0]] = 0x20;
                }
                if (((uVar12 ^ uVar11) - uVar11 & 7 ^ uVar11) == uVar11) {
                  local_120[0] = local_120[0] + 1;
                  local_120[local_120[0]] = 0x20;
                }
              }
              uVar12 = uVar12 + 1;
            } while ((int)uVar12 <= local_18);
          }
          local_18 = 0x10;
          local_120[local_120[0] + 1] = 0;
        }
        else if (iVar8 == 0x43) {
          local_120[0] = 4;
          uVar12 = *param_4;
          local_120[3] = (char)(uVar12 >> 8);
          local_120[4] = (char)uVar12;
          local_11b = 0;
          local_120[1] = (char)(uVar12 >> 0x18);
          local_120[2] = (char)(uVar12 >> 0x10);
        }
        else {
switchD_00502853_caseD_65:
          local_120[0] = 0;
          local_120[1] = 0x3f;
        }
      }
      else {
        switch(iVar8) {
        case 0x62:
          goto switchD_00502853_caseD_62;
        case 99:
          local_120[0] = 1;
          local_120[2] = 0;
          local_120[1] = (char)*param_4;
          break;
        case 100:
        case 0x78:
          if (*param_3 == 0x78) {
            FUN_00502649(*param_4,local_120);
          }
          else {
            FUN_00505266(*param_4,local_120);
          }
          break;
        default:
          goto switchD_00502853_caseD_65;
        case 0x6c:
          goto switchD_00502853_caseD_6c;
        case 0x6d:
          local_c = (uint *)*param_4;
          local_14 = 3;
          local_13 = 0x2c;
          local_12 = 0x30;
          local_11 = 0x78;
          local_10 = 0x30;
          local_120[0] = 0;
          FUN_004b9f7a(&local_14,2,2,local_120);
          FUN_00502649(*local_c,local_338);
          FUN_004b9d2b(local_338,local_120,0x104);
          FUN_004b9d2b(&local_14,local_120,0x104);
          FUN_00502649((uint)(ushort)local_c[1],local_338);
          FUN_004b9d2b(local_338,local_120,0x104);
          FUN_004b9d2b(&local_14,local_120,0x104);
          FUN_00502649((uint)*(ushort *)((int)local_c + 6),local_338);
          FUN_004b9d2b(local_338,local_120,0x104);
          iVar8 = 0;
          FUN_004b9d2b(&local_14,local_120,0x104);
          do {
            FUN_00502649((uint)*(byte *)(iVar8 + 8 + (int)local_c),local_338);
            FUN_004b9d2b(local_338,local_120,0x104);
            if (iVar8 != 7) {
              FUN_004b9d2b(&local_14,local_120,0x104);
            }
            iVar8 = iVar8 + 1;
          } while (iVar8 < 8);
          break;
        case 0x70:
          FUN_004b9cee((byte *)*param_4,local_120);
          break;
        case 0x73:
          local_120[0] = 0;
          pcVar13 = (char *)*param_4;
          iVar8 = 0;
          cVar4 = *pcVar13;
          while (cVar4 != '\0') {
            pcVar1 = pcVar13 + iVar8;
            iVar8 = iVar8 + 1;
            FUN_00502701(&local_230,*pcVar1);
            cVar4 = pcVar13[iVar8];
          }
          break;
        case 0x76:
          local_120[0] = 0;
          puVar6 = (undefined4 *)*param_4;
          FUN_005026c7(&local_230);
          FUN_00482ede(puVar6,param_1,param_2);
        }
      }
      param_4 = param_4 + 1;
      if (local_120[0] == 0xff) {
        sVar9 = _strlen((char *)(local_120 + 1));
        uVar7 = (ushort)sVar9;
      }
      else {
        uVar7 = (ushort)local_120[0];
      }
      iVar8 = 1;
      if (0 < (short)uVar7) {
        do {
          pbVar2 = local_120 + iVar8;
          iVar8 = iVar8 + 1;
          FUN_00502701(&local_230,(char)*(undefined4 *)pbVar2);
        } while (iVar8 <= (short)uVar7);
      }
      if (local_120[0] == 0xff) {
        sVar9 = _strlen((char *)(local_120 + 1));
        uVar7 = (ushort)sVar9;
      }
      else {
        uVar7 = (ushort)local_120[0];
      }
      local_6 = local_6 - uVar7;
      if (0 < local_6) {
        iVar8 = (int)local_6;
        do {
          FUN_00502701(&local_230,0x20);
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
      }
    }
    else {
      if (bVar10 == 10) {
        bVar10 = 0xd;
      }
      FUN_00502701(&local_230,bVar10);
    }
    param_3 = param_3 + 1;
    bVar10 = *param_3;
  } while( true );
switchD_00502853_caseD_6c:
  param_3 = param_3 + 1;
  goto LAB_0050280f;
}


