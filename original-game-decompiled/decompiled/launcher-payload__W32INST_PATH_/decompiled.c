/* Ghidra 12.1.4 generated C-like pseudocode for W32INST_PATH_.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== entry @ 10001000 ==== 
 * signature: undefined4 __stdcall entry(void)
 * body: 10001000-10001005
 */

undefined4 entry(void)

{
  return 1;
}



/* ==== ShellLink @ 10001006 ==== 
 * signature: undefined4 __stdcall ShellLink(int param_1)
 * body: 10001006-100018a3
 */

undefined4 ShellLink(int param_1)

{
  CHAR CVar1;
  HRESULT HVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  DWORD DVar6;
  LPVOID lpData;
  BOOL BVar7;
  LSTATUS LVar8;
  WCHAR *pWVar9;
  HKEY pHVar10;
  LPCSTR pCVar11;
  uint uVar12;
  char *pcVar13;
  DWORD *pDVar14;
  LPOVERLAPPED p_Var15;
  undefined1 local_894 [320];
  CHAR local_754 [256];
  WCHAR local_654 [130];
  char local_550 [259];
  CHAR aCStack_44d [261];
  char local_348 [260];
  BYTE local_244 [520];
  CHAR local_3c [16];
  DWORD local_2c;
  int *local_28;
  LPVOID local_24;
  char *local_20;
  uint local_1c;
  uint local_18;
  DWORD local_14;
  CHAR local_d;
  HKEY local_c;
  HKEY local_8;
  
                    /* 0x1006  1  ShellLink */
  if (*(int *)(param_1 + 0x20) == 1) {
    return 0;
  }
  HVar2 = CoInitialize((LPVOID)0x0);
  if ((HVar2 != 0) && (HVar2 != 1)) {
    return 0;
  }
  HVar2 = CoCreateInstance((IID *)&DAT_100020e0,(LPUNKNOWN)0x0,1,(IID *)&DAT_10002260,&DAT_10003244)
  ;
  if (HVar2 != 0) goto LAB_10001896;
  iVar3 = (**(code **)*DAT_10003244)(DAT_10003244,&DAT_10002540,&local_28);
  if (iVar3 == 0) {
    local_8 = (HKEY)0x0;
    pcVar4 = FUN_10001de2((char *)local_244,*(char **)(param_1 + 0x28));
    uVar5 = FUN_10001e0a((char *)local_244);
    local_1c = uVar5 & 7;
    uVar12 = local_1c;
    if (local_1c == 0) {
      uVar12 = 1;
    }
    (**(code **)(*DAT_10003244 + 0x3c))(DAT_10003244,uVar12);
    local_20 = FUN_10001de2((char *)local_244,pcVar4);
    if ((uVar5 & 0x80) != 0) {
      GetSystemDirectoryA(local_348,0x104);
      lstrcatA(local_348,s__SHELL32_DLL_10003188);
      DVar6 = GetFileVersionInfoSizeA(local_348,&local_14);
      if (DVar6 != 0) {
        local_c = GlobalAlloc(2,DVar6);
        lpData = GlobalLock(local_c);
        BVar7 = GetFileVersionInfoA(local_348,0,DVar6,lpData);
        if (BVar7 != 0) {
          lstrcpyA(local_3c,&DAT_10003184);
          BVar7 = VerQueryValueA(lpData,local_3c,&local_24,&local_18);
          if ((BVar7 != 0) &&
             ((0x40048 < *(uint *)((int)local_24 + 8) ||
              ((*(uint *)((int)local_24 + 8) == 0x40048 &&
               (0x839ffff < *(uint *)((int)local_24 + 0xc))))))) {
            lstrcpyA(aCStack_44d + 1,(LPCSTR)local_244);
            FUN_10001e47(param_1,s_APPTITLE_10003178,local_348);
            wsprintfA((LPSTR)local_244,s____9db1186f_40df_11d1_aa8c_00c04_10003148,local_348,
                      aCStack_44d + 1);
          }
        }
        GlobalUnlock(local_c);
        GlobalFree(local_c);
      }
    }
    (**(code **)(*DAT_10003244 + 0x50))(DAT_10003244,local_244);
    local_20 = FUN_10001de2(aCStack_44d + 1,local_20);
    if ((**(char **)(param_1 + 0x3c) != '\0') &&
       (LVar8 = RegOpenKeyExA((HKEY)0x80000001,s_Software_Microsoft_Windows_Curre_10003104,0,0x20019
                              ,&local_c), LVar8 == 0)) {
      local_24 = (LPVOID)0x104;
      LVar8 = RegQueryValueExA(local_c,s_Start_Menu_100030f8,(LPDWORD)0x0,&local_2c,
                               (LPBYTE)local_654,(LPDWORD)&local_24);
      if (LVar8 == 0) {
        iVar3 = lstrlenA((LPCSTR)local_654);
        for (pWVar9 = (WCHAR *)((int)local_654 + iVar3);
            (local_654 < pWVar9 && ((char)*pWVar9 != '\\')); pWVar9 = (WCHAR *)((int)pWVar9 + -1)) {
        }
        *(char *)((int)pWVar9 + 1) = '\0';
        iVar3 = lstrlenA((LPCSTR)local_654);
        pCVar11 = aCStack_44d + iVar3 + 1;
        CVar1 = aCStack_44d[iVar3 + 1];
        *pCVar11 = '\0';
        local_d = CVar1;
        iVar3 = lstrcmpiA(aCStack_44d + 1,(LPCSTR)local_654);
        *pCVar11 = local_d;
        if (iVar3 == 0) {
          lstrcpyA(local_550,pCVar11);
          pcVar4 = local_550;
          while (local_550[0] != '\0') {
            if (*pcVar4 == '\\') {
              *pcVar4 = '/';
            }
            pcVar4 = pcVar4 + 1;
            local_550[0] = *pcVar4;
          }
          wsprintfA((LPSTR)local_654,s_Software_Wise_Solutions_WAMUser__100030cc,
                    *(undefined4 *)(param_1 + 0x3c),local_550);
          RegCreateKeyExA((HKEY)0x80000001,(LPCSTR)local_654,0,&DAT_10003240,0,0xf003f,
                          (LPSECURITY_ATTRIBUTES)0x0,&local_8,&local_18);
          RegCloseKey(local_8);
          RegCreateKeyExA((HKEY)0x80000002,(LPCSTR)local_654,0,&DAT_10003240,0,0xf003f,
                          (LPSECURITY_ATTRIBUTES)0x0,&local_8,&local_18);
          if (local_8 != (HKEY)0x0) {
            *(undefined4 *)(param_1 + 0x40) = 1;
            FUN_10001f66(local_8,s_Source_100030c4,local_244);
            wsprintfA((LPSTR)local_654,&DAT_100030c0,local_1c);
            FUN_10001f66(local_8,s_ShowWindow_100030b4,(BYTE *)local_654);
          }
        }
      }
      RegCloseKey(local_c);
    }
    MultiByteToWideChar(0,0,aCStack_44d + 1,-1,local_654,0x104);
    pcVar4 = FUN_10001de2((char *)local_244,local_20);
    (**(code **)(*DAT_10003244 + 0x2c))(DAT_10003244,local_244);
    if (local_8 != (HKEY)0x0) {
      FUN_10001f66(local_8,s_Arguments_100030a8,local_244);
    }
    pcVar4 = FUN_10001de2((char *)local_244,pcVar4);
    (**(code **)(*DAT_10003244 + 0x24))(DAT_10003244,local_244);
    if (local_8 != (HKEY)0x0) {
      FUN_10001f66(local_8,s_WorkingDir_1000309c,local_244);
    }
    pcVar4 = FUN_10001de2((char *)local_244,pcVar4);
    iVar3 = FUN_10001e0a((char *)local_244);
    if (local_8 != (HKEY)0x0) {
      FUN_10001f66(local_8,s_IconIndex_10003090,local_244);
    }
    pcVar4 = FUN_10001de2((char *)local_244,pcVar4);
    (**(code **)(*DAT_10003244 + 0x44))(DAT_10003244,local_244,iVar3);
    if (local_8 != (HKEY)0x0) {
      FUN_10001f66(local_8,s_IconPath_10003084,local_244);
    }
    pcVar4 = FUN_10001de2((char *)local_244,pcVar4);
    (**(code **)(*DAT_10003244 + 0x1c))(DAT_10003244,local_244);
    if (local_8 != (HKEY)0x0) {
      FUN_10001f66(local_8,s_Description_10003078,local_244);
    }
    FUN_10001de2((char *)local_244,pcVar4);
    pHVar10 = (HKEY)FUN_10001e0a((char *)local_244);
    local_c = (HKEY)0x0;
    if ((char)pHVar10 == '\0') {
LAB_1000156c:
      if (local_8 != (HKEY)0x0) {
        RegCloseKey(local_8);
      }
    }
    else {
      local_c = pHVar10;
      (**(code **)(*DAT_10003244 + 0x34))(DAT_10003244,pHVar10);
      if (local_8 != (HKEY)0x0) {
        FUN_10001f66(local_8,s_HotKey_10003070,local_244);
        goto LAB_1000156c;
      }
    }
    iVar3 = FUN_10001f4f(param_1);
    if (iVar3 != 0) {
      wsprintfA((LPSTR)local_244,s_Shell_Link___s_1000305c,aCStack_44d + 1);
      pDVar14 = &local_14;
      p_Var15 = (LPOVERLAPPED)0x0;
      DVar6 = lstrlenA((LPCSTR)local_244);
      WriteFile(*(HANDLE *)(param_1 + 0x24),local_244,DVar6,pDVar14,p_Var15);
      if ((*(byte *)(param_1 + 0x44) & 0x40) != 0) {
        (**(code **)(*DAT_10003244 + 0xc))(DAT_10003244,local_754,0x100,local_894,0);
        wsprintfA((LPSTR)local_244,s_Link_Info___s___10003048,local_754);
        (**(code **)(*DAT_10003244 + 0x20))(DAT_10003244,local_754,0x100);
        lstrcatA((LPSTR)local_244,local_754);
        lstrcatA((LPSTR)local_244,&DAT_10003044);
        pDVar14 = &local_14;
        p_Var15 = (LPOVERLAPPED)0x0;
        DVar6 = lstrlenA((LPCSTR)local_244);
        WriteFile(*(HANDLE *)(param_1 + 0x24),local_244,DVar6,pDVar14,p_Var15);
        (**(code **)(*DAT_10003244 + 0x40))(DAT_10003244,local_754,0x100,&local_18);
        (**(code **)(*DAT_10003244 + 0x38))(DAT_10003244,&local_1c);
        wsprintfA((LPSTR)local_244,s__s____d____d____d___1000302c,local_754,local_18,local_1c,
                  (uint)local_c & 0xffff);
        (**(code **)(*DAT_10003244 + 0x28))(DAT_10003244,local_754,0x100);
        lstrcatA((LPSTR)local_244,local_754);
        lstrcatA((LPSTR)local_244,&DAT_10003028);
        pDVar14 = &local_14;
        p_Var15 = (LPOVERLAPPED)0x0;
        DVar6 = lstrlenA((LPCSTR)local_244);
        WriteFile(*(HANDLE *)(param_1 + 0x24),local_244,DVar6,pDVar14,p_Var15);
      }
    }
    FUN_10001e47(param_1,s_BACKUPDIR_1000301c,local_348);
    local_244[0] = '\0';
    if (local_348[0] != '\0') {
      iVar3 = lstrlenA(aCStack_44d + 1);
      for (pCVar11 = aCStack_44d + iVar3; (aCStack_44d + 1 < pCVar11 && (*pCVar11 != '\\'));
          pCVar11 = pCVar11 + -1) {
      }
      lstrcatA(local_348,pCVar11);
      iVar3 = lstrlenA(local_348);
      pcVar4 = local_348 + iVar3;
      pcVar13 = pcVar4;
      if (local_348 < pcVar4) {
        do {
          if ((*pcVar13 == '\\') || (*pcVar13 == '.')) break;
          pcVar13 = pcVar13 + -1;
        } while (local_348 < pcVar13);
      }
      if (*pcVar13 != '.') {
        pcVar13 = pcVar4;
      }
      iVar3 = 0;
      do {
        if (iVar3 != 0) {
          wsprintfA(pcVar13,s___03d_10003014,iVar3);
        }
        iVar3 = iVar3 + 1;
        if (999 < iVar3) goto LAB_10001810;
        DVar6 = GetFileAttributesA(local_348);
      } while (DVar6 != 0xffffffff);
      if ((iVar3 < 1000) && (BVar7 = CopyFileA(aCStack_44d + 1,local_348,1), BVar7 != 0)) {
        wsprintfA((LPSTR)local_244,s_Backup_Copy___s_10003000,local_348);
      }
    }
LAB_10001810:
    (**(code **)(*local_28 + 0x18))(local_28,local_654,0);
    (**(code **)(*local_28 + 8))(local_28);
    if (local_244[0] != '\0') {
      iVar3 = FUN_100018a4(local_348,aCStack_44d + 1);
      if (iVar3 == 0) {
        DeleteFileA(local_348);
      }
      else {
        iVar3 = FUN_10001f4f(param_1);
        if (iVar3 != 0) {
          pDVar14 = &local_14;
          p_Var15 = (LPOVERLAPPED)0x0;
          DVar6 = lstrlenA((LPCSTR)local_244);
          WriteFile(*(HANDLE *)(param_1 + 0x24),local_244,DVar6,pDVar14,p_Var15);
        }
      }
    }
  }
  (**(code **)(*DAT_10003244 + 8))(DAT_10003244);
LAB_10001896:
  CoUninitialize();
  return 0;
}



