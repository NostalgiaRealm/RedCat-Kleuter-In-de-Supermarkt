
/* ==== FUN_004d061e @ 004d061e ==== 
 * signature: undefined4 __stdcall FUN_004d061e(short param_1, short * param_2)
 * body: 004d061e-004d07e9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004d061e(short param_1,short *param_2)

{
  int *piVar1;
  short *psVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  undefined2 extraout_var;
  int iVar6;
  int iVar7;
  short sVar8;
  short sVar9;
  short local_12;
  short local_10;
  short local_e;
  short local_c;
  short sStack_a;
  short sStack_8;
  short sStack_6;
  
  DAT_00536890 = (int)*(short *)(DAT_0052bef4 + 0x3c);
  _DAT_005368a8 = 0;
  _DAT_005368a0 = 0;
  _DAT_005368ac = 0;
  DAT_00536894 = 0;
  sVar8 = 1;
  DAT_0053689c = (int)*(short *)(DAT_0052bef4 + 0x3a);
  sStack_6 = param_1;
  if (1 < param_1) {
    do {
      piVar1 = (int *)(param_2 + sVar8 * 4);
      if ((piVar1[-2] != *piVar1) || (piVar1[1] != piVar1[-1])) {
        sStack_6 = sVar8 + -1;
        break;
      }
      sVar8 = sVar8 + 1;
    } while (sVar8 < param_1);
  }
  DAT_00536898 = DAT_00536890;
  _DAT_005368a4 = DAT_0053689c;
  if ((param_1 == 1) || (sStack_6 == param_1)) {
    sVar8 = *param_2;
    sVar9 = param_2[2];
    sVar5 = 0;
    do {
      iVar6 = (int)sVar5;
      sVar5 = sVar5 + 1;
      *(int *)(DAT_00536888 + iVar6 * 8) = (&DAT_00536890)[iVar6 * 2] + (int)sVar8;
      iVar7 = (&DAT_00536894)[iVar6 * 2] + (int)sVar9;
      *(int *)(DAT_00536888 + 4 + iVar6 * 8) = iVar7;
    } while (sVar5 < 4);
    local_10 = 4;
  }
  else {
    sVar8 = param_1 + -1;
    while (((local_e = param_1 + -1, sStack_6 < sVar8 &&
            (piVar1 = (int *)(param_2 + sVar8 * 4), local_e = sVar8, piVar1[-2] == *piVar1)) &&
           (piVar1[1] == piVar1[-1]))) {
      sVar8 = sVar8 + -1;
    }
    local_10 = 0;
    local_12 = 1;
    psVar2 = param_2 + sStack_6 * 4;
    local_c = psVar2[6];
    sVar8 = sStack_6;
    sStack_a = psVar2[2];
    sStack_8 = param_2[sStack_6 * 4 + 4];
    sVar9 = *psVar2;
    do {
      sVar5 = local_c;
      if (local_e == sVar8) {
        local_12 = -1;
      }
      sVar8 = sVar8 + local_12;
      local_c = sStack_a;
      sVar3 = param_2[sVar8 * 4];
      sVar4 = (param_2 + sVar8 * 4)[2];
      while ((sVar9 == sVar3 && (sStack_a == sVar4))) {
        sVar8 = sVar8 + local_12;
        sVar3 = param_2[sVar8 * 4];
        sVar4 = (param_2 + sVar8 * 4)[2];
      }
      sVar5 = FUN_004d04c5(sStack_8,sVar5,sVar9,sStack_a,sVar3,sVar4);
      iVar7 = CONCAT22(extraout_var,sVar5);
      local_10 = local_10 + sVar5;
      sStack_a = sVar4;
      sStack_8 = sVar9;
      sVar9 = sVar3;
    } while (sVar8 != sStack_6);
  }
  return CONCAT22((short)((uint)iVar7 >> 0x10),local_10);
}


