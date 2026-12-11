
/* ==== FUN_004e6bb5 @ 004e6bb5 ==== 
 * signature: undefined __stdcall FUN_004e6bb5(char * param_1, short * param_2, undefined1 * param_3, short * param_4)
 * body: 004e6bb5-004e6d37
 */

void FUN_004e6bb5(char *param_1,short *param_2,undefined1 *param_3,short *param_4)

{
  char *pcVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  short sVar9;
  short sVar10;
  short local_6;
  
  *param_3 = 0;
  pcVar1 = param_1 + *param_1 + 1;
  pcVar8 = param_3 + 5;
  for (pcVar7 = param_1 + *param_2; (pcVar7 < pcVar1 && (*pcVar7 < '!')); pcVar7 = pcVar7 + 1) {
  }
  if (*pcVar7 == '-') {
    *param_3 = 1;
  }
  else if (*pcVar7 != '+') goto LAB_004e6c00;
  pcVar7 = pcVar7 + 1;
LAB_004e6c00:
  local_6 = 0;
  sVar9 = 0;
  sVar10 = 0;
  for (; (pcVar7 < pcVar1 &&
         (((cVar3 = *pcVar7, '/' < cVar3 && (cVar3 < ':')) || ((sVar10 == 0 && (cVar3 == '.'))))));
      pcVar7 = pcVar7 + 1) {
    if (cVar3 == '.') {
      sVar10 = 1;
    }
    else {
      if ((sVar9 == 2) || (cVar3 != '0')) {
        if ((int)(pcVar8 + (-5 - (int)param_3)) < 0x16) {
          *pcVar8 = cVar3;
          pcVar8 = pcVar8 + 1;
        }
        else if (sVar10 == 0) {
          local_6 = local_6 + 1;
        }
        else if (local_6 < 1) {
          sVar10 = 2;
        }
        sVar9 = 2;
      }
      else {
        sVar9 = 1;
      }
      if (sVar10 == 1) {
        local_6 = local_6 + -1;
      }
    }
  }
  *param_4 = sVar9;
  pcVar8 = pcVar8 + (-5 - (int)param_3);
  if (pcVar8 == (char *)0x0) {
    param_3[5] = 0x30;
    pcVar8 = (char *)0x1;
  }
  else {
    for (; (1 < (int)pcVar8 && (param_3[(int)(pcVar8 + 4)] == '0')); pcVar8 = pcVar8 + -1) {
      local_6 = local_6 + 1;
    }
  }
  param_3[4] = (char)pcVar8;
  if ((*pcVar7 == 'e') || (*pcVar7 == 'E')) {
    bVar5 = false;
    pcVar8 = pcVar7 + 1;
    if (*pcVar8 == '-') {
      bVar5 = true;
      pcVar8 = pcVar7 + 2;
    }
    else if (*pcVar8 == '+') {
      pcVar8 = pcVar7 + 2;
    }
    bVar4 = false;
    uVar6 = 0;
    while ((((pcVar8 < pcVar1 && ('/' < *pcVar8)) && (*pcVar8 < ':')) &&
           (uVar2 = *pcVar8 + -0x30 + uVar6 * 10, (uVar2 & 0xffff8000) == 0))) {
      pcVar8 = pcVar8 + 1;
      bVar4 = true;
      uVar6 = uVar2;
    }
    if (bVar4) {
      pcVar7 = pcVar8;
      if (bVar5) {
        local_6 = local_6 - (short)uVar6;
      }
      else {
        local_6 = local_6 + (short)uVar6;
      }
    }
  }
  *(short *)(param_3 + 2) = local_6;
  *param_2 = (short)pcVar7 - (short)param_1;
  return;
}


