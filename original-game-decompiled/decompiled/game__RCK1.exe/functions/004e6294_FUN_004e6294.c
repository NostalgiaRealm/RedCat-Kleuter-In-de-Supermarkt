
/* ==== FUN_004e6294 @ 004e6294 ==== 
 * signature: undefined __stdcall FUN_004e6294(int param_1, double * param_2, byte * param_3, short param_4)
 * body: 004e6294-004e65a6
 */

void FUN_004e6294(int param_1,double *param_2,byte *param_3,short param_4)

{
  short sVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  size_t sVar5;
  byte *pbVar6;
  byte bVar7;
  short sVar8;
  undefined4 unaff_EBP;
  byte *pbVar9;
  short *psVar10;
  float10 fVar11;
  float10 fVar12;
  float10 extraout_ST0;
  longlong lVar13;
  longlong lVar14;
  undefined4 local_14;
  undefined4 local_10;
  undefined8 local_c;
  
  if (param_4 != 0xb) {
    FUN_004e2d5b();
    return;
  }
  __controlfp(0x8001f,0x8001f);
  local_c = *param_2;
  iVar3 = FUN_004e61df(*(int *)param_2,*(int *)((int)param_2 + 4));
  bVar7 = (byte)((uint)unaff_EBP >> 8);
  if (iVar3 != 0) {
    param_3[5] = 0x49;
    param_3[4] = 1;
    param_3[2] = 0;
    param_3[3] = 0;
    *param_3 = bVar7 >> 7;
    return;
  }
  uVar4 = FUN_004e6206((uint)local_c,local_c._4_4_,(int *)0x0);
  if (-1 < (short)uVar4) {
    param_3[5] = 0x4e;
    param_3[4] = 1;
    param_3[2] = 0;
    param_3[3] = 0;
    *param_3 = bVar7 >> 7;
    return;
  }
  if (((ulonglong)local_c & 0x7fffffff00000000) == 0 && (uint)local_c == 0) {
    param_3[5] = 0x30;
    param_3[4] = 1;
    param_3[2] = 0;
    param_3[3] = 0;
    *param_3 = 0;
    return;
  }
  *param_3 = local_c < 0.0;
  if (local_c < 0.0) {
    local_c = -local_c;
  }
  fVar11 = (float10)FUN_00510914((uint)local_c,local_c._4_4_);
  _floor((double)fVar11);
  lVar13 = __ftol();
  sVar8 = (short)lVar13;
  fVar12 = FUN_004e6a44(10.0,(int)sVar8);
  fVar11 = (float10)local_c;
  local_c = (double)(fVar11 / fVar12);
  if ((float10)10.0 <= fVar11 / fVar12) {
    sVar8 = sVar8 + 1;
    local_c = 1.0;
  }
  lVar13 = __ftol();
  local_10 = local_c._4_4_;
  local_14 = (uint)local_c;
  _modf((double)extraout_ST0,(double *)&local_14);
  lVar14 = __ftol();
  iVar3 = (int)lVar14;
  local_c._4_4_ = iVar3;
  if (iVar3 < 1000000000) {
    wsprintfA((LPSTR)(param_3 + 5),s__09ld_0052c164,(int)lVar13);
    wsprintfA((LPSTR)(param_3 + 0xe),s__09ld_0052c164,local_c._4_4_);
  }
  else {
    iVar3 = (int)lVar13 + 1;
    if (999999999 < iVar3) {
      sVar8 = sVar8 + 1;
      iVar3 = 100000000;
    }
    wsprintfA((LPSTR)(param_3 + 5),&DAT_0052a3d8,iVar3);
    wsprintfA((LPSTR)(param_3 + 0xe),s_000000000_0052c16c);
  }
  sVar5 = _strlen((char *)(param_3 + 5));
  pbVar6 = param_3 + sVar5 + 5;
  if (pbVar6 < param_3 + 0x1b) {
    pbVar9 = pbVar6;
    for (uVar4 = (uint)(param_3 + (0x1b - (int)pbVar6)) >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      pbVar9[0] = 0x30;
      pbVar9[1] = 0x30;
      pbVar9[2] = 0x30;
      pbVar9[3] = 0x30;
      pbVar9 = pbVar9 + 4;
    }
    for (uVar4 = (uint)(param_3 + (0x1b - (int)pbVar6)) & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pbVar9 = 0x30;
      pbVar9 = pbVar9 + 1;
    }
  }
  pbVar6 = param_3 + 0x16;
  bVar7 = *pbVar6;
  while (bVar7 == 0x30) {
    pbVar6 = pbVar6 + -1;
    bVar7 = *pbVar6;
  }
  if (*pbVar6 == 0x2e) {
    pbVar6 = pbVar6 + -1;
  }
  sVar1 = (short)pbVar6 - (short)param_3;
  sVar8 = sVar8 - (sVar1 + -5);
  param_3[4] = (char)sVar1 - 4;
  *(short *)(param_3 + 2) = sVar8;
  if (param_1 == 0) {
    return;
  }
  if (sVar8 < 0) {
    psVar10 = (short *)(param_1 + 2);
    sVar1 = *psVar10 + sVar8;
    sVar2 = (ushort)param_3[4] + sVar1;
    *(short *)(param_3 + 2) = sVar8 - sVar1;
    if (0 < sVar2) {
      if ((sVar1 < 0) && (sVar8 = sVar2, 0x34 < param_3[sVar2 + 5])) {
        while ((sVar8 = sVar8 + -1, -1 < sVar8 && (param_3[sVar8 + 5] == 0x39))) {
          param_3[sVar8 + 5] = 0x30;
        }
        if (sVar8 < 0) {
          param_3[5] = 0x31;
          param_3[sVar2 + 5] = 0x30;
          sVar2 = sVar2 + 2;
          *(short *)(param_3 + 2) = *(short *)(param_3 + 2) + -1;
        }
        else {
          param_3[sVar8 + 5] = param_3[sVar8 + 5] + 1;
        }
      }
      goto LAB_004e657d;
    }
    if ((sVar2 != 0) || (bVar7 = 0x31, param_3[5] < 0x35)) {
      bVar7 = 0x30;
    }
    FUN_0050f820((uint *)(param_3 + 5),(uint *)s_000000000000000000_0052c150);
    param_3[*psVar10 + 4] = bVar7;
    sVar1 = *psVar10;
    sVar2 = sVar1;
  }
  else {
    sVar1 = *(short *)(param_1 + 2);
    sVar2 = (ushort)param_3[4] + sVar1 + sVar8;
  }
  *(short *)(param_3 + 2) = -sVar1;
LAB_004e657d:
  sVar8 = sVar2 + -0x16;
  if (0 < sVar8) {
    sVar2 = sVar2 - sVar8;
    *(short *)(param_3 + 2) = *(short *)(param_3 + 2) + sVar8;
  }
  sVar8 = sVar2 + -0x12;
  if (0 < sVar8) {
    sVar2 = sVar2 - sVar8;
    *(short *)(param_3 + 2) = *(short *)(param_3 + 2) + sVar8;
  }
  param_3[4] = (byte)sVar2;
  return;
}


