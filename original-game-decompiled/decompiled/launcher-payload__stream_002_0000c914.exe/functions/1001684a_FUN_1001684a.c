
/* ==== FUN_1001684a @ 1001684a ==== 
 * signature: undefined4 __cdecl FUN_1001684a(byte * param_1, HMODULE param_2, byte * param_3, undefined * param_4, byte * param_5)
 * body: 1001684a-10016b52
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl
FUN_1001684a(byte *param_1,HMODULE param_2,byte *param_3,undefined *param_4,byte *param_5)

{
  byte *pbVar1;
  byte bVar2;
  FARPROC pFVar3;
  int iVar4;
  byte *pbVar5;
  HMODULE pHVar6;
  CHAR local_b18 [512];
  byte local_918 [1024];
  byte local_518 [1024];
  CHAR local_118 [256];
  byte *local_18;
  LPCSTR local_14;
  char *local_10;
  HMODULE local_c;
  int local_8;
  
  pbVar1 = param_1;
  iVar4 = *(int *)param_1;
  if ((*(byte *)(iVar4 + 1) & 3) == 3) {
    param_2[*param_3].unused = iVar4;
    *param_3 = *param_3 + 1;
    iVar4 = *(int *)param_1;
    if ((*(byte *)(iVar4 + 1) & 0x10) != 0) {
      *(byte *)(iVar4 + 1) = *(byte *)(iVar4 + 1) ^ 0x30;
      return 0;
    }
  }
  FUN_1000a906(local_518,(byte *)(iVar4 + 2));
  param_1 = (byte *)FUN_1000c972((char *)(*(int *)pbVar1 + 2));
  FUN_1000a906(local_918,param_1);
  local_18 = (byte *)FUN_1000c972((char *)param_1);
  local_10 = FUN_1000c972((char *)local_18);
  local_8 = 1;
  param_2 = (HMODULE)0x0;
  if ((*(byte *)(*(int *)pbVar1 + 1) & 8) == 0) {
    if ((DAT_1002588c == 0) || ((*(byte *)(*(int *)pbVar1 + 1) & 0x20) != 0)) {
LAB_1001697a:
      local_c = LoadLibraryA((LPCSTR)local_518);
      if (local_c != (HMODULE)0x0) {
        local_8 = 2;
      }
      local_14 = (LPCSTR)GetLastError();
      pbVar5 = param_3;
      if (local_8 != 2) goto LAB_10016a8d;
    }
    else {
      param_2 = LoadLibraryExA((LPCSTR)local_518,(HANDLE)0x0,0);
      if (param_2 != (HMODULE)0x0) {
        local_8 = 2;
      }
      GetLastError();
      if (local_8 != 2) goto LAB_1001697a;
    }
    pHVar6 = param_2;
    if (param_2 == (HMODULE)0x0) goto LAB_100168f5;
  }
  else {
    local_8 = 2;
    local_c = DAT_1002581c;
LAB_100168f5:
    pHVar6 = local_c;
  }
  pFVar3 = GetProcAddress(pHVar6,(LPCSTR)local_918);
  local_14 = (LPCSTR)GetLastError();
  pbVar5 = (byte *)0x0;
  if (pFVar3 != (FARPROC)0x0) {
    local_8 = 0;
    if (((*(byte *)(*(int *)pbVar1 + 1) & 0x20) == 0) || ((*(byte *)(*(int *)pbVar1 + 1) & 8) != 0))
    {
      param_1 = (byte *)FUN_1000c972(local_10);
      FUN_1000c6f2((int *)&param_1,1);
      FUN_1000a91c(DAT_100254c4,param_1,0xf000);
      if (param_2 == (HMODULE)0x0) {
        DAT_1002572e = DAT_100256cc;
        _DAT_10025740 = DAT_100254c4;
        _DAT_1002573c = DAT_10021030;
        pbVar5 = (byte *)(*pFVar3)(&DAT_10025720);
      }
      else {
        _DAT_10025854 = (uint)DAT_100256cc;
        _DAT_10025864 = DAT_10021030;
        _DAT_10025878 = DAT_10025518;
        _DAT_10025868 = DAT_100254c4;
        param_5 = &stack0xfffff4dc;
        pbVar5 = (byte *)(*pFVar3)(&DAT_10025840);
      }
      if (((*(byte *)(*(int *)pbVar1 + 1) & 8) == 0) &&
         (DAT_100256cc = DAT_10025854, param_2 == (HMODULE)0x0)) {
        DAT_100256cc = DAT_1002572e;
      }
    }
    else {
      FUN_10016b53((uint)(param_2 != (HMODULE)0x0),pFVar3,local_18,local_10,param_5);
    }
  }
  if ((*(byte *)(*(int *)pbVar1 + 1) & 8) == 0) {
    pHVar6 = local_c;
    if (param_2 != (HMODULE)0x0) {
      pHVar6 = param_2;
    }
    FreeLibrary(pHVar6);
  }
LAB_10016a8d:
  if (local_8 != 0) {
    if (local_8 == 2) {
      wsprintfA(local_118,s__s___s__10022098,local_518,local_918);
    }
    else {
      lstrcpyA(local_118,(LPCSTR)local_518);
    }
    wsprintfA(local_b18,*(LPCSTR *)(DAT_10025758 + 0x18),local_118);
    FUN_1000bf78(local_b18,local_14);
    return 0xfffffffe;
  }
  if (pbVar5 == (byte *)0x0) {
    bVar2 = *(byte *)(*(int *)pbVar1 + 1) & 3;
    if (1 < bVar2) {
      if (bVar2 == 3) {
        *param_3 = *param_3 - 1;
        bVar2 = *(byte *)(*(int *)pbVar1 + 1);
        if ((bVar2 & 0x20) != 0) {
          *(byte *)(*(int *)pbVar1 + 1) = bVar2 ^ 0x30;
        }
      }
      iVar4 = (*(code *)param_4)();
      if (iVar4 != 0) {
        return 0xffffffff;
      }
    }
  }
  else if ((*(byte *)(*(int *)pbVar1 + 1) & 3) == 1) {
    return 0xfffffffe;
  }
  return 0;
}


