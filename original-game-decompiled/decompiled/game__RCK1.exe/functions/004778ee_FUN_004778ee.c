
/* ==== FUN_004778ee @ 004778ee ==== 
 * signature: undefined2 __stdcall FUN_004778ee(int param_1, uint * param_2, int param_3, uint * param_4)
 * body: 004778ee-00477d3a
 */

undefined2 FUN_004778ee(int param_1,uint *param_2,int param_3,uint *param_4)

{
  double dVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  short sVar5;
  short sVar6;
  ushort uVar7;
  ushort uVar8;
  undefined2 uVar9;
  undefined4 uVar10;
  int *piVar12;
  byte local_224;
  char local_223 [263];
  byte local_11c;
  char local_11b [263];
  undefined8 local_14;
  double local_c;
  size_t sVar11;
  
  if (param_1 == 1) {
    if (param_3 == 1) {
      FUN_005050ac(param_2);
      FUN_005050ac(param_4);
      sVar5 = FUN_0050506e(param_2);
      sVar6 = FUN_0050506e(param_4);
      uVar9 = FUN_0050533b((PCNZCH)*param_2,(PCNZCH)*param_4,sVar5 + -1,sVar6 + -1);
      FUN_005050d2(param_2);
      FUN_005050d2(param_4);
      return uVar9;
    }
    if (param_3 == 4) {
      FUN_004830b6(param_2,&local_224);
      FUN_00505266((int)param_4,&local_11c);
      goto LAB_00477b87;
    }
    if (param_3 == 8) {
      FUN_004830b6(param_2,&local_224);
LAB_00477b82:
      FUN_00482d7d(DAT_00535d16,(short)param_4,&local_11c);
LAB_00477b87:
      if (local_11c == 0xff) {
        sVar11 = _strlen(local_11b);
        uVar7 = (ushort)sVar11;
      }
      else {
        uVar7 = (ushort)local_11c;
      }
      if (local_224 == 0xff) {
        sVar11 = _strlen(local_223);
        uVar8 = (ushort)sVar11;
      }
      else {
        uVar8 = (ushort)local_224;
      }
      uVar9 = FUN_0050533b(local_223,local_11b,uVar8,uVar7);
      return uVar9;
    }
    if (param_3 == 9) {
      FUN_004830b6(param_2,&local_224);
      FUN_00482e99(0,0,&local_11c);
      goto LAB_00477b87;
    }
  }
  else if (param_1 == 4) {
    if (param_3 == 1) {
      FUN_00505266((int)param_2,&local_224);
      FUN_004830b6(param_4,&local_11c);
      goto LAB_00477b87;
    }
    if (param_3 == 4) goto LAB_00477d08;
    if (param_3 == 8) {
      FUN_00505266((int)param_2,&local_224);
      goto LAB_00477b82;
    }
    if (param_3 == 9) {
      local_14 = (double)(int)param_2;
      local_c = *(double *)*param_4;
      goto LAB_00477bf5;
    }
  }
  else if (param_1 == 8) {
    FUN_00482d7d(DAT_00535d16,(short)param_2,&local_224);
    if (param_3 == 1) {
      FUN_004830b6(param_4,&local_11c);
      goto LAB_00477b87;
    }
    if (param_3 == 4) {
      FUN_00505266((int)param_4,&local_11c);
      goto LAB_00477b87;
    }
    if (param_3 == 8) goto LAB_00477b82;
    if (param_3 == 9) {
      FUN_00482e99(0,0,&local_11c);
      goto LAB_00477b87;
    }
  }
  else if (param_1 == 9) {
    dVar1 = *(double *)*param_2;
    local_14._0_4_ = SUB84(dVar1,0);
    local_14._4_4_ = (uint)((ulonglong)dVar1 >> 0x20);
    uVar2 = local_14._4_4_;
    local_14 = dVar1;
    if (param_3 == 1) {
      iVar3 = (int)local_14;
      FUN_00482e99(iVar3,uVar2,&local_224);
      FUN_004830b6(param_4,&local_11c);
      goto LAB_00477b87;
    }
    if (param_3 == 4) {
      local_c = (double)(int)param_4;
LAB_00477bf5:
      if (local_14 - local_c < 0.0) {
        return 0xffff;
      }
      if (0.0 < local_14 - local_c) {
        return 1;
      }
      return 0;
    }
    if (param_3 == 8) {
      iVar3 = (int)local_14;
      FUN_00482e99(iVar3,uVar2,&local_224);
      goto LAB_00477b82;
    }
    if (param_3 == 9) {
      local_c = *(double *)*param_4;
      goto LAB_00477bf5;
    }
  }
  if (param_3 != param_1) {
    if (-1 < param_1 - param_3) {
      return 1;
    }
    return 0xffff;
  }
  if (DAT_00535d02 + 8 < DAT_00535cfe) {
    cVar4 = '\x01';
  }
  else {
    uVar10 = FUN_0048317b(8);
    cVar4 = (char)uVar10;
  }
  if (cVar4 != '\0') {
    piVar12 = (int *)(*DAT_00535cfa + DAT_00535d02);
    *piVar12 = DAT_00535d06;
    piVar12[1] = (int)DAT_00535d0a;
    DAT_00535d02 = DAT_00535d02 + 8;
  }
  DAT_00535d06 = param_1;
  DAT_00535d0a = param_2;
  FUN_0048353d(&DAT_00535d06);
  cVar4 = '\x01';
  if (DAT_00535cfe <= DAT_00535d02 + 8) {
    uVar10 = FUN_0048317b(8);
    cVar4 = (char)uVar10;
  }
  if (cVar4 != '\0') {
    piVar12 = (int *)(*DAT_00535cfa + DAT_00535d02);
    *piVar12 = DAT_00535d06;
    piVar12[1] = (int)DAT_00535d0a;
    DAT_00535d02 = DAT_00535d02 + 8;
  }
  DAT_00535d06 = param_3;
  DAT_00535d0a = param_4;
  FUN_0048353d(&DAT_00535d06);
  FUN_0047dd64();
  sVar5 = (short)DAT_00535d0a;
  FUN_0048252e();
  if (sVar5 != 0) {
    return 0;
  }
LAB_00477d08:
  if ((int)param_2 - (int)param_4 < 0) {
    return 0xffff;
  }
  if (0 < (int)param_2 - (int)param_4) {
    return 1;
  }
  return 0;
}


