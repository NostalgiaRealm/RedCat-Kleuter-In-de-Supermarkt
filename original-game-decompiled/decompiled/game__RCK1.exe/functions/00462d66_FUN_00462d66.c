
/* ==== FUN_00462d66 @ 00462d66 ==== 
 * signature: undefined __stdcall FUN_00462d66(int param_1, uint param_2, ushort param_3, undefined1 * param_4)
 * body: 00462d66-00462fde
 */

void FUN_00462d66(int param_1,uint param_2,ushort param_3,undefined1 *param_4)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  size_t sVar2;
  ushort uVar3;
  uint uVar4;
  byte *pbVar5;
  ushort uVar6;
  char *_Str;
  byte *pbVar7;
  float10 fVar8;
  longlong lVar9;
  byte local_2c [2];
  short local_2a;
  byte local_28 [28];
  uint local_c;
  undefined4 local_8;
  
  bVar1 = FUN_004e625f(param_1,param_2);
  if (CONCAT31(extraout_var,bVar1) == 0) {
LAB_00462f6e:
    local_8._0_2_ = (ushort)local_8 & 0xff00;
    local_8 = (byte *)CONCAT22(10,(ushort)local_8);
    FUN_004e7121((char *)&local_8,param_1,param_2,local_2c);
    _Str = param_4 + 1;
    FUN_004e6e6e((char *)&local_8,(char *)local_2c,_Str);
    sVar2 = _strlen(_Str);
    param_4[(sVar2 & 0xffff) + 1] = 0;
    sVar2 = _strlen(_Str);
    if ((ushort)sVar2 < 0x100) {
      sVar2 = _strlen(_Str);
      *param_4 = (char)sVar2;
    }
    else {
      *param_4 = 0xff;
    }
    return;
  }
  bVar1 = FUN_004e6276(param_1,param_2);
  if (((CONCAT31(extraout_var_00,bVar1) != 0) || (1e+100 < (double)CONCAT44(param_2,param_1))) ||
     ((double)CONCAT44(param_2,param_1) < -1e+100)) goto LAB_00462f6e;
  bVar1 = (short)param_3 < 0;
  if (bVar1) {
    param_3 = -param_3;
  }
  local_c = (uint)bVar1;
  if ((param_2 & 0x7fffffff) == 0 && param_1 == 0) {
    local_2c[0] = 0;
    uVar6 = 0;
    uVar3 = 1;
  }
  else {
    fVar8 = (float10)FUN_00510914(SUB84(ABS((double)CONCAT44(param_2,param_1)),0),
                                  (int)((ulonglong)ABS((double)CONCAT44(param_2,param_1)) >> 0x20));
    _floor((double)fVar8);
    lVar9 = __ftol();
    uVar3 = 0xf - ((short)lVar9 + 1);
    if ((short)param_3 < (short)uVar3) {
      uVar3 = param_3;
    }
    local_8 = (byte *)CONCAT31(local_8._1_3_,1);
    local_8 = (byte *)CONCAT22(uVar3,(ushort)local_8);
    FUN_004e7121((char *)&local_8,param_1,param_2,local_2c);
    uVar6 = (ushort)local_28[0];
    uVar3 = local_2a + (ushort)local_28[0];
    if (local_28[0] != 0) {
      do {
        if (local_28[(short)uVar6] != 0x30) break;
        uVar6 = uVar6 - 1;
      } while (0 < (short)uVar6);
    }
  }
  local_8 = local_28 + 1;
  pbVar5 = param_4 + 1;
  if (uVar6 == 0) {
    local_2c[0] = 0;
  }
  if (local_2c[0] != 0) {
    *pbVar5 = 0x2d;
    pbVar5 = param_4 + 2;
  }
  if ((short)uVar3 < 1) {
    *pbVar5 = 0x30;
    pbVar5 = pbVar5 + 1;
  }
  else {
    do {
      if ((short)uVar6 < 1) break;
      uVar6 = uVar6 - 1;
      *pbVar5 = *local_8;
      pbVar5 = pbVar5 + 1;
      uVar3 = uVar3 - 1;
      local_8 = local_8 + 1;
    } while (0 < (short)uVar3);
    if (0 < (short)uVar3) {
      pbVar7 = pbVar5;
      for (uVar4 = (uint)(uVar3 >> 2); uVar4 != 0; uVar4 = uVar4 - 1) {
        pbVar7[0] = 0x30;
        pbVar7[1] = 0x30;
        pbVar7[2] = 0x30;
        pbVar7[3] = 0x30;
        pbVar7 = pbVar7 + 4;
      }
      for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pbVar7 = 0x30;
        pbVar7 = pbVar7 + 1;
      }
      uVar4 = (uint)uVar3;
      uVar3 = 0;
      pbVar5 = pbVar5 + uVar4;
    }
  }
  if (0 < (short)param_3) {
    *pbVar5 = 0x2e;
    pbVar5 = pbVar5 + 1;
    if ((short)uVar6 < 1) goto LAB_00462f18;
    for (; ((short)uVar3 < 0 && (0 < (short)param_3)); param_3 = param_3 - 1) {
      uVar3 = uVar3 + 1;
      *pbVar5 = 0x30;
      pbVar5 = pbVar5 + 1;
    }
  }
  for (; (0 < (short)uVar6 && (0 < (short)param_3)); param_3 = param_3 - 1) {
    uVar6 = uVar6 - 1;
    *pbVar5 = *local_8;
    pbVar5 = pbVar5 + 1;
    local_8 = local_8 + 1;
  }
LAB_00462f18:
  if (local_c == 0) {
    if (0 < (short)param_3) {
      pbVar7 = pbVar5;
      for (uVar4 = (uint)(param_3 >> 2); uVar4 != 0; uVar4 = uVar4 - 1) {
        pbVar7[0] = 0x30;
        pbVar7[1] = 0x30;
        pbVar7[2] = 0x30;
        pbVar7[3] = 0x30;
        pbVar7 = pbVar7 + 4;
      }
      for (uVar4 = param_3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pbVar7 = 0x30;
        pbVar7 = pbVar7 + 1;
      }
      pbVar5 = pbVar5 + param_3;
    }
  }
  else if (pbVar5[-1] == 0x2e) {
    pbVar5 = pbVar5 + -1;
  }
  uVar3 = ((short)pbVar5 - (short)param_4) - 1;
  param_4[uVar3 + 1] = 0;
  if (0xfe < uVar3) {
    uVar3 = 0xff;
  }
  *param_4 = (char)uVar3;
  return;
}


