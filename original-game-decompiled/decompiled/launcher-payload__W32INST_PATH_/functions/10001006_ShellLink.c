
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


