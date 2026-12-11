
/* ==== FUN_00407f08 @ 00407f08 ==== 
 * signature: undefined __cdecl FUN_00407f08(LPCSTR param_1, LPCSTR param_2, int param_3)
 * body: 00407f08-004080bc
 */

void __cdecl FUN_00407f08(LPCSTR param_1,LPCSTR param_2,int param_3)

{
  HWND pHVar1;
  char *pcVar2;
  int iVar3;
  LPCSTR lpString1;
  BOOL BVar4;
  HMODULE hModule;
  FARPROC pFVar5;
  HMODULE hModule_00;
  LPSTR pCVar6;
  CHAR local_458 [512];
  CHAR local_258 [256];
  CHAR local_158 [256];
  _STARTUPINFOA local_58;
  _PROCESS_INFORMATION local_14;
  
  lstrcpyA(DAT_00413864,param_1);
  lstrcatA(DAT_00413864,param_2);
  pCVar6 = DAT_00413864;
  pHVar1 = GetDlgItem(DAT_004137d8,0x3ef);
  FUN_00407915(pHVar1,pCVar6);
  FUN_00407113((int)DAT_00413864);
  lstrcpyA(local_158,param_2);
  pcVar2 = FUN_00409415(local_158);
  if (local_158 < pcVar2) {
    pcVar2[-1] = '\0';
  }
  FUN_0040859a(local_158,0);
  FUN_00409ab0(local_158);
  iVar3 = lstrlenA(param_2);
  lpString1 = param_2 + iVar3 + -3;
  if (param_2 + iVar3 + -3 < param_2) {
    lpString1 = param_2;
  }
  iVar3 = lstrcmpiA(lpString1,&DAT_00410190);
  if (iVar3 == 0) {
    lstrcpyA(local_258,param_2);
    FUN_0040859a(local_258,0);
    _memset(&local_58,0,0x44);
    local_58.cb = 0x44;
    wsprintfA(local_458,s__s__UNREGSERVER_00410628,local_258);
    BVar4 = CreateProcessA((LPCSTR)0x0,local_458,(LPSECURITY_ATTRIBUTES)0x0,
                           (LPSECURITY_ATTRIBUTES)0x0,0,0,(LPVOID)0x0,(LPCSTR)0x0,&local_58,
                           &local_14);
    if (BVar4 != 0) {
      WaitForSingleObject(local_14.hProcess,0xffffffff);
    }
  }
  else {
    iVar3 = FUN_00408744(param_2);
    if (iVar3 != 0) {
      hModule = LoadLibraryA(s_OLE32_DLL_0041061c);
      if (hModule != (HMODULE)0x0) {
        pFVar5 = GetProcAddress(hModule,s_OleInitialize_0041060c);
        if (pFVar5 != (FARPROC)0x0) {
          iVar3 = (*pFVar5)(0);
          if (iVar3 == 0) {
            hModule_00 = LoadLibraryA(param_2);
            if (hModule_00 != (HMODULE)0x0) {
              pcVar2 = s_DllRegisterServer_004105f8;
              if (param_3 == 0) {
                pcVar2 = s_DllUnregisterServer_004105e4;
              }
              pFVar5 = GetProcAddress(hModule_00,pcVar2);
              if (pFVar5 != (FARPROC)0x0) {
                (*pFVar5)();
              }
              FreeLibrary(hModule_00);
            }
          }
        }
        pFVar5 = GetProcAddress(hModule,s_OleUninitialize_004105d4);
        if (pFVar5 != (FARPROC)0x0) {
          (*pFVar5)();
        }
        FreeLibrary(hModule);
      }
    }
  }
  return;
}


