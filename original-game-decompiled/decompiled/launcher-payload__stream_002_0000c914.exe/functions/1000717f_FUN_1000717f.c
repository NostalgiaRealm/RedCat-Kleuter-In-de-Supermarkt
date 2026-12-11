
/* ==== FUN_1000717f @ 1000717f ==== 
 * signature: undefined __stdcall FUN_1000717f(void)
 * body: 1000717f-1000751e
 */

void FUN_1000717f(void)

{
  int iVar1;
  BOOL BVar2;
  FARPROC pFVar3;
  HMODULE hModule;
  DWORD DVar4;
  int iVar5;
  LPCSTR pCVar6;
  char *pcVar7;
  WCHAR local_9cc [260];
  CHAR local_7c4 [512];
  CHAR local_5c4 [512];
  CHAR local_3c4 [512];
  uint local_1c4 [64];
  _STARTUPINFOA local_c4;
  _STARTUPINFOA local_80;
  _PROCESS_INFORMATION local_3c;
  _PROCESS_INFORMATION local_2c;
  int *local_1c;
  HMODULE local_18;
  DWORD local_14;
  int local_10;
  HMODULE local_c;
  int local_8;
  
  local_10 = 0;
  if (0 < DAT_1002582c) {
    do {
      iVar5 = local_10 * 4;
      lstrcpyA((LPSTR)local_1c4,*(LPCSTR *)(iVar5 + DAT_10025820));
      FUN_100122f8((LPCSTR)local_1c4);
      FUN_10013984(local_1c4,0);
      FUN_100187c5((LPCSTR)local_1c4);
      UpdateScreen(0);
      if (DAT_100254e8 != '\0') {
        FUN_10013d76((HWND)0x0,*(char **)(iVar5 + DAT_10025820),*(undefined4 *)(DAT_10025758 + 0x48)
                     ,2);
      }
      pCVar6 = *(LPCSTR *)(iVar5 + DAT_10025820);
      iVar1 = lstrlenA(pCVar6);
      pCVar6 = pCVar6 + iVar1 + -3;
      if (pCVar6 < *(LPCSTR *)(iVar5 + DAT_10025820)) {
        pCVar6 = *(LPCSTR *)(iVar5 + DAT_10025820);
      }
      iVar1 = lstrcmpiA(pCVar6,&DAT_1002171c);
      if (iVar1 == 0) {
        _memset(&local_80,0,0x44);
        local_80.cb = 0x44;
        wsprintfA(local_5c4,s__s__REGSERVER_1002170c,*(undefined4 *)(iVar5 + DAT_10025820));
        BVar2 = CreateProcessA((LPCSTR)0x0,local_5c4,(LPSECURITY_ATTRIBUTES)0x0,
                               (LPSECURITY_ATTRIBUTES)0x0,0,0,(LPVOID)0x0,(LPCSTR)0x0,&local_80,
                               &local_3c);
        local_c = (HMODULE)(uint)(BVar2 == 0);
        if (local_c == (HMODULE)0x0) {
          local_8 = 0;
          FUN_1000c7be(local_3c.hProcess);
        }
        else {
          local_8 = 1;
        }
      }
      else {
        iVar1 = lstrcmpiA(pCVar6,&DAT_10021708);
        if (iVar1 == 0) {
          local_8 = 1;
          local_c = LoadLibraryA(s_OLEAUT32_DLL_100216f8);
          if (local_c != (HMODULE)0x0) {
            pFVar3 = GetProcAddress(local_c,s_LoadTypeLibEx_100216e8);
            if (pFVar3 != (FARPROC)0x0) {
              MultiByteToWideChar(0,1,*(LPCSTR *)(iVar5 + DAT_10025820),-1,local_9cc,0x208);
              iVar1 = (*pFVar3)(local_9cc,1,&local_1c);
              if (-1 < iVar1) {
                local_8 = 0;
                (**(code **)(*local_1c + 8))(local_1c);
              }
            }
LAB_10007494:
            FreeLibrary(local_c);
          }
        }
        else {
          iVar1 = FUN_10014f7a(*(LPCSTR *)(iVar5 + DAT_10025820));
          local_8 = 1;
          if (iVar1 == 0) {
            local_c = LoadLibraryA(s_OLE2_DLL_100216d4);
            if (local_c != (HMODULE)0x0) {
              pFVar3 = GetProcAddress(local_c,s_OleInitialize_100216c4);
              if ((pFVar3 != (FARPROC)0x0) && (iVar1 = (*pFVar3)(0), iVar1 == 0)) {
                local_18 = LoadLibraryA(s_OC25_DLL_100216b8);
                hModule = LoadLibraryA(*(LPCSTR *)(iVar5 + DAT_10025820));
                if (hModule != (HMODULE)0x0) {
                  pFVar3 = GetProcAddress(hModule,s_DllRegisterServer_100216a4);
                  if ((pFVar3 != (FARPROC)0x0) && (iVar1 = (*pFVar3)(), iVar1 == 0)) {
                    local_8 = 0;
                  }
                  FreeLibrary(hModule);
                }
                if (local_18 != (HMODULE)0x0) {
                  FreeLibrary(local_18);
                }
              }
              pFVar3 = GetProcAddress(local_c,s_OleUninitialize_10021694);
              if (pFVar3 != (FARPROC)0x0) {
                (*pFVar3)();
              }
              goto LAB_10007494;
            }
          }
          else if (DAT_1002588c != 0) {
            _memset(&local_c4,0,0x44);
            local_c4.cb = 0x44;
            FUN_10013984(*(uint **)(iVar5 + DAT_10025820),1);
            wsprintfA(local_7c4,s___s___s_100216e0,DAT_10025834,
                      *(undefined4 *)(iVar5 + DAT_10025820));
            BVar2 = CreateProcessA((LPCSTR)0x0,local_7c4,(LPSECURITY_ATTRIBUTES)0x0,
                                   (LPSECURITY_ATTRIBUTES)0x0,0,0,(LPVOID)0x0,(LPCSTR)0x0,&local_c4,
                                   &local_2c);
            if (BVar2 != 0) {
              do {
                UpdateScreen(0);
                BVar2 = GetExitCodeProcess(local_2c.hProcess,&local_14);
                if (BVar2 == 0) {
                  local_14 = 1;
                }
              } while (local_14 == 0x103);
              if (local_14 == 0) {
                local_8 = 0;
              }
            }
          }
        }
      }
      if ((DAT_10021030 != (HANDLE)0xffffffff) && (DAT_10025518 == 0)) {
        if (local_8 == 0) {
          pcVar7 = s_Self_Register___s_10021660;
        }
        else {
          pcVar7 = s_Could_not_Self_Register___s_10021674;
        }
        wsprintfA(local_3c4,pcVar7,*(undefined4 *)(iVar5 + DAT_10025820));
        DVar4 = lstrlenA(local_3c4);
        FileWrite(DAT_10021030,local_3c4,DVar4);
      }
      FUN_10017f96(*(undefined **)(iVar5 + DAT_10025820));
      local_10 = local_10 + 1;
    } while (local_10 < DAT_1002582c);
  }
  DAT_1002582c = 0;
  return;
}


