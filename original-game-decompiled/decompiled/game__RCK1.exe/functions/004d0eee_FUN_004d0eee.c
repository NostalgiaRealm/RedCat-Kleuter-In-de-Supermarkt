
/* ==== FUN_004d0eee @ 004d0eee ==== 
 * signature: undefined __stdcall FUN_004d0eee(short * param_1, short param_2, short param_3, undefined4 * param_4, int * param_5)
 * body: 004d0eee-004d130f
 */

void FUN_004d0eee(short *param_1,short param_2,short param_3,undefined4 *param_4,int *param_5)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 unaff_EBP;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  longlong lVar7;
  double local_6c;
  double local_64;
  double local_5c;
  double local_54;
  double local_4c;
  double local_44;
  double local_3c;
  double local_34;
  undefined4 *local_2c;
  short *local_28;
  undefined4 *local_24;
  undefined4 *local_20;
  undefined4 *local_1c;
  undefined4 *local_18;
  int local_14;
  short *local_10;
  short *local_c;
  short local_8;
  ushort uStack_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  local_3c = (double)(int)param_2 * 0.5;
  local_10 = param_1 + 3;
  local_4c = (double)(int)param_3 * 0.5;
  local_c = param_1 + 2;
  local_34 = (double)(int)*local_10 - local_3c;
  local_28 = param_1 + 1;
  local_44 = (double)(int)*local_c - local_4c;
  local_8 = *param_1;
  local_5c = (double)(int)*local_28 + local_3c;
  local_54 = (double)(int)local_8 + local_4c;
  if ((*(short *)(DAT_0052bef4 + 0x3c) * 2 < (int)param_2) &&
     (*(short *)(DAT_0052bef4 + 0x3a) * 2 < (int)param_3)) {
    local_14 = 0;
  }
  else {
    local_14 = 1;
  }
  if (local_14 == 0) {
    local_8 = *(short *)(DAT_0052bef4 + 0x3a);
  }
  local_2c = param_4;
  local_24 = param_4 + 0x30;
  local_1c = param_4 + 0xf2;
  local_20 = param_4 + 0x60;
  uStack_6 = 0;
  local_18 = param_4 + 0x122;
  puVar1 = param_4 + 0x152;
  piVar3 = param_4 + 0xc2;
  puVar5 = param_4 + 0x90;
  while( true ) {
    FUN_004ccd14(uStack_6,&local_6c,&local_64);
    lVar7 = __ftol();
    *local_2c = (int)lVar7;
    lVar7 = __ftol();
    local_2c[1] = (int)lVar7;
    local_2c = local_2c + 2;
    lVar7 = __ftol();
    *local_24 = (int)lVar7;
    lVar7 = __ftol();
    local_24[1] = (int)lVar7;
    local_24 = local_24 + 2;
    lVar7 = __ftol();
    *local_20 = (int)lVar7;
    lVar7 = __ftol();
    local_20[1] = (int)lVar7;
    local_20 = local_20 + 2;
    lVar7 = __ftol();
    *puVar5 = (int)lVar7;
    lVar7 = __ftol();
    puVar5[1] = (int)lVar7;
    puVar6 = puVar5 + 2;
    puVar2 = puVar1;
    piVar4 = piVar3;
    if (local_14 == 0) {
      lVar7 = __ftol();
      *piVar3 = (int)lVar7;
      piVar4 = piVar3 + 2;
      lVar7 = __ftol();
      piVar3[1] = (int)lVar7;
      lVar7 = __ftol();
      *local_1c = (int)lVar7;
      lVar7 = __ftol();
      local_1c[1] = (int)lVar7;
      lVar7 = __ftol();
      *local_18 = (int)lVar7;
      lVar7 = __ftol();
      local_18[1] = (int)lVar7;
      lVar7 = __ftol();
      *puVar1 = (int)lVar7;
      puVar2 = puVar1 + 2;
      lVar7 = __ftol();
      local_1c = local_1c + 2;
      local_18 = local_18 + 2;
      puVar1[1] = (int)lVar7;
    }
    if (uStack_6 == 0x5a) break;
    uStack_6 = uStack_6 + 4;
    puVar1 = puVar2;
    piVar3 = piVar4;
    puVar5 = puVar6;
    if (0x5a < (short)uStack_6) {
      uStack_6 = 0x5a;
    }
  }
  lVar7 = __ftol();
  *puVar6 = (int)lVar7;
  lVar7 = __ftol();
  puVar5[3] = (int)lVar7;
  local_8 = (short)lVar7;
  uStack_6 = (ushort)((ulonglong)lVar7 >> 0x10);
  *param_5 = (int)puVar5 + (0x10 - (int)param_4) >> 3;
  if (local_14 == 0) {
    lVar7 = __ftol();
    *puVar2 = (int)lVar7;
    puVar2[1] = CONCAT22(uStack_6,local_8);
    param_5[1] = *param_5;
  }
  else {
    *piVar4 = (int)*local_10 - (int)*(short *)(DAT_0052bef4 + 0x3c);
    piVar4[1] = (int)*local_c - (int)*(short *)(DAT_0052bef4 + 0x3a);
    piVar4[2] = (int)*(short *)(DAT_0052bef4 + 0x3c) + (int)*local_28;
    piVar4[3] = (int)*local_c - (int)*(short *)(DAT_0052bef4 + 0x3a);
    piVar4[4] = (int)*(short *)(DAT_0052bef4 + 0x3c) + (int)*local_28;
    piVar4[5] = (int)*(short *)(DAT_0052bef4 + 0x3a) + (int)*param_1;
    piVar4[6] = (int)*local_10 - (int)*(short *)(DAT_0052bef4 + 0x3c);
    piVar4[7] = (int)*(short *)(DAT_0052bef4 + 0x3a) + (int)*param_1;
    piVar4[8] = (int)*local_10 - (int)*(short *)(DAT_0052bef4 + 0x3c);
    piVar4[9] = (int)*local_c - (int)*(short *)(DAT_0052bef4 + 0x3a);
    param_5[1] = 5;
  }
  return;
}


