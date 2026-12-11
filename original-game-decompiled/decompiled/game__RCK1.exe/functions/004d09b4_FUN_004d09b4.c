
/* ==== FUN_004d09b4 @ 004d09b4 ==== 
 * signature: short __stdcall FUN_004d09b4(short * param_1, short param_2, short param_3, int * param_4)
 * body: 004d09b4-004d0e0a
 */

short FUN_004d09b4(short *param_1,short param_2,short param_3,int *param_4)

{
  short sVar1;
  double dVar2;
  bool bVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  uint unaff_EBX;
  int *piVar7;
  int *piVar8;
  float10 fVar9;
  longlong lVar10;
  int iVar11;
  double dVar12;
  double dVar13;
  uint uVar14;
  double dVar15;
  uint local_28;
  int iStack_24;
  undefined8 local_18;
  short sStack_e;
  uint local_c;
  undefined4 uStack_8;
  
  sVar4 = param_1[3] - param_1[1];
  sVar5 = param_1[2] - *param_1;
  dVar13 = (double)(int)sVar4 * 0.5;
  dVar15 = (double)(int)sVar5 * 0.5;
  dVar12 = (double)(int)param_1[1] + dVar13;
  sStack_e = 0;
  if (param_3 < 0) {
    param_2 = param_2 + param_3;
    param_3 = -param_3;
  }
  sVar6 = param_2 + param_3;
  uStack_8._2_2_ = param_2;
  while( true ) {
    iStack_24 = (int)((ulonglong)((double)(int)uStack_8._2_2_ * 0.017453292519943295) >> 0x20);
    local_28 = SUB84((double)(int)uStack_8._2_2_ * 0.017453292519943295,0);
    FUN_00510b50(local_28,iStack_24);
    lVar10 = __ftol();
    *param_4 = (int)lVar10;
    FUN_00510b5a();
    piVar8 = param_4 + 2;
    lVar10 = __ftol();
    iVar11 = SUB84(dVar12,0);
    sVar1 = sStack_e + 1;
    param_4[1] = (int)lVar10;
    if (uStack_8._2_2_ == sVar6) break;
    uStack_8._2_2_ = uStack_8._2_2_ + 4;
    param_4 = piVar8;
    sStack_e = sVar1;
    if (sVar6 < uStack_8._2_2_) {
      uStack_8._2_2_ = sVar6;
    }
  }
  sVar4 = sVar4 / 2;
  if ((*(short *)(DAT_0052bef4 + 0x3c) < sVar4) && (*(short *)(DAT_0052bef4 + 0x3a) < sVar5 / 2)) {
    if ((param_2 % 0x5a == 0) && (sStack_e = sVar1, sVar6 % 0x5a == 0)) {
      while( true ) {
        iStack_24 = (int)((ulonglong)((double)(int)sVar6 * 0.017453292519943295) >> 0x20);
        local_28 = SUB84((double)(int)sVar6 * 0.017453292519943295,0);
        FUN_00510b50(local_28,iStack_24);
        lVar10 = __ftol();
        *piVar8 = (int)lVar10;
        FUN_00510b5a();
        piVar7 = piVar8 + 2;
        lVar10 = __ftol();
        sStack_e = sStack_e + 1;
        piVar8[1] = (int)lVar10;
        if (sVar6 == param_2) break;
        sVar6 = sVar6 + -4;
        piVar8 = piVar7;
        if (sVar6 < param_2) {
          sVar6 = param_2;
        }
      }
    }
    else {
      dVar12 = ((dVar15 - (double)(int)*(short *)(DAT_0052bef4 + 0x3a)) * dVar13) /
               ((dVar13 - (double)(int)*(short *)(DAT_0052bef4 + 0x3c)) * dVar15);
      if (sVar6 % 0x5a == 0) {
        fVar9 = (float10)(int)sVar6 * (float10)0.017453292519943295;
      }
      else {
        dVar2 = (double)(int)sVar6 * 0.017453292519943295;
        uStack_8 = (int)((ulonglong)dVar2 >> 0x20);
        local_c = SUB84(dVar2,0);
        FUN_00510b5a();
        fVar9 = (float10)FUN_00510b50(local_c,uStack_8);
        dVar2 = (double)(fVar9 * (float10)dVar12);
        fVar9 = (float10)FUN_00510b98(SUB84(dVar2,0),(int)((ulonglong)dVar2 >> 0x20),unaff_EBX,
                                      iVar11);
      }
      iVar11 = SUB84(dVar15,0);
      uVar14 = (uint)((ulonglong)dVar13 >> 0x20);
      dVar13 = (double)fVar9;
      if (param_2 % 0x5a == 0) {
        fVar9 = (float10)(int)param_2 * (float10)0.017453292519943295;
      }
      else {
        dVar15 = (double)(int)param_2 * 0.017453292519943295;
        FUN_00510b5a();
        uStack_8 = (int)((ulonglong)dVar15 >> 0x20);
        fVar9 = (float10)FUN_00510b50(SUB84(dVar15,0),uStack_8);
        dVar15 = (double)(fVar9 * (float10)dVar12);
        fVar9 = (float10)FUN_00510b98(SUB84(dVar15,0),(int)((ulonglong)dVar15 >> 0x20),uVar14,iVar11
                                     );
      }
      dVar15 = (double)fVar9;
      for (; dVar13 < 0.0; dVar13 = dVar13 + 6.283185307179586) {
      }
      for (; dVar15 < 0.0; dVar15 = dVar15 + 6.283185307179586) {
      }
      for (; dVar13 < dVar15; dVar13 = dVar13 + 6.283185307179586) {
      }
      bVar3 = false;
      local_18 = dVar13;
      sStack_e = sVar1;
      while( true ) {
        FUN_00510b50((uint)local_18,local_18._4_4_);
        lVar10 = __ftol();
        *piVar8 = (int)lVar10;
        FUN_00510b5a();
        piVar7 = piVar8 + 2;
        lVar10 = __ftol();
        sStack_e = sStack_e + 1;
        piVar8[1] = (int)lVar10;
        if (bVar3) break;
        local_18 = local_18 - (dVar13 - dVar15) / (double)(int)sVar1;
        piVar8 = piVar7;
        if ((short)(sVar1 * 2 + -2) < sStack_e) {
          bVar3 = true;
          local_18 = dVar15;
        }
      }
    }
  }
  else {
    *piVar8 = (int)param_1[1] + (int)sVar4;
    sStack_e = sStack_e + 2;
    param_4[3] = (int)(sVar5 / 2) + (int)*param_1;
  }
  return sStack_e;
}