/* ==== FUN_100018a4 @ 100018a4 ==== 
 * signature: undefined4 __cdecl FUN_100018a4(LPCSTR param_1, LPCSTR param_2)
 * body: 100018a4-10001976
 */

undefined4 __cdecl FUN_100018a4(LPCSTR param_1,LPCSTR param_2)

{
  HANDLE pvVar1;
  BOOL BVar2;
  int iVar3;
  undefined4 uVar4;
  char local_fdc [2024];
  char local_7f4 [2024];
  DWORD local_c;
  DWORD local_8;
  
  pvVar1 = CreateFileA(param_1,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
  if (pvVar1 != (HANDLE)0xffffffff) {
    BVar2 = ReadFile(pvVar1,local_7f4,0x7e8,&local_c,(LPOVERLAPPED)0x0);
    if (BVar2 == 0) {
      CloseHandle(pvVar1);
      return 1;
    }
    CloseHandle(pvVar1);
  }
  uVar4 = 1;
  pvVar1 = CreateFileA(param_2,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
  if (pvVar1 != (HANDLE)0xffffffff) {
    BVar2 = ReadFile(pvVar1,local_fdc,0x7e8,&local_8,(LPOVERLAPPED)0x0);
    if (BVar2 == 0) {
      CloseHandle(pvVar1);
    }
    else {
      CloseHandle(pvVar1);
      if (local_c == local_8) {
        if (local_c != 0) {
          iVar3 = 0;
          do {
            if (local_7f4[iVar3] != local_fdc[iVar3]) {
              return 1;
            }
            iVar3 = iVar3 + 1;
            local_c = local_c - 1;
          } while (local_c != 0);
        }
        uVar4 = 0;
      }
    }
  }
  return uVar4;
}



/* ==== DoService @ 10001977 ==== 
 * signature: bool __stdcall DoService(int param_1)
 * body: 10001977-10001c9c
 */

bool DoService(int param_1)

{
  char *pcVar1;
  BOOL BVar2;
  char *pcVar3;
  int iVar4;
  DWORD nNumberOfBytesToWrite;
  bool bVar5;
  DWORD *lpNumberOfBytesWritten;
  LPOVERLAPPED lpOverlapped;
  char local_730 [256];
  char local_630 [256];
  char local_530 [256];
  char local_430 [256];
  char local_330 [256];
  char local_230 [512];
  DWORD local_30;
  LPCSTR local_2c;
  DWORD local_28;
  LPCSTR local_24;
  DWORD local_20;
  SC_LOCK local_1c;
  DWORD local_18;
  DWORD local_14;
  SC_HANDLE local_10;
  LPCSTR local_c;
  SC_HANDLE local_8;
  
                    /* 0x1977  2  DoService */
  if (*(int *)(param_1 + 0x20) == 1) {
    bVar5 = false;
  }
  else {
    pcVar1 = FUN_10001de2(local_430,*(char **)(param_1 + 0x28));
    pcVar1 = FUN_10001de2(local_630,pcVar1);
    pcVar1 = FUN_10001de2(local_530,pcVar1);
    local_24 = (LPCSTR)(-(uint)(local_530[0] != '\0') & (uint)local_530);
    pcVar1 = FUN_10001de2(local_730,pcVar1);
    local_2c = (LPCSTR)(-(uint)(local_730[0] != '\0') & (uint)local_730);
    pcVar1 = FUN_10001de2(local_230,pcVar1);
    local_18 = FUN_10001e0a(local_230);
    pcVar1 = FUN_10001de2(local_230,pcVar1);
    local_20 = FUN_10001e0a(local_230);
    pcVar1 = FUN_10001de2(local_230,pcVar1);
    local_28 = FUN_10001e0a(local_230);
    FUN_10001de2(local_330,pcVar1);
    bVar5 = true;
    local_c = (LPCSTR)0x0;
    local_10 = OpenSCManagerA((LPCSTR)0x0,(LPCSTR)0x0,10);
    pcVar1 = &DAT_10003240;
    if (local_10 == (SC_HANDLE)0x0) {
      local_14 = GetLastError();
    }
    else {
      local_8 = CreateServiceA(local_10,local_430,local_330,0xf01ff,local_18,local_20,local_28,
                               local_630,(LPCSTR)0x0,(LPDWORD)0x0,&DAT_10003240,local_24,local_2c);
      local_14 = GetLastError();
      if (local_8 == (SC_HANDLE)0x0) {
        if (local_14 == 0x431) {
          local_c = (LPCSTR)0x1;
          local_8 = (SC_HANDLE)0x0;
          do {
            local_1c = LockServiceDatabase(local_10);
            if (local_1c == (SC_LOCK)0x0) {
              Sleep(0x32);
            }
            local_8 = (SC_HANDLE)((int)&local_8->unused + 1);
            if (local_1c != (SC_LOCK)0x0) {
              local_8 = OpenServiceA(local_10,local_430,2);
              if (local_8 != (SC_HANDLE)0x0) {
                BVar2 = ChangeServiceConfigA
                                  (local_8,local_18,local_20,local_28,local_630,(LPCSTR)0x0,
                                   (LPDWORD)0x0,&DAT_10003240,local_24,local_2c,local_330);
                bVar5 = BVar2 == 0;
                CloseServiceHandle(local_8);
              }
              UnlockServiceDatabase(local_1c);
              break;
            }
          } while ((int)local_8 < 0x32);
        }
      }
      else {
        bVar5 = false;
        CloseServiceHandle(local_8);
      }
      CloseServiceHandle(local_10);
    }
    pcVar3 = s_Update_100031d4;
    if (local_c == (LPCSTR)0x0) {
      pcVar3 = s_Create_100031cc;
    }
    if (bVar5) {
      pcVar1 = s_Could_not_100031c0;
    }
    wsprintfA(local_230,s__s_s_Service___s_100031ac,pcVar1,pcVar3,local_430);
    iVar4 = FUN_10001f4f(param_1);
    if (iVar4 != 0) {
      lpNumberOfBytesWritten = &local_30;
      lpOverlapped = (LPOVERLAPPED)0x0;
      nNumberOfBytesToWrite = lstrlenA(local_230);
      WriteFile(*(HANDLE *)(param_1 + 0x24),local_230,nNumberOfBytesToWrite,lpNumberOfBytesWritten,
                lpOverlapped);
    }
    if (bVar5) {
      if (*(int *)(param_1 + 0x34) == 0) {
        lstrcpyA(local_230,*(LPCSTR *)(param_1 + 0x30));
        lstrcatA(local_230,&DAT_100031a8);
        lstrcatA(local_230,local_330);
        lstrcatA(local_230,&DAT_100031a4);
        FormatMessageA(0x1100,(LPCVOID)0x0,local_14,0x400,(LPSTR)&local_c,0,(va_list *)0x0);
        lstrcatA(local_230,local_c);
        LocalFree(local_c);
        MessageBoxA(*(HWND *)(param_1 + 4),local_230,*(LPCSTR *)(param_1 + 0x2c),0);
      }
    }
    else {
      FUN_10001ec3(param_1,s_RESTART_10003198,&DAT_100031a0);
    }
  }
  return bVar5;
}



/* ==== IsAdmin @ 10001c9d ==== 
 * signature: undefined4 __stdcall IsAdmin(void)
 * body: 10001c9d-10001cbb
 */

undefined4 IsAdmin(void)

{
  SC_HANDLE hSCObject;
  
                    /* 0x1c9d  3  IsAdmin */
  hSCObject = OpenSCManagerA((LPCSTR)0x0,(LPCSTR)0x0,0xe0000000);
  if (hSCObject == (SC_HANDLE)0x0) {
    return 0;
  }
  CloseServiceHandle(hSCObject);
  return 1;
}



/* ==== g @ 10001cbc ==== 
 * signature: undefined4 __stdcall g(LPCITEMIDLIST param_1, LPSTR param_2)
 * body: 10001cbc-10001de1
 */

undefined4 g(LPCITEMIDLIST param_1,LPSTR param_2)

{
  LPCITEMIDLIST lpString1;
  int iVar1;
  bool bVar2;
  _OSVERSIONINFOA local_9c;
  IMalloc *local_8;
  
                    /* 0x1cbc  4  g */
  local_9c.dwOSVersionInfoSize = 0x94;
  GetVersionExA(&local_9c);
  lpString1 = param_1;
  bVar2 = local_9c.dwPlatformId == 1;
  *param_2 = '\0';
  iVar1 = lstrcmpiA((LPCSTR)param_1,s_StartUp_10003234);
  if (iVar1 == 0) {
    iVar1 = 7;
  }
  else {
    iVar1 = lstrcmpiA((LPCSTR)lpString1,s_Desktop_1000322c);
    if (iVar1 == 0) {
      iVar1 = 0x10;
    }
    else {
      iVar1 = lstrcmpiA((LPCSTR)lpString1,s_Start_Menu_100030f8);
      if (iVar1 == 0) {
        iVar1 = 0xb;
      }
      else {
        iVar1 = lstrcmpiA((LPCSTR)lpString1,s_Programs_10003220);
        if (iVar1 == 0) {
          iVar1 = 2;
        }
        else {
          iVar1 = lstrcmpiA((LPCSTR)lpString1,s_Common_Startup_10003210);
          if (iVar1 == 0) {
            iVar1 = (-(uint)bVar2 & 0xffffffef) + 0x18;
          }
          else {
            iVar1 = lstrcmpiA((LPCSTR)lpString1,s_Common_Desktop_10003200);
            if (iVar1 == 0) {
              iVar1 = (-(uint)bVar2 & 0xfffffff7) + 0x19;
            }
            else {
              iVar1 = lstrcmpiA((LPCSTR)lpString1,s_Common_Start_Menu_100031ec);
              if (iVar1 == 0) {
                iVar1 = (-(uint)bVar2 & 0xfffffff5) + 0x16;
              }
              else {
                iVar1 = lstrcmpiA((LPCSTR)lpString1,s_Common_Programs_100031dc);
                if (iVar1 != 0) {
                  return 1;
                }
                iVar1 = (-(uint)bVar2 & 0xffffffeb) + 0x17;
              }
            }
          }
          if (iVar1 == -1) {
            return 1;
          }
        }
      }
    }
  }
  SHGetSpecialFolderLocation((HWND)0x0,iVar1,&param_1);
  SHGetPathFromIDListA(param_1,param_2);
  SHGetMalloc(&local_8);
  (*local_8->lpVtbl->Free)(local_8,param_1);
  (*local_8->lpVtbl->Release)(local_8);
  return 1;
}



/* ==== FUN_10001de2 @ 10001de2 ==== 
 * signature: char * __cdecl FUN_10001de2(char * param_1, char * param_2)
 * body: 10001de2-10001e09
 */

char * __cdecl FUN_10001de2(char *param_1,char *param_2)

{
  char *pcVar1;
  char cVar2;
  
  cVar2 = *param_2;
  while ((cVar2 != '\0' && (cVar2 != '\x7f'))) {
    *param_1 = cVar2;
    pcVar1 = param_2 + 1;
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
    cVar2 = *pcVar1;
  }
  *param_1 = '\0';
  if (*param_2 == '\x7f') {
    param_2 = param_2 + 1;
  }
  return param_2;
}



/* ==== FUN_10001e0a @ 10001e0a ==== 
 * signature: int __cdecl FUN_10001e0a(char * param_1)
 * body: 10001e0a-10001e46
 */

int __cdecl FUN_10001e0a(char *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  for (; (*param_1 == ' ' || (*param_1 == '\t')); param_1 = param_1 + 1) {
  }
  iVar3 = 0;
  iVar2 = 1;
  if (*param_1 != '-') goto LAB_10001e2a;
  iVar2 = -1;
  while( true ) {
    param_1 = param_1 + 1;
LAB_10001e2a:
    cVar1 = *param_1;
    if ((cVar1 < '0') || ('9' < cVar1)) break;
    iVar3 = cVar1 + -0x30 + iVar3 * 10;
  }
  return iVar2 * iVar3;
}



/* ==== FUN_10001e47 @ 10001e47 ==== 
 * signature: undefined __cdecl FUN_10001e47(int param_1, LPCSTR param_2, LPSTR param_3)
 * body: 10001e47-10001ec2
 */

void __cdecl FUN_10001e47(int param_1,LPCSTR param_2,LPSTR param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  CHAR local_24;
  CHAR local_23 [31];
  
  local_24 = '%';
  lstrcpyA(local_23,param_2);
  lstrcatA(&local_24,&DAT_1000323c);
  uVar1 = 0;
  uVar3 = 0;
  if (*(int *)(param_1 + 0x14) != 0) {
    do {
      iVar2 = lstrcmpA((LPCSTR)(*(int *)(param_1 + 0xc) * uVar1 + *(int *)(param_1 + 0x18)),
                       &local_24);
      if (iVar2 == 0) break;
      uVar3 = uVar3 + 1;
      uVar1 = uVar3 & 0xffff;
    } while (uVar1 < *(uint *)(param_1 + 0x14));
  }
  if ((uVar3 & 0xffff) < *(uint *)(param_1 + 0x14)) {
    lstrcpyA(param_3,(LPCSTR)(*(int *)(param_1 + 0x10) * (uVar3 & 0xffff) + *(int *)(param_1 + 0x1c)
                             ));
  }
  else {
    *param_3 = '\0';
  }
  return;
}



/* ==== FUN_10001ec3 @ 10001ec3 ==== 
 * signature: undefined __cdecl FUN_10001ec3(int param_1, LPCSTR param_2, LPCSTR param_3)
 * body: 10001ec3-10001f4e
 */

void __cdecl FUN_10001ec3(int param_1,LPCSTR param_2,LPCSTR param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  CHAR local_24;
  CHAR local_23 [31];
  
  local_24 = '%';
  lstrcpyA(local_23,param_2);
  lstrcatA(&local_24,&DAT_1000323c);
  uVar3 = 0;
  if (*(int *)(param_1 + 0x14) != 0) {
    uVar1 = 0;
    do {
      iVar2 = lstrcmpA((LPCSTR)(*(int *)(param_1 + 0xc) * uVar1 + *(int *)(param_1 + 0x18)),
                       &local_24);
      if (iVar2 == 0) break;
      uVar3 = uVar3 + 1;
      uVar1 = uVar3 & 0xffff;
    } while (uVar1 < *(uint *)(param_1 + 0x14));
  }
  uVar3 = uVar3 & 0xffff;
  if (*(uint *)(param_1 + 0x14) <= uVar3) {
    if (*(uint *)(param_1 + 8) <= uVar3) {
      return;
    }
    lstrcpyA((LPSTR)(*(int *)(param_1 + 0xc) * uVar3 + *(int *)(param_1 + 0x18)),&local_24);
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  }
  lstrcpyA((LPSTR)(*(int *)(param_1 + 0x10) * uVar3 + *(int *)(param_1 + 0x1c)),param_3);
  return;
}



/* ==== FUN_10001f4f @ 10001f4f ==== 
 * signature: undefined4 __cdecl FUN_10001f4f(int param_1)
 * body: 10001f4f-10001f65
 */

undefined4 __cdecl FUN_10001f4f(int param_1)

{
  if ((*(int *)(param_1 + 0x24) != -1) && (*(int *)(param_1 + 0x38) == 0)) {
    return 1;
  }
  return 0;
}



/* ==== FUN_10001f66 @ 10001f66 ==== 
 * signature: undefined __cdecl FUN_10001f66(HKEY param_1, LPCSTR param_2, BYTE * param_3)
 * body: 10001f66-10001f88
 */

void __cdecl FUN_10001f66(HKEY param_1,LPCSTR param_2,BYTE *param_3)

{
  int iVar1;
  
  iVar1 = lstrlenA((LPCSTR)param_3);
  RegSetValueExA(param_1,param_2,0,1,param_3,iVar1 + 1);
  return;
}



/* ==== VERSION.DLL::VerQueryValueA @ 10001f8a ==== 
 * signature: BOOL __stdcall VerQueryValueA(LPCVOID pBlock, LPCSTR lpSubBlock, LPVOID * lplpBuffer, PUINT puLen)
 * body: 10001f8a-10001f8f
 * thunk to: VERSION.DLL::VerQueryValueA
 */

BOOL VerQueryValueA(LPCVOID pBlock,LPCSTR lpSubBlock,LPVOID *lplpBuffer,PUINT puLen)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10001f8a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = VerQueryValueA(pBlock,lpSubBlock,lplpBuffer,puLen);
  return BVar1;
}



/* ==== VERSION.DLL::GetFileVersionInfoA @ 10001f90 ==== 
 * signature: BOOL __stdcall GetFileVersionInfoA(LPCSTR lptstrFilename, DWORD dwHandle, DWORD dwLen, LPVOID lpData)
 * body: 10001f90-10001f95
 * thunk to: VERSION.DLL::GetFileVersionInfoA
 */

BOOL GetFileVersionInfoA(LPCSTR lptstrFilename,DWORD dwHandle,DWORD dwLen,LPVOID lpData)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10001f90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = GetFileVersionInfoA(lptstrFilename,dwHandle,dwLen,lpData);
  return BVar1;
}



/* ==== VERSION.DLL::GetFileVersionInfoSizeA @ 10001f96 ==== 
 * signature: DWORD __stdcall GetFileVersionInfoSizeA(LPCSTR lptstrFilename, LPDWORD lpdwHandle)
 * body: 10001f96-10001f9b
 * thunk to: VERSION.DLL::GetFileVersionInfoSizeA
 */

DWORD GetFileVersionInfoSizeA(LPCSTR lptstrFilename,LPDWORD lpdwHandle)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10001f96. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetFileVersionInfoSizeA(lptstrFilename,lpdwHandle);
  return DVar1;
}


