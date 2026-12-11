
/* ==== FUN_100174c7 @ 100174c7 ==== 
 * signature: int __cdecl FUN_100174c7(LPCSTR param_1, FARPROC param_2)
 * body: 100174c7-1001777f
 */

int __cdecl FUN_100174c7(LPCSTR param_1,FARPROC param_2)

{
  HMODULE pHVar1;
  FARPROC pFVar2;
  FARPROC pFVar3;
  FARPROC pFVar4;
  FARPROC pFVar5;
  int iVar6;
  LPCSTR pCVar7;
  HANDLE hObject;
  int iVar8;
  int unaff_EBX;
  uint uVar9;
  HINSTANCE__ local_236c [1024];
  HINSTANCE__ local_136c [1024];
  undefined4 local_36c;
  CHAR local_34c [516];
  HINSTANCE__ local_148 [2];
  HMODULE local_140;
  undefined1 local_124 [256];
  undefined4 uStackY_24;
  HMODULE hLibModule;
  HINSTANCE__ *hLibModule_00;
  code *pcVar10;
  int iVar11;
  HINSTANCE__ *pHVar12;
  
  FUN_10018980();
  pHVar1 = LoadLibraryA(s_KERNEL32_DLL_10021ec0);
  if (pHVar1 != (HMODULE)0x0) {
    hLibModule = pHVar1;
    pFVar2 = GetProcAddress(pHVar1,s_CreateToolhelp32Snapshot_10022120);
    if (pFVar2 == (FARPROC)0x0) {
      if ((param_2 != (FARPROC)0x0) &&
         (pHVar1 = LoadLibraryA((LPCSTR)param_2), pHVar1 != (HMODULE)0x0)) {
        pFVar2 = GetProcAddress(pHVar1,s_EnumProcesses_100220d0);
        pFVar4 = GetProcAddress(pHVar1,s_EnumProcessModules_100220bc);
        hLibModule_00 = (HMODULE)0x1001767d;
        pFVar3 = GetProcAddress(pHVar1,(LPCSTR)pFVar4);
        if ((pFVar2 != (FARPROC)0x0) && ((pFVar4 != (FARPROC)0x0 && (pFVar3 != (FARPROC)0x0)))) {
          hLibModule_00 = local_136c;
          hLibModule = (HMODULE)0x100176ac;
          iVar6 = (*pFVar2)();
          if ((iVar6 != 0) && (iVar6 = ((uint)param_2 >> 2) - 1, -1 < iVar6)) {
            pHVar12 = local_136c + iVar6;
            do {
              if (unaff_EBX != 0) break;
              hLibModule_00 = (HINSTANCE__ *)0x410;
              hLibModule = (HMODULE)0x100176ea;
              iVar11 = iVar6;
              pHVar1 = OpenProcess(0x410,0,pHVar12->unused);
              if (pHVar1 != (HMODULE)0x0) {
                hLibModule_00 = local_236c;
                uStackY_24 = 0x10017704;
                hLibModule = pHVar1;
                iVar8 = (*(code *)&param_2)();
                if (iVar8 != 0) {
                  uVar9 = (uint)param_2 >> 2;
                  while ((uVar9 = uVar9 - 1, -1 < (int)uVar9 && (iVar6 = iVar11, unaff_EBX == 0))) {
                    uStackY_24 = 0x10017730;
                    hLibModule = pHVar1;
                    (*(code *)local_124)();
                    hLibModule_00 = (HINSTANCE__ *)0x10017740;
                    iVar8 = lstrcmpiA(local_124,param_1);
                    iVar6 = iVar11;
                    if (iVar8 == 0) {
                      unaff_EBX = 1;
                    }
                  }
                }
              }
              pHVar12 = pHVar12 + -1;
              iVar6 = iVar6 + -1;
            } while (-1 < iVar6);
          }
        }
        FreeLibrary(hLibModule_00);
      }
    }
    else {
      pFVar3 = GetProcAddress(pHVar1,s_Process32First_10022110);
      pFVar4 = GetProcAddress(pHVar1,s_Process32Next_10022100);
      param_2 = GetProcAddress(pHVar1,s_Module32First_100220f0);
      pFVar5 = GetProcAddress(pHVar1,s_Module32Next_100220e0);
      if ((((pFVar5 != (FARPROC)0x0) && (param_2 != (FARPROC)0x0)) && (pFVar4 != (FARPROC)0x0)) &&
         ((pFVar3 != (FARPROC)0x0 && (iVar6 = (*pFVar2)(), iVar6 != 0)))) {
        pHVar1 = local_148;
        local_148[0].unused = 0x128;
        iVar6 = (*pFVar3)();
        while ((iVar6 != 0 && (unaff_EBX == 0))) {
          pCVar7 = FUN_10016116(local_124,0x5c);
          if (pCVar7 == (LPCSTR)0x0) {
            pCVar7 = local_124;
          }
          else {
            pCVar7 = pCVar7 + 1;
          }
          iVar6 = lstrcmpiA(pCVar7,param_1);
          if (iVar6 == 0) {
            unaff_EBX = 1;
          }
          pcVar10 = (code *)0x8;
          hLibModule = local_140;
          hObject = (HANDLE)(*pFVar2)();
          if (hObject != (HANDLE)0x0) {
            local_36c = 0x224;
            uStackY_24 = 0x100175f4;
            iVar6 = (*param_2)();
            while ((iVar6 != 0 && (unaff_EBX == 0))) {
              uStackY_24 = 0x1001760a;
              iVar6 = lstrcmpiA(local_34c,param_1);
              if (iVar6 == 0) {
                unaff_EBX = 1;
              }
              uStackY_24 = 0x10017620;
              iVar6 = (*pcVar10)();
            }
            CloseHandle(hObject);
          }
          uStackY_24 = 0x10017632;
          pHVar1 = hLibModule;
          iVar6 = (*pFVar4)();
        }
        CloseHandle(pHVar1);
      }
    }
    FreeLibrary(hLibModule);
  }
  return unaff_EBX;
}


