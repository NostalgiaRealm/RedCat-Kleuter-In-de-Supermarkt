
/* ==== FindActiveBrowser @ 10001050 ==== 
 * signature: int __stdcall FindActiveBrowser(void)
 * body: 10001050-100013a1
 */

int FindActiveBrowser(void)

{
  undefined4 uVar1;
  int iVar2;
  BOOL BVar3;
  HMODULE hModule;
  FARPROC pFVar4;
  FARPROC pFVar5;
  LPCSTR lpString1;
  undefined4 *puVar6;
  char *pcVar7;
  undefined4 *puVar8;
  UINT *pUVar9;
  UINT *pUVar10;
  int iVar11;
  undefined4 *puStack00000004;
  HANDLE pvStack00000008;
  FARPROC pFStack0000000c;
  HWND pHStack00000010;
  uint uVar12;
  undefined1 *puStack00000114;
  char *pcStack00000118;
  undefined4 in_stack_00000220;
  
                    /* 0x1050  3  FindActiveBrowser */
  FUN_1000276c();
  iVar11 = 0;
  puStack00000004 = (undefined4 *)FUN_10002631(0x10);
  pHStack00000010 = (HWND)FUN_10002631(0x10);
  puVar6 = puStack00000004;
  puVar8 = &pHStack00000010->unused;
  pUVar9 = &DAT_10009008;
  do {
    pUVar10 = pUVar9 + 2;
    uVar1 = FUN_10002631(0x14);
    *puVar6 = uVar1;
    uVar1 = FUN_10002631(0x104);
    *puVar8 = uVar1;
    LoadStringA(DAT_10006000,*pUVar9,(LPSTR)*puVar6,0x14);
    FUN_100014c0((LPCSTR)*puVar6,(LPBYTE)*puVar8,0x104);
    puVar6 = puVar6 + 1;
    puVar8 = puVar8 + 1;
    pUVar9 = pUVar10;
  } while (pUVar10 < s_Process32Next_10009028);
  if (DAT_10009000 == 0) {
    hModule = GetModuleHandleA(s_KERNEL32_DLL_10009064);
    pFVar4 = GetProcAddress(hModule,s_CreateToolhelp32Snapshot_10009048);
    pFVar5 = GetProcAddress(hModule,s_Process32First_10009038);
    pFStack0000000c = GetProcAddress(hModule,s_Process32Next_10009028);
    if (((pFVar4 == (FARPROC)0x0) || (pFVar5 == (FARPROC)0x0)) || (pFStack0000000c == (FARPROC)0x0))
    {
      FUN_10002460(8);
      return 0;
    }
    pvStack00000008 = (HANDLE)(*pFVar4)();
    if (pvStack00000008 != (HANDLE)0xffffffff) {
      iVar2 = (*pFVar5)();
      puVar6 = puStack00000004;
      puVar8 = &pHStack00000010->unused;
      while ((puStack00000004 = puVar6, pHStack00000010 = (HWND)puVar8, iVar2 != 0 && (iVar11 == 0))
            ) {
        pcVar7 = (char *)&DAT_1000900c;
        do {
          if (iVar11 != 0) break;
          iVar2 = lstrcmpiA(&stack0x0000023c,(LPCSTR)*puVar8);
          if (iVar2 == 0) {
LAB_1000132c:
            iVar11 = FUN_100013b0(in_stack_00000220,*(undefined4 *)pcVar7);
          }
          else {
            FUN_100024d6(&stack0x0000023c,(byte *)0x0,(byte *)0x0,(byte *)&stack0x00000114,
                         &stack0x00000014);
            lstrcatA((LPSTR)&stack0x00000114,&stack0x00000014);
            iVar2 = lstrcmpiA((LPCSTR)&stack0x00000114,(LPCSTR)*puVar6);
            if (iVar2 == 0) goto LAB_1000132c;
          }
          puVar6 = puVar6 + 1;
          pcVar7 = pcVar7 + 8;
          puVar8 = puVar8 + 1;
        } while (pcVar7 < s_Process32Next_10009028 + 4);
        iVar2 = (*pFStack0000000c)();
        puVar6 = puStack00000004;
        puVar8 = &pHStack00000010->unused;
      }
      CloseHandle(pvStack00000008);
    }
  }
  else {
    puStack00000114 = (undefined1 *)FUN_10001640((int *)&stack0x00000218,0x100);
    uVar12 = 0;
    if (puStack00000114 != (undefined1 *)0x0) {
      lpString1 = &stack0x00000228;
      do {
        if (iVar11 != 0) break;
        pcVar7 = (char *)&DAT_1000900c;
        puVar6 = puStack00000004;
        do {
          if (iVar11 != 0) break;
          iVar2 = lstrcmpiA(lpString1,(LPCSTR)*puVar6);
          if (iVar2 == 0) {
            iVar11 = FUN_100013b0(*(undefined4 *)(lpString1 + -0x10),*(undefined4 *)pcVar7);
          }
          pcVar7 = pcVar7 + 8;
          puVar6 = puVar6 + 1;
        } while (pcVar7 < s_Process32Next_10009028 + 4);
        lpString1 = lpString1 + 0x20;
        uVar12 = uVar12 + 1;
      } while (uVar12 < puStack00000114);
    }
    if (iVar11 == 0) {
      puStack00000114 = (undefined1 *)&stack0x00000010;
      pcVar7 = (char *)&DAT_1000900c;
      pHStack00000010 = (HWND)0x0;
      while (pHStack00000010 == (HWND)0x0) {
        pcStack00000118 = s_Netscape_10009074;
        EnumWindows(FUN_10001570,(LPARAM)&stack0x00000114);
        if (pHStack00000010 != (HWND)0x0) {
          BVar3 = IsIconic(pHStack00000010);
          if (BVar3 != 0) {
            ShowWindow(pHStack00000010,9);
          }
          EnumChildWindows(pHStack00000010,FUN_100015f0,(LPARAM)&stack0x00000014);
        }
        pcVar7 = pcVar7 + 8;
        if (s_Process32Next_10009028 + 3 < pcVar7) {
          return 0;
        }
      }
    }
  }
  return iVar11;
}


