
/* ==== FUN_0040c821 @ 0040c821 ==== 
 * signature: undefined4 __stdcall FUN_0040c821(ushort param_1)
 * body: 0040c821-0040c9cd
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0040c821(ushort param_1)

{
  short sVar1;
  SIZE_T SVar2;
  int *piVar3;
  HANDLE pvVar4;
  LPVOID pvVar5;
  undefined4 uVar6;
  uint uFormat;
  int iVar7;
  int *piVar8;
  int local_48 [5];
  int local_34;
  ushort local_1e;
  undefined1 auStack_1c [4];
  short local_18;
  int local_14;
  
  sVar1 = 0;
  uFormat = (uint)param_1;
  do {
    if ((&DAT_00535478)[sVar1] == uFormat) {
      pvVar4 = GetClipboardData(uFormat);
      if (pvVar4 != (HANDLE)0x0) {
        SVar2 = GlobalSize(pvVar4);
        _DAT_0052df32 = 1;
        _DAT_0052df30 = _DAT_0052df30 + 1;
        _DAT_0052df28 = _DAT_0052df28 + SVar2;
      }
      return 1;
    }
    sVar1 = sVar1 + 1;
  } while (sVar1 < 0x21);
  if (uFormat == 2) {
    pvVar4 = GetClipboardData(2);
    if (pvVar4 != (HANDLE)0x0) {
      GetObjectA(pvVar4,0x18,auStack_1c);
      _DAT_0052df28 = (short)((local_18 + 1) * 3 & 0xfffc) * local_14 + 0x3a;
      _DAT_0052df30 = _DAT_0052df30 + 1;
      _DAT_0052df2c = 1;
      _DAT_0052df32 = 1;
    }
    uVar6 = 1;
  }
  else if (uFormat == 8) {
    pvVar4 = GetClipboardData(8);
    if ((pvVar4 != (HANDLE)0x0) && (piVar3 = GlobalLock(pvVar4), piVar3 != (int *)0x0)) {
      piVar8 = local_48;
      for (iVar7 = 0xb; iVar7 != 0; iVar7 = iVar7 + -1) {
        *piVar8 = *piVar3;
        piVar3 = piVar3 + 1;
        piVar8 = piVar8 + 1;
      }
      _DAT_0052df28 = local_34 + local_48[0] + 0x12;
      _DAT_0052df30 = _DAT_0052df30 + 1;
      _DAT_0052df2c = 1;
      _DAT_0052df32 = 1;
      GlobalUnlock(pvVar4);
    }
    uVar6 = 1;
  }
  else if (uFormat == 9) {
    pvVar4 = GetClipboardData(9);
    if (pvVar4 != (HANDLE)0x0) {
      GetObjectA(pvVar4,2,&local_1e);
      _DAT_0052df28 = FUN_004385a1(local_1e);
      _DAT_0052df30 = _DAT_0052df30 + 1;
      _DAT_0052df2c = 1;
      _DAT_0052df32 = 1;
    }
    uVar6 = 1;
  }
  else {
    if (((uFormat == 0xc) && (pvVar4 = GetClipboardData(0xc), pvVar4 != (HANDLE)0x0)) &&
       (pvVar5 = GlobalLock(pvVar4), pvVar5 != (LPVOID)0x0)) {
      _DAT_0052df28 = *(int *)((int)pvVar5 + 4);
      _DAT_0052df30 = _DAT_0052df30 + 1;
      _DAT_0052df2c = 1;
      _DAT_0052df32 = 1;
    }
    uVar6 = 0;
  }
  return uVar6;
}


