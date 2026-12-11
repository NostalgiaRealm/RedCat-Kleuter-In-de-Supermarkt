
/* ==== FUN_1001515d @ 1001515d ==== 
 * signature: uint __cdecl FUN_1001515d(undefined4 param_1, FARPROC param_2)
 * body: 1001515d-1001527b
 */

uint __cdecl FUN_1001515d(undefined4 param_1,FARPROC param_2)

{
  HMODULE pHVar1;
  FARPROC pFVar2;
  int iVar3;
  uint uVar4;
  FARPROC pFVar5;
  undefined4 local_10;
  undefined4 local_c;
  FARPROC local_8;
  
  if (DAT_1002588c != 0) {
    local_8 = (FARPROC)0x0;
    pHVar1 = LoadLibraryExA(s_MPR_DLL_10021fc0,(HANDLE)0x0,0);
    if (pHVar1 != (HMODULE)0x0) {
      pFVar2 = GetProcAddress(pHVar1,s_WNetGetUserA_10021fb0);
      if (pFVar2 != (FARPROC)0x0) {
        local_10 = 0x100;
        iVar3 = (*pFVar2)(param_2,param_1,&local_10);
        if (iVar3 == 0) {
          local_8 = (FARPROC)0x1;
        }
      }
      FreeLibrary(pHVar1);
      if (local_8 != (FARPROC)0x0) {
        return (uint)local_8;
      }
    }
  }
  local_c = 0x100;
  pHVar1 = LoadLibraryA(s_USER_EXE_10021fa4);
  local_8 = GetProcAddress(pHVar1,s_WNETGETUSER_10021f98);
  param_2 = GetProcAddress(pHVar1,s_WNETGETCAPS_10021f8c);
  FreeLibrary(pHVar1);
  pFVar2 = param_2;
  if (local_8 == (FARPROC)0x0) {
LAB_10015263:
    uVar4 = 0;
  }
  else {
    if (param_2 == (FARPROC)0x0) {
      uVar4 = 0;
    }
    else {
      uVar4 = (*param_2)(2);
    }
    if ((uVar4 & 0x8000) != 0) {
      pHVar1 = (HMODULE)0x0;
      if (pFVar2 != (FARPROC)0x0) {
        uVar4 = (*pFVar2)(0xffff);
        pHVar1 = (HMODULE)(uVar4 & 0xffff);
      }
      pFVar2 = GetProcAddress(pHVar1,s_MNETNETWORKENUM_10021f7c);
      pFVar5 = GetProcAddress(pHVar1,s_MNETSETNEXTTARGET_10021f68);
      if ((pFVar2 != (FARPROC)0x0) && (pFVar5 != (FARPROC)0x0)) {
        param_2 = (FARPROC)0x0;
        while (iVar3 = (*pFVar2)(&param_2), (short)iVar3 == 0) {
          (*pFVar5)(param_2);
          iVar3 = (*local_8)(param_1,&local_c);
          if ((short)iVar3 == 0) {
            return 1;
          }
        }
        goto LAB_10015263;
      }
    }
    iVar3 = (*local_8)(param_1,&local_c);
    uVar4 = (uint)((short)iVar3 == 0);
  }
  return uVar4;
}


