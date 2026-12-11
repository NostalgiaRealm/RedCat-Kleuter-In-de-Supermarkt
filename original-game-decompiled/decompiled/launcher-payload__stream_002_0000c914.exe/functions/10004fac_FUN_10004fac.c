
/* ==== FUN_10004fac @ 10004fac ==== 
 * signature: undefined __stdcall FUN_10004fac(void)
 * body: 10004fac-100051a0
 */

void FUN_10004fac(void)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  FARPROC pFVar4;
  uint uVar5;
  CHAR local_414 [512];
  undefined1 local_214 [256];
  byte local_114 [256];
  uint local_14;
  FARPROC local_10;
  HMODULE local_c;
  int local_8;
  
  FUN_10011b3b(PTR_s_INSTALL_RESULT_1002103c,&DAT_10024b64);
  local_14 = (*(byte *)(DAT_10024b60 + 1) & 2) >> 1;
  if ((*(byte *)(DAT_10024b60 + 1) & 1) == 0) {
    local_8 = 0;
  }
  else {
    local_8 = DAT_10025660;
    if (DAT_10025660 == 0) {
      local_8 = DAT_10024f00;
    }
  }
  if (local_14 == 0) {
    local_c = LoadLibraryA(s_ODBCINST_DLL_100214a4);
  }
  else {
    local_c = LoadLibraryExA(s_ODBCCP32_DLL_100214b4,(HANDLE)0x0,0);
  }
  if (local_c != (HMODULE)0x0) {
    pbVar2 = (byte *)(DAT_10024b60 + 2);
    pbVar1 = (byte *)FUN_1000c972((char *)pbVar2);
    FUN_1000a91c(local_114,pbVar2,0x100);
    FUN_1000a91c(DAT_10025814,pbVar1,0xf000);
    for (pbVar2 = DAT_10025814; *pbVar2 != 0; pbVar2 = pbVar2 + 1) {
      if (*pbVar2 == 0x7f) {
        *pbVar2 = 0;
      }
    }
    pbVar2[1] = 0;
    if (local_14 == 0) {
      pFVar4 = GetProcAddress(local_c,s_SQLConfigDataSource_100214e4);
      if ((pFVar4 != (FARPROC)0x0) &&
         (iVar3 = (*pFVar4)(local_8,1,local_114,DAT_10025814), iVar3 == 0)) {
        (*pFVar4)(local_8,2,local_114,DAT_10025814);
      }
    }
    else {
      local_10 = GetProcAddress(local_c,s_SQLConfigDataSource_100214e4);
      if (local_10 != (FARPROC)0x0) {
        uVar5 = -(uint)((*(byte *)(DAT_10024b60 + 1) & 4) != 0) & 3;
        iVar3 = (*local_10)(local_8,uVar5 + 1,local_114,DAT_10025814);
        if (((iVar3 == 0) &&
            (iVar3 = (*local_10)(local_8,uVar5 + 2,local_114,DAT_10025814), iVar3 == 0)) &&
           (pFVar4 = GetProcAddress(local_c,s_SQLInstallerError_100214d0), pFVar4 != (FARPROC)0x0))
        {
          local_214[0] = 0;
          local_10 = (FARPROC)0x100;
          (*pFVar4)(1,&local_8,local_214,0x100,&local_10);
          wsprintfA(local_414,s__s___lu__100214c4,local_214,local_8);
          FUN_10011b3b(PTR_s_INSTALL_RESULT_1002103c,local_414);
        }
      }
    }
    FreeLibrary(local_c);
  }
  return;
}


