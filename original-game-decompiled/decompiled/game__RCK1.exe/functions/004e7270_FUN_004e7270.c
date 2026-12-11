
/* ==== FUN_004e7270 @ 004e7270 ==== 
 * signature: undefined __stdcall FUN_004e7270(char * param_1, undefined4 param_2, undefined4 param_3, char * param_4)
 * body: 004e7270-004e7517
 */

void FUN_004e7270(char *param_1,undefined4 param_2,undefined4 param_3,char *param_4)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  ushort uVar4;
  short sVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  short local_26;
  byte local_1c [2];
  short local_1a;
  byte local_18;
  char local_17 [23];
  
  pcVar3 = param_4;
  pcVar8 = param_4 + 1;
  if ((double)CONCAT44(param_3,param_2) < 0.0) {
    param_4[1] = '-';
    pcVar8 = param_4 + 2;
  }
  if (*param_1 == '\x01') {
    if (((double)CONCAT44(param_3,param_2) < 1e-17) && (-1e-17 < (double)CONCAT44(param_3,param_2)))
    {
      param_2 = 0;
      param_3 = 0;
    }
    if ((double)CONCAT44(param_3,param_2) < -1e+18) {
      *param_4 = '\x01';
      param_4[1] = '?';
      return;
    }
  }
  FUN_004e6294(0,(double *)&param_2,local_1c,0xb);
  pcVar9 = local_17;
  local_17[local_18] = '\0';
  local_1a = (ushort)local_18 + local_1a;
  sVar5 = *(short *)(param_1 + 2) + local_1a;
  local_26 = sVar5;
  if (sVar5 == local_1a) {
    local_26 = sVar5 + 1;
  }
  if ((*param_1 == '\x01') && (0x15 < local_26)) {
    *pcVar3 = '\x01';
    pcVar3[1] = '?';
  }
  else {
    if (*param_1 == '\0') {
      pcVar9 = local_17 + 1;
      *pcVar8 = local_17[0];
      pcVar8[1] = '.';
      pcVar7 = pcVar8 + 2;
      sVar5 = *(short *)(param_1 + 2) + -1;
      if (0 < sVar5) {
        do {
          cVar1 = *pcVar9;
          if (cVar1 == '\0') {
            *pcVar7 = '0';
          }
          else {
            pcVar9 = pcVar9 + 1;
            *pcVar7 = cVar1;
          }
          pcVar7 = pcVar7 + 1;
          sVar5 = sVar5 + -1;
        } while (sVar5 != 0);
      }
      *pcVar7 = 'e';
      pcVar8 = pcVar7 + 1;
      if (-1 < (short)(local_1a + -1)) {
        *pcVar8 = '+';
        pcVar8 = pcVar7 + 2;
      }
      FUN_004e6d99(local_1a + -1,pcVar8);
      cVar1 = *pcVar8;
      while (cVar1 != '\0') {
        pcVar8 = pcVar8 + 1;
        cVar1 = *pcVar8;
      }
    }
    else if (*(short *)(param_1 + 2) < 1) {
      if (sVar5 < 1) {
        if ((sVar5 == 0) && ('4' < local_17[0])) {
          *pcVar8 = '1';
          pcVar8 = pcVar8 + 1;
          if (*(short *)(param_1 + 2) < 0) {
            uVar4 = -*(short *)(param_1 + 2);
            uVar6 = (uint)(uVar4 >> 2);
            pcVar9 = pcVar8;
            while (uVar6 != 0) {
              uVar6 = uVar6 - 1;
              builtin_strncpy(pcVar9,"0000",4);
              pcVar9 = pcVar9 + 4;
            }
            pcVar8 = pcVar8 + uVar4;
            for (uVar6 = uVar4 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
              *pcVar9 = '0';
              pcVar9 = pcVar9 + 1;
            }
          }
        }
        else {
          *pcVar8 = '0';
          pcVar8 = pcVar8 + 1;
        }
      }
      else {
        while (0 < sVar5) {
          sVar5 = sVar5 + -1;
          cVar1 = *pcVar9;
          if (cVar1 == '\0') {
            *pcVar8 = '0';
          }
          else {
            pcVar9 = pcVar9 + 1;
            *pcVar8 = cVar1;
          }
          pcVar8 = pcVar8 + 1;
        }
        if (*(short *)(param_1 + 2) < 0) {
          uVar4 = -*(short *)(param_1 + 2);
          uVar6 = (uint)(uVar4 >> 2);
          pcVar9 = pcVar8;
          while (uVar6 != 0) {
            uVar6 = uVar6 - 1;
            builtin_strncpy(pcVar9,"0000",4);
            pcVar9 = pcVar9 + 4;
          }
          pcVar8 = pcVar8 + uVar4;
          for (uVar6 = uVar4 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
            *pcVar9 = '0';
            pcVar9 = pcVar9 + 1;
          }
        }
      }
    }
    else {
      sVar5 = local_1a;
      if (0 < local_1a) {
        do {
          cVar1 = *pcVar9;
          if (cVar1 == '\0') {
            *pcVar8 = '0';
          }
          else {
            pcVar9 = pcVar9 + 1;
            *pcVar8 = cVar1;
          }
          pcVar8 = pcVar8 + 1;
          sVar5 = sVar5 + -1;
        } while (sVar5 != 0);
      }
      if (local_1a < 1) {
        *pcVar8 = '0';
        pcVar8 = pcVar8 + 1;
      }
      *pcVar8 = '.';
      pcVar7 = pcVar8 + 1;
      sVar5 = *(short *)(param_1 + 2);
      if (local_1a < 0) {
        uVar4 = -local_1a;
        uVar6 = (uint)(uVar4 >> 2);
        pcVar8 = pcVar7;
        while (uVar6 != 0) {
          uVar6 = uVar6 - 1;
          builtin_strncpy(pcVar8,"0000",4);
          pcVar8 = pcVar8 + 4;
        }
        for (uVar6 = uVar4 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar8 = '0';
          pcVar8 = pcVar8 + 1;
        }
        sVar5 = sVar5 + local_1a;
        pcVar7 = pcVar7 + uVar4;
      }
      while (sVar5 = sVar5 + -1, -1 < sVar5) {
        cVar1 = *pcVar9;
        if (cVar1 == '\0') {
          *pcVar7 = '0';
        }
        else {
          pcVar9 = pcVar9 + 1;
          *pcVar7 = cVar1;
        }
        pcVar7 = pcVar7 + 1;
      }
      pcVar8 = pcVar7;
      pcVar2 = pcVar7;
      if ('4' < *pcVar9) {
        while (pcVar2 = pcVar2 + -1, pcVar3 < pcVar2) {
          if (*pcVar2 != '.') {
            if (*pcVar2 < '9') {
              *pcVar2 = *pcVar2 + '\x01';
              break;
            }
            *pcVar2 = '0';
          }
        }
        if (pcVar3 == pcVar2) {
          pcVar8 = pcVar7 + 1;
          for (; pcVar3 < pcVar7; pcVar7 = pcVar7 + -1) {
            pcVar7[1] = *pcVar7;
          }
          pcVar3[1] = '1';
        }
      }
    }
    *pcVar3 = ((char)pcVar8 - (char)pcVar3) + -1;
  }
  return;
}


