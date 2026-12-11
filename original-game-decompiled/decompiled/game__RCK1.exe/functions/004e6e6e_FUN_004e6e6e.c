
/* ==== FUN_004e6e6e @ 004e6e6e ==== 
 * signature: undefined __stdcall FUN_004e6e6e(char * param_1, char * param_2, char * param_3)
 * body: 004e6e6e-004e7120
 */

void FUN_004e6e6e(char *param_1,char *param_2,char *param_3)

{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  ushort uVar7;
  short sVar8;
  short sVar9;
  ushort uVar10;
  char *pcVar11;
  char *local_10;
  ushort uStack_a;
  short local_6;
  
  bVar1 = param_2[4];
  uVar3 = (ushort)bVar1;
  uStack_a = *(short *)(param_2 + 2) + (ushort)bVar1;
  cVar2 = *param_2;
  local_10 = param_2 + 5;
  if (cVar2 != '\0') {
    *param_3 = '-';
  }
  uVar10 = (ushort)(cVar2 != '\0');
  cVar2 = *local_10;
  if (cVar2 == 'I') {
    param_3[(short)uVar10] = 'I';
    param_3[(short)(uVar10 + 1)] = 'N';
    param_3[(short)(uVar10 + 2)] = 'F';
    param_3[(short)(uVar10 + 3)] = '\0';
    return;
  }
  if (cVar2 == 'N') {
    param_3[(short)uVar10] = 'N';
    param_3[(short)(uVar10 + 1)] = 'A';
    param_3[(short)(uVar10 + 2)] = 'N';
    param_3[(short)(uVar10 + 3)] = '\0';
    return;
  }
  uVar7 = (ushort)bVar1;
  if ((param_1 != (char *)0x0) && (*param_1 == '\0')) {
    sVar9 = uVar10 + 1;
    param_3[(short)uVar10] = cVar2;
    if (1 < bVar1) {
      iVar4 = (int)sVar9;
      sVar9 = uVar10 + 2;
      param_3[iVar4] = '.';
      sVar8 = uVar7 - 1;
      local_10 = param_2 + 6;
      if (0 < sVar8) {
        do {
          iVar4 = (int)sVar9;
          sVar9 = sVar9 + 1;
          sVar8 = sVar8 + -1;
          param_3[iVar4] = *local_10;
          local_10 = local_10 + 1;
        } while (sVar8 != 0);
      }
    }
    param_3[sVar9] = 'e';
    if (-1 < (short)(uStack_a - 1)) {
      sVar9 = sVar9 + 1;
      param_3[sVar9] = '+';
    }
    FUN_004e6d99(uStack_a - 1,param_3 + sVar9 + 1);
    return;
  }
  if ((short)uStack_a < 1) {
    param_3[(short)uVar10] = '0';
    local_6 = uVar10 + 2;
    param_3[(short)(uVar10 + 1)] = '.';
    sVar9 = local_6;
    if ((short)(uStack_a + 1) < 1) {
      uVar3 = 1 - (uStack_a + 1);
      uVar6 = (uint)(uVar3 >> 2);
      pcVar11 = param_3 + local_6;
      while (uVar6 != 0) {
        uVar6 = uVar6 - 1;
        builtin_strncpy(pcVar11,"0000",4);
        pcVar11 = pcVar11 + 4;
      }
      for (uVar6 = uVar3 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar11 = '0';
        pcVar11 = pcVar11 + 1;
      }
      sVar9 = local_6 + uVar3;
    }
    while (uVar7 = uVar7 - 1, -1 < (short)uVar7) {
      param_3[sVar9] = *local_10;
      local_10 = local_10 + 1;
      sVar9 = sVar9 + 1;
    }
  }
  else {
    if (uVar7 != 0) {
      do {
        if ((short)uStack_a < 1) break;
        uVar3 = uVar3 - 1;
        iVar4 = (int)(short)uVar10;
        uVar10 = uVar10 + 1;
        cVar2 = *local_10;
        uStack_a = uStack_a - 1;
        local_10 = local_10 + 1;
        param_3[iVar4] = cVar2;
      } while (0 < (short)uVar3);
      if (0 < (short)uVar3) {
        local_6 = uVar10 + 1;
        param_3[(short)uVar10] = '.';
        sVar9 = local_6;
        while (uVar3 = uVar3 - 1, -1 < (short)uVar3) {
          iVar4 = (int)sVar9;
          sVar9 = sVar9 + 1;
          param_3[iVar4] = *local_10;
          local_10 = local_10 + 1;
        }
        goto LAB_004e7077;
      }
    }
    if (-1 < (short)(uStack_a - 1)) {
      uVar6 = (uint)(uStack_a >> 2);
      pcVar11 = param_3 + (short)uVar10;
      while (uVar6 != 0) {
        uVar6 = uVar6 - 1;
        builtin_strncpy(pcVar11,"0000",4);
        pcVar11 = pcVar11 + 4;
      }
      for (uVar6 = uStack_a & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar11 = '0';
        pcVar11 = pcVar11 + 1;
      }
      uVar10 = uVar10 + uStack_a;
    }
    local_6 = uVar10 + 1;
    param_3[(short)uVar10] = '.';
    sVar9 = local_6;
  }
LAB_004e7077:
  if (param_1 == (char *)0x0) {
    cVar2 = param_3[sVar9 + -1];
    while (cVar2 == '0') {
      sVar9 = sVar9 + -1;
      cVar2 = param_3[sVar9 + -1];
    }
    if (param_3[sVar9 + -1] == '.') {
      sVar9 = sVar9 + -1;
    }
  }
  else {
    sVar8 = *(short *)(param_1 + 2) + local_6;
    if (0x16 < sVar8) {
      sVar8 = 0x16;
    }
    if (sVar9 < sVar8) {
      uVar3 = sVar8 - sVar9;
      uVar6 = (uint)(uVar3 >> 2);
      pcVar11 = param_3 + sVar9;
      while (uVar6 != 0) {
        uVar6 = uVar6 - 1;
        builtin_strncpy(pcVar11,"0000",4);
        pcVar11 = pcVar11 + 4;
      }
      sVar9 = sVar9 + uVar3;
      for (uVar6 = uVar3 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar11 = '0';
        pcVar11 = pcVar11 + 1;
      }
    }
    if ((int)*(short *)(param_1 + 2) < (int)sVar9 - (int)local_6) {
      sVar9 = local_6 + *(short *)(param_1 + 2);
      uVar5 = FUN_004e6e07(param_3,sVar9 + 1);
      if ((char)uVar5 != '\0') {
        sVar9 = sVar9 + 1;
      }
    }
  }
  param_3[sVar9] = '\0';
  return;
}


