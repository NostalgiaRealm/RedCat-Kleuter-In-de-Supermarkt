
/* ==== FUN_00401000 @ 00401000 ==== 
 * signature: DWORD __stdcall FUN_00401000(HMODULE param_1, int param_2, char * param_3)
 * body: 00401000-00401d6f
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

DWORD FUN_00401000(HMODULE param_1,int param_2,char *param_3)

{
  char cVar1;
  ATOM AVar2;
  int iVar3;
  char *pcVar4;
  BOOL BVar5;
  HRSRC pHVar6;
  uint uVar7;
  UINT UVar8;
  undefined2 extraout_var;
  CHAR *pCVar9;
  HMODULE hModule;
  int iVar10;
  HCURSOR pHVar11;
  DWORD uBytes;
  HGLOBAL hResData;
  HFILE hFile;
  bool bVar12;
  LPCSTR pCVar13;
  code *lpDialogFunc;
  LPARAM dwInitParam;
  char local_97c [512];
  CHAR local_77c [253];
  CHAR aCStack_67f [259];
  char local_57c [256];
  char local_47c;
  CHAR aCStack_47b [254];
  char acStack_37d [256];
  char acStack_27d [121];
  _OFSTRUCT local_204;
  CHAR local_17c [256];
  undefined1 local_7c [84];
  DWORD local_28;
  HGLOBAL local_14;
  HGLOBAL local_10;
  int local_c;
  LPCCH local_8;
  
  local_77c[0] = '\0';
  FUN_004083d9();
  DAT_0041386c = (char *)FUN_00409547(0x100);
  GetModuleFileNameA(param_1,DAT_0041386c,0x100);
  FUN_0040859a(DAT_0041386c,1);
  DAT_00413bb4 = (LPCSTR)FUN_00409547(0x100);
  GetModuleFileNameA(param_1,DAT_00413bb4,0x100);
  pCVar13 = &DAT_004101a8;
  iVar3 = lstrlenA(DAT_00413bb4);
  lstrcpyA(DAT_00413bb4 + iVar3 + -3,pCVar13);
  DAT_00413c10 = FUN_00409547(0x4000);
  local_c = 1;
  lstrcpyA(local_57c,param_3);
  if (local_57c[0] == '\0') {
    lstrcpyA(acStack_27d + 1,DAT_00413bb4);
    FUN_0040859a(acStack_27d + 1,0);
    iVar3 = lstrlenA(acStack_27d + 1);
    for (pcVar4 = acStack_27d + iVar3; acStack_27d + 1 < pcVar4; pcVar4 = pcVar4 + -1) {
      if (*pcVar4 == '\\') goto LAB_004010f1;
    }
    if (*pcVar4 == '\\') {
LAB_004010f1:
      pcVar4 = pcVar4 + 1;
    }
    lstrcpyA(pcVar4,s_INSTALL_LOG_0041019c);
    iVar3 = FUN_0040872e(acStack_27d + 1);
    if (iVar3 == 0) {
      lstrcpyA(local_57c,acStack_27d + 1);
    }
  }
  iVar3 = __strnicmp(local_57c,&DAT_00410198,2);
  if (iVar3 != 0) {
    GetTempPathA(0x100,acStack_27d + 1);
    GetTempFileNameA(acStack_27d + 1,&DAT_00410194,0x1a2b,aCStack_67f + 3);
    pCVar13 = &DAT_00410190;
    iVar3 = lstrlenA(aCStack_67f + 3);
    lstrcpyA(aCStack_67f + iVar3,pCVar13);
    GetModuleFileNameA(param_1,local_17c,0x100);
    BVar5 = CopyFileA(local_17c,aCStack_67f + 3,0);
    if (BVar5 != 0) {
      FUN_00409437(aCStack_67f + 3);
    }
    local_c = 0;
  }
  pHVar6 = FindResourceA(param_1,(LPCSTR)0x6a,(LPCSTR)0x5);
  local_8 = LoadResource(param_1,pHVar6);
  LockResource(local_8);
  pHVar6 = FindResourceA(param_1,(LPCSTR)0x68,(LPCSTR)0x5);
  local_14 = LoadResource(param_1,pHVar6);
  LockResource(local_14);
  pHVar6 = FindResourceA(param_1,(LPCSTR)0x6a,(LPCSTR)0x2);
  local_10 = LoadResource(param_1,pHVar6);
  LockResource(local_10);
  DAT_00413bb8 = LoadBitmapA(param_1,(LPCSTR)0x6a);
  param_3 = local_57c;
  DAT_00413c00 = 0;
  while (local_57c[0] == '/') {
    uVar7 = FUN_00409c80((int)param_3[1]);
    if (uVar7 == 0x5a) {
      if (param_3[1] == 'z') {
        DAT_00413860 = 1;
      }
      param_3 = param_3 + 2;
      if (*param_3 == ' ') {
        do {
          param_3 = param_3 + 1;
        } while (*param_3 == ' ');
        goto LAB_004012f9;
      }
    }
    else {
      uVar7 = FUN_00409c80((int)param_3[1]);
      if (uVar7 == 0x41) {
        DAT_00413c00 = 1;
      }
      else {
        uVar7 = FUN_00409c80((int)param_3[1]);
        if (uVar7 == 0x53) {
          DAT_00413834 = 1;
          DAT_00413c00 = 1;
        }
        else {
          uVar7 = FUN_00409c80((int)param_3[1]);
          if (uVar7 == 0x52) {
            DAT_0041387c = 1;
          }
          else {
            uVar7 = FUN_00409c80((int)param_3[1]);
            if (uVar7 != 0x55) break;
            DAT_00413b64 = 1;
          }
        }
      }
      param_3 = param_3 + 2;
LAB_004012f9:
      cVar1 = *param_3;
      while (cVar1 == ' ') {
        param_3 = param_3 + 1;
        cVar1 = *param_3;
      }
    }
    local_57c[0] = *param_3;
  }
  cVar1 = *param_3;
  while (cVar1 == ' ') {
    param_3 = param_3 + 1;
    cVar1 = *param_3;
  }
  pcVar4 = _strchr(param_3,0x20);
  if ((pcVar4 != (char *)0x0) && (DAT_00413860 == 0)) {
    *pcVar4 = '\0';
    DAT_00413bbc = pcVar4 + 1;
    if (*DAT_00413bbc == '\"') {
      DAT_00413bbc = pcVar4 + 2;
    }
    iVar3 = lstrlenA(DAT_00413bbc);
    if ((-1 < iVar3 + -1) && (DAT_00413bbc[iVar3 + -1] == '\"')) {
      DAT_00413bbc[iVar3 + -1] = '\0';
    }
  }
  DAT_00413be0 = GetPrivateProfileIntA(s_Settings_00410178,s_Start_Red_00410184,0,DAT_00413bb4);
  _DAT_00413be4 = GetPrivateProfileIntA(s_Settings_00410178,s_Start_Green_0041016c,0,DAT_00413bb4);
  _DAT_00413be8 = GetPrivateProfileIntA(s_Settings_00410178,s_Start_Blue_00410160,0xff,DAT_00413bb4)
  ;
  UVar8 = GetPrivateProfileIntA(s_Settings_00410178,s_End_Red_00410158,0,DAT_00413bb4);
  DAT_00413bec = UVar8 - DAT_00413be0;
  UVar8 = GetPrivateProfileIntA(s_Settings_00410178,s_End_Green_0041014c,0,DAT_00413bb4);
  _DAT_00413bf0 = UVar8 - _DAT_00413be4;
  UVar8 = GetPrivateProfileIntA(s_Settings_00410178,s_End_Blue_00410140,0,DAT_00413bb4);
  _DAT_00413bf4 = UVar8 - _DAT_00413be8;
  DAT_004137f4 = GetPrivateProfileIntA(s_Settings_00410178,s_No_Background_00410130,1,DAT_00413bb4);
  FUN_00408d48();
  if (((param_2 == 0) && (AVar2 = FUN_00401d70(param_1), CONCAT22(extraout_var,AVar2) == 0)) ||
     (iVar3 = FUN_00401dcf(param_1), iVar3 == 0)) {
    return 0;
  }
  if ((DAT_00413860 != 0) && (*param_3 != '\0')) {
    DAT_00413ba4 = 1;
    SetTimer(DAT_004137dc,0x206a,1000,(TIMERPROC)0x0);
    do {
      while (BVar5 = PeekMessageA((LPMSG)(local_7c + 0x4c),(HWND)0x0,0,0,1), BVar5 != 0) {
        TranslateMessage((MSG *)(local_7c + 0x4c));
        DispatchMessageA((MSG *)(local_7c + 0x4c));
      }
    } while (DAT_00413ba4 != 0);
    KillTimer(DAT_004137dc,0x206a);
    lstrcpyA(local_17c,param_3);
    pcVar4 = _strchr(local_17c,0x20);
    if (pcVar4 != (char *)0x0) {
      *pcVar4 = '\0';
    }
    iVar3 = lstrlenA(local_17c);
    if (local_204.szPathName[iVar3 + 0x7f] != '\\') {
      DeleteFileA(local_17c);
    }
    iVar3 = lstrlenA(local_17c);
    for (pCVar9 = local_204.szPathName + iVar3 + 0x7f; local_17c < pCVar9; pCVar9 = pCVar9 + -1) {
      if (*pCVar9 == '\\') goto LAB_0040154d;
    }
    if (*pCVar9 == '\\') {
LAB_0040154d:
      *pCVar9 = '\0';
    }
    FUN_0040729c(local_17c,0);
    if ((pcVar4 != (char *)0x0) && (pCVar13 = pcVar4 + 1, *pCVar13 != '\0')) {
      iVar3 = lstrlenA(pCVar13);
      if (pCVar13[iVar3 + -1] == '\\') {
        pCVar13[iVar3 + -1] = '\0';
      }
      FUN_0040729c(pCVar13,0);
    }
    DestroyWindow(DAT_004137dc);
    while (BVar5 = GetMessageA((LPMSG)(local_7c + 0x4c),(HWND)0x0,0,0), BVar5 != 0) {
      TranslateMessage((MSG *)(local_7c + 0x4c));
      DispatchMessageA((MSG *)(local_7c + 0x4c));
    }
    DeleteObject(DAT_00413bb8);
    FreeResource(local_10);
    FreeResource(local_14);
    FreeResource(local_8);
    GetModuleFileNameA(param_1,local_17c,0x100);
    if (DAT_00413c08 != (HGDIOBJ)0x0) {
      DeleteObject(DAT_00413c08);
    }
    if (DAT_00413840 != (HGDIOBJ)0x0) {
      DeleteObject(DAT_00413840);
    }
    if (DAT_00413870 == (HGDIOBJ)0x0) {
      return local_28;
    }
    DeleteObject(DAT_00413870);
    return local_28;
  }
  SetErrorMode(0x8000);
  hModule = LoadLibraryA(s_CTL3D32_DLL_00410124);
  if (hModule != (HMODULE)0x0) {
    DAT_00413888 = GetProcAddress(hModule,s_Ctl3dRegister_00410114);
    DAT_00413868 = GetProcAddress(hModule,s_Ctl3dUnregister_00410104);
    DAT_0041381c = GetProcAddress(hModule,s_Ctl3dAutoSubclass_004100f0);
    DAT_00413bb0 = GetProcAddress(hModule,s_Ctl3dSubclassDlgEx_004100dc);
  }
  _DAT_00413890 = 0xffffff;
  if (DAT_00413888 != (FARPROC)0x0) {
    iVar3 = (*DAT_00413888)(param_1);
    if (iVar3 == 0) {
      DAT_00413888 = (FARPROC)0x0;
    }
    else {
      if (((DAT_004137f0 != 1) || (DAT_00413818 == 0)) && (DAT_00413818 == 0)) {
        (*DAT_0041381c)(param_1);
      }
      _DAT_00413890 = GetSysColor(0xf);
    }
  }
  acStack_37d[1] = '\0';
  if (*param_3 == '\0') {
    _memset(local_7c,0,0x4c);
    local_7c._4_4_ = DAT_004137dc;
    local_7c._8_4_ = param_1;
    local_7c._0_4_ = 0x4c;
    local_7c._32_4_ = 0x100;
    local_7c._52_4_ = 0x1000;
    FUN_00408994(DAT_00413b90,1,&local_47c,0x100);
    iVar3 = lstrlenA(&local_47c);
    lstrcpyA(aCStack_47b + iVar3,s_install_log_004100d0);
    iVar10 = lstrlenA(aCStack_47b + iVar3);
    aCStack_47b[iVar10 + iVar3 + 1] = '\0';
    local_7c._12_4_ = &local_47c;
    lstrcpyA(local_17c,s_INSTALL_LOG_0041019c);
    local_7c._28_4_ = local_17c;
    BVar5 = GetOpenFileNameA((LPOPENFILENAMEA)local_7c);
    if (BVar5 != 0) {
      lstrcpyA(acStack_37d + 1,(LPCSTR)local_7c._28_4_);
    }
  }
  else {
    lstrcpyA(acStack_37d + 1,param_3);
  }
  DAT_00413ba0 = FUN_00409547(0x100);
  DAT_004137c8 = FUN_00409547(0x4000);
  _memset(DAT_004137c8,0,0x4000);
  DAT_00413c80 = FUN_00409547(0x100);
  DAT_00413864 = FUN_00409547(0x400);
  _DAT_004138b0 = FUN_00409547(0x100);
  DAT_00413854 = FUN_00409547(0x104);
  DAT_00413898 = FUN_00409547(0x200);
  _memset(DAT_00413898,0,0x200);
  DAT_00413814 = FUN_00409547(64000);
  DAT_00413c0c = FUN_00409547(64000);
  DAT_004137e4 = FUN_00409547(64000);
  DAT_00413828 = FUN_00409547(64000);
  DAT_004137e8 = FUN_00409547(64000);
  DAT_004138ac = FUN_00409547(64000);
  DAT_00413804 = FUN_00409547(64000);
  DAT_004138c0 = FUN_00409547(64000);
  DAT_00413b84 = FUN_00409547(64000);
  DAT_00413850 = FUN_00409547(64000);
  DAT_0041385c = FUN_00409547(64000);
  DAT_00413c94 = FUN_00409547(64000);
  if (acStack_37d[1] == '\0') goto LAB_00401a96;
  pHVar11 = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f02);
  pHVar11 = SetCursor(pHVar11);
  iVar3 = FUN_004034ae(acStack_37d + 1,local_77c);
  if (iVar3 != 0) {
    SetCursor(pHVar11);
    goto LAB_00401a96;
  }
  SetCursor(pHVar11);
  if (DAT_00413c00 != 0) {
    DAT_004137fc = 1000;
    DAT_00413b60 = 0xb;
  }
  if (DAT_00413b64 != 0) {
    DAT_004137fc = 1000;
    DAT_00413b60 = 0xb;
  }
  if (DAT_00413834 == 0) {
    EnableWindow(DAT_004137dc,0);
    dwInitParam = 0;
    lpDialogFunc = _ItemDlg_16;
    BVar5 = IsWindowVisible(DAT_004137dc);
    DAT_004137d8 = CreateDialogParamA(DAT_00413b90,(LPCSTR)0x6a,
                                      (HWND)(-(uint)(BVar5 != 0) & (uint)DAT_004137dc),lpDialogFunc,
                                      dwInitParam);
    if (DAT_00413c00 != 0) goto LAB_004019d5;
    if (DAT_00413844 == 0) {
      do {
        if (DAT_004137ec != 0) break;
        while (BVar5 = PeekMessageA((LPMSG)(local_7c + 0x4c),(HWND)0x0,0,0,1), BVar5 != 0) {
          BVar5 = IsDialogMessageA(DAT_004137d8,(LPMSG)(local_7c + 0x4c));
          if (BVar5 == 0) {
            TranslateMessage((MSG *)(local_7c + 0x4c));
            DispatchMessageA((MSG *)(local_7c + 0x4c));
          }
        }
      } while (DAT_00413844 == 0);
      goto LAB_004019d5;
    }
  }
  else {
LAB_004019d5:
    if (DAT_00413844 == 0) {
      FUN_00409ab0(&DAT_004100cc);
      FUN_00405bee(acStack_37d + 1);
      PostMessageA((HWND)0xffff,0x1a,0,0);
    }
  }
  if (DAT_00413820 == 0) {
LAB_00401a79:
    if (DAT_00413834 == 0) {
      DestroyWindow(DAT_004137d8);
    }
  }
  else if (DAT_00413834 == 0) {
    FUN_00408994(DAT_00413b90,0x19,acStack_27d + 1,0x100);
    FUN_00408994(DAT_00413b90,0x44,local_97c,0x200);
    iVar3 = MessageBoxA(DAT_004137d8,local_97c,acStack_27d + 1,(uint)(DAT_004137f0 != 0));
    if (iVar3 == 2) {
      DAT_00413820 = 0;
    }
    goto LAB_00401a79;
  }
  FUN_00408f6b();
LAB_00401a96:
  DestroyWindow(DAT_004137dc);
  while (BVar5 = GetMessageA((LPMSG)(local_7c + 0x4c),(HWND)0x0,0,0), BVar5 != 0) {
    TranslateMessage((MSG *)(local_7c + 0x4c));
    DispatchMessageA((MSG *)(local_7c + 0x4c));
  }
  if (DAT_00413868 != (FARPROC)0x0) {
    (*DAT_00413868)(param_1);
  }
  if (hModule != (HMODULE)0x0) {
    FreeLibrary(hModule);
  }
  DeleteObject(DAT_00413bb8);
  FreeResource(local_10);
  FreeResource(local_14);
  FreeResource(local_8);
  if (((DAT_00413820 != 0) && ((DAT_004137f0 == 1 || (DAT_004137f0 == 0)))) &&
     (pHVar6 = FindResourceA(DAT_00413b90,(LPCSTR)(0x75fa - (DAT_004137f0 != 1) & 0xffff),
                             (LPCSTR)0x12c), pHVar6 != (HRSRC)0x0)) {
    uBytes = SizeofResource(DAT_00413b90,pHVar6);
    hResData = LoadResource(DAT_00413b90,pHVar6);
    if (hResData != (HGLOBAL)0x0) {
      local_8 = LockResource(hResData);
      if (local_8 != (LPCCH)0x0) {
        GetWindowsDirectoryA(acStack_37d + 1,0x100);
        iVar3 = lstrlenA(acStack_37d + 1);
        if (acStack_37d[iVar3] != '\\') {
          lstrcatA(acStack_37d + 1,&DAT_004100cc);
        }
        if (DAT_004137f0 == 0) {
          pcVar4 = s__MSSETUP_EXE_004100bc;
        }
        else {
          pcVar4 = s__MSRSTRT_EXE_004100ac;
        }
        lstrcatA(acStack_37d + 1,pcVar4);
        hFile = _lcreat(acStack_37d + 1,0);
        if (hFile != -1) {
          _lwrite(hFile,local_8,uBytes);
          _lclose(hFile);
        }
      }
      FreeResource(hResData);
    }
  }
  if (DAT_00413c08 != (HGDIOBJ)0x0) {
    DeleteObject(DAT_00413c08);
  }
  if (DAT_00413840 != (HGDIOBJ)0x0) {
    DeleteObject(DAT_00413840);
  }
  bVar12 = local_c == 0;
  if (!bVar12) {
    GetModuleFileNameA(param_1,local_17c,0x100);
    if (DAT_004137f0 != 0) {
      OpenFile(local_17c,&local_204,0x200);
    }
    pCVar13 = &DAT_004101a8;
    iVar3 = lstrlenA(local_17c);
    lstrcpyA(local_204.szPathName + iVar3 + 0x7d,pCVar13);
    OpenFile(local_17c,&local_204,0x200);
    bVar12 = local_c == 0;
  }
  if (bVar12) {
    GetModuleFileNameA(param_1,&local_47c,0x100);
    FUN_0040859a(&local_47c,0);
    wsprintfA(local_17c,s__s__z__s__s_004100a0,aCStack_67f + 3,&local_47c,local_77c);
    if (DAT_00413b88 == 0) {
      DeleteFileA(&local_47c);
    }
    else {
      WinExec(local_17c,5);
    }
  }
  FUN_004095c9();
  if (DAT_00413870 != (HGDIOBJ)0x0) {
    DeleteObject(DAT_00413870);
  }
  if (DAT_00413820 != 0) {
    if ((DAT_004137f0 == 1) || (DAT_004137f0 == 0)) {
      WinExec(acStack_37d + 1,5);
    }
    else {
      ExitWindowsEx(0,0xffffffff);
    }
  }
  return local_28;
}


