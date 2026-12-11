
/* ==== FUN_004bb7c8 @ 004bb7c8 ==== 
 * signature: undefined __stdcall FUN_004bb7c8(int * param_1, byte * param_2)
 * body: 004bb7c8-004bb96d
 */

void FUN_004bb7c8(int *param_1,byte *param_2)

{
  int *piVar1;
  byte bVar2;
  bool bVar3;
  short sVar4;
  size_t sVar5;
  uint uVar6;
  short sVar7;
  byte *local_c;
  
  if (*param_1 != 0x50415448) {
    FUN_004bc169(param_1,(byte *)0x0,2,0x104);
  }
  piVar1 = param_1 + 1;
  if ((((short)*piVar1 == 4) && (bVar3 = FUN_004bb96e(param_2,4), bVar3)) && (param_2[1] == 0x2f)) {
    sVar4 = (short)param_1[2];
    while (1 < sVar4) {
      FUN_004bb32b(param_1);
      sVar4 = (short)param_1[2];
    }
  }
  else {
    bVar3 = FUN_004bb96e(param_2,(short)*piVar1);
    if (bVar3) {
      FUN_004bc169(param_1,param_2,(short)*piVar1,(short)param_1[4]);
      return;
    }
  }
  sVar4 = (short)*piVar1;
  if (sVar4 == 0) {
    local_c = &DAT_0052b32c;
  }
  else if (sVar4 == 1) {
    local_c = &DAT_0052b328;
  }
  else if (sVar4 == 2) {
    local_c = &DAT_005282b0;
  }
  else if ((sVar4 == 3) || (sVar4 == 4)) {
    local_c = &DAT_0052b324;
  }
  else {
    local_c = &DAT_005282b0;
  }
  bVar2 = param_2[1];
  if (bVar2 == 0x40) {
    local_c = &DAT_0052b32c;
    sVar4 = 2;
  }
  else if ((sVar4 == 1) && (bVar2 == 0x3a)) {
    sVar4 = 1;
  }
  else if ((sVar4 != 4) || (sVar4 = 1, bVar2 != 0x2f)) {
    sVar4 = 0;
  }
LAB_004bb8c7:
  if (*param_2 == 0xff) {
    sVar5 = _strlen((char *)(param_2 + 1));
  }
  else {
    sVar5 = (size_t)*param_2;
  }
  if ((int)sVar5 < (int)sVar4) {
    return;
  }
  sVar7 = sVar4 + 1;
  uVar6 = FUN_004bbb7e(param_2,(int)sVar7,local_c);
  sVar4 = (short)uVar6;
  bVar2 = param_2[sVar4];
  param_2[sVar4] = 0;
  if ((((int)sVar4 - (int)sVar7 != 2) || (param_2[sVar7] != 0x2e)) || (param_2[sVar7 + 1] != 0x2e))
  goto LAB_004bb936;
  FUN_004bb32b(param_1);
  goto LAB_004bb960;
LAB_004bb936:
  if (((int)sVar4 - (int)sVar7 != 1) || (param_2[sVar7] != 0x2e)) {
    if (sVar7 == sVar4) {
      FUN_004bb32b(param_1);
    }
    else {
      FUN_004bb3e9(param_1,(uint *)(param_2 + sVar7));
    }
LAB_004bb960:
    param_2[sVar4] = bVar2;
  }
  goto LAB_004bb8c7;
}


