/* Ghidra 12.1.4 generated C-like pseudocode for UNINST32.EXE.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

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



/* ==== FUN_00401d70 @ 00401d70 ==== 
 * signature: ATOM __cdecl FUN_00401d70(HINSTANCE param_1)
 * body: 00401d70-00401dce
 */

ATOM __cdecl FUN_00401d70(HINSTANCE param_1)

{
  ATOM AVar1;
  WNDCLASSA local_2c;
  
  local_2c.style = 0;
  local_2c.lpfnWndProc = _MainWndProc_16;
  local_2c.cbClsExtra = 0;
  local_2c.cbWndExtra = 0;
  local_2c.hInstance = param_1;
  local_2c.hIcon = LoadIconA(param_1,(LPCSTR)0x65);
  local_2c.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
  local_2c.hbrBackground = GetStockObject(0);
  local_2c.lpszClassName = PTR_s_GLBSUninstall_00410050;
  local_2c.lpszMenuName = (LPCSTR)0x0;
  AVar1 = RegisterClassA(&local_2c);
  return AVar1;
}



/* ==== FUN_00401dcf @ 00401dcf ==== 
 * signature: undefined4 __cdecl FUN_00401dcf(HINSTANCE param_1)
 * body: 00401dcf-00401e57
 */

undefined4 __cdecl FUN_00401dcf(HINSTANCE param_1)

{
  DAT_00413b90 = param_1;
  DAT_004137dc = CreateWindowExA(0,PTR_s_GLBSUninstall_00410050,&DAT_004101ac,0xcd0000,0,0,0x280,
                                 0x1e0,(HWND)0x0,(HMENU)0x0,param_1,(LPVOID)0x0);
  if (DAT_004137dc == (HWND)0x0) {
    return 0;
  }
  if (DAT_00413bbc != (LPCSTR)0x0) {
    SetWindowTextA(DAT_004137dc,DAT_00413bbc);
  }
  if (((DAT_00413834 == 0) && (DAT_00413860 == 0)) && (DAT_004137f4 == 0)) {
    ShowWindow(DAT_004137dc,3);
  }
  UpdateWindow(DAT_004137dc);
  return 1;
}



/* ==== _MainWndProc@16 @ 00401e58 ==== 
 * signature: UINT __stdcall _MainWndProc@16(HWND param_1, UINT param_2, HWND param_3, int param_4)
 * body: 00401e58-00402084
 */

UINT _MainWndProc_16(HWND param_1,UINT param_2,HWND param_3,int param_4)

{
  int *piVar1;
  HDC pHVar2;
  HPALETTE hPal;
  UINT UVar3;
  COLORREF color;
  HBRUSH h;
  HGDIOBJ h_00;
  int iVar4;
  int iVar5;
  uint uVar6;
  tagPAINTSTRUCT local_74;
  tagRECT local_34;
  int local_20;
  int local_18;
  undefined1 local_14 [4];
  undefined1 local_10;
  undefined1 local_c;
  uint local_8;
  
                    /* 0x1e58  2  _MainWndProc@16 */
  if (param_2 == 2) {
    PostQuitMessage(0);
  }
  else if (param_2 == 0xf) {
    pHVar2 = BeginPaint(param_1,&local_74);
    GetClientRect(param_1,&local_34);
    if (DAT_00413870 != (HPALETTE)0x0) {
      SelectPalette(pHVar2,DAT_00413870,0);
      RealizePalette(pHVar2);
    }
    iVar5 = -1;
    uVar6 = 0;
    do {
      local_8 = uVar6 + 1;
      local_18 = (int)(local_34.bottom * (uVar6 + 1)) / 0x60;
      param_2 = 0;
      param_4 = 3;
      do {
        iVar4 = *(int *)((int)&DAT_00413be0 + param_2) +
                (int)(*(int *)((int)&DAT_00413bec + param_2) * uVar6) / 0x5f;
        piVar1 = (int *)(local_14 + param_2);
        *piVar1 = iVar4;
        if (iVar4 < 0) {
          *piVar1 = 0;
        }
        if (0xff < *piVar1) {
          *piVar1 = 0xff;
        }
        param_2 = param_2 + 4;
        param_4 = param_4 + -1;
      } while (param_4 != 0);
      if (DAT_00413870 == (HPALETTE)0x0) {
        color = (COLORREF)CONCAT21(CONCAT11(local_c,local_10),local_14[0]);
      }
      else {
        color = uVar6 & 0xffff | 0x1000000;
      }
      local_20 = iVar5;
      h = CreateSolidBrush(color);
      h_00 = SelectObject(pHVar2,h);
      iVar5 = local_18;
      PatBlt(pHVar2,0,local_20,local_34.right,local_18 - local_20,0xf00021);
      SelectObject(pHVar2,h_00);
      DeleteObject(h);
      uVar6 = local_8;
    } while ((int)local_8 < 0x60);
    EndPaint(param_1,&local_74);
  }
  else {
    if (param_2 == 0x14) {
      return 1;
    }
    if (param_2 == 0x112) {
      param_2 = 0x112;
LAB_00401f32:
      UVar3 = DefWindowProcA(param_1,param_2,(WPARAM)param_3,param_4);
      return UVar3;
    }
    if (param_2 == 0x113) {
      DAT_00413ba4 = 0;
    }
    else {
      if (param_2 != 0x30f) {
        if (param_2 != 0x311) goto LAB_00401f32;
        if (param_3 == param_1) {
          return 0;
        }
      }
      if (DAT_00413870 != (HPALETTE)0x0) {
        pHVar2 = GetDC(param_1);
        hPal = SelectPalette(pHVar2,DAT_00413870,0);
        UVar3 = RealizePalette(pHVar2);
        if (UVar3 != 0) {
          InvalidateRect(param_1,(RECT *)0x0,1);
        }
        SelectPalette(pHVar2,hPal,1);
        RealizePalette(pHVar2);
        ReleaseDC(param_1,pHVar2);
        return UVar3;
      }
    }
  }
  return 0;
}



/* ==== _SharedDlg@16 @ 00402085 ==== 
 * signature: undefined4 __stdcall _SharedDlg@16(HWND param_1, int param_2, INT_PTR param_3)
 * body: 00402085-004021dd
 */

undefined4 _SharedDlg_16(HWND param_1,int param_2,INT_PTR param_3)

{
  char local_114 [256];
  tagRECT local_14;
  
                    /* 0x2085  3  _SharedDlg@16 */
  if (param_2 == 0x110) {
    FUN_004087e7(param_1);
    SetDlgItemTextA(param_1,0x3ea,DAT_00413864);
    FUN_00408994(DAT_00413b90,0x3e,local_114,0x100);
    SetWindowTextA(param_1,local_114);
    FUN_00408994(DAT_00413b90,0x33,local_114,0x100);
    SetDlgItemTextA(param_1,0x3ed,local_114);
    FUN_00408994(DAT_00413b90,0x34,local_114,0x100);
    SetDlgItemTextA(param_1,0x3ee,local_114);
    FUN_00408994(DAT_00413b90,0x45,local_114,0x100);
    SetDlgItemTextA(param_1,0x3ef,local_114);
    FUN_00408994(DAT_00413b90,0x35,local_114,0x100);
    SetDlgItemTextA(param_1,1,local_114);
    GetWindowRect(param_1,&local_14);
    MoveWindow(param_1,(DAT_004138a4 - (local_14.right - local_14.left)) / 2,
               (DAT_004138a8 - (local_14.bottom - local_14.top)) / 2,local_14.right - local_14.left,
               local_14.bottom - local_14.top,0);
  }
  else {
    if (param_2 != 0x111) {
      return 0;
    }
    EndDialog(param_1,param_3);
  }
  return 1;
}



/* ==== _ItemDlg@16 @ 004021de ==== 
 * signature: undefined4 __stdcall _ItemDlg@16(HWND param_1, int param_2, int param_3)
 * body: 004021de-004026ba
 */

undefined4 _ItemDlg_16(HWND param_1,int param_2,int param_3)

{
  int iVar1;
  HWND pHVar2;
  HDC hdc;
  HDC hdc_00;
  HGDIOBJ h;
  uint uVar3;
  HBRUSH hbr;
  uint uVar4;
  WPARAM wParam;
  char local_254 [256];
  tagPAINTSTRUCT local_154;
  char local_114 [256];
  tagRECT local_14;
  
                    /* 0x21de  1  _ItemDlg@16 */
  if (param_2 == 0xf) {
    if (DAT_004133e4 == 0) {
      SetTimer(param_1,0x19,0x96,(TIMERPROC)0x0);
      DAT_004133e4 = 1;
    }
    hdc = BeginPaint(param_1,&local_154);
    hdc_00 = CreateCompatibleDC(hdc);
    h = SelectObject(hdc_00,DAT_00413bb8);
    BitBlt(hdc,0xc,0xc,0x7a,0x106,hdc_00,0,0,0xcc0020);
    SelectObject(hdc_00,h);
    DeleteDC(hdc_00);
    if (DAT_00413b8c != 0) {
      FUN_0040971f(hdc,param_1);
      uVar3 = ((DAT_004137d4 - DAT_004138bc & 0xffffU) << 1) / 3;
      uVar4 = (int)((DAT_004137d0 - DAT_004138b8 & 0xffffU) * DAT_00413824) / DAT_00413bf8 & 0xffff;
      SetBkColor(hdc,0x7f0000);
      param_3 = 0;
      local_14.top = DAT_004138bc + 1;
      local_14.bottom = DAT_004137d4 + -1;
      local_14.left = DAT_004138b8;
      if (uVar4 != 0) {
        do {
          local_14.right = (uVar3 - 3) + local_14.left;
          ExtTextOutA(hdc,local_14.left,local_14.top,6,&local_14,&DAT_004133e0,0,(INT *)0x0);
          param_3 = param_3 + uVar3;
          local_14.left = local_14.left + uVar3;
        } while (param_3 < (int)uVar4);
      }
      if (DAT_00413888 == 0) {
        local_14.top = DAT_004138bc + -1;
        local_14.left = DAT_004138b8 + -1;
        local_14.bottom = DAT_004137d4 + 1;
        local_14.right = DAT_004137d0 + 1;
        hbr = CreateSolidBrush(0);
        FrameRect(hdc,&local_14,hbr);
        DeleteObject(hbr);
      }
    }
    EndPaint(param_1,&local_154);
  }
  else {
    if (param_2 == 0x110) {
      FUN_004087e7(param_1);
      FUN_00408994(DAT_00413b90,0x2f,local_114,0x100);
      SetDlgItemTextA(param_1,5,local_114);
      FUN_00408994(DAT_00413b90,0x30,local_114,0x100);
      SetDlgItemTextA(param_1,2,local_114);
      FUN_00408994(DAT_00413b90,0x31,local_114,0x100);
      SetDlgItemTextA(param_1,3,local_114);
      FUN_00408994(DAT_00413b90,0x32,local_114,0x100);
      SetDlgItemTextA(param_1,4,local_114);
      GetWindowTextA(DAT_004137dc,local_114,0x100);
      SetWindowTextA(param_1,local_114);
      GetWindowRect(param_1,&local_14);
      MoveWindow(param_1,(DAT_004138a4 - (local_14.right - local_14.left)) / 2,
                 (DAT_004138a8 - (local_14.bottom - local_14.top)) / 2,
                 local_14.right - local_14.left,local_14.bottom - local_14.top,0);
      DAT_004137d8 = param_1;
      if ((DAT_00413b60 == '\v') && (DAT_00413c00 != 0)) {
        iVar1 = 0;
        pHVar2 = GetDlgItem(param_1,1);
        ShowWindow(pHVar2,iVar1);
        iVar1 = 0;
        pHVar2 = GetDlgItem(DAT_004137d8,5);
        ShowWindow(pHVar2,iVar1);
      }
      FUN_004029bf();
      iVar1 = 0;
      pHVar2 = GetDlgItem(DAT_004137d8,0xef6);
      ShowWindow(pHVar2,iVar1);
      pHVar2 = GetDlgItem(param_1,0xef6);
      if (pHVar2 != (HWND)0x0) {
        GetWindowRect(pHVar2,&local_14);
        DAT_004138b8 = local_14.left + 1;
        DAT_004138bc = local_14.top + 1;
        ScreenToClient(param_1,(LPPOINT)&DAT_004138b8);
        DAT_004137d0 = local_14.right + -1;
        DAT_004137d4 = local_14.bottom + -1;
        ScreenToClient(param_1,(LPPOINT)&DAT_004137d0);
      }
      if ((DAT_00413888 == 0) && (pHVar2 != (HWND)0x0)) {
        ShowWindow(pHVar2,0);
      }
      return 1;
    }
    if (param_2 == 0x111) {
      if (param_3 == 2) {
        FUN_00408994(DAT_00413b90,0x19,local_254,0x100);
        FUN_00408994(DAT_00413b90,0x3b,local_114,0x100);
        if (DAT_00413b8c != 0) {
          KillTimer(param_1,0x19);
        }
        iVar1 = MessageBoxA(param_1,local_114,local_254,4);
        if (iVar1 == 6) {
          DAT_00413844 = 1;
          EndDialog(param_1,2);
        }
        if (DAT_00413b8c == 0) {
          return 1;
        }
        SetTimer(param_1,0x19,0x96,(TIMERPROC)0x0);
        return 1;
      }
      if (param_3 == 1) {
        if (DAT_00413b60 == '\v') {
          DAT_004137ec = 1;
          return 0;
        }
        FUN_004027da(param_1);
        iVar1 = 1;
      }
      else {
        if (param_3 != 5) {
          if (param_3 == 3) {
            wParam = 1;
          }
          else {
            if (param_3 != 4) {
              return 0;
            }
            wParam = 0;
          }
          SendDlgItemMessageA(param_1,0x3eb,0x185,wParam,-1);
          return 0;
        }
        FUN_004027da(param_1);
        iVar1 = 0;
      }
      FUN_004026bb(iVar1);
      FUN_004029bf();
    }
    else if ((param_2 == 0x113) && (param_3 == 0x19)) {
      DAT_00410054 = DAT_00410054 + 1;
      if (0x19 < DAT_00410054) {
        DAT_00410054 = 1;
      }
      InvalidateRect(param_1,(RECT *)&DAT_00413b70,0);
      UpdateWindow(param_1);
    }
  }
  return 0;
}



/* ==== FUN_004026bb @ 004026bb ==== 
 * signature: undefined __cdecl FUN_004026bb(int param_1)
 * body: 004026bb-004027ad
 */

void __cdecl FUN_004026bb(int param_1)

{
  bool bVar1;
  bool bVar2;
  
  if (DAT_004137fc == 1000) {
    if (param_1 == 0) {
      if (DAT_00413b60 != '\0') {
        if (DAT_00413b60 != '\f') {
          DAT_00413b60 = (DAT_00413b94 == 0) - 1U & 0xc;
          return;
        }
        DAT_00413b60 = 0;
        return;
      }
    }
    else if (DAT_00413b60 != '\v') {
      if (DAT_00413b60 != '\f') {
        DAT_00413b60 = (DAT_00413b94 != 0) + '\v';
        return;
      }
switchD_0040273a_default:
      DAT_00413b60 = '\v';
    }
  }
  else {
    do {
      if (param_1 == 0) {
        DAT_00413b60 = DAT_00413b60 + -1;
      }
      else {
        DAT_00413b60 = DAT_00413b60 + '\x01';
      }
      switch(DAT_00413b60) {
      case 0:
        goto switchD_0040273a_caseD_0;
      case 1:
        bVar2 = DAT_00413bac < 0;
        bVar1 = DAT_00413bac == 0;
        break;
      case 2:
        bVar2 = DAT_00413874 < 0;
        bVar1 = DAT_00413874 == 0;
        break;
      case 3:
        bVar2 = DAT_00413c84 < 0;
        bVar1 = DAT_00413c84 == 0;
        break;
      case 4:
        bVar2 = DAT_00413880 < 0;
        bVar1 = DAT_00413880 == 0;
        break;
      case 5:
        bVar2 = DAT_0041383c < 0;
        bVar1 = DAT_0041383c == 0;
        break;
      case 6:
        bVar2 = DAT_00413c98 < 0;
        bVar1 = DAT_00413c98 == 0;
        break;
      case 7:
        bVar2 = DAT_00413c04 < 0;
        bVar1 = DAT_00413c04 == 0;
        break;
      case 8:
        bVar2 = DAT_00413bfc < 0;
        bVar1 = DAT_00413bfc == 0;
        break;
      case 9:
        bVar2 = DAT_00413800 < 0;
        bVar1 = DAT_00413800 == 0;
        break;
      case 10:
        if (DAT_004138a0 != 0) {
          return;
        }
        if (0 < DAT_00413b98) {
          return;
        }
        bVar2 = DAT_00413b80 < 0;
        bVar1 = DAT_00413b80 == 0;
        break;
      default:
        goto switchD_0040273a_default;
      }
    } while (bVar1 || bVar2);
  }
switchD_0040273a_caseD_0:
  return;
}



/* ==== FUN_004027da @ 004027da ==== 
 * signature: undefined __cdecl FUN_004027da(HWND param_1)
 * body: 004027da-00402965
 */

void __cdecl FUN_004027da(HWND param_1)

{
  bool bVar1;
  LRESULT LVar2;
  int iVar3;
  int iVar4;
  WPARAM wParam;
  
  if (DAT_00413b60 == '\0') {
    LVar2 = SendDlgItemMessageA(DAT_004137d8,1000,0xf0,0,0);
    DAT_004137fc = 0x3e9 - (uint)(LVar2 != 0);
  }
  else if (DAT_00413b60 == '\f') {
    LVar2 = SendDlgItemMessageA(DAT_004137d8,1000,0xf0,0,0);
    DAT_0041387c = (uint)(LVar2 != 0);
  }
  else if (DAT_00413b60 == '\v') {
    return;
  }
  wParam = 0;
  if (0 < DAT_00413bf8) {
    do {
      LVar2 = SendDlgItemMessageA(param_1,0x3eb,0x187,wParam,0);
      switch(DAT_00413b60) {
      case '\x01':
        iVar4 = DAT_00413814;
        goto LAB_004028be;
      case '\x02':
        *(LRESULT *)(*(int *)(DAT_00413c0c + wParam * 4) + 0x208) = LVar2;
        break;
      case '\x03':
        iVar4 = DAT_00413828;
        goto LAB_004028d2;
      case '\x04':
        iVar4 = DAT_004137e8;
        goto LAB_004028d2;
      case '\x05':
        *(LRESULT *)(*(int *)(DAT_004138ac + wParam * 4) + 0x70c) = LVar2;
        break;
      case '\x06':
        iVar4 = DAT_00413804;
LAB_004028be:
        *(LRESULT *)(*(int *)(iVar4 + wParam * 4) + 0x210) = LVar2;
        break;
      case '\a':
        iVar4 = DAT_004138c0;
LAB_004028d2:
        iVar4 = *(int *)(iVar4 + wParam * 4);
LAB_0040294e:
        *(LRESULT *)(iVar4 + 0x104) = LVar2;
        break;
      case '\b':
        *(LRESULT *)(*(int *)(DAT_00413b84 + wParam * 4) + 0x1210) = LVar2;
        break;
      case '\t':
        *(LRESULT *)(*(int *)(DAT_00413850 + wParam * 4) + 0x300) = LVar2;
        break;
      case '\n':
        iVar4 = 0;
        iVar3 = 0;
        if ((DAT_004138a0 != 0) && (iVar4 = 1, wParam == 0)) {
          iVar3 = iVar4;
          DAT_00413808 = LVar2;
        }
        if (iVar3 != 0) break;
        iVar3 = wParam - iVar4;
        bVar1 = iVar3 < DAT_00413b98;
        if (bVar1) {
          *(LRESULT *)(*(int *)(DAT_0041385c + iVar3 * 4) + 0x204) = LVar2;
        }
        if (bVar1) break;
        iVar4 = *(int *)(DAT_00413c94 + (wParam - (iVar4 + DAT_00413b98)) * 4);
        goto LAB_0040294e;
      }
      wParam = wParam + 1;
    } while ((int)wParam < DAT_00413bf8);
  }
  return;
}



/* ==== FUN_0040298e @ 0040298e ==== 
 * signature: undefined __cdecl FUN_0040298e(int param_1, int param_2)
 * body: 0040298e-004029be
 */

void __cdecl FUN_0040298e(int param_1,int param_2)

{
  HWND hWnd;
  
  hWnd = GetDlgItem(DAT_004137d8,param_1);
  EnableWindow(hWnd,param_2);
  ShowWindow(hWnd,(uint)(param_2 != 0));
  return;
}



/* ==== FUN_004029bf @ 004029bf ==== 
 * signature: undefined __stdcall FUN_004029bf(void)
 * body: 004029bf-00403458
 */

void FUN_004029bf(void)

{
  bool bVar1;
  HWND pHVar2;
  HDC hdc;
  int iVar3;
  uint uVar4;
  HDC lpString;
  HDC pHVar5;
  code *pcVar6;
  UINT UVar7;
  RECT *lpRect;
  tagSIZE *lpsz;
  BOOL BVar8;
  int local_954;
  uint local_950;
  tagSIZE local_948;
  HDC__ local_940 [256];
  tagPAINTSTRUCT local_540;
  char local_500 [255];
  undefined1 local_401;
  CHAR local_400 [1024];
  
  if (DAT_00413b60 == '\v') {
    UVar7 = 0x3f;
  }
  else {
    UVar7 = 0x2e;
  }
  FUN_00408994(DAT_00413b90,UVar7,(char *)local_940,0x400);
  SetDlgItemTextA(DAT_004137d8,1,(LPCSTR)local_940);
  if ((DAT_00413b60 == '\0') || (DAT_00413b60 == '\f')) {
    FUN_0040298e(0x3eb,0);
    FUN_0040298e(3,0);
    FUN_0040298e(4,0);
    FUN_0040298e(1000,1);
    FUN_0040298e(0x3e9,1);
    FUN_0040298e(0x3ec,1);
    if (DAT_00413b60 == '\0') {
      FUN_00408994(DAT_00413b90,0x3c,(char *)local_940,0x100);
      SetDlgItemTextA(DAT_004137d8,1000,(LPCSTR)local_940);
      FUN_00408994(DAT_00413b90,0x3d,(char *)local_940,0x100);
      SetDlgItemTextA(DAT_004137d8,0x3e9,(LPCSTR)local_940);
      SendDlgItemMessageA(DAT_004137d8,1000,0xf1,(uint)(DAT_004137fc != 0x3e9),0);
      SendDlgItemMessageA(DAT_004137d8,0x3e9,0xf1,(uint)(DAT_004137fc == 0x3e9),0);
      FUN_00408994(DAT_00413b90,7,(char *)local_940,0x400);
      wsprintfA(local_400,(LPCSTR)local_940,DAT_00413ba0);
      SetDlgItemTextA(DAT_004137d8,0x3ea,local_400);
      FUN_00408994(DAT_00413b90,10,(char *)local_940,0x400);
      SetDlgItemTextA(DAT_004137d8,0x3ec,(LPCSTR)local_940);
      FUN_00408994(DAT_00413b90,0x10,(char *)local_940,0x400);
      SetWindowTextA(DAT_004137d8,(LPCSTR)local_940);
      BVar8 = 0;
    }
    else {
      FUN_00408994(DAT_00413b90,0x33,(char *)local_940,0x100);
      SetDlgItemTextA(DAT_004137d8,1000,(LPCSTR)local_940);
      FUN_00408994(DAT_00413b90,0x34,(char *)local_940,0x100);
      SetDlgItemTextA(DAT_004137d8,0x3e9,(LPCSTR)local_940);
      SendDlgItemMessageA(DAT_004137d8,1000,0xf1,(uint)(DAT_0041387c != 0),0);
      SendDlgItemMessageA(DAT_004137d8,0x3e9,0xf1,(uint)(DAT_0041387c == 0),0);
      FUN_00408994(DAT_00413b90,0x41,(char *)local_940,0x400);
      SetDlgItemTextA(DAT_004137d8,0x3ea,(LPCSTR)local_940);
      FUN_00408994(DAT_00413b90,0x42,(char *)local_940,0x400);
      SetDlgItemTextA(DAT_004137d8,0x3ec,(LPCSTR)local_940);
      FUN_00408994(DAT_00413b90,0x40,(char *)local_940,0x400);
      SetWindowTextA(DAT_004137d8,(LPCSTR)local_940);
      BVar8 = 1;
    }
  }
  else {
    if (DAT_00413b60 == '\v') {
      FUN_0040298e(0x3eb,0);
      FUN_0040298e(3,0);
      FUN_0040298e(4,0);
      FUN_0040298e(1000,0);
      FUN_0040298e(0x3e9,0);
      FUN_0040298e(0x3ec,1);
      FUN_00408994(DAT_00413b90,0xd,(char *)local_940,0x400);
      wsprintfA(local_400,(LPCSTR)local_940,DAT_00413ba0);
      SetDlgItemTextA(DAT_004137d8,0x3ea,local_400);
      FUN_00408994(DAT_00413b90,0x16,(char *)local_940,0x400);
      SetDlgItemTextA(DAT_004137d8,0x3ec,(LPCSTR)local_940);
      FUN_00408994(DAT_00413b90,0x13,(char *)local_940,0x400);
      SetWindowTextA(DAT_004137d8,(LPCSTR)local_940);
      uVar4 = (uint)(DAT_00413b64 == 0);
      pHVar2 = GetDlgItem(DAT_004137d8,5);
      EnableWindow(pHVar2,uVar4);
      goto LAB_00402e29;
    }
    FUN_0040298e(0x3eb,1);
    FUN_0040298e(3,1);
    FUN_0040298e(4,1);
    FUN_0040298e(1000,0);
    FUN_0040298e(0x3e9,0);
    FUN_0040298e(0x3ec,0);
    BVar8 = 1;
  }
  pHVar2 = GetDlgItem(DAT_004137d8,5);
  EnableWindow(pHVar2,BVar8);
LAB_00402e29:
  switch(DAT_00413b60) {
  case '\x01':
    FUN_00408994(DAT_00413b90,5,DAT_00413c80,0x100);
    FUN_00408994(DAT_00413b90,6,DAT_00413864,0x100);
    DAT_00413bf8 = DAT_00413bac;
    break;
  case '\x02':
    FUN_00408994(DAT_00413b90,8,DAT_00413c80,0x100);
    FUN_00408994(DAT_00413b90,9,DAT_00413864,0x100);
    DAT_00413bf8 = DAT_00413874;
    break;
  case '\x03':
    FUN_00408994(DAT_00413b90,0xb,DAT_00413c80,0x100);
    FUN_00408994(DAT_00413b90,0xc,DAT_00413864,0x100);
    DAT_00413bf8 = DAT_00413c84;
    break;
  case '\x04':
    FUN_00408994(DAT_00413b90,0xe,DAT_00413c80,0x100);
    FUN_00408994(DAT_00413b90,0xf,DAT_00413864,0x100);
    DAT_00413bf8 = DAT_00413880;
    break;
  case '\x05':
    FUN_00408994(DAT_00413b90,0x11,DAT_00413c80,0x100);
    FUN_00408994(DAT_00413b90,0x12,DAT_00413864,0x100);
    DAT_00413bf8 = DAT_0041383c;
    break;
  case '\x06':
    FUN_00408994(DAT_00413b90,0x14,DAT_00413c80,0x100);
    FUN_00408994(DAT_00413b90,0x15,DAT_00413864,0x100);
    DAT_00413bf8 = DAT_00413c98;
    break;
  case '\a':
    FUN_00408994(DAT_00413b90,0x36,DAT_00413c80,0x100);
    FUN_00408994(DAT_00413b90,0x37,DAT_00413864,0x100);
    DAT_00413bf8 = DAT_00413c04;
    break;
  case '\b':
    FUN_00408994(DAT_00413b90,0x17,DAT_00413c80,0x100);
    FUN_00408994(DAT_00413b90,0x18,DAT_00413864,0x100);
    DAT_00413bf8 = DAT_00413bfc;
    break;
  case '\t':
    FUN_00408994(DAT_00413b90,0x1a,DAT_00413c80,0x100);
    FUN_00408994(DAT_00413b90,0x1b,DAT_00413864,0x100);
    DAT_00413bf8 = DAT_00413800;
    break;
  case '\n':
    FUN_00408994(DAT_00413b90,0x2a,DAT_00413c80,0x100);
    FUN_00408994(DAT_00413b90,0x29,DAT_00413864,0x100);
    DAT_00413bf8 = DAT_00413b80 + DAT_00413b98;
    if (DAT_004138a0 != (HDC)0x0) {
      DAT_00413bf8 = DAT_00413bf8 + 1;
    }
  }
  pcVar6 = SendDlgItemMessageA_exref;
  if (((DAT_00413b60 != '\0') && (DAT_00413b60 != '\v')) && (DAT_00413b60 != '\f')) {
    SendDlgItemMessageA(DAT_004137d8,0x3eb,0x184,0,0);
    SetDlgItemTextA(DAT_004137d8,0x3ea,DAT_00413864);
    SetWindowTextA(DAT_004137d8,DAT_00413c80);
    uVar4 = 0;
    local_950 = 0;
    hdc = BeginPaint(DAT_004137d8,&local_540);
    SendDlgItemMessageA(DAT_004137d8,0x3eb,0xb,0,0);
    lpString = hdc;
    pHVar5 = hdc;
    if (0 < DAT_00413bf8) {
      do {
        switch(DAT_00413b60) {
        case '\x01':
          iVar3 = *(int *)(DAT_00413814 + uVar4 * 4);
          lpString = (HDC)(iVar3 + 8);
          goto LAB_00403228;
        case '\x02':
          lpString = *(HDC *)(DAT_00413c0c + uVar4 * 4);
          pHVar5 = (HDC)lpString[0x82].unused;
          break;
        case '\x03':
          lstrcpyA((LPSTR)local_940,*(LPCSTR *)(DAT_00413828 + uVar4 * 4));
          lpString = local_940;
          iVar3 = lstrlenA((LPCSTR)local_940);
          *(undefined1 *)((int)local_940 + iVar3 + -1) = 0;
          pHVar5 = *(HDC *)(*(int *)(DAT_00413828 + uVar4 * 4) + 0x104);
          break;
        case '\x04':
          iVar3 = DAT_004137e8;
          goto LAB_00403238;
        case '\x05':
          iVar3 = *(int *)(DAT_004138ac + uVar4 * 4);
          wsprintfA((LPSTR)local_940,s__s____s___s__s_004101e4,iVar3 + 8,iVar3 + 0x10c,iVar3 + 0x20c
                    ,iVar3 + 0x30c);
          lpString = local_940;
          pHVar5 = *(HDC *)(*(int *)(DAT_004138ac + uVar4 * 4) + 0x70c);
          break;
        case '\x06':
          iVar3 = *(int *)(DAT_00413804 + uVar4 * 4);
          if (*(char *)(iVar3 + 0x10c) == '\0') {
            lpString = (HDC)(iVar3 + 8);
          }
          else {
            wsprintfA((LPSTR)local_940,s__s_Value_Name___s_004101d0,iVar3 + 8,iVar3 + 0x10c);
            lpString = local_940;
          }
          iVar3 = *(int *)(DAT_00413804 + uVar4 * 4);
LAB_00403228:
          pHVar5 = *(HDC *)(iVar3 + 0x210);
          break;
        case '\a':
          iVar3 = DAT_004138c0;
LAB_00403238:
          lpString = *(HDC *)(iVar3 + uVar4 * 4);
LAB_00403369:
          pHVar5 = (HDC)lpString[0x41].unused;
          break;
        case '\b':
          iVar3 = *(int *)(DAT_00413b84 + uVar4 * 4);
          if (*(char *)(iVar3 + 0x108) == '\0') {
            wsprintfA((LPSTR)local_940,s__s__s_004101b0,iVar3 + 8,iVar3 + 0x208);
          }
          else {
            _strncpy(local_500,(char *)(iVar3 + 0x208),0xff);
            local_401 = 0;
            iVar3 = *(int *)(DAT_00413b84 + uVar4 * 4);
            wsprintfA((LPSTR)local_940,s__s_Value_Name___s__s_004101b8,iVar3 + 8,iVar3 + 0x108,
                      local_500);
          }
          lpString = local_940;
          pHVar5 = *(HDC *)(*(int *)(DAT_00413b84 + uVar4 * 4) + 0x1210);
          break;
        case '\t':
          iVar3 = *(int *)(DAT_00413850 + uVar4 * 4);
          pHVar5 = *(HDC *)(iVar3 + 0x300);
          lpString = (HDC)(iVar3 + 0x100);
          break;
        case '\n':
          local_954 = 0;
          bVar1 = false;
          if ((DAT_004138a0 != (HDC)0x0) && (local_954 = 1, uVar4 == 0)) {
            bVar1 = true;
            lpString = DAT_004138a0;
            pHVar5 = DAT_00413808;
          }
          if (bVar1) break;
          bVar1 = false;
          if ((int)(uVar4 - local_954) < DAT_00413b98) {
            pHVar5 = *(HDC *)(DAT_0041385c + (uVar4 - local_954) * 4);
            lpString = pHVar5 + 0x41;
            if ((char)pHVar5[0x41].unused == '\0') {
              lpString = pHVar5;
            }
            pHVar5 = (HDC)pHVar5[0x81].unused;
            bVar1 = true;
          }
          if (bVar1) break;
          lpString = *(HDC *)(DAT_00413c94 + (uVar4 - (local_954 + DAT_00413b98)) * 4);
          goto LAB_00403369;
        }
        lpsz = &local_948;
        iVar3 = lstrlenA((LPCSTR)lpString);
        GetTextExtentPointA(hdc,(LPCSTR)lpString,iVar3,lpsz);
        if (local_950 < (local_948.cx & 0xffffU)) {
          local_950 = local_948.cx;
        }
        SendDlgItemMessageA(DAT_004137d8,0x3eb,0x180,0,(LPARAM)lpString);
        if (pHVar5 != (HDC)0x0) {
          SendDlgItemMessageA(DAT_004137d8,0x3eb,0x185,1,uVar4 & 0xffff);
        }
        uVar4 = uVar4 + 1;
        pcVar6 = SendDlgItemMessageA_exref;
      } while ((int)uVar4 < DAT_00413bf8);
    }
    EndPaint(DAT_004137d8,&local_540);
    (*pcVar6)(DAT_004137d8,0x3eb,0x194,local_950,0);
    (*pcVar6)(DAT_004137d8,0x3eb,0x197,0,0);
    (*pcVar6)(DAT_004137d8,0x3eb,0xb,1,0);
    BVar8 = 0;
    lpRect = (RECT *)0x0;
    pHVar2 = GetDlgItem(DAT_004137d8,0x3eb);
    InvalidateRect(pHVar2,lpRect,BVar8);
  }
  pHVar2 = GetDlgItem(DAT_004137d8,1);
  SetFocus(pHVar2);
  return;
}



/* ==== FUN_004034a9 @ 004034a9 ==== 
 * signature: undefined4 __stdcall FUN_004034a9(void)
 * body: 004034a9-004034ad
 */

undefined4 FUN_004034a9(void)

{
  return 0;
}



/* ==== FUN_004034ae @ 004034ae ==== 
 * signature: undefined4 __stdcall FUN_004034ae(LPCSTR param_1, LPSTR param_2)
 * body: 004034ae-00405b4e
 */

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_004034ae(LPCSTR param_1,LPSTR param_2)

{
  short sVar1;
  char *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  size_t sVar6;
  HFILE hFile;
  int *piVar7;
  HKEY pHVar8;
  uint uVar9;
  size_t _MaxCount;
  int iVar10;
  SC_HANDLE hSCObject;
  LSTATUS LVar11;
  LPSTR pCVar12;
  CHAR *pCVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  CHAR local_1c50 [512];
  char local_1a50 [256];
  char local_1950 [256];
  CHAR local_1850 [260];
  CHAR local_174c [260];
  CHAR local_1648 [4];
  BYTE local_1644 [256];
  CHAR local_1544 [260];
  CHAR local_1440 [512];
  CHAR local_1240 [260];
  char local_113c [256];
  CHAR local_103c [512];
  CHAR local_e3c [256];
  CHAR local_d3c [260];
  CHAR local_c38 [255];
  char acStackY_b39 [513];
  HKEY__ local_938 [63];
  char acStackY_839 [5];
  char local_834;
  char local_833;
  undefined1 local_832;
  CHAR local_831 [2];
  char local_82f;
  char local_82e;
  char local_82d;
  byte local_82c;
  char local_82b;
  CHAR local_82a [2034];
  DWORD local_38;
  DWORD local_34 [2];
  HKEY hKey;
  HKEY__ *_Str1;
  DWORD DVar17;
  undefined4 uVar18;
  
  FUN_00409fd0();
  lstrcpyA(local_d3c,&DAT_00410508);
  lstrcpyA(local_1240,&DAT_00410508);
  lstrcpyA(param_2,param_1);
  pcVar2 = FUN_00409415(param_2);
  if (param_2 < pcVar2) {
    pcVar2[-1] = '\0';
  }
  FUN_0040859a(param_2,0);
  lstrcatA(param_2,&DAT_004100cc);
  hKey = (HKEY)0x0;
  GetDriveTypeA(&DAT_00410504);
  GetDriveTypeA(&DAT_00410500);
  puVar3 = FUN_00409547(0x10c);
  *(undefined4 **)(DAT_00413828 + DAT_00413c84 * 4) = puVar3;
  *(undefined4 *)(*(int *)(DAT_00413828 + DAT_00413c84 * 4) + 0x104) = 0;
  *(undefined2 *)(*(int *)(DAT_00413828 + DAT_00413c84 * 4) + 0x108) = 0;
  *(undefined2 *)(*(int *)(DAT_00413828 + DAT_00413c84 * 4) + 0x10a) = 0x7fff;
  pCVar12 = *(LPSTR *)(DAT_00413828 + DAT_00413c84 * 4);
  lstrcpyA(pCVar12,param_1);
  FUN_0040859a(pCVar12,1);
  iVar4 = lstrlenA(pCVar12);
  for (pcVar2 = pCVar12 + iVar4 + -1; pCVar12 < pcVar2; pcVar2 = pcVar2 + -1) {
    if (*pcVar2 == '\\') goto LAB_004035c2;
    *pcVar2 = '\0';
  }
  if (*pcVar2 == '\\') {
LAB_004035c2:
    pcVar2[1] = '\0';
  }
  iVar4 = lstrlenA(pCVar12);
  if (iVar4 < 4) {
    *pCVar12 = '\0';
  }
  iVar4 = 0;
  bVar15 = true;
  do {
    if (iVar4 == 0) {
      GetSystemDirectoryA(acStackY_839 + 1,0x100);
    }
    else {
      GetWindowsDirectoryA(acStackY_839 + 1,0x100);
    }
    iVar5 = lstrlenA(acStackY_839 + 1);
    if (acStackY_839[iVar5] != '\\') {
      lstrcatA(acStackY_839 + 1,&DAT_004100cc);
    }
    sVar6 = lstrlenA(pCVar12);
    iVar5 = __strnicmp(pCVar12,acStackY_839 + 1,sVar6);
    if (iVar5 == 0) {
      bVar15 = false;
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < 2);
  GetWindowsDirectoryA(local_1850,0x104);
  GetSystemDirectoryA(local_1544,0x104);
  lstrcpyA(local_174c,local_1544);
  lstrcatA(local_174c,s__WIN32S_004104f8);
  if (DAT_004137f0 == 1) {
    GetSystemDirectoryA(DAT_00413854,0x104);
    lstrcpyA(local_1648,DAT_00413854);
    lstrcatA(local_1648,&DAT_004100cc);
    sVar6 = lstrlenA(pCVar12);
    iVar4 = __strnicmp(pCVar12,local_1648,sVar6);
    if (iVar4 == 0) {
      bVar15 = false;
    }
  }
  else {
    lstrcpyA(DAT_00413854,local_1544);
  }
  if ((bVar15) && (*pCVar12 != '\0')) {
    DAT_00413c84 = DAT_00413c84 + 1;
  }
  hFile = _lopen(param_1,0);
  if (hFile == -1) {
    FUN_00408994(DAT_00413b90,3,acStackY_839 + 1,0x100);
    FUN_00408994(DAT_00413b90,2,acStackY_b39 + 1,0x100);
    MessageBoxA(DAT_004137dc,acStackY_839 + 1,acStackY_b39 + 1,0);
  }
  else {
    bVar15 = true;
    FUN_00405b4f(acStackY_839 + 1,0x800,hFile,0);
    if (local_834 == ' ') {
      DAT_00413838 = 1;
    }
    DAT_00413c90 = DAT_00413c90 + 1;
    local_834 = '\0';
    iVar4 = lstrcmpA(acStackY_839 + 1,&DAT_004104f0);
    if (iVar4 == 0) {
      do {
        FUN_00405b4f(acStackY_839 + 1,0x800,hFile,0);
        local_832 = 0;
        iVar4 = lstrcmpA(acStackY_839 + 1,s_Title__004104e8);
        if (iVar4 == 0) break;
      } while (acStackY_839[1] != '\0');
      if (acStackY_839[1] != '\0') {
        bVar15 = false;
        lstrcpyA(DAT_00413ba0,local_831);
        iVar4 = lstrlenA(DAT_00413ba0);
        if ((0xd < iVar4) &&
           (iVar5 = lstrcmpiA(DAT_00413ba0 + iVar4 + -0xd,s_INSTALLATION_004104d8), iVar5 == 0)) {
          DAT_00413ba0[iVar4 + -0xd] = '\0';
        }
        iVar4 = lstrlenA(DAT_00413ba0);
        if ((8 < iVar4) &&
           (iVar5 = lstrcmpiA(DAT_00413ba0 + iVar4 + -8,s_INSTALL_004104cc), iVar5 == 0)) {
          DAT_00413ba0[iVar4 + -8] = '\0';
        }
        if (DAT_00413bbc == 0) {
          FUN_00408994(DAT_00413b90,0x19,local_113c,0x100);
          wsprintfA(local_e3c,s__s__s_004104c4);
          SetWindowTextA(DAT_004137dc,local_e3c);
        }
      }
    }
    if (!bVar15) {
      do {
        FUN_00405b4f(acStackY_839 + 1,0x800,hFile,0);
        do {
          if (acStackY_839[1] == '\0') {
            _lclose(hFile);
            return 0;
          }
          bVar15 = true;
          iVar4 = __strcmpi(acStackY_839 + 1,s_Non_System_File__004104b0);
          if (iVar4 == 0) {
            FUN_00405b4f(acStackY_839 + 1,0x800,hFile,1);
          }
          iVar4 = __strcmpi(acStackY_839 + 1,s_Shared_DLL_counter_ignored__00410494);
          bVar14 = iVar4 == 0;
          if (bVar14) {
            FUN_00405b4f(acStackY_839 + 1,0x800,hFile,0);
          }
          iVar4 = __strnicmp(acStackY_839 + 1,s_File_Copy__00410488,0xb);
          if (((iVar4 == 0) ||
              (iVar4 = __strnicmp(acStackY_839 + 1,s_Shell_Link__00410478,0xc), iVar4 == 0)) ||
             (iVar4 = __strnicmp(acStackY_839 + 1,s_File_Overwrite__00410464,0x10), iVar4 == 0)) {
            bVar16 = false;
            pcVar2 = _strchr(acStackY_839 + 1,0x7c);
            if (pcVar2 != (char *)0x0) {
              if (pcVar2[-1] == ' ') {
                pcVar2 = pcVar2 + -1;
              }
              *pcVar2 = '\0';
            }
            if (acStackY_839[1] == 'S') {
              lstrcpyA((LPSTR)local_938,(LPCSTR)&local_82c);
              if (DAT_0041388c != (LPSTR)0x0) {
                sVar6 = lstrlenA(local_d3c);
                iVar4 = __strnicmp((char *)local_938,local_d3c,sVar6);
                if (iVar4 == 0) {
                  sVar6 = lstrlenA(local_1240);
                  iVar4 = __strnicmp((char *)local_938,local_1240,sVar6);
                  if (iVar4 != 0) {
                    local_938[0].unused._0_1_ = '\0';
                  }
                }
              }
            }
            else if (local_833 == 'C') {
              lstrcpyA((LPSTR)local_938,&local_82d);
            }
            else {
              lstrcpyA((LPSTR)local_938,local_82a + 2);
              bVar16 = true;
              if (DAT_00413818 != 0) {
                hKey = (HKEY)0x40548e;
                LVar11 = RegOpenKeyExA((HKEY)0x80000002,
                                       PTR_s_Software_Microsoft_Windows_Curre_0041004c,0,0x1f,
                                       (PHKEY)&stack0xffffffdc);
                if (LVar11 == 0) {
                  hKey = local_938;
                  pHVar8 = hKey;
                  LVar11 = RegQueryValueExA(hKey,(LPCSTR)hKey,(LPDWORD)0x0,local_34,local_1644,
                                            (LPDWORD)&stack0xffffffd4);
                  bVar16 = LVar11 != 0;
                  RegCloseKey(pHVar8);
                }
              }
            }
            FUN_00405b4f(acStackY_839 + 1,0x800,hFile,0);
            local_c38[0] = '\0';
            iVar4 = __strnicmp(acStackY_839 + 1,s_Backup_Copy__004103f4,0xd);
            bVar15 = iVar4 == 0;
            if (bVar15) {
              lstrcpyA(local_c38,&local_82b);
              DAT_00413b94 = 1;
            }
            _Str1 = local_938;
            iVar4 = __strnicmp((char *)_Str1,&DAT_004103f0,2);
            if ((iVar4 != 0) || (_Str1 != (HKEY__ *)0x2)) {
              iVar5 = 0x405556;
              iVar4 = __strnicmp((char *)local_938,&DAT_004103ec,2);
              if ((((iVar4 != 0) || (iVar5 != 2)) &&
                  (((!bVar16 || (local_c38[0] != '\0')) && ((char)local_938[0].unused != '\0')))) &&
                 (iVar4 = FUN_0040872e((LPCSTR)local_938), iVar4 == 0)) {
                lstrcpyA(acStackY_b39 + 1,(LPCSTR)local_938);
                iVar4 = lstrlenA(acStackY_b39 + 1);
                for (pcVar2 = acStackY_b39 + iVar4; acStackY_b39 + 1 < pcVar2; pcVar2 = pcVar2 + -1)
                {
                  if (*pcVar2 == '\\') goto LAB_004055dd;
                  *pcVar2 = '\0';
                }
                if (*pcVar2 == '\\') {
LAB_004055dd:
                  *pcVar2 = '\0';
                }
                iVar4 = lstrcmpiA(acStackY_b39 + 1,local_1850);
                if ((((iVar4 == 0) || (iVar4 = lstrcmpiA(acStackY_b39 + 1,local_1544), iVar4 == 0))
                    || (iVar4 = lstrcmpiA(acStackY_b39 + 1,DAT_00413854), iVar4 == 0)) ||
                   (iVar4 = lstrcmpiA(acStackY_b39 + 1,local_174c), iVar4 == 0)) {
                  iVar4 = 0;
                  if (0 < DAT_00413874) {
                    do {
                      iVar5 = lstrcmpiA((LPCSTR)local_938,*(LPCSTR *)(DAT_00413c0c + iVar4 * 4));
                      if (iVar5 == 0) break;
                      iVar4 = iVar4 + 1;
                    } while (iVar4 < DAT_00413874);
                  }
                  if (iVar4 < DAT_00413874) {
                    iVar4 = iVar4 * 4;
                    *(short *)(*(int *)(DAT_00413c0c + iVar4) + 0x214) = DAT_00413c90;
                    if (!bVar14) {
                      *(short *)(*(int *)(DAT_00413c0c + iVar4) + 0x218) = DAT_00413c90;
                      piVar7 = (int *)(*(int *)(DAT_00413c0c + iVar4) + 0x21c);
                      *piVar7 = *piVar7 + 1;
                    }
                    if (local_c38[0] != '\0') {
                      lstrcpyA((LPSTR)(*(int *)(DAT_00413c0c + iVar4) + 0x104),local_c38);
                      *(short *)(*(int *)(DAT_00413c0c + iVar4) + 0x216) = DAT_00413c90;
                    }
                  }
                  else {
                    DVar17 = 0x220;
                    puVar3 = FUN_00409547(0x220);
                    *(undefined4 **)(DAT_00413c0c + DAT_00413874 * 4) = puVar3;
                    *(DWORD *)(*(int *)(DAT_00413c0c + DAT_00413874 * 4) + 0x208) = DVar17;
                    if (DAT_00413838 == 0) {
                      OemToCharA((LPCSTR)local_938,*(LPSTR *)(DAT_00413c0c + DAT_00413874 * 4));
                    }
                    else {
                      lstrcpyA(*(LPSTR *)(DAT_00413c0c + DAT_00413874 * 4),(LPCSTR)local_938);
                    }
                    if (DAT_00413838 == 0) {
                      OemToCharA(local_c38,
                                 (LPSTR)(*(int *)(DAT_00413c0c + DAT_00413874 * 4) + 0x104));
                    }
                    else {
                      lstrcpyA((LPSTR)(*(int *)(DAT_00413c0c + DAT_00413874 * 4) + 0x104),local_c38)
                      ;
                    }
                    *(undefined2 *)(*(int *)(DAT_00413c0c + DAT_00413874 * 4) + 0x212) = 0;
                    *(undefined2 *)(*(int *)(DAT_00413c0c + DAT_00413874 * 4) + 0x210) = 0;
                    *(short *)(*(int *)(DAT_00413c0c + DAT_00413874 * 4) + 0x214) = DAT_00413c90;
                    *(short *)(*(int *)(DAT_00413c0c + DAT_00413874 * 4) + 0x216) = DAT_00413c90;
                    if (bVar14) {
                      *(undefined2 *)(*(int *)(DAT_00413c0c + DAT_00413874 * 4) + 0x218) = 0;
                    }
                    else {
                      *(short *)(*(int *)(DAT_00413c0c + DAT_00413874 * 4) + 0x218) = DAT_00413c90;
                      *(undefined4 *)(*(int *)(DAT_00413c0c + DAT_00413874 * 4) + 0x21c) = 1;
                    }
                    if ((bVar16) || (local_c38[0] != '\0')) {
                      *(undefined4 *)(*(int *)(DAT_00413c0c + DAT_00413874 * 4) + 0x20c) = 0;
                    }
                    else {
                      *(undefined4 *)(*(int *)(DAT_00413c0c + DAT_00413874 * 4) + 0x20c) = 1;
                    }
                    DAT_00413874 = DAT_00413874 + 1;
                  }
                }
                else {
                  hKey = (HKEY)*DAT_00413814;
                  local_34[1] = 0x40566c;
                  piVar7 = FUN_0040965e(DAT_00413814 + DAT_00413bac,(int *)hKey,0x228,DAT_00413bac,
                                        (char *)local_938,(LPCSTR)0x0,(LPCSTR)0x0);
                  if (piVar7 == (int *)0x0) {
                    *(undefined4 *)(DAT_00413814[DAT_00413bac] + 0x210) = 0;
                    if (DAT_00413838 == 0) {
                      OemToCharA((LPCSTR)local_938,(LPSTR)(DAT_00413814[DAT_00413bac] + 8));
                    }
                    else {
                      lstrcpyA((LPSTR)(DAT_00413814[DAT_00413bac] + 8),(LPCSTR)local_938);
                    }
                    if (DAT_00413838 == 0) {
                      OemToCharA(local_c38,(LPSTR)(DAT_00413814[DAT_00413bac] + 0x10c));
                    }
                    else {
                      lstrcpyA((LPSTR)(DAT_00413814[DAT_00413bac] + 0x10c),local_c38);
                    }
                    *(undefined2 *)(DAT_00413814[DAT_00413bac] + 0x21a) = 0;
                    *(undefined2 *)(DAT_00413814[DAT_00413bac] + 0x218) = 0;
                    *(short *)(DAT_00413814[DAT_00413bac] + 0x21c) = DAT_00413c90;
                    *(short *)(DAT_00413814[DAT_00413bac] + 0x21e) = DAT_00413c90;
                    if (bVar14) {
                      *(undefined2 *)(DAT_00413814[DAT_00413bac] + 0x220) = 0;
                    }
                    else {
                      *(short *)(DAT_00413814[DAT_00413bac] + 0x220) = DAT_00413c90;
                      *(undefined4 *)(DAT_00413814[DAT_00413bac] + 0x224) = 1;
                    }
                    if ((bVar16) || (local_c38[0] != '\0')) {
                      *(undefined4 *)(DAT_00413814[DAT_00413bac] + 0x214) = 0;
                    }
                    else {
                      *(undefined4 *)(DAT_00413814[DAT_00413bac] + 0x214) = 1;
                    }
                    DAT_00413bac = DAT_00413bac + 1;
                  }
                  else {
                    *(short *)(piVar7 + 0x87) = DAT_00413c90;
                    sVar1 = DAT_00413c90;
                    if (!bVar14) {
                      piVar7[0x89] = piVar7[0x89] + 1;
                      *(short *)(piVar7 + 0x88) = sVar1;
                    }
                    if (local_c38[0] != '\0') {
                      lstrcpyA((LPSTR)(piVar7 + 0x43),local_c38);
                      *(short *)((int)piVar7 + 0x21e) = DAT_00413c90;
                    }
                  }
                }
              }
            }
          }
          else {
            iVar4 = __strnicmp(acStackY_839 + 1,s_RegDB_Key__00410458,0xb);
            if (iVar4 == 0) {
              lstrcpyA(local_103c,&local_82d);
              bVar15 = false;
              FUN_00405b4f(acStackY_839 + 1,0x800,hFile,0);
              iVar4 = __strnicmp(acStackY_839 + 1,s_RegDB_Val__0041044c,0xb);
              if (iVar4 == 0) {
                iVar5 = 0;
                FUN_00405b4f(acStackY_839 + 1,0x800,hFile,0);
                local_1440[0] = '\0';
                uVar18 = 0;
                iVar4 = __strnicmp(acStackY_839 + 1,s_RegDB_Name__0041043c,0xc);
                if (iVar4 == 0) {
                  lstrcpyA(local_1440,(LPCSTR)&local_82c);
                  FUN_00405b4f(acStackY_839 + 1,0x800,hFile,0);
                }
                iVar4 = __strnicmp(acStackY_839 + 1,s_RegDB_Type__0041042c,0xc);
                if (iVar4 == 0) {
                  uVar18 = FUN_00409fc0(&local_82c);
                  FUN_00405b4f(acStackY_839 + 1,0x800,hFile,0);
                }
                iVar4 = __strnicmp(acStackY_839 + 1,s_RegDB_Root__0041041c,0xc);
                if (iVar4 == 0) {
                  iVar5 = FUN_00409fc0(&local_82c);
                  FUN_00405b4f(acStackY_839 + 1,0x800,hFile,0);
                }
                if ((iVar5 != 1) || (DAT_0041388c == (LPSTR)0x0)) {
                  iVar4 = __strnicmp(acStackY_839 + 1,s_RegDB_Old__00410410,0xb);
                  if (iVar4 == 0) {
                    hKey = (HKEY)*DAT_00413b84;
                    local_34[1] = 0x403bdd;
                    piVar7 = FUN_0040965e(DAT_00413b84 + DAT_00413bfc,(int *)hKey,0x1218,
                                          DAT_00413bfc,local_103c,local_1440,(LPCSTR)0x0);
                    if (piVar7 == (int *)0x0) {
                      *(undefined4 *)(DAT_00413b84[DAT_00413bfc] + 0x1210) = 0;
                      *(undefined4 *)(DAT_00413b84[DAT_00413bfc] + 0x120c) = uVar18;
                      *(int *)(DAT_00413b84[DAT_00413bfc] + 0x1208) = iVar5;
                      *(short *)(DAT_00413b84[DAT_00413bfc] + 0x1214) = DAT_00413c90;
                      lstrcpyA((LPSTR)(DAT_00413b84[DAT_00413bfc] + 8),local_103c);
                      lstrcpyA((LPSTR)(DAT_00413b84[DAT_00413bfc] + 0x108),local_1440);
                      pCVar12 = (LPSTR)(DAT_00413b84[DAT_00413bfc] + 0x208);
                      do {
                        lstrcpyA(pCVar12,&local_82d);
                        iVar4 = lstrlenA(pCVar12);
                        pCVar12 = pCVar12 + iVar4 + 1;
                        FUN_00405b4f(acStackY_839 + 1,0x800,hFile,0);
                        iVar4 = __strnicmp(acStackY_839 + 1,s_RegDB_Old__00410410,0xb);
                      } while (iVar4 == 0);
                      *pCVar12 = '\0';
                      lstrcpyA((LPSTR)(DAT_00413b84[DAT_00413bfc] + 0xa08),
                               (LPCSTR)(DAT_00413b84[DAT_00413bfc] + 0x208));
                      DAT_00413bfc = DAT_00413bfc + 1;
                    }
                    else {
                      pCVar13 = local_1c50;
                      do {
                        lstrcpyA(pCVar13,&local_82d);
                        iVar4 = lstrlenA(pCVar13);
                        pCVar13 = pCVar13 + iVar4 + 1;
                        FUN_00405b4f(acStackY_839 + 1,0x800,hFile,0);
                        iVar4 = __strnicmp(acStackY_839 + 1,s_RegDB_Old__00410410,0xb);
                      } while (iVar4 == 0);
                      *pCVar13 = '\0';
                      lstrcpyA((LPSTR)(piVar7 + 0x282),local_1c50);
                      *(short *)(piVar7 + 0x485) = DAT_00413c90;
                    }
                  }
                  else {
                    hKey = (HKEY)*DAT_00413804;
                    local_34[1] = 0x403d93;
                    piVar7 = FUN_0040965e(DAT_00413804 + DAT_00413c98,(int *)hKey,0x218,DAT_00413c98
                                          ,local_103c,local_1440,(LPCSTR)0x0);
                    if (piVar7 == (int *)0x0) {
                      *(undefined4 *)(DAT_00413804[DAT_00413c98] + 0x210) = 0;
                      *(int *)(DAT_00413804[DAT_00413c98] + 0x20c) = iVar5;
                      *(short *)(DAT_00413804[DAT_00413c98] + 0x214) = DAT_00413c90;
                      lstrcpyA((LPSTR)(DAT_00413804[DAT_00413c98] + 8),local_103c);
                      lstrcpyA((LPSTR)(DAT_00413804[DAT_00413c98] + 0x10c),local_1440);
                      DAT_00413c98 = DAT_00413c98 + 1;
                    }
                    else {
                      *(short *)(piVar7 + 0x85) = DAT_00413c90;
                    }
                  }
                }
              }
            }
            else {
              iVar4 = __strnicmp(acStackY_839 + 1,s_File_Edit__00410404,0xb);
              if (iVar4 == 0) {
                lstrcpyA(local_e3c,&local_82d);
                FUN_00405b4f(acStackY_839 + 1,0x800,hFile,0);
                local_113c[0] = '\0';
                iVar4 = __strnicmp(acStackY_839 + 1,s_Backup_Copy__004103f4,0xd);
                bVar15 = iVar4 == 0;
                if (bVar15) {
                  lstrcpyA(local_113c,&local_82b);
                }
                pcVar2 = local_e3c;
                iVar4 = __strnicmp(pcVar2,&DAT_004103f0,2);
                if ((iVar4 != 0) || (pcVar2 != (char *)0x2)) {
                  iVar5 = 0x403ee8;
                  iVar4 = __strnicmp(local_e3c,&DAT_004103ec,2);
                  if (((iVar4 != 0) || (iVar5 != 2)) &&
                     ((local_113c[0] != '\0' && (iVar4 = FUN_0040872e(local_e3c), iVar4 == 0)))) {
                    lstrcpyA(acStackY_b39 + 1,local_e3c);
                    iVar4 = 0;
                    if (0 < DAT_00413ba8) {
                      do {
                        iVar5 = lstrcmpiA(local_e3c,*(LPCSTR *)(DAT_004137e4 + iVar4 * 4));
                        if (iVar5 == 0) break;
                        iVar4 = iVar4 + 1;
                      } while (iVar4 < DAT_00413ba8);
                    }
                    if (iVar4 < DAT_00413ba8) {
                      *(short *)(*(int *)(DAT_004137e4 + iVar4 * 4) + 0x208) = DAT_00413c90;
                      pCVar13 = local_113c;
                      pHVar8 = (HKEY)(*(int *)(DAT_004137e4 + iVar4 * 4) + 0x104);
                      goto LAB_00405057;
                    }
                    puVar3 = FUN_00409547(0x20a);
                    *(undefined4 **)(DAT_004137e4 + DAT_00413ba8 * 4) = puVar3;
                    if (DAT_00413838 == 0) {
                      OemToCharA(local_e3c,*(LPSTR *)(DAT_004137e4 + DAT_00413ba8 * 4));
                    }
                    else {
                      lstrcpyA(*(LPSTR *)(DAT_004137e4 + DAT_00413ba8 * 4),local_e3c);
                    }
                    if (DAT_00413838 == 0) {
                      OemToCharA(local_113c,
                                 (LPSTR)(*(int *)(DAT_004137e4 + DAT_00413ba8 * 4) + 0x104));
                    }
                    else {
                      lstrcpyA((LPSTR)(*(int *)(DAT_004137e4 + DAT_00413ba8 * 4) + 0x104),local_113c
                              );
                    }
                    *(short *)(*(int *)(DAT_004137e4 + DAT_00413ba8 * 4) + 0x208) = DAT_00413c90;
                    DAT_00413ba8 = DAT_00413ba8 + 1;
                  }
                }
              }
              else {
                iVar4 = __strnicmp(acStackY_839 + 1,s_Create_Service__004103d8,0x10);
                if (iVar4 == 0) {
                  iVar4 = 0;
                  if (0 < DAT_00413b80) {
                    do {
                      iVar5 = lstrcmpiA(local_82a + 2,*(LPCSTR *)(DAT_00413c94 + iVar4 * 4));
                      if (iVar5 == 0) break;
                      iVar4 = iVar4 + 1;
                    } while (iVar4 < DAT_00413b80);
                  }
                  if (iVar4 < DAT_00413b80) {
                    iVar4 = *(int *)(DAT_00413c94 + iVar4 * 4);
LAB_00404f20:
                    *(short *)(iVar4 + 0x108) = DAT_00413c90;
                  }
                  else {
                    puVar3 = FUN_00409547(0x10c);
                    *(undefined4 **)(DAT_00413c94 + DAT_00413b80 * 4) = puVar3;
                    *(undefined4 *)(*(int *)(DAT_00413c94 + DAT_00413b80 * 4) + 0x104) = 0;
                    *(short *)(*(int *)(DAT_00413c94 + DAT_00413b80 * 4) + 0x108) = DAT_00413c90;
                    lstrcpyA(*(LPSTR *)(DAT_00413c94 + DAT_00413b80 * 4),local_82a + 2);
                    DAT_00413b80 = DAT_00413b80 + 1;
                  }
                }
                else {
                  iVar4 = __strnicmp(acStackY_839 + 1,s_Add_Device__004103c8,0xc);
                  if (iVar4 == 0) {
                    iVar4 = 0;
                    if (0 < DAT_00413bac) {
                      do {
                        iVar5 = lstrcmpiA((LPCSTR)(DAT_00413814[iVar4] + 8),(LPCSTR)&local_82c);
                        if (iVar5 == 0) {
                          *(short *)(DAT_00413814[iVar4] + 0x21a) = DAT_00413c90;
                        }
                        iVar4 = iVar4 + 1;
                      } while (iVar4 < DAT_00413bac);
                    }
                    iVar4 = 0;
                    if (0 < DAT_00413874) {
                      do {
                        iVar5 = lstrcmpiA(*(LPCSTR *)(DAT_00413c0c + iVar4 * 4),(LPCSTR)&local_82c);
                        if (iVar5 == 0) {
                          *(short *)(*(int *)(DAT_00413c0c + iVar4 * 4) + 0x212) = DAT_00413c90;
                        }
                        iVar4 = iVar4 + 1;
                      } while (iVar4 < DAT_00413874);
                    }
                  }
                  else {
                    iVar4 = __strnicmp(acStackY_839 + 1,s_Self_Register__004103b8,0xf);
                    if (iVar4 == 0) {
                      lstrcpyA(acStackY_b39 + 1,local_82a + 1);
                      FUN_0040859a(acStackY_b39 + 1,1);
                      iVar4 = 0;
                      if (0 < DAT_00413bac) {
                        do {
                          lstrcpyA(local_103c,(LPCSTR)(DAT_00413814[iVar4] + 8));
                          FUN_0040859a(local_103c,1);
                          iVar5 = lstrcmpiA(local_103c,acStackY_b39 + 1);
                          if (iVar5 == 0) {
                            *(short *)(DAT_00413814[iVar4] + 0x218) = DAT_00413c90;
                          }
                          iVar4 = iVar4 + 1;
                        } while (iVar4 < DAT_00413bac);
                      }
                      iVar4 = 0;
                      if (0 < DAT_00413874) {
                        do {
                          lstrcpyA(local_103c,*(LPCSTR *)(DAT_00413c0c + iVar4 * 4));
                          FUN_0040859a(local_103c,1);
                          iVar5 = lstrcmpiA(local_103c,acStackY_b39 + 1);
                          if (iVar5 == 0) {
                            *(short *)(*(int *)(DAT_00413c0c + iVar4 * 4) + 0x210) = DAT_00413c90;
                          }
                          iVar4 = iVar4 + 1;
                        } while (iVar4 < DAT_00413874);
                      }
                    }
                    else {
                      iVar4 = __strnicmp(acStackY_839 + 1,s_INI_New__004103ac,9);
                      if (iVar4 == 0) {
                        bVar15 = false;
                        FUN_00405b4f(acStackY_839 + 1,0x800,hFile,0);
                        iVar4 = __strnicmp(acStackY_839 + 1,s_INI_File__004103a0,10);
                        if (iVar4 == 0) {
                          pcVar2 = local_831 + 3;
                          iVar4 = __strnicmp(pcVar2,&DAT_004103f0,2);
                          if ((iVar4 != 0) || (pcVar2 != (char *)0x2)) {
                            iVar5 = 0x404376;
                            iVar4 = __strnicmp(local_831 + 3,&DAT_004103ec,2);
                            if (((iVar4 != 0) || (iVar5 != 2)) &&
                               (iVar4 = FUN_0040872e(local_831 + 3), iVar4 == 0)) {
                              iVar4 = 0;
                              if (0 < DAT_00413880) {
                                do {
                                  iVar5 = lstrcmpiA(local_831 + 3,
                                                    *(LPCSTR *)(DAT_004137e8 + iVar4 * 4));
                                  if (iVar5 == 0) break;
                                  iVar4 = iVar4 + 1;
                                } while (iVar4 < DAT_00413880);
                                if (iVar4 < DAT_00413880) {
                                  *(short *)(*(int *)(DAT_004137e8 + iVar4 * 4) + 0x108) =
                                       DAT_00413c90;
                                  goto LAB_0040447c;
                                }
                              }
                              puVar3 = FUN_00409547(0x10c);
                              *(undefined4 **)(DAT_004137e8 + DAT_00413880 * 4) = puVar3;
                              *(undefined4 *)(*(int *)(DAT_004137e8 + DAT_00413880 * 4) + 0x104) = 0
                              ;
                              if (DAT_00413838 == 0) {
                                OemToCharA(local_831 + 3,*(LPSTR *)(DAT_004137e8 + DAT_00413880 * 4)
                                          );
                              }
                              else {
                                lstrcpyA(*(LPSTR *)(DAT_004137e8 + DAT_00413880 * 4),local_831 + 3);
                              }
                              *(short *)(*(int *)(DAT_004137e8 + DAT_00413880 * 4) + 0x108) =
                                   DAT_00413c90;
                              DAT_00413880 = DAT_00413880 + 1;
                            }
                          }
LAB_0040447c:
                          do {
                            FUN_00405b4f(acStackY_839 + 1,0x800,hFile,0);
                            iVar4 = __strnicmp(acStackY_839 + 1,&DAT_00410398,4);
                            if ((iVar4 != 0) || (local_834 == 'F')) break;
                          } while (local_834 != 'N');
                        }
                      }
                      else {
                        iVar4 = __strnicmp(acStackY_839 + 1,s_INI_File__004103a0,10);
                        if (iVar4 == 0) {
                          pcVar2 = local_831 + 3;
                          iVar4 = __strnicmp(pcVar2,&DAT_004103f0,2);
                          if ((iVar4 == 0) && (pcVar2 == (char *)0x2)) {
LAB_00404527:
                            bVar14 = false;
                          }
                          else {
                            iVar5 = 0x40451b;
                            iVar4 = __strnicmp(local_831 + 3,&DAT_004103ec,2);
                            if ((iVar4 == 0) && (iVar5 == 2)) goto LAB_00404527;
                            bVar14 = true;
                          }
                          if (DAT_00413838 == 0) {
                            OemToCharA(local_831 + 3,local_1440);
                          }
                          else {
                            lstrcpyA(local_1440,local_831 + 3);
                          }
                          FUN_00405b4f(acStackY_839 + 1,0x800,hFile,0);
                          if (bVar14) {
                            bVar15 = false;
                            iVar4 = __strnicmp(acStackY_839 + 1,s_INI_Sect__0041038c,10);
                            if (iVar4 == 0) {
                              lstrcpyA(acStackY_b39 + 1,local_831 + 3);
                              FUN_00405b4f(acStackY_839 + 1,0x800,hFile,0);
                              iVar4 = __strnicmp(acStackY_839 + 1,s_INI_Item__00410380,10);
                              if (iVar4 == 0) {
                                lstrcpyA(local_103c,local_831 + 3);
                                FUN_00405b4f(acStackY_839 + 1,0x800,hFile,0);
                                iVar4 = __strnicmp(acStackY_839 + 1,s_INI_Val__00410374,9);
                                if (iVar4 == 0) {
                                  FUN_00405b4f(acStackY_839 + 1,0x800,hFile,0);
                                  iVar4 = __strnicmp(acStackY_839 + 1,s_INI_Old__00410368,9);
                                  if (iVar4 != 0) {
                                    pCVar13 = &DAT_004133e0;
                                  }
                                  else {
                                    pCVar13 = local_831 + 2;
                                  }
                                  bVar15 = iVar4 == 0;
                                  hKey = (HKEY)*DAT_004138ac;
                                  local_34[1] = 0x404695;
                                  piVar7 = FUN_0040965e(DAT_004138ac + DAT_0041383c,(int *)hKey,
                                                        0x714,DAT_0041383c,local_1440,
                                                        acStackY_b39 + 1,local_103c);
                                  if (piVar7 != (int *)0x0) {
                                    pHVar8 = (HKEY)(piVar7 + 0x143);
                                    goto LAB_00405057;
                                  }
                                  *(undefined4 *)(DAT_004138ac[DAT_0041383c] + 0x70c) = 0;
                                  *(short *)(DAT_004138ac[DAT_0041383c] + 0x710) = DAT_00413c90;
                                  lstrcpyA((LPSTR)(DAT_004138ac[DAT_0041383c] + 8),local_1440);
                                  lstrcpyA((LPSTR)(DAT_004138ac[DAT_0041383c] + 0x10c),
                                           acStackY_b39 + 1);
                                  lstrcpyA((LPSTR)(DAT_004138ac[DAT_0041383c] + 0x20c),local_103c);
                                  lstrcpyA((LPSTR)(DAT_004138ac[DAT_0041383c] + 0x30c),pCVar13);
                                  lstrcpyA((LPSTR)(DAT_004138ac[DAT_0041383c] + 0x50c),
                                           (LPCSTR)(DAT_004138ac[DAT_0041383c] + 0x30c));
                                  DAT_0041383c = DAT_0041383c + 1;
                                }
                              }
                            }
                          }
                        }
                        else {
                          iVar4 = __strnicmp(acStackY_839 + 1,s_Execute_Path__00410358,0xe);
                          if ((iVar4 == 0) ||
                             (iVar4 = __strnicmp(acStackY_839 + 1,s_Execute_Program__00410344,0x11),
                             iVar4 == 0)) {
                            iVar4 = 0;
                            uVar9 = (local_82f != 'r') - 1 & 3;
                            if (0 < DAT_00413b98) {
                              do {
                                iVar5 = lstrcmpiA(local_82a + uVar9,
                                                  *(LPCSTR *)(DAT_0041385c + iVar4 * 4));
                                if (iVar5 == 0) break;
                                iVar4 = iVar4 + 1;
                              } while (iVar4 < DAT_00413b98);
                              if (iVar4 < DAT_00413b98) {
                                *(short *)(*(int *)(DAT_0041385c + iVar4 * 4) + 0x208) =
                                     DAT_00413c90;
                                goto LAB_00405ac3;
                              }
                            }
                            puVar3 = FUN_00409547(0x20c);
                            *(undefined4 **)(DAT_0041385c + DAT_00413b98 * 4) = puVar3;
                            *(undefined4 *)(*(int *)(DAT_0041385c + DAT_00413b98 * 4) + 0x204) = 0;
                            *(short *)(*(int *)(DAT_0041385c + DAT_00413b98 * 4) + 0x208) =
                                 DAT_00413c90;
                            lstrcpyA(*(LPSTR *)(DAT_0041385c + DAT_00413b98 * 4),local_82a + uVar9);
                            *(undefined1 *)(*(int *)(DAT_0041385c + DAT_00413b98 * 4) + 0x104) = 0;
                            FUN_00405b4f(acStackY_839 + 1,0x800,hFile,0);
                            iVar4 = __strnicmp(acStackY_839 + 1,s_Execute_Name__004101f4,0xe);
                            bVar15 = iVar4 == 0;
                            if (bVar15) {
                              lstrcpyA((LPSTR)(*(int *)(DAT_0041385c + DAT_00413b98 * 4) + 0x104),
                                       local_82a);
                            }
                            DAT_00413b98 = DAT_00413b98 + 1;
                          }
                          else {
                            iVar4 = __strnicmp(acStackY_839 + 1,s_Icon_Group__00410334,0xc);
                            if (iVar4 == 0) {
                              lstrcpyA(acStackY_b39 + 1,(LPCSTR)&local_82c);
                              FUN_00405b4f(acStackY_839 + 1,0x800,hFile,0);
                              iVar4 = __strnicmp(acStackY_839 + 1,s_Icon_Name__00410328,0xb);
                              if (iVar4 == 0) {
                                lstrcpyA(local_103c,&local_82d);
                                FUN_00405b4f(acStackY_839 + 1,0x800,hFile,0);
                                iVar4 = __strnicmp(acStackY_839 + 1,s_Icon_Cmd__0041031c,10);
                                if (iVar4 == 0) {
                                  iVar4 = 0;
                                  if (0 < DAT_00413800) {
                                    do {
                                      iVar5 = lstrcmpiA(*(LPCSTR *)(DAT_00413850 + iVar4 * 4),
                                                        acStackY_b39 + 1);
                                      if ((iVar5 == 0) &&
                                         (iVar5 = lstrcmpiA((LPCSTR)(*(int *)(DAT_00413850 +
                                                                             iVar4 * 4) + 0x100),
                                                            local_103c), iVar5 == 0)) break;
                                      iVar4 = iVar4 + 1;
                                    } while (iVar4 < DAT_00413800);
                                    if (iVar4 < DAT_00413800) {
                                      pCVar13 = local_831 + 3;
                                      pHVar8 = (HKEY)(*(int *)(DAT_00413850 + iVar4 * 4) + 0x200);
                                      goto LAB_00405057;
                                    }
                                  }
                                  puVar3 = FUN_00409547(0x308);
                                  *(undefined4 **)(DAT_00413850 + DAT_00413800 * 4) = puVar3;
                                  *(undefined4 *)(*(int *)(DAT_00413850 + DAT_00413800 * 4) + 0x300)
                                       = 0;
                                  *(short *)(*(int *)(DAT_00413850 + DAT_00413800 * 4) + 0x304) =
                                       DAT_00413c90;
                                  lstrcpyA((LPSTR)(*(int *)(DAT_00413850 + DAT_00413800 * 4) + 0x100
                                                  ),local_103c);
                                  lstrcpyA(*(LPSTR *)(DAT_00413850 + DAT_00413800 * 4),
                                           acStackY_b39 + 1);
                                  lstrcpyA((LPSTR)(*(int *)(DAT_00413850 + DAT_00413800 * 4) + 0x200
                                                  ),local_831 + 3);
                                  DAT_00413800 = DAT_00413800 + 1;
                                  goto LAB_00405ac3;
                                }
                              }
                              bVar15 = false;
                            }
                            else {
                              iVar4 = __strnicmp(acStackY_839 + 1,s_SubSystem__B_0041030c,0xc);
                              if (iVar4 == 0) {
                                iVar4 = lstrlenA(&local_82d);
                                DAT_004138a0 = (LPSTR)FUN_00409547(iVar4 + 1);
                                lstrcpyA(DAT_004138a0,&local_82d);
                                DAT_00413808 = 0;
                                goto LAB_00405ac3;
                              }
                              iVar4 = __strnicmp(acStackY_839 + 1,s_Made_Dir__00410300,10);
                              if (iVar4 == 0) {
                                lstrcatA(acStackY_839 + 1,&DAT_004100cc);
                                lstrcpyA(acStackY_b39 + 1,local_831 + 3);
                                FUN_0040859a(acStackY_b39 + 1,0);
                                sVar6 = lstrlenA(acStackY_b39 + 1);
                                iVar4 = __strnicmp(acStackY_b39 + 1,param_2,sVar6);
                                if (iVar4 == 0) {
                                  iVar4 = lstrlenA(acStackY_b39 + 1);
                                  param_2[iVar4] = '\0';
                                }
                                sVar6 = lstrlenA(local_831 + 3);
                                if (3 < (int)sVar6) {
                                  if ((local_82e != '\\') || (local_82d != '\\')) {
                                    if (DAT_00410ffc < 2) {
                                      uVar9 = *(ushort *)(PTR_DAT_00410df0 + local_82e * 2) & 0x103;
                                    }
                                    else {
                                      uVar9 = FUN_00409e80((int)local_82e,0x103);
                                    }
                                    if (((uVar9 == 0) || (local_82d != ':')) || (local_82c != 0x5c))
                                    goto LAB_00405ac3;
                                  }
                                  iVar4 = 0;
                                  if (0 < DAT_00413c84) {
                                    do {
                                      iVar5 = lstrlenA(*(LPCSTR *)(DAT_00413828 + iVar4 * 4));
                                      _MaxCount = sVar6;
                                      if (iVar5 <= (int)sVar6) {
                                        _MaxCount = lstrlenA(*(LPCSTR *)(DAT_00413828 + iVar4 * 4));
                                      }
                                      iVar5 = __strnicmp(local_831 + 3,
                                                         *(char **)(DAT_00413828 + iVar4 * 4),
                                                         _MaxCount);
                                    } while ((iVar5 != 0) &&
                                            (iVar4 = iVar4 + 1, iVar4 < DAT_00413c84));
                                    if (iVar4 < DAT_00413c84) {
                                      iVar4 = iVar4 * 4;
                                      iVar5 = lstrlenA(*(LPCSTR *)(DAT_00413828 + iVar4));
                                      if (iVar5 <= (int)sVar6) {
                                        sVar6 = lstrlenA(*(LPCSTR *)(DAT_00413828 + iVar4));
                                      }
                                      *(undefined1 *)(*(int *)(DAT_00413828 + iVar4) + sVar6) = 0;
                                      iVar4 = *(int *)(DAT_00413828 + iVar4);
                                      goto LAB_00404db7;
                                    }
                                  }
                                  puVar3 = FUN_00409547(0x10c);
                                  *(undefined4 **)(DAT_00413828 + DAT_00413c84 * 4) = puVar3;
                                  *(undefined4 *)(*(int *)(DAT_00413828 + DAT_00413c84 * 4) + 0x104)
                                       = 0;
                                  *(undefined2 *)(*(int *)(DAT_00413828 + DAT_00413c84 * 4) + 0x108)
                                       = 0;
                                  *(short *)(*(int *)(DAT_00413828 + DAT_00413c84 * 4) + 0x10a) =
                                       DAT_00413c90;
                                  if (DAT_00413838 == 0) {
                                    OemToCharA(local_831 + 3,
                                               *(LPSTR *)(DAT_00413828 + DAT_00413c84 * 4));
                                  }
                                  else {
                                    pCVar13 = local_831 + 3;
                                    pHVar8 = *(HKEY *)(DAT_00413828 + DAT_00413c84 * 4);
LAB_00404d85:
                                    lstrcpyA((LPSTR)pHVar8,pCVar13);
                                  }
                                  DAT_00413c84 = DAT_00413c84 + 1;
                                }
                                goto LAB_00405ac3;
                              }
                              iVar4 = __strnicmp(acStackY_839 + 1,s_File_Tree__004102f4,0xb);
                              if (iVar4 == 0) {
                                iVar4 = lstrlenA(&local_82d);
                                iVar5 = lstrcmpA(local_831 + iVar4,&DAT_004102ec);
                                if (iVar5 == 0) {
                                  local_831[iVar4] = '\0';
                                }
                                lstrcatA(acStackY_839 + 1,&DAT_004100cc);
                                iVar4 = lstrlenA(&local_82d);
                                if (3 < iVar4) {
                                  if ((local_82d != '\\') || (local_82c != 0x5c)) {
                                    if (DAT_00410ffc < 2) {
                                      uVar9 = *(ushort *)(PTR_DAT_00410df0 + local_82d * 2) & 0x103;
                                    }
                                    else {
                                      uVar9 = FUN_00409e80((int)local_82d,0x103);
                                    }
                                    if (((uVar9 == 0) || (local_82c != 0x3a)) || (local_82b != '\\')
                                       ) goto LAB_00405ac3;
                                  }
                                  iVar4 = 0;
                                  if (0 < DAT_00413c84) {
                                    do {
                                      iVar5 = lstrcmpiA(&local_82d,
                                                        *(LPCSTR *)(DAT_00413828 + iVar4 * 4));
                                      if (iVar5 == 0) break;
                                      iVar4 = iVar4 + 1;
                                    } while (iVar4 < DAT_00413c84);
                                  }
                                  if (DAT_00413c84 <= iVar4) {
                                    puVar3 = FUN_00409547(0x10c);
                                    *(undefined4 **)(DAT_00413828 + DAT_00413c84 * 4) = puVar3;
                                    *(undefined4 *)
                                     (*(int *)(DAT_00413828 + DAT_00413c84 * 4) + 0x104) = 0;
                                    *(short *)(*(int *)(DAT_00413828 + DAT_00413c84 * 4) + 0x108) =
                                         DAT_00413c90;
                                    *(short *)(*(int *)(DAT_00413828 + DAT_00413c84 * 4) + 0x10a) =
                                         DAT_00413c90;
                                    pCVar13 = &local_82d;
                                    pHVar8 = *(HKEY *)(DAT_00413828 + DAT_00413c84 * 4);
                                    goto LAB_00404d85;
                                  }
                                  *(short *)(*(int *)(DAT_00413828 + iVar4 * 4) + 0x108) =
                                       DAT_00413c90;
                                  iVar4 = *(int *)(DAT_00413828 + iVar4 * 4);
LAB_00404db7:
                                  *(short *)(iVar4 + 0x10a) = DAT_00413c90;
                                }
                                goto LAB_00405ac3;
                              }
                              iVar4 = __strnicmp(acStackY_839 + 1,s_RegDB_Tree__004102dc,0xc);
                              if (iVar4 == 0) {
                                lstrcpyA(local_103c,(LPCSTR)&local_82c);
                                iVar5 = 0;
                                bVar15 = false;
                                FUN_00405b4f(acStackY_839 + 1,0x800,hFile,0);
                                iVar4 = __strnicmp(acStackY_839 + 1,s_RegDB_Root__0041041c,0xc);
                                if (iVar4 == 0) {
                                  iVar5 = FUN_00409fc0(&local_82c);
                                  FUN_00405b4f(acStackY_839 + 1,0x800,hFile,0);
                                }
                                iVar4 = 0;
                                if (0 < DAT_00413c04) {
                                  do {
                                    iVar10 = lstrcmpiA(local_103c,
                                                       *(LPCSTR *)(DAT_004138c0 + iVar4 * 4));
                                    if ((iVar10 == 0) &&
                                       (iVar5 == *(int *)(*(int *)(DAT_004138c0 + iVar4 * 4) + 0x100
                                                         ))) break;
                                    iVar4 = iVar4 + 1;
                                  } while (iVar4 < DAT_00413c04);
                                  if (iVar4 < DAT_00413c04) {
                                    iVar4 = *(int *)(DAT_004138c0 + iVar4 * 4);
                                    goto LAB_00404f20;
                                  }
                                }
                                puVar3 = FUN_00409547(0x10c);
                                *(undefined4 **)(DAT_004138c0 + DAT_00413c04 * 4) = puVar3;
                                *(undefined4 *)(*(int *)(DAT_004138c0 + DAT_00413c04 * 4) + 0x104) =
                                     0;
                                *(int *)(*(int *)(DAT_004138c0 + DAT_00413c04 * 4) + 0x100) = iVar5;
                                *(short *)(*(int *)(DAT_004138c0 + DAT_00413c04 * 4) + 0x108) =
                                     DAT_00413c90;
                                lstrcpyA(*(LPSTR *)(DAT_004138c0 + DAT_00413c04 * 4),local_103c);
                                DAT_00413c04 = DAT_00413c04 + 1;
                                goto LAB_00405ac3;
                              }
                              iVar4 = __strnicmp(acStackY_839 + 1,&DAT_004104f0,4);
                              if (iVar4 == 0) {
                                iVar4 = lstrlenA(acStackY_839 + 1);
                                DAT_0041389c = ((DAT_00413894 + DAT_00413878) - iVar4) + -1;
                                DAT_00413c90 = DAT_00413c90 + 1;
                                DAT_00413838 = (uint)(local_834 == ' ');
                                goto LAB_00405ac3;
                              }
                              iVar4 = __strnicmp(acStackY_839 + 1,s_Uninstall_MIF__004102cc,0xf);
                              if (iVar4 == 0) {
                                pCVar13 = local_82a + 1;
                                pHVar8 = (HKEY)&DAT_004138e0;
                              }
                              else {
                                iVar4 = __strnicmp(acStackY_839 + 1,s_Manufacturer__004102bc,0xe);
                                if (iVar4 == 0) {
                                  pCVar13 = local_82a;
                                  pHVar8 = (HKEY)&DAT_00413960;
                                }
                                else {
                                  iVar4 = __strnicmp(acStackY_839 + 1,s_Product__004102b0,9);
                                  if (iVar4 == 0) {
                                    pCVar13 = local_831 + 2;
                                    pHVar8 = (HKEY)&DAT_004139e0;
                                  }
                                  else {
                                    iVar4 = __strnicmp(acStackY_839 + 1,s_Version_Number__0041029c,
                                                       0x10);
                                    if (iVar4 == 0) {
                                      pCVar13 = local_82a + 2;
                                      pHVar8 = (HKEY)&DAT_00413a60;
                                    }
                                    else {
                                      iVar4 = __strnicmp(acStackY_839 + 1,s_Serial_Number__0041028c,
                                                         0xf);
                                      if (iVar4 != 0) {
                                        iVar4 = __strcmpi(acStackY_839 + 1,
                                                          s_User_Rights__Admin_00410278);
                                        if (iVar4 == 0) {
                                          if ((hKey == (HKEY)0x0) && (DAT_004137f0 == 1)) {
                                            hKey = (HKEY)0x1;
                                            hSCObject = OpenSCManagerA((LPCSTR)0x0,(LPCSTR)0x0,
                                                                       0xe0000000);
                                            if (hSCObject == (SC_HANDLE)0x0) {
                                              FUN_00408994(DAT_00413b90,0x19,local_1a50,0x100);
                                              FUN_00408994(DAT_00413b90,0x43,local_1950,0x100);
                                              MessageBoxA(DAT_004137dc,local_1950,local_1a50,0);
                                              _lclose(hFile);
                                              return 1;
                                            }
                                            CloseServiceHandle(hSCObject);
                                          }
                                        }
                                        else {
                                          iVar4 = __strnicmp(acStackY_839 + 1,
                                                             s_Per_User_ID__00410268,0xd);
                                          if (iVar4 == 0) {
                                            DAT_0041388c = (LPSTR)FUN_00409547(0x100);
                                            lstrcpyA(DAT_0041388c,&local_82b);
                                            if (DAT_00413818 != 0) {
                                              hKey = (HKEY)0x405114;
                                              LVar11 = RegOpenKeyExA((HKEY)0x80000001,
                                                                                                                                          
                                                  s_Software_Microsoft_Windows_Curre_00410224,0,0x13
                                                  ,(PHKEY)&stack0xffffffe8);
                                              if (LVar11 == 0) {
                                                hKey = (HKEY)(acStackY_b39 + 1);
                                                pHVar8 = hKey;
                                                LVar11 = RegQueryValueExA(hKey,s_Start_Menu_00410218
                                                                          ,(LPDWORD)0x0,&local_38,
                                                                          (LPBYTE)hKey,
                                                                          (LPDWORD)&stack0xffffffec)
                                                ;
                                                if ((LVar11 == 0) && (acStackY_b39[1] != '\0')) {
                                                  lstrcpyA(local_d3c,acStackY_b39 + 1);
                                                  pHVar8 = (HKEY)0x40516b;
                                                  iVar4 = lstrlenA(local_d3c);
                                                  for (pcVar2 = local_d3c + iVar4;
                                                      (local_d3c < pcVar2 && (*pcVar2 != '\\'));
                                                      pcVar2 = pcVar2 + -1) {
                                                  }
                                                  if (pcVar2 <= local_d3c) goto LAB_0040518f;
                                                  do {
                                                    pcVar2 = pcVar2 + -1;
LAB_0040518f:
                                                  } while ((local_d3c < pcVar2) && (*pcVar2 != '\\')
                                                          );
                                                  pcVar2[1] = '\0';
                                                }
                                                RegCloseKey(pHVar8);
                                              }
                                              if (DAT_004137f0 == 1) {
                                                hKey = (HKEY)0x4051c8;
                                                LVar11 = RegOpenKeyExA((HKEY)0x80000002,
                                                                                                                                              
                                                  s_Software_Microsoft_Windows_Curre_00410224,0,0x13
                                                  ,(PHKEY)&stack0xffffffe8);
                                                if (LVar11 == 0) {
                                                  hKey = (HKEY)(acStackY_b39 + 1);
                                                  pHVar8 = hKey;
                                                  LVar11 = RegQueryValueExA(hKey,
                                                  s_Common_Start_Menu_00410204,(LPDWORD)0x0,
                                                  local_34 + 1,(LPBYTE)hKey,
                                                  (LPDWORD)&stack0xffffffec);
                                                  if ((LVar11 == 0) && (acStackY_b39[1] != '\0')) {
                                                    lstrcpyA(local_1240,acStackY_b39 + 1);
                                                    pHVar8 = (HKEY)0x40521f;
                                                    iVar4 = lstrlenA(local_1240);
                                                    for (pcVar2 = local_1240 + iVar4;
                                                        (local_1240 < pcVar2 && (*pcVar2 != '\\'));
                                                        pcVar2 = pcVar2 + -1) {
                                                    }
                                                    pcVar2[1] = '\0';
                                                  }
                                                  RegCloseKey(pHVar8);
                                                }
                                              }
                                            }
                                          }
                                        }
                                        goto LAB_00405ac3;
                                      }
                                      pCVar13 = local_82a + 1;
                                      pHVar8 = (HKEY)&DAT_00413ae0;
                                    }
                                  }
                                }
                              }
LAB_00405057:
                              lstrcpyA((LPSTR)pHVar8,pCVar13);
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
LAB_00405ac3:
        } while (!bVar15);
      } while( true );
    }
    FUN_00408994(DAT_00413b90,4,acStackY_839 + 1,0x100);
    FUN_00408994(DAT_00413b90,2,acStackY_b39 + 1,0x100);
    MessageBoxA(DAT_004137dc,acStackY_839 + 1,acStackY_b39 + 1,0);
    _lclose(hFile);
  }
  return 1;
}



/* ==== FUN_00405b4f @ 00405b4f ==== 
 * signature: undefined4 __cdecl FUN_00405b4f(char * param_1, int param_2, HFILE param_3, int param_4)
 * body: 00405b4f-00405bed
 */

undefined4 __cdecl FUN_00405b4f(char *param_1,int param_2,HFILE param_3,int param_4)

{
  char cVar1;
  char *pcVar2;
  
  param_2 = param_2 + -1;
  pcVar2 = param_1;
  do {
    while( true ) {
      if ((int)DAT_00413b9c <= DAT_00413878) {
        DAT_00413894 = DAT_00413894 + DAT_00413878;
        DAT_00413878 = 0;
        DAT_00413b9c = _lread(param_3,DAT_004137c8,0x4000);
        if ((int)DAT_00413b9c < 1) {
          *pcVar2 = '\0';
          return 0;
        }
      }
      cVar1 = *(char *)(DAT_00413878 + (int)DAT_004137c8);
      if (cVar1 == '\r') break;
      if ((cVar1 != '\n') && (0 < param_2)) {
        param_2 = param_2 + -1;
        *pcVar2 = cVar1;
        pcVar2 = pcVar2 + 1;
      }
      DAT_00413878 = DAT_00413878 + 1;
    }
    DAT_00413878 = DAT_00413878 + 1;
  } while ((pcVar2 == param_1) && (param_4 == 0));
  *pcVar2 = '\0';
  return 1;
}



/* ==== FUN_00405bee @ 00405bee ==== 
 * signature: undefined __cdecl FUN_00405bee(LPCSTR param_1)
 * body: 00405bee-00407112
 */

void __cdecl FUN_00405bee(LPCSTR param_1)

{
  bool bVar1;
  ushort uVar2;
  int *piVar3;
  char cVar4;
  byte bVar5;
  HWND pHVar6;
  HICON pHVar7;
  int iVar8;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  LPCSTR pCVar9;
  LSTATUS LVar10;
  uint uVar11;
  int iVar12;
  HKEY pHVar13;
  code *pcVar14;
  int iVar15;
  _STARTUPINFOA *p_Var16;
  undefined4 *puVar17;
  LPSTR pCVar18;
  HKEY lpData;
  undefined4 unaff_EDI;
  char *pcVar19;
  DWORD cbData;
  BOOL BVar20;
  int iVar21;
  char local_be5;
  HKEY local_be4;
  DWORD local_be0;
  HKEY local_bdc;
  int local_bd8;
  _STARTUPINFOA local_bd4;
  _PROCESS_INFORMATION local_b90;
  char local_b80 [64];
  CHAR local_b40 [64];
  CHAR local_b00 [64];
  CHAR local_ac0 [64];
  CHAR local_a80 [64];
  CHAR local_a40 [64];
  CHAR local_a00 [64];
  CHAR local_9c0 [64];
  CHAR local_980 [64];
  CHAR local_940 [64];
  CHAR local_900 [64];
  CHAR local_8c0 [64];
  CHAR local_880 [64];
  CHAR local_840 [64];
  BYTE local_800 [1024];
  CHAR local_400 [1024];
  
  local_bd4.cb = 0x1d;
  local_bd4.lpReserved = (LPSTR)0x1e;
  local_bd4.lpDesktop = (LPSTR)0x1f;
  local_bd4.lpTitle = (LPSTR)0x20;
  local_bd4.dwX = 0x21;
  local_bd4.dwY = 0x22;
  local_bd4.dwXSize = 0x23;
  local_bd4.dwYSize = 0x24;
  local_bd4.dwXCountChars = 0x25;
  local_bd4.dwYCountChars = 0x28;
  local_bd4.dwFillAttribute = 0x2c;
  local_bd4.dwFlags = 0x38;
  local_bd4.wShowWindow = 0x39;
  local_bd4.cbReserved2 = 0;
  local_bd4.lpReserved2 = (LPBYTE)0x3a;
  if ((DAT_004137fc == 0x3e9) && (DAT_0041387c != 0)) {
    DAT_0041387c = 0;
  }
  uVar2 = DAT_00413c90;
  if (DAT_0041387c == 0) {
    uVar2 = 1;
  }
  p_Var16 = &local_bd4;
  pcVar19 = local_b80;
  iVar15 = 0xe;
  do {
    FUN_00408994(DAT_00413b90,p_Var16->cb,pcVar19,0x40);
    pcVar19 = pcVar19 + 0x40;
    p_Var16 = (_STARTUPINFOA *)&p_Var16->lpReserved;
    iVar15 = iVar15 + -1;
  } while (iVar15 != 0);
  DAT_00413824 = 0;
  DAT_00413bf8 = DAT_00413b80 + DAT_00413800 + DAT_00413bfc + DAT_00413c04 + DAT_00413c98 +
                 DAT_0041383c + DAT_00413880 + DAT_00413c84 + DAT_00413874 + DAT_00413bac;
  if (DAT_00413bf8 == 0) {
    DAT_00413bf8 = 1;
  }
  if (DAT_00413b8c == 0) {
    _memset(&local_bd4,0,0x44);
    local_bd4.cb = 0x44;
    FUN_0040298e(0x3ea,0);
    FUN_0040298e(0x3ec,0);
    FUN_0040298e(0x3ed,1);
    FUN_0040298e(0x3ef,1);
    FUN_00408994(DAT_00413b90,0x2d,(char *)local_800,0x100);
    wsprintfA(local_400,(LPCSTR)local_800,DAT_00413ba0);
    SetDlgItemTextA(DAT_004137d8,0x3ed,local_400);
    BVar20 = 0;
    pHVar6 = GetDlgItem(DAT_004137d8,1);
    EnableWindow(pHVar6,BVar20);
    BVar20 = 0;
    pHVar6 = GetDlgItem(DAT_004137d8,5);
    EnableWindow(pHVar6,BVar20);
    iVar15 = 0;
    puVar17 = &DAT_00413c20;
    do {
      pHVar7 = LoadIconA(DAT_00413b90,(LPCSTR)(iVar15 + 0x6bU & 0xffff));
      *puVar17 = pHVar7;
      puVar17 = puVar17 + 1;
      iVar15 = iVar15 + 1;
    } while ((int)puVar17 < 0x413c74);
    iVar15 = 0;
    if (DAT_00413888 != 0) {
      iVar21 = 5;
      pHVar6 = GetDlgItem(DAT_004137d8,0xef6);
      ShowWindow(pHVar6,iVar21);
    }
    FUN_00407113(0);
    DAT_00413b8c = 1;
    if (0 < DAT_00413b98) {
      do {
        if (DAT_00413844 != 0) break;
        if ((DAT_004137fc == 1000) || (*(int *)(*(int *)(DAT_0041385c + iVar15 * 4) + 0x204) != 0))
        {
          iVar21 = iVar15 * 4;
          if (uVar2 <= *(ushort *)(*(char **)(DAT_0041385c + iVar21) + 0x208)) {
            pcVar19 = _strchr(*(char **)(DAT_0041385c + iVar21),0x5c);
            if (pcVar19 != (char *)0x0) {
              FUN_0040859a(*(char **)(DAT_0041385c + iVar21),0);
            }
            lstrcpyA((LPSTR)local_800,&DAT_00410544);
            local_800[0] = FUN_004091dd();
            lstrcpyA(DAT_00413864,local_880);
            pCVar9 = *(LPCSTR *)(DAT_0041385c + iVar21);
            if (pCVar9[0x104] != '\0') {
              pCVar9 = pCVar9 + 0x104;
            }
            lstrcatA(DAT_00413864,pCVar9);
            FUN_00407113((int)DAT_00413864);
            BVar20 = CreateProcessA((LPCSTR)0x0,*(LPSTR *)(DAT_0041385c + iVar21),
                                    (LPSECURITY_ATTRIBUTES)0x0,(LPSECURITY_ATTRIBUTES)0x0,0,0,
                                    (LPVOID)0x0,(LPCSTR)0x0,&local_bd4,&local_b90);
            if (BVar20 != 0) {
              WaitForSingleObject(local_b90.hProcess,0xffffffff);
            }
          }
        }
        iVar15 = iVar15 + 1;
      } while (iVar15 < DAT_00413b98);
    }
  }
  iVar15 = 0;
  if (0 < DAT_00413b80) {
    do {
      if (DAT_00413844 != 0) break;
      if (((DAT_004137fc == 1000) || (*(int *)(*(int *)(DAT_00413c94 + iVar15 * 4) + 0x104) != 0))
         && (uVar2 <= *(ushort *)(*(int *)(DAT_00413c94 + iVar15 * 4) + 0x108))) {
        lstrcpyA(DAT_00413864,local_840);
        lstrcatA(DAT_00413864,*(LPCSTR *)(DAT_00413c94 + iVar15 * 4));
        FUN_00407113((int)DAT_00413864);
        FUN_00408a45(*(LPCSTR *)(DAT_00413c94 + iVar15 * 4));
        FUN_00407219(0xdac);
      }
      DAT_00413824 = DAT_00413824 + 1;
      iVar15 = iVar15 + 1;
    } while (iVar15 < DAT_00413b80);
  }
  if ((DAT_004138a0 != (LPCSTR)0x0) && ((DAT_004137fc == 1000 || (DAT_00413808 != 0)))) {
    lstrcpyA(DAT_00413864,local_900);
    lstrcatA(DAT_00413864,DAT_004138a0);
    FUN_00407113((int)DAT_00413864);
    iVar15 = FUN_004080bd();
    if (iVar15 != 0) {
      return;
    }
  }
  iVar15 = 0;
  if (0 < DAT_00413880) {
    do {
      if (DAT_00413844 != 0) break;
      if (((DAT_004137fc == 1000) || (*(int *)(*(int *)(DAT_004137e8 + iVar15 * 4) + 0x104) != 0))
         && (iVar21 = iVar15 * 4, uVar2 <= *(ushort *)(*(int *)(DAT_004137e8 + iVar21) + 0x108))) {
        lstrcpyA(DAT_00413864,local_a80);
        lstrcatA(DAT_00413864,*(LPCSTR *)(DAT_004137e8 + iVar21));
        FUN_00407113((int)DAT_00413864);
        FUN_004084e1(*(LPCSTR *)(DAT_004137e8 + iVar21),0);
        FUN_00408461(*(LPCSTR *)(DAT_004137e8 + iVar21));
      }
      DAT_00413824 = DAT_00413824 + 1;
      iVar15 = iVar15 + 1;
    } while (iVar15 < DAT_00413880);
  }
  iVar15 = 0;
  if (0 < DAT_0041383c) {
    do {
      if (DAT_00413844 != 0) break;
      if ((DAT_004137fc == 1000) || (*(int *)(*(int *)(DAT_004138ac + iVar15 * 4) + 0x70c) != 0)) {
        iVar21 = iVar15 * 4;
        if ((uVar2 <= *(ushort *)(*(int *)(DAT_004138ac + iVar21) + 0x710)) &&
           (iVar8 = FUN_0040872e((LPCSTR)(*(int *)(DAT_004138ac + iVar21) + 8)), iVar8 == 0)) {
          lstrcpyA(DAT_00413864,local_a40);
          lstrcatA(DAT_00413864,(LPCSTR)(*(int *)(DAT_004138ac + iVar21) + 8));
          FUN_00407113((int)DAT_00413864);
          iVar21 = *(int *)(DAT_004138ac + iVar21);
          pcVar19 = (char *)(iVar21 + 0x50c);
          if (DAT_0041387c == 0) {
            pcVar19 = (char *)(iVar21 + 0x30c);
          }
          WritePrivateProfileStringA
                    ((LPCSTR)(iVar21 + 0x10c),(LPCSTR)(iVar21 + 0x20c),
                     (LPCSTR)(-(uint)(*pcVar19 != '\0') & (uint)pcVar19),(LPCSTR)(iVar21 + 8));
        }
      }
      DAT_00413824 = DAT_00413824 + 1;
      iVar15 = iVar15 + 1;
    } while (iVar15 < DAT_0041383c);
  }
  iVar21 = 0;
  iVar15 = DAT_00413bac;
  if (0 < DAT_00413ba8) {
    do {
      if (((DAT_0041387c != 0) &&
          (iVar15 = *(int *)(DAT_004137e4 + iVar21 * 4), uVar2 <= *(ushort *)(iVar15 + 0x208))) &&
         (iVar15 = FUN_0040872e((LPCSTR)(iVar15 + 0x104)), iVar15 == 0)) {
        pcVar19 = *(char **)(DAT_004137e4 + iVar21 * 4);
        FUN_00407d08(pcVar19,pcVar19 + 0x104,1);
      }
      iVar21 = iVar21 + 1;
      iVar15 = DAT_00413bac;
    } while (iVar21 < DAT_00413ba8);
  }
  while (iVar15 = iVar15 + -1, iVar21 = DAT_00413874, -1 < iVar15) {
    if ((((DAT_004137fc == 1000) &&
         ((iVar21 = *(int *)(DAT_00413814 + iVar15 * 4), *(int *)(iVar21 + 0x214) != 0 ||
          ((DAT_0041387c != 0 && (iVar21 != -0x10c)))))) ||
        (iVar21 = *(int *)(DAT_00413814 + iVar15 * 4), *(int *)(iVar21 + 0x210) != 0)) &&
       (uVar2 <= *(ushort *)(iVar21 + 0x21c))) {
      if (*(ushort *)(iVar21 + 0x220) < uVar2) {
        iVar21 = 0;
      }
      else {
        cVar4 = FUN_00407b01((LPCSTR)(iVar21 + 8),1,*(int *)(iVar21 + 0x224));
        iVar21 = CONCAT31(extraout_var,cVar4);
      }
      if (iVar21 == 1) {
        if (((DAT_0041387c == 0) ||
            (iVar21 = *(int *)(DAT_00413814 + iVar15 * 4), *(ushort *)(iVar21 + 0x21e) != uVar2)) ||
           (*(char *)(iVar21 + 0x10c) == '\0')) {
          *(undefined1 *)(*(int *)(DAT_00413814 + iVar15 * 4) + 8) = 0;
        }
      }
      else {
        iVar21 = *(int *)(DAT_00413814 + iVar15 * 4);
        if (((*(short *)(iVar21 + 0x21e) == *(short *)(iVar21 + 0x21c)) &&
            (*(char *)(iVar21 + 0x10c) == '\0')) || (DAT_0041387c == 0)) {
          if (uVar2 <= *(ushort *)(iVar21 + 0x218)) {
            FUN_00407f08(local_940,(LPCSTR)(iVar21 + 8),0);
          }
          iVar21 = *(int *)(DAT_00413814 + iVar15 * 4);
          if (uVar2 <= *(ushort *)(iVar21 + 0x21a)) {
            FUN_00408a9a((char *)(iVar21 + 8));
          }
        }
      }
    }
  }
  while (iVar21 = iVar21 + -1, -1 < iVar21) {
    iVar15 = iVar21 * 4;
    pCVar9 = *(LPCSTR *)(DAT_00413c0c + iVar15);
    if (uVar2 <= *(ushort *)(pCVar9 + 0x214)) {
      if ((*(int *)(pCVar9 + 0x208) != 0) || (DAT_00413818 != 0)) {
        if (*(ushort *)(pCVar9 + 0x218) < uVar2) {
          iVar8 = 0;
        }
        else {
          cVar4 = FUN_00407b01(pCVar9,*(int *)(pCVar9 + 0x208),*(int *)(pCVar9 + 0x21c));
          iVar8 = CONCAT31(extraout_var_00,cVar4);
        }
        if (iVar8 == 1) {
          if (((DAT_0041387c == 0) ||
              (*(ushort *)(*(int *)(DAT_00413c0c + iVar15) + 0x216) != uVar2)) ||
             (*(char *)(*(int *)(DAT_00413c0c + iVar15) + 0x104) == '\0')) {
            **(undefined1 **)(DAT_00413c0c + iVar15) = 0;
          }
        }
        else if (iVar8 == 2) {
          *(undefined4 *)(*(int *)(DAT_00413c0c + iVar15) + 0x208) = 1;
        }
      }
      pCVar9 = *(LPCSTR *)(DAT_00413c0c + iVar15);
      if (((*(int *)(pCVar9 + 0x208) != 0) && (*pCVar9 != '\0')) &&
         (((*(short *)(pCVar9 + 0x216) == *(short *)(pCVar9 + 0x214) && (pCVar9[0x104] == '\0')) ||
          (DAT_0041387c == 0)))) {
        if (uVar2 <= *(ushort *)(pCVar9 + 0x210)) {
          FUN_00407f08(local_940,pCVar9,0);
        }
        if (uVar2 <= *(ushort *)(*(char **)(DAT_00413c0c + iVar15) + 0x212)) {
          FUN_00408a9a(*(char **)(DAT_00413c0c + iVar15));
        }
      }
    }
  }
  iVar15 = 0;
  if (0 < DAT_00413bac) {
    do {
      if (DAT_00413844 != 0) break;
      iVar21 = *(int *)(DAT_00413814 + iVar15 * 4);
      if ((*(char *)(iVar21 + 8) != '\0') &&
         ((((DAT_004137fc == 1000 &&
            ((*(int *)(iVar21 + 0x214) != 0 ||
             (((DAT_0041387c != 0 && (*(char *)(iVar21 + 0x10c) != '\0')) &&
              (*(ushort *)(iVar21 + 0x21e) == uVar2)))))) || (*(int *)(iVar21 + 0x210) != 0)) &&
          (uVar2 <= *(ushort *)(iVar21 + 0x21c))))) {
        if ((*(ushort *)(iVar21 + 0x21e) == uVar2) && (DAT_0041387c != 0)) {
          iVar8 = 1;
        }
        else {
          iVar8 = 0;
        }
        iVar21 = FUN_00407d08((char *)(iVar21 + 8),(LPCSTR)(iVar21 + 0x10c),iVar8);
        if (iVar21 != 0) {
          lstrcpyA(DAT_00413864,local_b80);
          lstrcatA(DAT_00413864,(LPCSTR)(*(int *)(DAT_00413814 + iVar15 * 4) + 8));
          pCVar18 = DAT_00413864;
          pHVar6 = GetDlgItem(DAT_004137d8,0x3ef);
          FUN_00407915(pHVar6,pCVar18);
          FUN_00407113((int)DAT_00413864);
        }
      }
      DAT_00413824 = DAT_00413824 + 1;
      iVar15 = iVar15 + 1;
    } while (iVar15 < DAT_00413bac);
  }
  iVar15 = 0;
  if (0 < DAT_00413874) {
    do {
      if (DAT_00413844 != 0) break;
      pcVar19 = *(char **)(DAT_00413c0c + iVar15 * 4);
      if (((*pcVar19 != '\0') &&
          ((*(int *)(pcVar19 + 0x208) != 0 ||
           (((DAT_0041387c != 0 && (pcVar19[0x104] != '\0')) &&
            (*(ushort *)(pcVar19 + 0x216) == uVar2)))))) && (uVar2 <= *(ushort *)(pcVar19 + 0x214)))
      {
        if ((*(ushort *)(pcVar19 + 0x216) == uVar2) && (DAT_0041387c != 0)) {
          iVar21 = 1;
        }
        else {
          iVar21 = 0;
        }
        iVar21 = FUN_00407d08(pcVar19,pcVar19 + 0x104,iVar21);
        if (iVar21 != 0) {
          lstrcpyA(DAT_00413864,local_b40);
          lstrcatA(DAT_00413864,*(LPCSTR *)(DAT_00413c0c + iVar15 * 4));
          pCVar18 = DAT_00413864;
          pHVar6 = GetDlgItem(DAT_004137d8,0x3ef);
          FUN_00407915(pHVar6,pCVar18);
          FUN_00407113((int)DAT_00413864);
        }
      }
      DAT_00413824 = DAT_00413824 + 1;
      iVar15 = iVar15 + 1;
    } while (iVar15 < DAT_00413874);
  }
  iVar15 = 0;
  if (DAT_0041387c != 0) {
    if (0 < DAT_00413bac) {
      do {
        if (DAT_00413844 != 0) break;
        iVar21 = *(int *)(DAT_00413814 + iVar15 * 4);
        if ((*(char *)(iVar21 + 8) != '\0') &&
           ((((DAT_004137fc == 1000 &&
              ((*(int *)(iVar21 + 0x214) != 0 ||
               ((DAT_0041387c != 0 && (*(char *)(iVar21 + 0x10c) != '\0')))))) ||
             (*(int *)(iVar21 + 0x210) != 0)) &&
            ((((uVar2 <= *(ushort *)(iVar21 + 0x21c) && (*(char *)(iVar21 + 0x10c) != '\0')) &&
              (*(ushort *)(iVar21 + 0x21e) == uVar2)) && (uVar2 <= *(ushort *)(iVar21 + 0x218)))))))
        {
          FUN_00407f08(local_940,(LPCSTR)(iVar21 + 8),1);
        }
        iVar15 = iVar15 + 1;
      } while (iVar15 < DAT_00413bac);
    }
    iVar15 = 0;
    if (0 < DAT_00413874) {
      do {
        if (DAT_00413844 != 0) break;
        pCVar9 = *(LPCSTR *)(DAT_00413c0c + iVar15 * 4);
        if (((*pCVar9 != '\0') &&
            ((((*(int *)(pCVar9 + 0x208) != 0 || ((DAT_0041387c != 0 && (pCVar9[0x104] != '\0'))))
              && (uVar2 <= *(ushort *)(pCVar9 + 0x214))) &&
             ((pCVar9[0x104] != '\0' && (*(ushort *)(pCVar9 + 0x216) == uVar2)))))) &&
           (uVar2 <= *(ushort *)(pCVar9 + 0x210))) {
          FUN_00407f08(local_940,pCVar9,1);
        }
        iVar15 = iVar15 + 1;
      } while (iVar15 < DAT_00413874);
    }
  }
  if (((DAT_004137fc == 1000) && (DAT_00413844 == 0)) && (DAT_0041387c == 0)) {
    FUN_00408461(param_1);
  }
  pcVar14 = lstrlenA_exref;
  iVar15 = 0;
  if (0 < DAT_00413c84) {
    do {
      if (DAT_00413844 != 0) break;
      if ((DAT_004137fc == 1000) || (*(int *)(*(int *)(DAT_00413828 + iVar15 * 4) + 0x104) != 0)) {
        iVar21 = iVar15 * 4;
        if (uVar2 <= *(ushort *)(*(int *)(DAT_00413828 + iVar21) + 0x10a)) {
          if ((DAT_004137fc == 0x3e9) ||
             (pCVar9 = local_ac0, uVar2 <= *(ushort *)(*(int *)(DAT_00413828 + iVar21) + 0x108))) {
            pCVar9 = local_b00;
          }
          lstrcpyA(DAT_00413864,pCVar9);
          iVar8 = lstrlenA(*(LPCSTR *)(DAT_00413828 + iVar21));
          *(undefined1 *)(iVar8 + -1 + *(int *)(DAT_00413828 + iVar21)) = 0;
          lstrcatA(DAT_00413864,*(LPCSTR *)(DAT_00413828 + iVar21));
          pCVar18 = DAT_00413864;
          pHVar6 = GetDlgItem(DAT_004137d8,0x3ef);
          FUN_00407915(pHVar6,pCVar18);
          FUN_00407113((int)DAT_00413864);
          if ((DAT_004137fc == 0x3e9) ||
             (uVar2 <= *(ushort *)(*(int *)(DAT_00413828 + iVar21) + 0x108))) {
            iVar8 = 1;
          }
          else {
            iVar8 = 0;
          }
          FUN_0040729c(*(LPCSTR *)(DAT_00413828 + iVar21),iVar8);
        }
      }
      DAT_00413824 = DAT_00413824 + 1;
      iVar15 = iVar15 + 1;
    } while (iVar15 < DAT_00413c84);
  }
  if (DAT_0041387c != 0) {
    if (DAT_0041389c == 0) {
      FUN_00408461(param_1);
    }
    else {
      uVar11 = FUN_0040a260(param_1,1,unaff_EDI);
      if (uVar11 != 0xffffffff) {
        FUN_0040a0e0();
        FUN_0040a000(uVar11);
      }
    }
  }
  local_bd8 = 0;
  iVar15 = DAT_00413c98;
  if (0 < DAT_00413bfc) {
    do {
      iVar21 = local_bd8;
      iVar15 = DAT_00413c98;
      if (DAT_00413844 != 0) break;
      if (((DAT_004137fc == 1000) ||
          (*(int *)(*(int *)(DAT_00413b84 + local_bd8 * 4) + 0x1210) != 0)) &&
         (iVar15 = local_bd8 * 4, uVar2 <= *(ushort *)(*(int *)(DAT_00413b84 + iVar15) + 0x1214))) {
        lstrcpyA(DAT_00413864,local_9c0);
        iVar8 = (*pcVar14)(DAT_00413864);
        pCVar18 = DAT_00413864 + iVar8;
        lstrcatA(DAT_00413864,(LPCSTR)(*(int *)(DAT_00413b84 + iVar15) + 8));
        iVar8 = (*pcVar14)(pCVar18);
        if (0x30 < iVar8) {
          lstrcpyA(pCVar18 + 0x2d,&DAT_00410540);
        }
        FUN_00407113((int)DAT_00413864);
        iVar8 = *(int *)(DAT_00413b84 + iVar15);
        lpData = (HKEY)(iVar8 + 0xa08);
        if (DAT_0041387c == 0) {
          lpData = (HKEY)(iVar8 + 0x208);
        }
        if (DAT_004137f0 == 0) {
          if ((*(char *)(iVar8 + 0x108) == '\0') && (*(int *)(iVar8 + 0x1208) == 0)) {
            RegSetValueA((HKEY)0x80000000,(LPCSTR)(iVar8 + 8),1,(LPCSTR)lpData,0);
          }
        }
        else {
          LVar10 = RegOpenKeyExA(*(HKEY *)(&DAT_00410020 +
                                          *(int *)(*(int *)(DAT_00413b84 + iVar15) + 0x1208) * 4),
                                 (LPCSTR)(*(int *)(DAT_00413b84 + iVar15) + 8),0,0x1f,&local_bdc);
          if (LVar10 == 0) {
            iVar21 = (*pcVar14)(lpData);
            cbData = iVar21 + 1;
            iVar21 = *(int *)(*(int *)(DAT_00413b84 + iVar15) + 0x120c);
            if (iVar21 == 3) {
              iVar21 = FUN_00409f20((byte *)lpData);
              lpData->unused = iVar21;
              cbData = 4;
            }
            else if (iVar21 == 2) {
              cbData = 0;
              bVar5 = (byte)lpData->unused;
              pHVar13 = lpData;
              while (bVar5 != 0) {
                iVar21 = lstrlenA((LPCSTR)pHVar13);
                cbData = cbData + 1 + iVar21;
                iVar21 = lstrlenA((LPCSTR)pHVar13);
                piVar3 = &pHVar13->unused;
                pHVar13 = (HKEY)((int)&pHVar13->unused + iVar21 + 1);
                bVar5 = *(byte *)((int)piVar3 + iVar21 + 1);
              }
            }
            else if (iVar21 == 4) {
              local_be5 = '\0';
              cbData = 0;
              local_be0 = 0;
              bVar5 = (byte)lpData->unused;
              pHVar13 = lpData;
              local_be4 = lpData;
              while (bVar5 != 0) {
                uVar11 = FUN_00409c80((int)(char)(byte)pHVar13->unused);
                bVar5 = (byte)uVar11;
                *(byte *)&pHVar13->unused = bVar5;
                if (DAT_00410ffc < 2) {
                  uVar11 = (byte)PTR_DAT_00410df0[(char)bVar5 * 2] & 4;
                }
                else {
                  uVar11 = FUN_00409e80((int)(char)bVar5,4);
                }
                if ((uVar11 != 0) ||
                   ((bVar5 = (byte)pHVar13->unused, '@' < (char)bVar5 && ((char)bVar5 < 'G')))) {
                  bVar5 = (byte)pHVar13->unused;
                  if (local_be0 == 0) {
                    if ((char)bVar5 < ':') {
                      local_be5 = bVar5 - 0x30;
                    }
                    else {
                      local_be5 = bVar5 - 0x37;
                    }
                    local_be0 = 1;
                  }
                  else {
                    if ((char)bVar5 < ':') {
                      cVar4 = -0x30;
                    }
                    else {
                      cVar4 = -0x37;
                    }
                    cbData = cbData + 1;
                    local_be0 = 0;
                    *(byte *)&local_be4->unused = local_be5 << 4 | bVar5 + cVar4;
                    local_be4 = (HKEY)((int)&local_be4->unused + 1);
                  }
                }
                pHVar13 = (HKEY)((int)&pHVar13->unused + 1);
                bVar5 = (byte)pHVar13->unused;
              }
            }
            RegSetValueExA(local_bdc,(LPCSTR)(*(int *)(DAT_00413b84 + iVar15) + 0x108),0,
                           *(DWORD *)(&DAT_00410038 +
                                     *(int *)(*(int *)(DAT_00413b84 + iVar15) + 0x120c) * 4),
                           (BYTE *)lpData,cbData);
            RegCloseKey(local_bdc);
            pcVar14 = lstrlenA_exref;
            iVar21 = local_bd8;
          }
        }
      }
      DAT_00413824 = DAT_00413824 + 1;
      local_bd8 = iVar21 + 1;
      iVar15 = DAT_00413c98;
    } while (local_bd8 < DAT_00413bfc);
  }
  while ((local_bd8 = iVar15 + -1, iVar15 = DAT_00413c04, -1 < local_bd8 && (DAT_00413844 == 0))) {
    if (((DAT_004137fc == 1000) || (*(int *)(*(int *)(DAT_00413804 + local_bd8 * 4) + 0x210) != 0))
       && (iVar15 = local_bd8 * 4, uVar2 <= *(ushort *)(*(int *)(DAT_00413804 + iVar15) + 0x214))) {
      lstrcpyA(DAT_00413864,local_a00);
      iVar21 = (*pcVar14)(DAT_00413864);
      pCVar18 = DAT_00413864 + iVar21;
      lstrcatA(DAT_00413864,(LPCSTR)(*(int *)(DAT_00413804 + iVar15) + 8));
      iVar21 = (*pcVar14)(pCVar18);
      if (0x30 < iVar21) {
        lstrcpyA(pCVar18 + 0x2d,&DAT_00410540);
      }
      FUN_00407113((int)DAT_00413864);
      if (DAT_004137f0 == 0) {
        iVar15 = *(int *)(DAT_00413804 + iVar15);
        if ((*(char *)(iVar15 + 0x10c) == '\0') && (*(int *)(iVar15 + 0x20c) == 0)) {
          RegDeleteKeyA((HKEY)0x80000000,(LPCSTR)(iVar15 + 8));
        }
      }
      else {
        local_bdc = (HKEY)0x1;
        do {
          LVar10 = RegOpenKeyExA(*(HKEY *)(&DAT_00410020 +
                                          *(int *)(*(int *)(DAT_00413804 + iVar15) + 0x20c) * 4),
                                 (LPCSTR)(*(int *)(DAT_00413804 + iVar15) + 8),0,0x1f,&local_be4);
          if (LVar10 == 0) {
            if (local_bdc != (HKEY)0x0) {
              RegDeleteValueA(local_be4,(LPCSTR)(*(int *)(DAT_00413804 + iVar15) + 0x10c));
            }
            local_bdc = (HKEY)0x0;
            local_be0 = 0x100;
            LVar10 = RegEnumValueA(local_be4,0,(LPSTR)local_800,&local_be0,(LPDWORD)0x0,(LPDWORD)0x0
                                   ,(LPBYTE)0x0,(LPDWORD)0x0);
            if (LVar10 == 0) {
              RegCloseKey(local_be4);
              iVar21 = 0;
            }
            else {
              local_be0 = 0x100;
              iVar21 = RegEnumKeyExA(local_be4,0,(LPSTR)local_800,&local_be0,(LPDWORD)0x0,(LPSTR)0x0
                                     ,(LPDWORD)0x0,(PFILETIME)0x0);
              RegCloseKey(local_be4);
              if (iVar21 == 0) goto LAB_00406e14;
              RegDeleteKeyA(*(HKEY *)(&DAT_00410020 +
                                     *(int *)(*(int *)(DAT_00413804 + iVar15) + 0x20c) * 4),
                            (LPCSTR)(*(int *)(DAT_00413804 + iVar15) + 8));
            }
            if (iVar21 != 0) {
              iVar8 = *(int *)(DAT_00413804 + iVar15);
              iVar12 = (*pcVar14)(iVar8 + 8);
              for (pcVar19 = (char *)(iVar12 + 7 + iVar8);
                  ((char *)(iVar8 + 8) < pcVar19 && (*pcVar19 != '\\')); pcVar19 = pcVar19 + -1) {
              }
              *pcVar19 = '\0';
            }
          }
          else {
            iVar21 = 0;
          }
LAB_00406e14:
        } while ((iVar21 != 0) && (*(char *)(*(int *)(DAT_00413804 + iVar15) + 8) != '\0'));
      }
    }
    DAT_00413824 = DAT_00413824 + 1;
    iVar15 = local_bd8;
  }
  while (iVar15 = iVar15 + -1, -1 < iVar15) {
    if (DAT_00413844 != 0) {
      return;
    }
    if (((DAT_004137fc == 1000) || (*(int *)(*(int *)(DAT_004138c0 + iVar15 * 4) + 0x104) != 0)) &&
       (uVar2 <= *(ushort *)(*(int *)(DAT_004138c0 + iVar15 * 4) + 0x108))) {
      lstrcpyA(DAT_00413864,local_8c0);
      iVar21 = (*pcVar14)(DAT_00413864);
      pCVar18 = DAT_00413864 + iVar21;
      lstrcatA(DAT_00413864,*(LPCSTR *)(DAT_004138c0 + iVar15 * 4));
      iVar21 = (*pcVar14)(pCVar18);
      if (0x30 < iVar21) {
        lstrcpyA(pCVar18 + 0x2d,&DAT_00410540);
      }
      FUN_00407113((int)DAT_00413864);
      pCVar9 = *(LPCSTR *)(DAT_004138c0 + iVar15 * 4);
      FUN_004082c1(pCVar9,*(int *)(pCVar9 + 0x100));
    }
    DAT_00413824 = DAT_00413824 + 1;
  }
  if (DAT_00413844 == 0) {
    iVar15 = 0;
    bVar1 = true;
    if (0 < DAT_00413800) {
      do {
        if (DAT_00413844 != 0) break;
        if (((DAT_004137fc == 1000) || (*(int *)(*(int *)(DAT_00413850 + iVar15 * 4) + 0x300) != 0))
           && ((*(ushort *)(*(int *)(DAT_00413850 + iVar15 * 4) + 0x304) == uVar2 ||
               (DAT_0041387c == 0)))) {
          if (bVar1) {
            FUN_00407452();
            bVar1 = false;
          }
          lstrcpyA(DAT_00413864,local_980);
          lstrcatA(DAT_00413864,(LPCSTR)(*(int *)(DAT_00413850 + iVar15 * 4) + 0x100));
          FUN_00407113((int)DAT_00413864);
          FUN_00407623(iVar15);
        }
        DAT_00413824 = DAT_00413824 + 1;
        iVar15 = iVar15 + 1;
      } while (iVar15 < DAT_00413800);
    }
    if (!bVar1) {
      if (DAT_00413848 != (HCONV)0x0) {
        DdeDisconnect(DAT_00413848);
      }
      FUN_00407113(0);
      DdeUninitialize(DAT_004137f8);
    }
    if ((DAT_0041388c != (LPCSTR)0x0) &&
       ((((DAT_004137fc == 1000 && (DAT_0041387c == 0)) ||
         ((DAT_0041387c != 0 && (DAT_0041389c == 0)))) &&
        ((DAT_004137f0 != 0 &&
         (LVar10 = RegOpenKeyExA((HKEY)0x80000002,s_Software_Wise_Solutions_WamUser_00410520,0,0x1f,
                                 &local_bdc), LVar10 == 0)))))) {
      local_be0 = 0x100;
      LVar10 = RegQueryValueExA(local_bdc,&DAT_00410518,(LPDWORD)0x0,(LPDWORD)&local_be4,local_800,
                                &local_be0);
      if (LVar10 == 0) {
        FUN_0040859a((char *)local_800,0);
        lstrcatA((LPSTR)local_800,s__U___00410510);
        lstrcatA((LPSTR)local_800,DAT_0041388c);
        lstrcatA((LPSTR)local_800,&DAT_0041050c);
        WinExec((LPCSTR)local_800,5);
      }
      RegCloseKey(local_bdc);
    }
  }
  return;
}



/* ==== FUN_00407113 @ 00407113 ==== 
 * signature: undefined __cdecl FUN_00407113(int param_1)
 * body: 00407113-00407218
 */

void __cdecl FUN_00407113(int param_1)

{
  int iVar1;
  HWND hWnd;
  tagRECT *lpRect;
  CHAR local_81c [1024];
  CHAR local_41c [1024];
  tagRECT local_1c;
  tagPOINT local_c;
  
  if (DAT_004137d8 != (HWND)0x0) {
    if (param_1 != 0) {
      wsprintfA(local_41c,s__s_00410548,param_1);
      GetDlgItemTextA(DAT_004137d8,0x3ef,local_81c,0x400);
      iVar1 = lstrcmpA(local_81c,local_41c);
      if (iVar1 != 0) {
        SetDlgItemTextA(DAT_004137d8,0x3ef,local_41c);
      }
    }
    lpRect = &local_1c;
    hWnd = GetDlgItem(DAT_004137d8,0xef6);
    GetWindowRect(hWnd,lpRect);
    local_c.x = local_1c.left;
    local_c.y = local_1c.top;
    ScreenToClient(DAT_004137d8,&local_c);
    local_1c.left = local_c.x;
    local_1c.top = local_c.y;
    local_c.x = local_1c.right;
    local_c.y = local_1c.bottom;
    ScreenToClient(DAT_004137d8,&local_c);
    local_1c.right = local_c.x;
    local_1c.bottom = local_c.y;
    InvalidateRect(DAT_004137d8,&local_1c,0);
  }
  FUN_00407219(1);
  return;
}



/* ==== FUN_00407219 @ 00407219 ==== 
 * signature: undefined __cdecl FUN_00407219(UINT param_1)
 * body: 00407219-0040729b
 */

void __cdecl FUN_00407219(UINT param_1)

{
  BOOL BVar1;
  tagMSG local_20;
  
  if (param_1 == 0) {
    DAT_00413ba4 = 0;
  }
  else {
    DAT_00413ba4 = 1;
    SetTimer(DAT_004137dc,0x206a,param_1,(TIMERPROC)0x0);
  }
  do {
    while (BVar1 = PeekMessageA(&local_20,(HWND)0x0,0,0,1), BVar1 != 0) {
      TranslateMessage(&local_20);
      DispatchMessageA(&local_20);
    }
  } while (DAT_00413ba4 != 0);
  if (param_1 != 0) {
    KillTimer(DAT_004137dc,0x206a);
  }
  return;
}



/* ==== FUN_0040729c @ 0040729c ==== 
 * signature: undefined __cdecl FUN_0040729c(LPCSTR param_1, int param_2)
 * body: 0040729c-00407451
 */

void __cdecl FUN_0040729c(LPCSTR param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  char local_34c [256];
  byte local_24c;
  undefined1 auStack_108 [4];
  CHAR local_104 [256];
  
  iVar2 = lstrlenA(param_1);
  if (3 < iVar2) {
    GetWindowsDirectoryA(local_104,0x100);
    iVar2 = lstrcmpiA(param_1,local_104);
    if (iVar2 != 0) {
      GetSystemDirectoryA(local_104,0x100);
      iVar2 = lstrcmpiA(param_1,local_104);
      if ((iVar2 != 0) &&
         ((DAT_00413854 == (LPCSTR)0x0 || (iVar2 = lstrcmpiA(param_1,DAT_00413854), iVar2 != 0)))) {
        lstrcpyA(local_104,param_1);
        lstrcatA(local_104,&DAT_004102ec);
        bVar1 = FUN_00408504(local_104,0x17,local_34c);
        iVar2 = CONCAT31(extraout_var,bVar1);
        while (iVar2 == 0) {
          if ((local_24c & 0x10) == 0) {
            if (param_2 != 0) {
              lstrcpyA(local_104,param_1);
              lstrcatA(local_104,&DAT_004100cc);
              lstrcatA(local_104,local_34c);
              FUN_004084e1(local_104,0);
              FUN_00408461(local_104);
            }
          }
          else if (local_34c[0] != '.') {
            lstrcpyA(local_104,param_1);
            lstrcatA(local_104,&DAT_004100cc);
            lstrcatA(local_104,local_34c);
            FUN_0040729c(local_104,param_2);
            iVar2 = lstrlenA(local_104);
            auStack_108[iVar2] = 0;
            FUN_00408420(local_104);
          }
          bVar1 = FUN_00408546(local_34c);
          iVar2 = CONCAT31(extraout_var_00,bVar1);
        }
        FUN_00408583((int)local_34c);
        FUN_00408420(param_1);
      }
    }
  }
  return;
}



/* ==== FUN_00407452 @ 00407452 ==== 
 * signature: undefined __stdcall FUN_00407452(void)
 * body: 00407452-00407622
 */

void FUN_00407452(void)

{
  UINT UVar1;
  HSZ pHVar2;
  HDDEDATA hData;
  int iVar3;
  undefined4 *puVar4;
  char *_Str;
  CHAR local_10c [256];
  int local_c;
  HDDEDATA local_8;
  
  UVar1 = DdeInitializeA(&DAT_004137f8,FUN_004034a9,0x3f000,0);
  if (UVar1 == 0) {
    pHVar2 = DdeCreateStringHandleA(DAT_004137f8,s_PROGMAN_00410558,0x3ec);
    DAT_00413848 = DdeConnect(DAT_004137f8,pHVar2,pHVar2,(PCONVCONTEXT)0x0);
    if (DAT_00413848 != (HCONV)0x0) {
      pHVar2 = DdeCreateStringHandleA(DAT_004137f8,s_GROUPS_00410550,0x3ec);
      hData = DdeClientTransaction((LPBYTE)0x0,0,DAT_00413848,pHVar2,1,0x20b0,5000,(LPDWORD)0x0);
      if (hData != (HDDEDATA)0x0) {
        DdeGetData(hData,DAT_00413c10,0x4000,0);
        iVar3 = lstrlenA((LPCSTR)DAT_00413c10);
        DAT_0041380c = (char *)FUN_00409547(iVar3 + 1);
        lstrcpyA(DAT_0041380c,(LPCSTR)DAT_00413c10);
        DdeFreeDataHandle(hData);
        if (*DAT_0041380c != '\0') {
          local_c = 0;
          _Str = DAT_0041380c;
          do {
            local_8 = (HDDEDATA)_strchr(_Str,0xd);
            if (local_8 == (HDDEDATA)0x0) {
              lstrcpyA(local_10c,_Str);
            }
            else {
              _strncpy(local_10c,_Str,(int)local_8 - (int)_Str);
              (local_10c + (int)local_8)[-(int)_Str] = '\0';
            }
            pHVar2 = DdeCreateStringHandleA(DAT_004137f8,local_10c,0x3ec);
            local_8 = DdeClientTransaction
                                ((LPBYTE)0x0,0,DAT_00413848,pHVar2,1,0x20b0,5000,(LPDWORD)0x0);
            if (local_8 != (HDDEDATA)0x0) {
              DdeGetData(local_8,DAT_00413c10,0x4000,0);
              iVar3 = lstrlenA((LPCSTR)DAT_00413c10);
              puVar4 = FUN_00409547(iVar3 + 1);
              *(undefined4 **)(DAT_00413898 + local_c) = puVar4;
              lstrcpyA(*(LPSTR *)(DAT_00413898 + local_c),(LPCSTR)DAT_00413c10);
              local_c = local_c + 4;
              DdeFreeDataHandle(local_8);
            }
            for (; (*_Str != '\0' && (*_Str != '\r')); _Str = _Str + 1) {
            }
            for (; (*_Str == '\r' || (*_Str == '\n')); _Str = _Str + 1) {
            }
          } while (*_Str != '\0');
        }
      }
    }
  }
  return;
}



/* ==== FUN_00407623 @ 00407623 ==== 
 * signature: undefined __cdecl FUN_00407623(int param_1)
 * body: 00407623-0040788b
 */

void __cdecl FUN_00407623(int param_1)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  int *piVar4;
  char *_Str;
  int iVar5;
  char local_408 [256];
  char local_308 [256];
  char local_208 [256];
  BYTE local_108 [256];
  int local_8;
  
  if (*DAT_00413898 != 0) {
    local_8 = 0;
    piVar4 = DAT_00413898;
    do {
      if (**(char **)((int)piVar4 + local_8) == '\"') {
        _Str = *(char **)((int)piVar4 + local_8) + 1;
        pcVar1 = _strchr(_Str,0x22);
        piVar4 = DAT_00413898;
        if (pcVar1 != (char *)0x0) {
          _strncpy(local_208,_Str,(int)pcVar1 - (int)_Str);
          (local_208 + (int)pcVar1)[-(int)_Str] = '\0';
          for (; (*_Str != '\0' && (*_Str != '\r')); _Str = _Str + 1) {
          }
          while( true ) {
            pcVar1 = _Str;
            if (*_Str != '\0') {
              pcVar1 = _Str + 2;
            }
            piVar4 = DAT_00413898;
            if (*pcVar1 == '\0') break;
            _Str = pcVar1;
            if (*pcVar1 == '\"') {
              _Str = pcVar1 + 1;
              pcVar2 = _strchr(_Str,0x22);
              if (pcVar2 != (char *)0x0) {
                _strncpy(local_308,_Str,(int)pcVar2 - (int)_Str);
                iVar3 = -(int)_Str;
                _Str = pcVar2 + 1;
                (local_308 + (int)pcVar2)[iVar3] = '\0';
                if ((*_Str == ',') && (pcVar2[2] == '\"')) {
                  _Str = pcVar2 + 3;
                  pcVar2 = _strchr(_Str,0x22);
                  if (pcVar2 != (char *)0x0) {
                    _strncpy(local_408,_Str,(int)pcVar2 - (int)_Str);
                    (local_408 + (int)pcVar2)[-(int)_Str] = '\0';
                    iVar5 = param_1 * 4;
                    iVar3 = lstrcmpiA(local_408,(LPCSTR)(*(int *)(DAT_00413850 + iVar5) + 0x200));
                    if ((iVar3 == 0) ||
                       ((iVar3 = lstrcmpiA(local_208,*(LPCSTR *)(DAT_00413850 + iVar5)), iVar3 == 0
                        && (iVar3 = lstrcmpiA(local_308,
                                              (LPCSTR)(*(int *)(DAT_00413850 + iVar5) + 0x100)),
                           iVar3 == 0)))) {
                      *pcVar1 = '*';
                      wsprintfA((LPSTR)local_108,s__ShowGroup__s_2___004105a4,local_208);
                      FUN_0040788c(local_108);
                      wsprintfA((LPSTR)local_108,s__ShowGroup__s_1___00410590,local_208);
                      FUN_0040788c(local_108);
                      wsprintfA((LPSTR)local_108,s__DeleteItem__s___0041057c,local_308);
                      FUN_0040788c(local_108);
                      iVar3 = FUN_004078d3(*(char **)((int)DAT_00413898 + local_8));
                      if ((iVar3 != 0) &&
                         (iVar3 = lstrcmpiA(local_208,s_STARTUP_00410574), iVar3 != 0)) {
                        wsprintfA((LPSTR)local_108,s__DeleteGroup__s___00410560,local_208);
                        FUN_0040788c(local_108);
                      }
                    }
                  }
                }
              }
            }
            for (; (*_Str != '\0' && (*_Str != '\r')); _Str = _Str + 1) {
            }
          }
        }
      }
      local_8 = local_8 + 4;
    } while (*(int *)((int)piVar4 + local_8) != 0);
  }
  return;
}



/* ==== FUN_0040788c @ 0040788c ==== 
 * signature: undefined __cdecl FUN_0040788c(LPBYTE param_1)
 * body: 0040788c-004078d2
 */

void __cdecl FUN_0040788c(LPBYTE param_1)

{
  int iVar1;
  HDDEDATA pData;
  DWORD cbOff;
  HSZ hszItem;
  UINT wFmt;
  UINT afCmd;
  
  if (DAT_00413848 != (HCONV)0x0) {
    afCmd = 0;
    wFmt = 0;
    hszItem = (HSZ)0x0;
    cbOff = 0;
    iVar1 = lstrlenA((LPCSTR)param_1);
    pData = DdeCreateDataHandle(DAT_004137f8,param_1,iVar1 + 1,cbOff,hszItem,wFmt,afCmd);
    DdeClientTransaction((LPBYTE)pData,0xffffffff,DAT_00413848,(HSZ)0x0,0,0x4050,1000,(LPDWORD)0x0);
  }
  return;
}



/* ==== FUN_004078d3 @ 004078d3 ==== 
 * signature: undefined4 __cdecl FUN_004078d3(char * param_1)
 * body: 004078d3-00407914
 */

undefined4 __cdecl FUN_004078d3(char *param_1)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  
  cVar3 = *param_1;
  pcVar2 = param_1;
  while ((cVar3 != '\0' && (cVar3 != '\r'))) {
    pcVar1 = pcVar2 + 1;
    pcVar2 = pcVar2 + 1;
    cVar3 = *pcVar1;
  }
  while( true ) {
    if (*pcVar2 != '\0') {
      pcVar2 = pcVar2 + 2;
    }
    cVar3 = *pcVar2;
    if (cVar3 == '\0') break;
    if (cVar3 == '\"') {
      return 0;
    }
    while ((cVar3 != '\0' && (cVar3 != '\r'))) {
      pcVar1 = pcVar2 + 1;
      pcVar2 = pcVar2 + 1;
      cVar3 = *pcVar1;
    }
  }
  *param_1 = '*';
  return 1;
}



/* ==== FUN_00407915 @ 00407915 ==== 
 * signature: undefined __cdecl FUN_00407915(HWND param_1, LPCSTR param_2)
 * body: 00407915-00407b00
 */

void __cdecl FUN_00407915(HWND param_1,LPCSTR param_2)

{
  char *pcVar1;
  char cVar2;
  HDC hdc;
  int iVar3;
  LPSTR pCVar4;
  char *pcVar5;
  tagSIZE *ptVar6;
  CHAR *lpString2;
  CHAR local_32c [256];
  CHAR local_22c [256];
  CHAR aCStack_12c [4];
  char local_128 [255];
  undefined1 local_29;
  tagRECT local_28;
  HGDIOBJ local_18;
  tagSIZE local_14;
  HGDIOBJ local_c;
  LPCSTR local_8;
  
  cVar2 = *param_2;
  local_8 = param_2;
  while (((cVar2 != '\n' && (cVar2 != '\r')) && (cVar2 != '\0'))) {
    pcVar5 = local_8 + 1;
    local_8 = local_8 + 1;
    cVar2 = *pcVar5;
  }
  for (; (*local_8 == '\r' || (*local_8 == '\n')); local_8 = local_8 + 1) {
  }
  if (*local_8 == '\0') {
    lstrcpyA(local_22c,param_2);
    local_8 = param_2;
  }
  else {
    lstrcpyA(local_22c,local_8);
  }
  if (param_1 != (HWND)0x0) {
    GetWindowRect(param_1,&local_28);
    local_28.right = local_28.right - local_28.left;
    local_c = (HGDIOBJ)SendMessageA(param_1,0x31,0,0);
    hdc = GetDC(param_1);
    if (local_c != (HGDIOBJ)0x0) {
      local_18 = SelectObject(hdc,local_c);
    }
    ptVar6 = &local_14;
    iVar3 = lstrlenA(param_2);
    GetTextExtentPointA(hdc,local_22c,iVar3,ptVar6);
    if (local_28.right <= local_14.cx) {
      lstrcpynA(local_128,local_22c,0x100);
      local_29 = 0;
      pcVar5 = local_128;
      while ((local_128[0] != '\0' && (local_128[0] != '\\'))) {
        pcVar1 = pcVar5 + 1;
        pcVar5 = pcVar5 + 1;
        local_128[0] = *pcVar1;
      }
      if (*pcVar5 == '\\') {
        pcVar5 = pcVar5 + 1;
      }
      if (local_28.right <= local_14.cx) {
        do {
          pCVar4 = pcVar5;
          if (*pcVar5 != '.') goto LAB_00407a55;
          cVar2 = '.';
          do {
            if (cVar2 == '\\') break;
            cVar2 = pCVar4[1];
            pCVar4 = pCVar4 + 1;
          } while (cVar2 != '\0');
          if (*pCVar4 != '\\') goto LAB_00407a55;
          do {
            pCVar4 = pCVar4 + 1;
LAB_00407a55:
          } while ((*pCVar4 != '\0') && (*pCVar4 != '\\'));
          if ((*pCVar4 == '\0') || ((int)pCVar4 - (int)pcVar5 < 4)) {
            lpString2 = &DAT_00410540;
            iVar3 = lstrlenA(local_128);
            pCVar4 = aCStack_12c + iVar3;
          }
          else {
            lstrcpyA(local_32c,pCVar4);
            lstrcpyA(pcVar5,&DAT_00410540);
            lpString2 = local_32c;
            pCVar4 = pcVar5 + 3;
          }
          lstrcpyA(pCVar4,lpString2);
          ptVar6 = &local_14;
          iVar3 = lstrlenA(local_128);
          GetTextExtentPointA(hdc,local_128,iVar3,ptVar6);
        } while (local_28.right <= local_14.cx);
      }
      lstrcpyA(local_8,local_128);
    }
    if (local_c != (HGDIOBJ)0x0) {
      SelectObject(hdc,local_18);
    }
    ReleaseDC(param_1,hdc);
  }
  return;
}



/* ==== FUN_00407b01 @ 00407b01 ==== 
 * signature: char __cdecl FUN_00407b01(LPCSTR param_1, undefined4 param_2, int param_3)
 * body: 00407b01-00407d07
 */

char __cdecl FUN_00407b01(LPCSTR param_1,undefined4 param_2,int param_3)

{
  LSTATUS LVar1;
  int iVar2;
  char local_210 [256];
  int local_110 [64];
  DWORD local_10;
  DWORD local_c;
  HKEY local_8;
  
  if ((DAT_00413818 != 0) &&
     (LVar1 = RegOpenKeyExA((HKEY)0x80000002,PTR_s_Software_Microsoft_Windows_Curre_0041004c,0,0x1f,
                            &local_8), LVar1 == 0)) {
    local_10 = 0x100;
    LVar1 = RegQueryValueExA(local_8,param_1,(LPDWORD)0x0,&local_c,(LPBYTE)local_110,&local_10);
    if (LVar1 == 0) {
      if (local_c == 1) {
        iVar2 = FUN_00409fc0((byte *)local_110);
      }
      else if ((local_c == 4) || ((iVar2 = -1, local_c == 3 && (local_10 == 4)))) {
        iVar2 = local_110[0];
      }
      if (iVar2 < 1) {
        local_110[0] = -1;
      }
      else {
        if (DAT_0041387c == 0) {
          local_110[0] = -param_3;
        }
        else {
          local_110[0] = -1;
        }
        local_110[0] = iVar2 + local_110[0];
        if (local_110[0] < 0) {
          local_110[0] = 0;
        }
      }
      if (local_110[0] == 0) {
        FUN_00408994(DAT_00413b90,0x26,local_210,0x100);
        wsprintfA(DAT_00413864,local_210,param_1);
        FUN_00408994(DAT_00413b90,0x27,local_210,0x100);
        lstrcatA(DAT_00413864,local_210);
        if ((DAT_00413834 == 0) && (DAT_00413c8c == 0)) {
          if (DAT_0041384c == 0) {
            if (DAT_00413b8c != 0) {
              KillTimer(DAT_004137d8,0x19);
            }
            iVar2 = DialogBoxParamA(DAT_00413b90,(LPCSTR)0x68,DAT_004137d8,_SharedDlg_16,0);
            if (DAT_00413b8c != 0) {
              SetTimer(DAT_004137d8,0x19,0x96,(TIMERPROC)0x0);
            }
            if (iVar2 == 1) {
              DAT_00413c8c = 1;
            }
            if (iVar2 == 0x3ef) {
              iVar2 = 0x3ed;
              DAT_0041384c = 1;
            }
            SetFocus(DAT_004137d8);
          }
          else {
            iVar2 = 0x3ed;
          }
        }
        else {
          iVar2 = 7;
        }
        RegDeleteValueA(local_8,param_1);
        return (iVar2 == 0x3ed) + '\x01';
      }
      if (0 < local_110[0]) {
        RegSetValueExA(local_8,param_1,0,4,(BYTE *)local_110,4);
        return '\x01';
      }
    }
    RegCloseKey(local_8);
  }
  return '\0';
}



/* ==== FUN_00407d08 @ 00407d08 ==== 
 * signature: undefined4 __cdecl FUN_00407d08(char * param_1, LPCSTR param_2, int param_3)
 * body: 00407d08-00407e78
 */

/* WARNING: Type propagation algorithm not settling */

undefined4 __cdecl FUN_00407d08(char *param_1,LPCSTR param_2,int param_3)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  CHAR local_34c [256];
  byte local_24c;
  char acStack_105 [257];
  
  pcVar2 = _strchr(param_1,0x2a);
  if ((pcVar2 == (char *)0x0) && (pcVar2 = _strchr(param_1,0x3f), pcVar2 == (char *)0x0)) {
    FUN_00407e79(param_1);
    if ((param_3 != 0) && (*param_2 != '\0')) {
      FUN_00409200(param_2,param_1);
    }
  }
  else {
    iVar3 = lstrlenA(param_1);
    if ((2 < iVar3) && (iVar3 = lstrcmpA(param_1 + iVar3 + -3,&DAT_004105b8), iVar3 == 0)) {
      iVar3 = lstrlenA(param_1);
      if (iVar3 < 4) {
        return 0;
      }
      GetWindowsDirectoryA((LPSTR)((int)acStack_105 + 1),0x100);
      iVar3 = lstrcmpiA(param_1,(LPCSTR)((int)acStack_105 + 1));
      if (iVar3 == 0) {
        return 0;
      }
      GetSystemDirectoryA((LPSTR)((int)acStack_105 + 1),0x100);
      iVar3 = lstrcmpiA(param_1,(LPCSTR)((int)acStack_105 + 1));
      if (iVar3 == 0) {
        return 0;
      }
      iVar3 = lstrcmpiA(param_1,DAT_00413854);
      if (iVar3 == 0) {
        return 0;
      }
    }
    lstrcpyA((LPSTR)((int)acStack_105 + 1),param_1);
    iVar3 = lstrlenA((LPCSTR)((int)acStack_105 + 1));
    for (pcVar2 = acStack_105 + iVar3; (uint)((int)acStack_105 + 1U) < pcVar2; pcVar2 = pcVar2 + -1)
    {
      if (*pcVar2 == '\\') goto LAB_00407e18;
    }
    if (*pcVar2 == '\\') {
LAB_00407e18:
      pcVar2 = pcVar2 + 1;
    }
    bVar1 = FUN_00408504((LPCSTR)((int)acStack_105 + 1),7,local_34c);
    iVar3 = CONCAT31(extraout_var,bVar1);
    while (iVar3 == 0) {
      if ((local_24c & 0x10) == 0) {
        lstrcpyA(pcVar2,local_34c);
        FUN_00407e79((LPCSTR)((int)acStack_105 + 1));
      }
      bVar1 = FUN_00408546(local_34c);
      iVar3 = CONCAT31(extraout_var_00,bVar1);
    }
    FUN_00408583((int)local_34c);
  }
  return 1;
}



/* ==== FUN_00407e79 @ 00407e79 ==== 
 * signature: undefined __cdecl FUN_00407e79(LPCSTR param_1)
 * body: 00407e79-00407f07
 */

void __cdecl FUN_00407e79(LPCSTR param_1)

{
  int iVar1;
  int iVar2;
  CHAR local_104 [256];
  
  FUN_004084e1(param_1,0);
  FUN_00408461(param_1);
  iVar1 = lstrlenA(param_1);
  if ((4 < iVar1) && (DAT_004137f0 != 0)) {
    iVar2 = lstrcmpiA(param_1 + iVar1 + -4,&DAT_004105cc);
    if (iVar2 == 0) {
      lstrcpyA(local_104,param_1);
      lstrcpyA(local_104 + iVar1 + -4,&DAT_004105c4);
      FUN_00408461(local_104);
      lstrcpyA(local_104 + iVar1 + -4,&DAT_004105bc);
      FUN_00408461(local_104);
    }
  }
  return;
}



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



/* ==== FUN_004080bd @ 004080bd ==== 
 * signature: undefined4 __stdcall FUN_004080bd(void)
 * body: 004080bd-004082c0
 */

undefined4 FUN_004080bd(void)

{
  LSTATUS LVar1;
  int iVar2;
  HWND pHVar3;
  char local_310 [256];
  char local_210 [256];
  int local_110 [64];
  DWORD local_10;
  DWORD local_c;
  HKEY local_8;
  
  if (DAT_004137f0 == 0) {
    return 0;
  }
  LVar1 = RegOpenKeyExA((HKEY)0x80000002,s_Software_Borland_Database_Engine_00410680,0,0x1f,&local_8
                       );
  if (LVar1 != 0) {
    return 0;
  }
  local_c = 0x100;
  LVar1 = RegQueryValueExA(local_8,s_UseCount_00410674,(LPDWORD)0x0,&local_10,(LPBYTE)local_110,
                           &local_c);
  if (LVar1 == 0) {
    if (local_10 == 1) {
      iVar2 = FUN_00409fc0((byte *)local_110);
    }
    else if ((local_10 == 4) || ((iVar2 = -1, local_10 == 3 && (local_c == 4)))) {
      iVar2 = local_110[0];
    }
    if (iVar2 == 1) {
      do {
        pHVar3 = FindWindowA(s_IB_Server_00410668,(LPCSTR)0x0);
        if (pHVar3 == (HWND)0x0) {
          iVar2 = 5;
        }
        else {
          FUN_00408994(DAT_00413b90,0x1c,local_310,0x100);
          FUN_00408994(DAT_00413b90,0x19,local_210,0x100);
          iVar2 = MessageBoxA(DAT_004137d8,local_310,local_210,2);
          if (iVar2 == 3) {
            return 1;
          }
        }
      } while (iVar2 != 5);
      RegCloseKey(local_8);
      FUN_004082c1(s_Software_Borland_Database_Engine_00410680,2);
      FUN_004082c1(s_Software_Borland_BLW32_00410650,2);
      LVar1 = RegOpenKeyExA((HKEY)0x80000002,s_Software_Borland_0041063c,0,0x1f,&local_8);
      if (LVar1 != 0) {
        return 0;
      }
      LVar1 = RegEnumValueA(local_8,0,(LPSTR)local_110,&local_c,(LPDWORD)0x0,(LPDWORD)0x0,
                            (LPBYTE)0x0,(LPDWORD)0x0);
      if (LVar1 == 0) {
        RegCloseKey(local_8);
        return 0;
      }
      local_c = 0x100;
      LVar1 = RegEnumKeyExA(local_8,0,(LPSTR)local_110,&local_c,(LPDWORD)0x0,(LPSTR)0x0,(LPDWORD)0x0
                            ,(PFILETIME)0x0);
      RegCloseKey(local_8);
      if (LVar1 == 0) {
        return 0;
      }
      RegDeleteKeyA((HKEY)0x80000002,s_Software_Borland_0041063c);
      return 0;
    }
    if (iVar2 < 2) {
      return 0;
    }
    wsprintfA((LPSTR)local_110,&DAT_00410638,iVar2 + -1);
    iVar2 = lstrlenA((LPCSTR)local_110);
    RegSetValueExA(local_8,s_UseCount_00410674,0,1,(BYTE *)local_110,iVar2 + 1);
  }
  RegCloseKey(local_8);
  return 0;
}



/* ==== FUN_004082c1 @ 004082c1 ==== 
 * signature: undefined __cdecl FUN_004082c1(LPCSTR param_1, int param_2)
 * body: 004082c1-004083d8
 */

void __cdecl FUN_004082c1(LPCSTR param_1,int param_2)

{
  int iVar1;
  LSTATUS LVar2;
  HKEY hKey;
  CHAR local_194;
  CHAR aCStack_193 [383];
  DWORD local_14;
  HKEY local_10;
  HKEY local_c;
  int local_8;
  
  local_8 = 0;
  do {
    lstrcpyA(&local_194,param_1);
    lstrcatA(&local_194,&DAT_004100cc);
    iVar1 = lstrlenA(param_1);
    if (DAT_004137f0 == 0) {
      LVar2 = RegOpenKeyA((HKEY)0x80000000,param_1,&local_c);
      if (LVar2 == 0) {
        LVar2 = RegEnumKeyA(local_c,0,aCStack_193 + iVar1,0x100);
        RegCloseKey(local_c);
        if (LVar2 == 0) goto LAB_00408388;
      }
LAB_0040839b:
      local_8 = 0x800;
    }
    else {
      LVar2 = RegOpenKeyExA(*(HKEY *)(&DAT_00410020 + param_2 * 4),param_1,0,0x1f,&local_10);
      if (LVar2 != 0) goto LAB_0040839b;
      local_14 = 0x100;
      LVar2 = RegEnumKeyExA(local_10,0,aCStack_193 + iVar1,&local_14,(LPDWORD)0x0,(LPSTR)0x0,
                            (LPDWORD)0x0,(PFILETIME)0x0);
      RegCloseKey(local_10);
      if (LVar2 != 0) goto LAB_0040839b;
LAB_00408388:
      FUN_004082c1(&local_194,param_2);
    }
    local_8 = local_8 + 1;
    if (0x7ff < local_8) {
      if (DAT_004137f0 == 0) {
        hKey = (HKEY)0x80000000;
      }
      else {
        hKey = *(HKEY *)(&DAT_00410020 + param_2 * 4);
      }
      RegDeleteKeyA(hKey,param_1);
      return;
    }
  } while( true );
}



/* ==== FUN_004083d9 @ 004083d9 ==== 
 * signature: undefined __stdcall FUN_004083d9(void)
 * body: 004083d9-0040841f
 */

void FUN_004083d9(void)

{
  _OSVERSIONINFOA local_98;
  
  local_98.dwOSVersionInfoSize = 0x94;
  GetVersionExA(&local_98);
  DAT_004137f0 = (local_98.dwPlatformId != 2) + 1;
  if (3 < local_98.dwMajorVersion) {
    DAT_00413818 = 1;
  }
  return;
}



/* ==== FUN_00408420 @ 00408420 ==== 
 * signature: bool __cdecl FUN_00408420(LPCSTR param_1)
 * body: 00408420-00408460
 */

bool __cdecl FUN_00408420(LPCSTR param_1)

{
  BOOL BVar1;
  
  FUN_004084e1(param_1,0);
  BVar1 = RemoveDirectoryA(param_1);
  if (((DAT_00413818 != 0) && (BVar1 != 0)) && (DAT_00413c88 != (code *)0x0)) {
    (*DAT_00413c88)(0x10,1,param_1,0);
  }
  return BVar1 == 0;
}



/* ==== FUN_00408461 @ 00408461 ==== 
 * signature: bool __cdecl FUN_00408461(LPCSTR param_1)
 * body: 00408461-004084e0
 */

bool __cdecl FUN_00408461(LPCSTR param_1)

{
  int iVar1;
  BOOL BVar2;
  CHAR local_104 [256];
  
  lstrcpyA(local_104,param_1);
  FUN_0040859a(local_104,1);
  iVar1 = lstrcmpiA(local_104,DAT_0041386c);
  if (iVar1 == 0) {
    DAT_00413b88 = 1;
  }
  BVar2 = DeleteFileA(param_1);
  if (((DAT_00413818 != 0) && (BVar2 != 0)) && (DAT_00413c88 != (code *)0x0)) {
    (*DAT_00413c88)(4,1,param_1,0);
  }
  return BVar2 == 0;
}



/* ==== FUN_004084e1 @ 004084e1 ==== 
 * signature: bool __cdecl FUN_004084e1(LPCSTR param_1, DWORD param_2)
 * body: 004084e1-00408503
 */

bool __cdecl FUN_004084e1(LPCSTR param_1,DWORD param_2)

{
  BOOL BVar1;
  
  if (param_2 == 0) {
    param_2 = 0x80;
  }
  BVar1 = SetFileAttributesA(param_1,param_2);
  return (bool)('\x01' - (BVar1 != 0));
}



/* ==== FUN_00408504 @ 00408504 ==== 
 * signature: bool __cdecl FUN_00408504(LPCSTR param_1, undefined4 param_2, LPSTR param_3)
 * body: 00408504-00408545
 */

bool __cdecl FUN_00408504(LPCSTR param_1,undefined4 param_2,LPSTR param_3)

{
  HANDLE pvVar1;
  
  pvVar1 = FindFirstFileA(param_1,(LPWIN32_FIND_DATAA)(param_3 + 0x108));
  *(HANDLE *)(param_3 + 0x104) = pvVar1;
  if (pvVar1 != (HANDLE)0xffffffff) {
    lstrcpyA(param_3,param_3 + 0x134);
    *(DWORD *)(param_3 + 0x100) = ((LPWIN32_FIND_DATAA)(param_3 + 0x108))->dwFileAttributes;
  }
  return pvVar1 == (HANDLE)0xffffffff;
}



/* ==== FUN_00408546 @ 00408546 ==== 
 * signature: bool __cdecl FUN_00408546(LPSTR param_1)
 * body: 00408546-00408582
 */

bool __cdecl FUN_00408546(LPSTR param_1)

{
  BOOL BVar1;
  
  BVar1 = FindNextFileA(*(HANDLE *)(param_1 + 0x104),(LPWIN32_FIND_DATAA)(param_1 + 0x108));
  if (BVar1 != 0) {
    lstrcpyA(param_1,param_1 + 0x134);
    *(DWORD *)(param_1 + 0x100) = ((LPWIN32_FIND_DATAA)(param_1 + 0x108))->dwFileAttributes;
  }
  return BVar1 == 0;
}



/* ==== FUN_00408583 @ 00408583 ==== 
 * signature: undefined __cdecl FUN_00408583(int param_1)
 * body: 00408583-00408599
 */

void __cdecl FUN_00408583(int param_1)

{
  if (*(HANDLE *)(param_1 + 0x104) != (HANDLE)0xffffffff) {
    FindClose(*(HANDLE *)(param_1 + 0x104));
  }
  return;
}



/* ==== FUN_0040859a @ 0040859a ==== 
 * signature: undefined __cdecl FUN_0040859a(char * param_1, int param_2)
 * body: 0040859a-0040872d
 */

void __cdecl FUN_0040859a(char *param_1,int param_2)

{
  char cVar1;
  bool bVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  undefined3 extraout_var;
  LPCSTR pCVar6;
  CHAR local_348 [256];
  CHAR local_248 [568];
  char local_10 [16];
  
  pcVar3 = _strchr(param_1,0x7e);
  if (((pcVar3 != (char *)0x0) || (param_2 == 0)) && (DAT_004137f0 != 0)) {
    pcVar3 = _strchr(param_1,0x5c);
    if (pcVar3 == (char *)0x0) {
      lstrcpyA(local_348,param_1);
      FUN_0040a640(param_1,0x100);
      iVar4 = lstrlenA(param_1);
      if (param_1[iVar4 + -1] != '\\') {
        lstrcatA(param_1,&DAT_004100cc);
      }
      lstrcatA(param_1,local_348);
    }
    if (DAT_00410ffc < 2) {
      uVar5 = *(ushort *)(PTR_DAT_00410df0 + *param_1 * 2) & 0x103;
    }
    else {
      uVar5 = FUN_00409e80((int)*param_1,0x103);
    }
    if ((uVar5 != 0) && (param_1[1] == ':')) {
      uVar5 = FUN_00409c80((int)*param_1);
      *param_1 = (char)uVar5;
    }
    pcVar3 = param_1;
    if (*param_1 != '\\') goto LAB_00408688;
    if (param_1[1] != '\\') goto LAB_00408688;
    for (pcVar3 = param_1 + 2; (*pcVar3 != '\0' && (*pcVar3 != '\\')); pcVar3 = pcVar3 + 1) {
    }
    if (*pcVar3 != '\\') goto LAB_00408688;
    do {
      pcVar3 = pcVar3 + 1;
LAB_00408688:
    } while ((*pcVar3 != '\0') && (*pcVar3 != '\\'));
    while( true ) {
      if (*pcVar3 == '\\') {
        pcVar3 = pcVar3 + 1;
      }
      cVar1 = *pcVar3;
      pCVar6 = pcVar3;
      if (cVar1 == '\0') break;
      while ((cVar1 != '\0' && (cVar1 != '\\'))) {
        cVar1 = pCVar6[1];
        pCVar6 = pCVar6 + 1;
      }
      lstrcpyA(local_348,pCVar6);
      *pCVar6 = '\0';
      bVar2 = FUN_00408504(param_1,0x17,local_248);
      if (CONCAT31(extraout_var,bVar2) == 0) {
        if ((param_2 != 0) || (pCVar6 = local_10, (bool)local_10[0] == bVar2)) {
          pCVar6 = local_248;
        }
        lstrcpyA(pcVar3,pCVar6);
        FUN_00408583((int)local_248);
      }
      iVar4 = lstrlenA(param_1);
      pcVar3 = param_1 + iVar4;
      lstrcatA(param_1,local_348);
    }
  }
  return;
}



/* ==== FUN_0040872e @ 0040872e ==== 
 * signature: int __cdecl FUN_0040872e(LPCSTR param_1)
 * body: 0040872e-00408743
 */

int __cdecl FUN_0040872e(LPCSTR param_1)

{
  DWORD DVar1;
  
  DVar1 = GetFileAttributesA(param_1);
  return (DVar1 != 0xffffffff) - 1;
}



/* ==== FUN_00408744 @ 00408744 ==== 
 * signature: undefined4 __cdecl FUN_00408744(LPCSTR param_1)
 * body: 00408744-004087e6
 */

undefined4 __cdecl FUN_00408744(LPCSTR param_1)

{
  HFILE hFile;
  CHAR local_10c [256];
  LONG local_c;
  undefined4 local_8;
  
  lstrcpyA(local_10c,param_1);
  FUN_0040859a(local_10c,0);
  local_8 = 0;
  if (DAT_004137f0 != 0) {
    hFile = _lopen(param_1,0);
    if (-1 < hFile) {
      _lread(hFile,(LPVOID)((int)&param_1 + 2),2);
      if (param_1._2_2_ == 0x5a4d) {
        _llseek(hFile,0x3c,0);
        _lread(hFile,&local_c,4);
        _llseek(hFile,local_c,0);
        _lread(hFile,(LPVOID)((int)&param_1 + 2),2);
        if (param_1._2_2_ == 0x4550) {
          local_8 = 1;
        }
      }
      _lclose(hFile);
    }
  }
  return local_8;
}



/* ==== FUN_004087e7 @ 004087e7 ==== 
 * signature: undefined __cdecl FUN_004087e7(HWND param_1)
 * body: 004087e7-004088f9
 */

void __cdecl FUN_004087e7(HWND param_1)

{
  HANDLE h;
  int iVar1;
  HDC hdc;
  int nDenominator;
  LOGFONTA local_50;
  tagRECT local_14;
  
  GetWindowRect(param_1,&local_14);
  local_14.left = local_14.left + local_14.left / 6;
  local_14.right = local_14.right + local_14.right / 6;
  MoveWindow(param_1,local_14.left,local_14.top,local_14.right - local_14.left,
             local_14.bottom - local_14.top,0);
  if ((DAT_00413818 != 0) && (DAT_00413bb0 != (code *)0x0)) {
    (*DAT_00413bb0)(param_1,0x38);
  }
  if (DAT_00413c08 == (HFONT)0x0) {
    DAT_00413c08 = (HFONT)0x0;
    h = (HANDLE)SendMessageA(param_1,0x31,0,0);
    if (h != (HANDLE)0x0) {
      iVar1 = GetObjectA(h,0x3c,&local_50);
      if (iVar1 != 0) {
        local_50.lfWeight = 300;
        local_50.lfCharSet = DAT_00413810;
        hdc = GetDC(param_1);
        nDenominator = 0x48;
        iVar1 = GetDeviceCaps(hdc,0x5a);
        local_50.lfHeight = MulDiv((uint)DAT_00413858,iVar1,nDenominator);
        local_50.lfHeight = -local_50.lfHeight;
        ReleaseDC(param_1,hdc);
        if (DAT_004137e0 != (LPCSTR)0x0) {
          lstrcpyA(local_50.lfFaceName,DAT_004137e0);
        }
        DAT_00413c08 = CreateFontIndirectA(&local_50);
      }
    }
  }
  if (DAT_00413c08 != (HFONT)0x0) {
    EnumChildWindows(param_1,FUN_004088fa,(LPARAM)DAT_00413c08);
  }
  return;
}



/* ==== FUN_004088fa @ 004088fa ==== 
 * signature: undefined4 __stdcall FUN_004088fa(HWND param_1, WPARAM param_2)
 * body: 004088fa-00408993
 */

undefined4 FUN_004088fa(HWND param_1,WPARAM param_2)

{
  HWND hWnd;
  tagRECT local_24;
  tagPOINT local_14;
  tagPOINT local_c;
  
  GetWindowRect(param_1,&local_24);
  hWnd = GetParent(param_1);
  local_c.x = local_24.left;
  local_c.y = local_24.top;
  ScreenToClient(hWnd,&local_c);
  local_14.x = local_24.right;
  local_14.y = local_24.bottom;
  ScreenToClient(hWnd,&local_14);
  local_c.x = local_c.x + local_c.x / 6;
  local_14.x = local_14.x + local_14.x / 6;
  MoveWindow(param_1,local_c.x,local_c.y,local_14.x - local_c.x,local_14.y - local_c.y,0);
  SendMessageA(param_1,0x30,param_2,0);
  return 1;
}



/* ==== FUN_00408994 @ 00408994 ==== 
 * signature: DWORD __cdecl FUN_00408994(HINSTANCE param_1, UINT param_2, char * param_3, DWORD param_4)
 * body: 00408994-00408a44
 */

DWORD __cdecl FUN_00408994(HINSTANCE param_1,UINT param_2,char *param_3,DWORD param_4)

{
  DWORD DVar1;
  LPSTR lpString1;
  CHAR local_224 [512];
  CHAR local_24 [32];
  
  wsprintfA(local_24,s_Msg_d_004106b8,param_2);
  DVar1 = GetPrivateProfileStringA
                    (s_Language_004106a8,local_24,&DAT_004106b4,param_3,param_4,DAT_00413bb4);
  if ((*param_3 == '\x7f') && (DVar1 == 1)) {
    LoadStringA(param_1,param_2,param_3,param_4);
  }
  else {
    lpString1 = _strchr(param_3,0x7c);
    while (lpString1 != (LPSTR)0x0) {
      lstrcpyA(local_224,lpString1 + 1);
      lstrcpyA(lpString1,&DAT_004106a4);
      lstrcpyA(lpString1 + 2,local_224);
      lpString1 = _strchr(param_3,0x7c);
    }
  }
  return DVar1;
}



/* ==== FUN_00408a45 @ 00408a45 ==== 
 * signature: undefined __cdecl FUN_00408a45(LPCSTR param_1)
 * body: 00408a45-00408a99
 */

void __cdecl FUN_00408a45(LPCSTR param_1)

{
  SC_HANDLE hSCManager;
  SC_HANDLE hService;
  _SERVICE_STATUS local_20;
  
  hSCManager = OpenSCManagerA((LPCSTR)0x0,(LPCSTR)0x0,1);
  if (hSCManager != (SC_HANDLE)0x0) {
    hService = OpenServiceA(hSCManager,param_1,0x10020);
    if (hService != (SC_HANDLE)0x0) {
      ControlService(hService,1,&local_20);
      DeleteService(hService);
      CloseServiceHandle(hService);
    }
    CloseServiceHandle(hSCManager);
  }
  return;
}



/* ==== FUN_00408a9a @ 00408a9a ==== 
 * signature: undefined __cdecl FUN_00408a9a(char * param_1)
 * body: 00408a9a-00408d47
 */

/* WARNING: Type propagation algorithm not settling */

void __cdecl FUN_00408a9a(char *param_1)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  size_t _MaxCount;
  UINT uBytes;
  UINT UVar4;
  char *pcVar5;
  CHAR local_528 [260];
  CHAR local_424 [250];
  CHAR aCStack_32a [10];
  CHAR local_320 [260];
  char local_21c [259];
  char acStack_119 [261];
  int local_14;
  HFILE local_10;
  int local_c;
  HFILE local_8;
  
  GetWindowsDirectoryA(local_424,0x104);
  lstrcatA(local_424,s__SYSTEM_INI_004106e4);
  lstrcpyA(local_320,local_424);
  pcVar5 = s__GLBS383_TMP_004106d4;
  iVar3 = lstrlenA(local_320);
  lstrcpyA(aCStack_32a + iVar3,pcVar5);
  local_8 = _lopen(local_424,0);
  if (local_8 != -1) {
    local_10 = _lcreat(local_320,0);
    if (local_10 == -1) {
      _lclose(local_8);
    }
    else {
      local_c = 0;
      local_14 = 0;
      _memset(DAT_004137c8,0,0x4000);
      DAT_00413b9c = 0;
      DAT_00413878 = 0;
      GetSystemDirectoryA((LPSTR)((int)acStack_119 + 1),0x104);
      iVar3 = lstrlenA((LPCSTR)((int)acStack_119 + 1));
      if (acStack_119[iVar3] != '\\') {
        lstrcatA((LPSTR)((int)acStack_119 + 1),&DAT_004100cc);
      }
      _MaxCount = lstrlenA((LPCSTR)((int)acStack_119 + 1));
      iVar3 = __strnicmp((char *)((int)acStack_119 + 1),param_1,_MaxCount);
      pcVar5 = param_1;
      if (iVar3 == 0) {
        iVar3 = lstrlenA((LPCSTR)((int)acStack_119 + 1));
        pcVar5 = param_1 + iVar3;
      }
      lstrcpyA((LPSTR)((int)acStack_119 + 1),pcVar5);
      do {
        iVar3 = FUN_00405b4f(local_21c,0x104,local_8,1);
        if (iVar3 == 0) {
          _lclose(local_8);
          _lclose(local_10);
          if (local_14 != 0) {
            FUN_00408461(local_424);
            FUN_0040a7d0(local_320,local_424);
            return;
          }
          goto LAB_00408cfd;
        }
        pcVar5 = local_21c;
        cVar2 = local_21c[0];
        while ((cVar2 != '\0' && ((cVar2 == ' ' || (cVar2 == '\t'))))) {
          pcVar1 = pcVar5 + 1;
          pcVar5 = pcVar5 + 1;
          cVar2 = *pcVar1;
        }
        if (local_c == 0) {
          iVar3 = __strnicmp(pcVar5,s__386Enh__004106c0,8);
          if (iVar3 == 0) {
            local_c = 1;
          }
        }
        else if (*pcVar5 == '[') {
          local_c = 0;
        }
        else {
          iVar3 = __strnicmp(pcVar5,s_device__004106cc,7);
          if (iVar3 == 0) {
            iVar3 = lstrcmpiA(pcVar5 + 7,(LPCSTR)((int)acStack_119 + 1));
            if ((iVar3 == 0) || (iVar3 = lstrcmpiA(pcVar5 + 7,param_1), iVar3 == 0)) {
              lstrcpyA(local_528,local_21c);
              local_21c[0] = ';';
              lstrcpyA((LPSTR)((int)local_21c + 1),local_528);
              local_14 = 1;
            }
          }
        }
        lstrcatA(local_21c,&DAT_004106a4);
        uBytes = lstrlenA(local_21c);
        UVar4 = _lwrite(local_10,local_21c,uBytes);
      } while (UVar4 == uBytes);
      _lclose(local_8);
      _lclose(local_10);
LAB_00408cfd:
      FUN_00408461(local_320);
    }
  }
  return;
}



/* ==== FUN_00408d48 @ 00408d48 ==== 
 * signature: undefined __stdcall FUN_00408d48(void)
 * body: 00408d48-00408f6a
 */

void FUN_00408d48(void)

{
  int *piVar1;
  HPALETTE ho;
  UINT UVar2;
  uint iCharSet;
  int iVar3;
  HGLOBAL pvVar4;
  BYTE *pBVar5;
  int iVar6;
  int cWidth;
  int cEscapement;
  int cOrientation;
  int cWeight;
  DWORD bItalic;
  DWORD bUnderline;
  DWORD bStrikeOut;
  DWORD iOutPrecision;
  DWORD iClipPrecision;
  DWORD iQuality;
  DWORD iPitchAndFamily;
  char *pszFaceName;
  char local_128 [256];
  BYTE local_28 [4];
  BYTE local_24;
  BYTE local_20;
  int local_1c;
  int local_18;
  LOGPALETTE *local_14;
  int local_10;
  int local_c;
  HDC local_8;
  
  local_8 = GetDC(DAT_004137dc);
  GetPrivateProfileStringA
            (s_Settings_00410178,s_Text_Font_00410734,&DAT_004133e0,local_128,0x100,DAT_00413bb4);
  if (local_128[0] != '\0') {
    DAT_004137e0 = (LPSTR)FUN_00409547(0x100);
    lstrcpyA(DAT_004137e0,local_128);
  }
  GetPrivateProfileStringA
            (s_Settings_00410178,s_Title_Font_00410718,s_Times_New_Roman_00410724,local_128,0x100,
             DAT_00413bb4);
  UVar2 = GetPrivateProfileIntA(s_Settings_00410178,s_Font_Character_Set_00410704,0,DAT_00413bb4);
  DAT_00413810 = (byte)UVar2;
  UVar2 = GetPrivateProfileIntA(s_Settings_00410178,s_Font_Character_Size_004106f0,8,DAT_00413bb4);
  pszFaceName = local_128;
  iPitchAndFamily = 0x10;
  iCharSet = (uint)DAT_00413810;
  iQuality = 0;
  iClipPrecision = 0;
  iOutPrecision = 0;
  bStrikeOut = 0;
  bUnderline = 0;
  bItalic = 1;
  cWeight = 700;
  cOrientation = 0;
  cEscapement = 0;
  cWidth = 0;
  iVar6 = 0x48;
  DAT_00413858 = (char)UVar2;
  iVar3 = GetDeviceCaps(local_8,0x5a);
  iVar3 = MulDiv(0x10,iVar3,iVar6);
  DAT_00413840 = CreateFontA(-iVar3,cWidth,cEscapement,cOrientation,cWeight,bItalic,bUnderline,
                             bStrikeOut,iCharSet,iOutPrecision,iClipPrecision,iQuality,
                             iPitchAndFamily,pszFaceName);
  iVar3 = GetDeviceCaps(local_8,0xe);
  iVar6 = GetDeviceCaps(local_8,0xc);
  DAT_004138a4 = GetDeviceCaps(local_8,8);
  DAT_004138a8 = GetDeviceCaps(local_8,10);
  if (7 < (short)((short)iVar3 * (short)iVar6)) {
    pvVar4 = GlobalAlloc(0x42,0x184);
    local_14 = GlobalLock(pvVar4);
    local_14->palVersion = 0x300;
    local_14->palNumEntries = 0x60;
    local_c = 0;
    pBVar5 = &local_14->palPalEntry[0].peGreen;
    local_1c = 0x60;
    do {
      local_10 = 3;
      local_18 = 0;
      do {
        iVar3 = *(int *)((int)&DAT_00413be0 + local_18) +
                (*(int *)((int)&DAT_00413bec + local_18) * local_c) / 0x5f;
        piVar1 = (int *)(local_28 + local_18);
        *piVar1 = iVar3;
        if (iVar3 < 0) {
          *piVar1 = 0;
        }
        if (0xff < *piVar1) {
          *piVar1 = 0xff;
        }
        local_10 = local_10 + -1;
        local_18 = local_18 + 4;
      } while (local_10 != 0);
      local_c = local_c + 1;
      ((PALETTEENTRY *)(pBVar5 + -1))->peRed = local_28[0];
      *pBVar5 = local_24;
      pBVar5[1] = local_20;
      pBVar5[2] = '\0';
      ho = DAT_00413870;
      pBVar5 = pBVar5 + 4;
      local_1c = local_1c + -1;
    } while (local_1c != 0);
    DAT_00413870 = CreatePalette(local_14);
    pvVar4 = GlobalHandle(local_14);
    GlobalFree(pvVar4);
    SelectPalette(local_8,DAT_00413870,0);
    if (ho != (HPALETTE)0x0) {
      DeleteObject(ho);
    }
    RealizePalette(local_8);
  }
  ReleaseDC(DAT_004137dc,local_8);
  return;
}



/* ==== FUN_00408f6b @ 00408f6b ==== 
 * signature: undefined __stdcall FUN_00408f6b(void)
 * body: 00408f6b-0040919a
 */

void FUN_00408f6b(void)

{
  char cVar1;
  int iVar2;
  DWORD DVar3;
  UINT uBytes;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  CHAR local_148 [256];
  CHAR local_48 [64];
  char *local_8;
  
  if (DAT_004138e0 != '\0') {
    GetWindowsDirectoryA(local_148,0x100);
    iVar2 = lstrlenA(local_148);
    if (local_148[iVar2 + -1] != '\\') {
      lstrcatA(local_148,&DAT_004100cc);
    }
    lstrcatA(local_148,&DAT_004138e0);
    local_8 = (char *)_lcreat(local_148,0);
    if (local_8 != (char *)0xffffffff) {
      DVar3 = GetPrivateProfileStringA
                        (s_Language_004106a8,s_Msg1000_00410d64,&DAT_004106b4,DAT_00413c10,0x4000,
                         DAT_00413bb4);
      if ((*DAT_00413c10 == '\x7f') && (DVar3 == 1)) {
        lstrcpyA(DAT_00413c10,s_START_COMPONENT_NAME____WORKSTAT_0041077c);
      }
      else {
        while (pcVar6 = _strchr(DAT_00413c10,0x5e), pcVar6 != (char *)0x0) {
          cVar1 = *pcVar6;
          pcVar5 = pcVar6;
          while (cVar1 != '\0') {
            pcVar5 = pcVar5 + 1;
            cVar1 = *pcVar5;
          }
          for (; pcVar6 <= pcVar5; pcVar5 = pcVar5 + -1) {
            pcVar5[1] = *pcVar5;
          }
          *pcVar6 = '\r';
          pcVar6[1] = '\n';
        }
      }
      FUN_0040919b(local_48);
      cVar1 = *DAT_00413c10;
      pcVar5 = DAT_00413c10;
      pcVar6 = local_8;
      while (cVar1 != '\0') {
        if ((((cVar1 == '%') && (cVar1 = pcVar5[1], '0' < cVar1)) && (cVar1 < '9')) &&
           (pcVar5[2] == '%')) {
          if (cVar1 < '5') {
            pcVar6 = &DAT_004138e0 + (cVar1 + -0x30) * 0x80;
          }
          else if (cVar1 == '5') {
            if (DAT_0041387c == 0) {
              pcVar6 = s_Uninstall_00410764;
            }
            else {
              pcVar6 = s_Rollback_00410770;
            }
          }
          else if (cVar1 == '6') {
            pcVar6 = local_48;
          }
          else if (cVar1 == '7') {
            if (DAT_00413844 == 0) {
              pcVar6 = s_Success_00410754;
            }
            else {
              pcVar6 = s_Failed_0041075c;
            }
          }
          else if ((cVar1 == '8') && (pcVar6 = s_Canceled_by_user_00410740, DAT_00413844 == 0)) {
            pcVar6 = &DAT_004133e0;
          }
          iVar2 = lstrlenA(pcVar6);
          iVar2 = iVar2 + -3;
          if (iVar2 < 1) {
            if (iVar2 < 0) {
              for (pcVar4 = pcVar5 + 3; *pcVar4 != '\0'; pcVar4 = pcVar4 + 1) {
                pcVar4[iVar2] = *pcVar4;
              }
              pcVar4[iVar2] = '\0';
            }
          }
          else {
            for (pcVar4 = pcVar5 + 3; *pcVar4 != '\0'; pcVar4 = pcVar4 + 1) {
            }
            for (; pcVar5 + 3 <= pcVar4; pcVar4 = pcVar4 + -1) {
              pcVar4[iVar2] = *pcVar4;
            }
          }
          for (; *pcVar6 != '\0'; pcVar6 = pcVar6 + 1) {
            *pcVar5 = *pcVar6;
            pcVar5 = pcVar5 + 1;
          }
          pcVar5 = pcVar5 + -1;
        }
        pcVar4 = pcVar5 + 1;
        pcVar5 = pcVar5 + 1;
        cVar1 = *pcVar4;
      }
      uBytes = lstrlenA(DAT_00413c10);
      _lwrite((HFILE)local_8,DAT_00413c10,uBytes);
      _lclose((HFILE)local_8);
    }
  }
  return;
}



/* ==== FUN_0040919b @ 0040919b ==== 
 * signature: undefined __cdecl FUN_0040919b(LPSTR param_1)
 * body: 0040919b-004091dc
 */

void __cdecl FUN_0040919b(LPSTR param_1)

{
  _SYSTEMTIME local_14;
  
  GetLocalTime(&local_14);
  wsprintfA(param_1,s__02d__02d__02d__d__02d_00410d6c,(uint)local_14.wMonth,(uint)local_14.wDay,
            (uint)local_14.wYear % 100,(uint)local_14.wHour,(uint)local_14.wMinute);
  return;
}



/* ==== FUN_004091dd @ 004091dd ==== 
 * signature: CHAR __stdcall FUN_004091dd(void)
 * body: 004091dd-004091ff
 */

CHAR FUN_004091dd(void)

{
  CHAR local_104 [256];
  
  GetTempPathA(0x100,local_104);
  return local_104[0];
}



/* ==== FUN_00409200 @ 00409200 ==== 
 * signature: undefined __cdecl FUN_00409200(LPCSTR param_1, LPCSTR param_2)
 * body: 00409200-004093cc
 */

/* WARNING: Type propagation algorithm not settling */

void __cdecl FUN_00409200(LPCSTR param_1,LPCSTR param_2)

{
  BOOL BVar1;
  char *pcVar2;
  int iVar3;
  HFILE hFile;
  UINT uBytes;
  LPCSTR pCVar4;
  CHAR local_504 [512];
  CHAR local_304 [256];
  CHAR local_204 [255];
  char acStack_105 [257];
  
  BVar1 = CopyFileA(param_1,param_2,0);
  pCVar4 = param_1;
  if (BVar1 == 0) {
    FUN_004093cd(local_304,param_2);
    BVar1 = CopyFileA(param_1,local_304,0);
    pCVar4 = param_2;
    if (BVar1 != 0) {
      DAT_00413820 = 1;
      FUN_00407e79(param_1);
      lstrcpyA(local_204,local_304);
      lstrcpyA(acStack_105 + 1,param_2);
      FUN_0040859a(local_204,0);
      FUN_0040859a(acStack_105 + 1,0);
      if (DAT_004137f0 == 2) {
        WritePrivateProfileStringA
                  (s_rename_00410dac,acStack_105 + 1,local_204,s_WININIT_INI_00410db4);
        return;
      }
      if (DAT_004137f0 == 1) {
        MoveFileExA(param_2,(LPCSTR)0x0,4);
        MoveFileExA(local_204,param_2,4);
        return;
      }
      pcVar2 = FUN_00409415(acStack_105 + 1);
      wsprintfA(local_504,s_del__s_rename__s__s_00410d94,acStack_105 + 1,local_204,pcVar2);
      GetWindowsDirectoryA(acStack_105 + 1,0x100);
      iVar3 = lstrlenA(acStack_105 + 1);
      if (acStack_105[iVar3] != '\\') {
        lstrcatA(acStack_105 + 1,&DAT_004100cc);
      }
      lstrcatA(acStack_105 + 1,s__MSSETUP_BAT_00410d84);
      hFile = _lopen(acStack_105 + 1,1);
      if (hFile == -1) {
        hFile = _lcreat(acStack_105 + 1,0);
      }
      else {
        _llseek(hFile,0,2);
      }
      if (hFile == -1) {
        return;
      }
      uBytes = lstrlenA(local_504);
      _lwrite(hFile,local_504,uBytes);
      _lclose(hFile);
      return;
    }
  }
  FUN_00407e79(pCVar4);
  return;
}



/* ==== FUN_004093cd @ 004093cd ==== 
 * signature: undefined __cdecl FUN_004093cd(LPSTR param_1, LPCSTR param_2)
 * body: 004093cd-00409414
 */

void __cdecl FUN_004093cd(LPSTR param_1,LPCSTR param_2)

{
  char *pcVar1;
  int iVar2;
  
  do {
    lstrcpyA(param_1,param_2);
    pcVar1 = FUN_00409415(param_1);
    wsprintfA(pcVar1,s__GLU_04x_TMP_00410dc0,(uint)(ushort)DAT_0041382c);
    DAT_0041382c = DAT_0041382c + 1;
    iVar2 = FUN_0040872e(param_1);
  } while (iVar2 == 0);
  return;
}



/* ==== FUN_00409415 @ 00409415 ==== 
 * signature: char * __cdecl FUN_00409415(LPCSTR param_1)
 * body: 00409415-00409436
 */

char * __cdecl FUN_00409415(LPCSTR param_1)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = lstrlenA(param_1);
  for (pcVar2 = param_1 + iVar1; param_1 < pcVar2; pcVar2 = pcVar2 + -1) {
    if (*pcVar2 == '\\') goto LAB_00409434;
  }
  if (*pcVar2 == '\\') {
LAB_00409434:
    pcVar2 = pcVar2 + 1;
  }
  return pcVar2;
}



/* ==== FUN_00409437 @ 00409437 ==== 
 * signature: undefined __cdecl FUN_00409437(LPCSTR param_1)
 * body: 00409437-00409546
 */

/* WARNING: Type propagation algorithm not settling */

void __cdecl FUN_00409437(LPCSTR param_1)

{
  int iVar1;
  HFILE hFile;
  UINT uBytes;
  CHAR local_304 [511];
  char acStack_105 [257];
  
  if (DAT_004137f0 == 2) {
    GetWindowsDirectoryA(acStack_105 + 1,0x100);
    iVar1 = lstrlenA(acStack_105 + 1);
    if (acStack_105[iVar1] != '\\') {
      lstrcatA(acStack_105 + 1,&DAT_004100cc);
    }
    lstrcatA(acStack_105 + 1,s_WININIT_INI_00410db4);
    hFile = _lopen(acStack_105 + 1,1);
    if (hFile == -1) {
      hFile = _lcreat(acStack_105 + 1,0);
      if (hFile == -1) {
        return;
      }
      wsprintfA(local_304,s__rename__NUL__s_00410dd0,param_1);
      uBytes = lstrlenA(local_304);
    }
    else {
      wsprintfA(local_304,s_NUL__s_00410de4,param_1);
      _llseek(hFile,0,2);
      uBytes = lstrlenA(local_304);
    }
    _lwrite(hFile,local_304,uBytes);
    _lclose(hFile);
  }
  else {
    MoveFileExA(param_1,(LPCSTR)0x0,4);
  }
  return;
}



/* ==== FUN_00409547 @ 00409547 ==== 
 * signature: undefined4 * __cdecl FUN_00409547(uint param_1)
 * body: 00409547-004095c8
 */

undefined4 * __cdecl FUN_00409547(uint param_1)

{
  undefined4 *puVar1;
  
  if (DAT_00413884 == (undefined4 *)0x0) {
    DAT_00413884 = (undefined4 *)FUN_0040a810(0xfc00);
    DAT_00413bc0 = DAT_00413884;
    *DAT_00413884 = 0;
  }
  else {
    if (param_1 <= 0xfc00U - DAT_00413830) {
      puVar1 = (undefined4 *)((int)DAT_00413bc0 + DAT_00413830);
      DAT_00413830 = DAT_00413830 + param_1;
      return puVar1;
    }
    puVar1 = (undefined4 *)FUN_0040a810(0xfc00);
    *DAT_00413bc0 = puVar1;
    DAT_00413bc0 = puVar1;
    *puVar1 = 0;
  }
  DAT_00413830 = param_1 + 4;
  return DAT_00413bc0 + 1;
}



/* ==== FUN_004095c9 @ 004095c9 ==== 
 * signature: undefined __stdcall FUN_004095c9(void)
 * body: 004095c9-004095e3
 */

void FUN_004095c9(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_00413884;
  while (puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar2;
    FUN_0040a8c0((undefined *)puVar2);
    puVar2 = puVar1;
  }
  return;
}



/* ==== FUN_004095e4 @ 004095e4 ==== 
 * signature: uint __cdecl FUN_004095e4(char * param_1, char * param_2)
 * body: 004095e4-0040965d
 */

uint __cdecl FUN_004095e4(char *param_1,char *param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  
  cVar1 = *param_1;
  pcVar5 = param_1;
  while (pcVar4 = param_2, cVar1 != '\0') {
    pcVar5 = pcVar5 + 1;
    cVar1 = *pcVar5;
  }
  for (; *pcVar4 != '\0'; pcVar4 = pcVar4 + 1) {
  }
  do {
    pcVar5 = pcVar5 + -1;
    pcVar4 = pcVar4 + -1;
    if (pcVar5 < param_1) {
LAB_00409653:
      return (uint)(param_2 <= pcVar4);
    }
    if (pcVar4 < param_2) {
      if (param_1 <= pcVar5) {
        return 0xffffffff;
      }
      goto LAB_00409653;
    }
    uVar2 = FUN_00409c80((int)*pcVar4);
    uVar3 = FUN_00409c80((int)*pcVar5);
    if (uVar3 != uVar2) {
      uVar2 = FUN_00409c80((int)*pcVar4);
      uVar3 = FUN_00409c80((int)*pcVar5);
      return uVar3 - uVar2;
    }
  } while( true );
}



/* ==== FUN_0040965e @ 0040965e ==== 
 * signature: int * __cdecl FUN_0040965e(int * param_1, int * param_2, uint param_3, int param_4, char * param_5, LPCSTR param_6, LPCSTR param_7)
 * body: 0040965e-0040971e
 */

int * __cdecl
FUN_0040965e(int *param_1,int *param_2,uint param_3,int param_4,char *param_5,LPCSTR param_6,
            LPCSTR param_7)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  
  if (param_4 == 0) {
    puVar1 = FUN_00409547(param_3);
    *param_1 = (int)puVar1;
    puVar1[1] = 0;
    *(undefined4 *)*param_1 = 0;
  }
  else {
    do {
      while( true ) {
        piVar4 = param_2;
        uVar2 = FUN_004095e4((char *)(piVar4 + 2),param_5);
        bVar5 = (int)uVar2 < 0;
        if (uVar2 == 0) {
          iVar3 = 0;
          if (param_6 != (LPCSTR)0x0) {
            iVar3 = lstrcmpiA((LPCSTR)(piVar4 + 0x43),param_6);
          }
          bVar5 = iVar3 < 0;
          if (iVar3 == 0) {
            iVar3 = 0;
            if (param_7 != (LPCSTR)0x0) {
              iVar3 = lstrcmpiA((LPCSTR)(piVar4 + 0x83),param_7);
            }
            bVar5 = iVar3 < 0;
            if (iVar3 == 0) {
              return piVar4;
            }
          }
        }
        if (!bVar5) break;
        param_2 = (int *)*piVar4;
        if ((int *)*piVar4 == (int *)0x0) {
          puVar1 = FUN_00409547(param_3);
          *param_1 = (int)puVar1;
          puVar1[1] = 0;
          *(undefined4 *)*param_1 = 0;
          *piVar4 = *param_1;
          return (int *)0x0;
        }
      }
      param_2 = (int *)piVar4[1];
    } while ((int *)piVar4[1] != (int *)0x0);
    puVar1 = FUN_00409547(param_3);
    *param_1 = (int)puVar1;
    puVar1[1] = 0;
    *(undefined4 *)*param_1 = 0;
    piVar4[1] = *param_1;
  }
  return (int *)0x0;
}



/* ==== FUN_0040971f @ 0040971f ==== 
 * signature: undefined __cdecl FUN_0040971f(HDC param_1, HWND param_2)
 * body: 0040971f-00409a66
 */

void __cdecl FUN_0040971f(HDC param_1,HWND param_2)

{
  int hDest;
  HWND hWnd;
  DWORD color;
  HDC hdc;
  uint uVar1;
  int wDest;
  int local_104 [48];
  RECT local_44;
  tagRECT local_34;
  HGDIOBJ local_24;
  tagPOINT local_20;
  tagPOINT local_18;
  HBRUSH local_10;
  uint local_c;
  HBITMAP local_8;
  
  local_104[0] = 99;
  local_104[1] = 99;
  local_104[2] = 0;
  local_104[3] = 10;
  local_104[4] = 5;
  local_104[7] = 6;
  local_104[5] = 8;
  local_104[6] = 8;
  local_104[0xb] = 2;
  local_104[0xd] = 2;
  local_104[0xf] = 2;
  local_104[0x11] = 2;
  local_104[0x13] = 2;
  local_104[0x1d] = 2;
  local_104[8] = 0xe;
  local_104[9] = 5;
  local_104[10] = 0x13;
  local_104[0xc] = 0x1a;
  local_104[0xe] = 0x1e;
  local_104[0x10] = 0x26;
  local_104[0x12] = 0x2a;
  local_104[0x14] = 0x32;
  local_104[0x15] = 0;
  local_104[0x16] = 0x39;
  local_104[0x17] = 0;
  local_104[0x18] = 0x3e;
  local_104[0x19] = 0;
  local_104[0x1a] = 0x48;
  local_104[0x1b] = 0;
  local_104[0x1c] = 0x4e;
  local_104[0x1e] = 0x57;
  local_104[0x1f] = 3;
  local_104[0x20] = 0x5e;
  local_104[0x21] = 4;
  local_104[0x22] = 0x66;
  local_104[0x23] = 8;
  local_104[0x24] = 0x6e;
  local_104[0x25] = 10;
  local_104[0x26] = 0x72;
  local_104[0x27] = 0xb;
  local_104[0x28] = 0x76;
  local_104[0x29] = 0xd;
  local_104[0x2a] = 0x79;
  local_104[0x2b] = 5;
  local_104[0x2c] = 0x7e;
  local_104[0x2d] = 0x10;
  local_104[0x2e] = 0x7e;
  local_104[0x2f] = 0x11;
  hWnd = GetDlgItem(param_2,0x3ee);
  if (hWnd != (HWND)0x0) {
    GetWindowRect(hWnd,&local_34);
    local_18.x = local_34.left;
    local_18.y = local_34.top;
    local_20.x = local_34.right;
    local_20.y = local_34.bottom;
    ScreenToClient(param_2,&local_18);
    ScreenToClient(param_2,&local_20);
    DAT_00413b70 = local_18.x;
    DAT_00413b74 = local_18.y;
    DAT_00413b78 = local_20.x;
    DAT_00413b7c = local_20.y;
    color = GetSysColor(0xf);
    local_10 = CreateSolidBrush(color);
    local_c = GetDialogBaseUnits();
    local_8 = CreateCompatibleBitmap
                        (param_1,(DAT_00413b78 - DAT_00413b70) + 1,(DAT_00413b7c - DAT_00413b74) + 1
                        );
    if (local_8 != (HBITMAP)0x0) {
      hdc = CreateCompatibleDC(param_1);
      if (hdc != (HDC)0x0) {
        local_24 = SelectObject(hdc,local_8);
        local_44.left = 0;
        local_44.top = 0;
        local_44.right = (DAT_00413b78 - DAT_00413b70) + 1;
        local_44.bottom = (DAT_00413b7c - DAT_00413b74) + 1;
        FillRect(hdc,&local_44,local_10);
        uVar1 = local_c >> 0x10;
        DrawIcon(hdc,0,(uVar1 * 10) / 8,DAT_00413c20);
        if (DAT_00410054 < 0x18) {
          DrawIcon(hdc,(int)(local_104[DAT_00410054 * 2] * (local_c & 0xffff)) / 4,
                   (int)(local_104[DAT_00410054 * 2 + 1] * uVar1) / 8,(&DAT_00413c20)[DAT_00410054])
          ;
        }
        hDest = (DAT_00413b7c - DAT_00413b74) + 1;
        wDest = (DAT_00413b78 - DAT_00413b70) + 1;
        StretchBlt(param_1,DAT_00413b70,DAT_00413b74,wDest,hDest,hdc,0,0,wDest,hDest,0xcc0020);
        SelectObject(hdc,local_24);
        DeleteObject(local_8);
        DeleteObject(local_10);
        DeleteDC(hdc);
      }
    }
  }
  return;
}



/* ==== USER32.DLL::DdeUninitialize @ 00409a68 ==== 
 * signature: BOOL __stdcall DdeUninitialize(DWORD idInst)
 * body: 00409a68-00409a6d
 * thunk to: USER32.DLL::DdeUninitialize
 */

BOOL DdeUninitialize(DWORD idInst)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00409a68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = DdeUninitialize(idInst);
  return BVar1;
}



/* ==== USER32.DLL::DdeDisconnect @ 00409a6e ==== 
 * signature: BOOL __stdcall DdeDisconnect(HCONV hConv)
 * body: 00409a6e-00409a73
 * thunk to: USER32.DLL::DdeDisconnect
 */

BOOL DdeDisconnect(HCONV hConv)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00409a6e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = DdeDisconnect(hConv);
  return BVar1;
}



/* ==== USER32.DLL::DdeFreeDataHandle @ 00409a74 ==== 
 * signature: BOOL __stdcall DdeFreeDataHandle(HDDEDATA hData)
 * body: 00409a74-00409a79
 * thunk to: USER32.DLL::DdeFreeDataHandle
 */

BOOL DdeFreeDataHandle(HDDEDATA hData)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00409a74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = DdeFreeDataHandle(hData);
  return BVar1;
}



/* ==== USER32.DLL::DdeGetData @ 00409a7a ==== 
 * signature: DWORD __stdcall DdeGetData(HDDEDATA hData, LPBYTE pDst, DWORD cbMax, DWORD cbOff)
 * body: 00409a7a-00409a7f
 * thunk to: USER32.DLL::DdeGetData
 */

DWORD DdeGetData(HDDEDATA hData,LPBYTE pDst,DWORD cbMax,DWORD cbOff)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00409a7a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = DdeGetData(hData,pDst,cbMax,cbOff);
  return DVar1;
}



/* ==== USER32.DLL::DdeClientTransaction @ 00409a80 ==== 
 * signature: HDDEDATA __stdcall DdeClientTransaction(LPBYTE pData, DWORD cbData, HCONV hConv, HSZ hszItem, UINT wFmt, UINT wType, DWORD dwTimeout, LPDWORD pdwResult)
 * body: 00409a80-00409a85
 * thunk to: USER32.DLL::DdeClientTransaction
 */

HDDEDATA DdeClientTransaction
                   (LPBYTE pData,DWORD cbData,HCONV hConv,HSZ hszItem,UINT wFmt,UINT wType,
                   DWORD dwTimeout,LPDWORD pdwResult)

{
  HDDEDATA pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00409a80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = DdeClientTransaction(pData,cbData,hConv,hszItem,wFmt,wType,dwTimeout,pdwResult);
  return pHVar1;
}



/* ==== USER32.DLL::DdeConnect @ 00409a86 ==== 
 * signature: HCONV __stdcall DdeConnect(DWORD idInst, HSZ hszService, HSZ hszTopic, PCONVCONTEXT pCC)
 * body: 00409a86-00409a8b
 * thunk to: USER32.DLL::DdeConnect
 */

HCONV DdeConnect(DWORD idInst,HSZ hszService,HSZ hszTopic,PCONVCONTEXT pCC)

{
  HCONV pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00409a86. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = DdeConnect(idInst,hszService,hszTopic,pCC);
  return pHVar1;
}



/* ==== USER32.DLL::DdeCreateStringHandleA @ 00409a8c ==== 
 * signature: HSZ __stdcall DdeCreateStringHandleA(DWORD idInst, LPCSTR psz, int iCodePage)
 * body: 00409a8c-00409a91
 * thunk to: USER32.DLL::DdeCreateStringHandleA
 */

HSZ DdeCreateStringHandleA(DWORD idInst,LPCSTR psz,int iCodePage)

{
  HSZ pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00409a8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = DdeCreateStringHandleA(idInst,psz,iCodePage);
  return pHVar1;
}



/* ==== USER32.DLL::DdeInitializeA @ 00409a92 ==== 
 * signature: UINT __stdcall DdeInitializeA(LPDWORD pidInst, PFNCALLBACK pfnCallback, DWORD afCmd, DWORD ulRes)
 * body: 00409a92-00409a97
 * thunk to: USER32.DLL::DdeInitializeA
 */

UINT DdeInitializeA(LPDWORD pidInst,PFNCALLBACK pfnCallback,DWORD afCmd,DWORD ulRes)

{
  UINT UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00409a92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = DdeInitializeA(pidInst,pfnCallback,afCmd,ulRes);
  return UVar1;
}



/* ==== USER32.DLL::DdeCreateDataHandle @ 00409a98 ==== 
 * signature: HDDEDATA __stdcall DdeCreateDataHandle(DWORD idInst, LPBYTE pSrc, DWORD cb, DWORD cbOff, HSZ hszItem, UINT wFmt, UINT afCmd)
 * body: 00409a98-00409a9d
 * thunk to: USER32.DLL::DdeCreateDataHandle
 */

HDDEDATA DdeCreateDataHandle(DWORD idInst,LPBYTE pSrc,DWORD cb,DWORD cbOff,HSZ hszItem,UINT wFmt,
                            UINT afCmd)

{
  HDDEDATA pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00409a98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = DdeCreateDataHandle(idInst,pSrc,cb,cbOff,hszItem,wFmt,afCmd);
  return pHVar1;
}



/* ==== COMDLG32.DLL::GetOpenFileNameA @ 00409a9e ==== 
 * signature: BOOL __stdcall GetOpenFileNameA(LPOPENFILENAMEA param_1)
 * body: 00409a9e-00409aa3
 * thunk to: COMDLG32.DLL::GetOpenFileNameA
 */

BOOL GetOpenFileNameA(LPOPENFILENAMEA param_1)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00409a9e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = GetOpenFileNameA(param_1);
  return BVar1;
}



/* ==== FUN_00409ab0 @ 00409ab0 ==== 
 * signature: undefined4 __cdecl FUN_00409ab0(LPCSTR param_1)
 * body: 00409ab0-00409b48
 */

undefined4 __cdecl FUN_00409ab0(LPCSTR param_1)

{
  char cVar1;
  BOOL BVar2;
  DWORD DVar3;
  uint uVar4;
  CHAR local_10c;
  undefined1 local_10b;
  undefined1 local_10a;
  undefined1 local_109;
  uint local_108 [66];
  
  BVar2 = SetCurrentDirectoryA(param_1);
  if (BVar2 != 0) {
    DVar3 = GetCurrentDirectoryA(0x105,(LPSTR)local_108);
    if (DVar3 != 0) {
      cVar1 = (char)local_108[0];
      if (((cVar1 == '\\') || (cVar1 == '/')) && (cVar1 == (char)(local_108[0] >> 8))) {
        return 0;
      }
      local_10c = '=';
      uVar4 = FUN_0040ab80(local_108[0] & 0xff);
      local_10b = (undefined1)uVar4;
      local_10a = 0x3a;
      local_109 = 0;
      BVar2 = SetEnvironmentVariableA(&local_10c,(LPCSTR)local_108);
      if (BVar2 != 0) {
        return 0;
      }
    }
  }
  DVar3 = GetLastError();
  FUN_0040ab10(DVar3);
  return 0xffffffff;
}



/* ==== _memset @ 00409b50 ==== 
 * signature: void * __cdecl _memset(void * _Dst, int _Val, size_t _Size)
 * body: 00409b50-00409ba7
 * note: Library Function - Single Match  _memset  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _memset
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

void * __cdecl _memset(void *_Dst,int _Val,size_t _Size)

{
  uint uVar1;
  uint uVar2;
  size_t sVar3;
  uint *puVar4;
  
  if (_Size == 0) {
    return _Dst;
  }
  uVar1 = _Val & 0xff;
  puVar4 = _Dst;
  if (3 < _Size) {
    uVar2 = -(int)_Dst & 3;
    sVar3 = _Size;
    if (uVar2 != 0) {
      sVar3 = _Size - uVar2;
      do {
        *(undefined1 *)puVar4 = (undefined1)_Val;
        puVar4 = (uint *)((int)puVar4 + 1);
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
    }
    uVar1 = uVar1 * 0x1010101;
    _Size = sVar3 & 3;
    uVar2 = sVar3 >> 2;
    if (uVar2 != 0) {
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar4 = uVar1;
        puVar4 = puVar4 + 1;
      }
      if (_Size == 0) {
        return _Dst;
      }
    }
  }
  do {
    *(char *)puVar4 = (char)uVar1;
    puVar4 = (uint *)((int)puVar4 + 1);
    _Size = _Size - 1;
  } while (_Size != 0);
  return _Dst;
}



/* ==== FUN_00409bb5 @ 00409bb5 ==== 
 * signature: uint * __stdcall FUN_00409bb5(uint * param_1, char param_2)
 * body: 00409bb5-00409bbf
 */

uint * FUN_00409bb5(uint *param_1,char param_2)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  
  while (((uint)param_1 & 3) != 0) {
    uVar1 = *param_1;
    if ((char)uVar1 == param_2) {
      return param_1;
    }
    param_1 = (uint *)((int)param_1 + 1);
    if ((char)uVar1 == '\0') {
      return (uint *)0x0;
    }
  }
  while( true ) {
    while( true ) {
      uVar1 = *param_1;
      uVar4 = uVar1 ^ CONCAT22(CONCAT11(param_2,param_2),CONCAT11(param_2,param_2));
      uVar3 = uVar1 ^ 0xffffffff ^ uVar1 + 0x7efefeff;
      puVar5 = param_1 + 1;
      if (((uVar4 ^ 0xffffffff ^ uVar4 + 0x7efefeff) & 0x81010100) != 0) break;
      param_1 = puVar5;
      if ((uVar3 & 0x81010100) != 0) {
        if ((uVar3 & 0x1010100) != 0) {
          return (uint *)0x0;
        }
        if ((uVar1 + 0x7efefeff & 0x80000000) == 0) {
          return (uint *)0x0;
        }
      }
    }
    uVar1 = *param_1;
    if ((char)uVar1 == param_2) {
      return param_1;
    }
    if ((char)uVar1 == '\0') {
      return (uint *)0x0;
    }
    cVar2 = (char)(uVar1 >> 8);
    if (cVar2 == param_2) {
      return (uint *)((int)param_1 + 1);
    }
    if (cVar2 == '\0') {
      return (uint *)0x0;
    }
    cVar2 = (char)(uVar1 >> 0x10);
    if (cVar2 == param_2) {
      return (uint *)((int)param_1 + 2);
    }
    if (cVar2 == '\0') break;
    cVar2 = (char)(uVar1 >> 0x18);
    if (cVar2 == param_2) {
      return (uint *)((int)param_1 + 3);
    }
    param_1 = puVar5;
    if (cVar2 == '\0') {
      return (uint *)0x0;
    }
  }
  return (uint *)0x0;
}



/* ==== _strchr @ 00409bc0 ==== 
 * signature: char * __cdecl _strchr(char * _Str, int _Val)
 * body: 00409bb0-00409bb4;00409bc0-00409c7b
 * note: Library Function - Single Match  _strchr  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strchr
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

char * __cdecl _strchr(char *_Str,int _Val)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  
  while (((uint)_Str & 3) != 0) {
    uVar1 = *(uint *)_Str;
    if ((char)uVar1 == (char)_Val) {
      return (char *)(uint *)_Str;
    }
    _Str = (char *)((int)_Str + 1);
    if ((char)uVar1 == '\0') {
      return (char *)0x0;
    }
  }
  while( true ) {
    while( true ) {
      uVar1 = *(uint *)_Str;
      uVar4 = uVar1 ^ CONCAT22(CONCAT11((char)_Val,(char)_Val),CONCAT11((char)_Val,(char)_Val));
      uVar3 = uVar1 ^ 0xffffffff ^ uVar1 + 0x7efefeff;
      puVar5 = (uint *)((int)_Str + 4);
      if (((uVar4 ^ 0xffffffff ^ uVar4 + 0x7efefeff) & 0x81010100) != 0) break;
      _Str = (char *)puVar5;
      if ((uVar3 & 0x81010100) != 0) {
        if ((uVar3 & 0x1010100) != 0) {
          return (char *)0x0;
        }
        if ((uVar1 + 0x7efefeff & 0x80000000) == 0) {
          return (char *)0x0;
        }
      }
    }
    uVar1 = *(uint *)_Str;
    if ((char)uVar1 == (char)_Val) {
      return (char *)(uint *)_Str;
    }
    if ((char)uVar1 == '\0') {
      return (char *)0x0;
    }
    cVar2 = (char)(uVar1 >> 8);
    if (cVar2 == (char)_Val) {
      return (char *)((int)_Str + 1);
    }
    if (cVar2 == '\0') {
      return (char *)0x0;
    }
    cVar2 = (char)(uVar1 >> 0x10);
    if (cVar2 == (char)_Val) {
      return (char *)((int)_Str + 2);
    }
    if (cVar2 == '\0') break;
    cVar2 = (char)(uVar1 >> 0x18);
    if (cVar2 == (char)_Val) {
      return (char *)((int)_Str + 3);
    }
    _Str = (char *)puVar5;
    if (cVar2 == '\0') {
      return (char *)0x0;
    }
  }
  return (char *)0x0;
}



/* ==== FUN_00409c80 @ 00409c80 ==== 
 * signature: uint __cdecl FUN_00409c80(uint param_1)
 * body: 00409c80-00409d7d
 */

uint __cdecl FUN_00409c80(uint param_1)

{
  uint uVar1;
  uint uVar2;
  LPCWSTR pWVar3;
  int iVar4;
  uint local_8 [2];
  
  uVar1 = param_1;
  if (DAT_00413408 == 0) {
    if ((0x60 < (int)param_1) && ((int)param_1 < 0x7b)) {
      return param_1 - 0x20;
    }
  }
  else {
    if ((int)param_1 < 0x100) {
      if (DAT_00410ffc < 2) {
        uVar2 = (byte)PTR_DAT_00410df0[param_1 * 2] & 2;
      }
      else {
        uVar2 = FUN_00409e80(param_1,2);
      }
      if (uVar2 == 0) {
        return uVar1;
      }
    }
    uVar2 = param_1;
    if ((PTR_DAT_00410df0[((int)uVar1 >> 8 & 0xffU) * 2 + 1] & 0x80) == 0) {
      param_1._0_2_ = (ushort)(byte)uVar1;
      pWVar3 = (LPCWSTR)0x1;
    }
    else {
      param_1._0_2_ = CONCAT11((byte)uVar1,(char)(uVar1 >> 8));
      param_1._3_1_ = SUB41(uVar2,3);
      param_1._0_3_ = (uint3)(ushort)param_1;
      pWVar3 = (LPCWSTR)0x2;
    }
    iVar4 = FUN_0040ac20(DAT_00413408,0x200,(char *)&param_1,pWVar3,(LPWSTR)local_8,3,0,1);
    if (iVar4 == 0) {
      return uVar1;
    }
    if (iVar4 == 1) {
      return local_8[0] & 0xff;
    }
    param_1 = (local_8[0] >> 8 & 0xff) << 8 | local_8[0] & 0xff;
  }
  return param_1;
}



/* ==== _strncpy @ 00409d80 ==== 
 * signature: char * __cdecl _strncpy(char * _Dest, char * _Source, size_t _Count)
 * body: 00409d80-00409e7d
 * note: Library Function - Single Match  _strncpy  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strncpy
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

char * __cdecl _strncpy(char *_Dest,char *_Source,size_t _Count)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  uint *puVar5;
  
  if (_Count == 0) {
    return _Dest;
  }
  puVar5 = (uint *)_Dest;
  if (((uint)_Source & 3) != 0) {
    while( true ) {
      uVar4 = *(uint *)_Source;
      _Source = (char *)((int)_Source + 1);
      *(char *)puVar5 = (char)uVar4;
      puVar5 = (uint *)((int)puVar5 + 1);
      _Count = _Count - 1;
      if (_Count == 0) {
        return _Dest;
      }
      if ((char)uVar4 == '\0') break;
      if (((uint)_Source & 3) == 0) {
        uVar4 = _Count >> 2;
        goto joined_r0x00409dbe;
      }
    }
    do {
      if (((uint)puVar5 & 3) == 0) {
        uVar4 = _Count >> 2;
        cVar3 = '\0';
        if (uVar4 == 0) goto LAB_00409dfb;
        goto LAB_00409e69;
      }
      *(char *)puVar5 = '\0';
      puVar5 = (uint *)((int)puVar5 + 1);
      _Count = _Count - 1;
    } while (_Count != 0);
    return _Dest;
  }
  uVar4 = _Count >> 2;
  if (uVar4 != 0) {
    do {
      uVar1 = *(uint *)_Source;
      uVar2 = *(uint *)_Source;
      _Source = (char *)((int)_Source + 4);
      if (((uVar1 ^ 0xffffffff ^ uVar1 + 0x7efefeff) & 0x81010100) != 0) {
        if ((char)uVar2 == '\0') {
          *puVar5 = 0;
joined_r0x00409e65:
          while( true ) {
            uVar4 = uVar4 - 1;
            puVar5 = puVar5 + 1;
            if (uVar4 == 0) break;
LAB_00409e69:
            *puVar5 = 0;
          }
          cVar3 = '\0';
          _Count = _Count & 3;
          if (_Count != 0) goto LAB_00409dfb;
          return _Dest;
        }
        if ((char)(uVar2 >> 8) == '\0') {
          *puVar5 = uVar2 & 0xff;
          goto joined_r0x00409e65;
        }
        if ((uVar2 & 0xff0000) == 0) {
          *puVar5 = uVar2 & 0xffff;
          goto joined_r0x00409e65;
        }
        if ((uVar2 & 0xff000000) == 0) {
          *puVar5 = uVar2;
          goto joined_r0x00409e65;
        }
      }
      *puVar5 = uVar2;
      puVar5 = puVar5 + 1;
      uVar4 = uVar4 - 1;
joined_r0x00409dbe:
    } while (uVar4 != 0);
    _Count = _Count & 3;
    if (_Count == 0) {
      return _Dest;
    }
  }
  do {
    cVar3 = (char)*(uint *)_Source;
    _Source = (char *)((int)_Source + 1);
    *(char *)puVar5 = cVar3;
    puVar5 = (uint *)((int)puVar5 + 1);
    if (cVar3 == '\0') {
      while (_Count = _Count - 1, _Count != 0) {
LAB_00409dfb:
        *(char *)puVar5 = cVar3;
        puVar5 = (uint *)((int)puVar5 + 1);
      }
      return _Dest;
    }
    _Count = _Count - 1;
  } while (_Count != 0);
  return _Dest;
}



/* ==== FUN_00409e80 @ 00409e80 ==== 
 * signature: uint __cdecl FUN_00409e80(int param_1, uint param_2)
 * body: 00409e80-00409f14
 */

uint __cdecl FUN_00409e80(int param_1,uint param_2)

{
  int iVar1;
  BOOL BVar2;
  uint local_4;
  
  iVar1 = param_1;
  if (param_1 + 1U < 0x101) {
    return *(ushort *)(PTR_DAT_00410df0 + param_1 * 2) & param_2;
  }
  if ((PTR_DAT_00410df0[(param_1 >> 8 & 0xffU) * 2 + 1] & 0x80) == 0) {
    param_1._0_2_ = (ushort)(byte)param_1;
    iVar1 = 1;
  }
  else {
    param_1._0_2_ = CONCAT11((byte)param_1,(char)((uint)param_1 >> 8));
    param_1._3_1_ = SUB41(iVar1,3);
    param_1._0_3_ = (uint3)(ushort)param_1;
    iVar1 = 2;
  }
  BVar2 = FUN_0040ae80(1,(LPCSTR)&param_1,iVar1,(LPWORD)&local_4,0,0,1);
  if (BVar2 == 0) {
    return 0;
  }
  return local_4 & 0xffff & param_2;
}



/* ==== FUN_00409f20 @ 00409f20 ==== 
 * signature: int __cdecl FUN_00409f20(byte * param_1)
 * body: 00409f20-00409fb8
 */

int __cdecl FUN_00409f20(byte *param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  
  while( true ) {
    if (DAT_00410ffc < 2) {
      uVar2 = (byte)PTR_DAT_00410df0[(uint)*param_1 * 2] & 8;
    }
    else {
      uVar2 = FUN_00409e80((uint)*param_1,8);
    }
    if (uVar2 == 0) break;
    param_1 = param_1 + 1;
  }
  uVar2 = (uint)*param_1;
  pbVar6 = param_1 + 1;
  if ((uVar2 == 0x2d) || (uVar4 = uVar2, uVar2 == 0x2b)) {
    uVar4 = (uint)*pbVar6;
    pbVar6 = param_1 + 2;
  }
  iVar5 = 0;
  while( true ) {
    if (DAT_00410ffc < 2) {
      uVar3 = (byte)PTR_DAT_00410df0[uVar4 * 2] & 4;
    }
    else {
      uVar3 = FUN_00409e80(uVar4,4);
    }
    if (uVar3 == 0) break;
    bVar1 = *pbVar6;
    pbVar6 = pbVar6 + 1;
    iVar5 = (uVar4 - 0x30) + iVar5 * 10;
    uVar4 = (uint)bVar1;
  }
  if (uVar2 == 0x2d) {
    iVar5 = -iVar5;
  }
  return iVar5;
}



/* ==== FUN_00409fc0 @ 00409fc0 ==== 
 * signature: undefined __cdecl FUN_00409fc0(byte * param_1)
 * body: 00409fc0-00409fcd
 */

void __cdecl FUN_00409fc0(byte *param_1)

{
  FUN_00409f20(param_1);
  return;
}



/* ==== FUN_00409fd0 @ 00409fd0 ==== 
 * signature: undefined __stdcall FUN_00409fd0(void)
 * body: 00409fd0-00409ffe
 */

/* WARNING: Unable to track spacebase fully for stack */

void FUN_00409fd0(void)

{
  uint in_EAX;
  undefined1 *puVar1;
  undefined4 unaff_retaddr;
  
  puVar1 = &stack0x00000004;
  for (; 0xfff < in_EAX; in_EAX = in_EAX - 0x1000) {
    puVar1 = puVar1 + -0x1000;
  }
  *(undefined4 *)(puVar1 + (-4 - in_EAX)) = unaff_retaddr;
  return;
}



/* ==== FUN_0040a000 @ 0040a000 ==== 
 * signature: undefined4 __cdecl FUN_0040a000(uint param_1)
 * body: 0040a000-0040a0d1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_0040a000(uint param_1)

{
  int iVar1;
  int iVar2;
  HANDLE hObject;
  BOOL BVar3;
  DWORD DVar4;
  int iVar5;
  
  if (DAT_00413dc0 <= param_1) {
    _DAT_00413424 = 9;
    DAT_00413428 = 0;
    return 0xffffffff;
  }
  iVar5 = (param_1 & 0x1f) * 8;
  if ((*(byte *)((&DAT_00413cc0)[(int)param_1 >> 5] + 4 + iVar5) & 1) == 0) {
    _DAT_00413424 = 9;
    DAT_00413428 = 0;
    return 0xffffffff;
  }
  iVar1 = FUN_0040b350(param_1);
  if (iVar1 != -1) {
    if ((param_1 == 1) || (param_1 == 2)) {
      iVar1 = FUN_0040b350(2);
      iVar2 = FUN_0040b350(1);
      if (iVar2 == iVar1) goto LAB_0040a087;
    }
    hObject = (HANDLE)FUN_0040b350(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_0040a089;
    }
  }
LAB_0040a087:
  DVar4 = 0;
LAB_0040a089:
  FUN_0040b2b0(param_1);
  *(undefined1 *)((&DAT_00413cc0)[(int)param_1 >> 5] + 4 + iVar5) = 0;
  if (DVar4 == 0) {
    return 0;
  }
  FUN_0040ab10(DVar4);
  return 0xffffffff;
}



/* ==== FUN_0040a0e0 @ 0040a0e0 ==== 
 * signature: int __stdcall FUN_0040a0e0(void)
 * body: 0040a0e0-0040a259
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0040a0e0(void)

{
  DWORD DVar1;
  DWORD DVar2;
  uint uVar3;
  int iVar4;
  HANDLE hFile;
  BOOL BVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint in_stack_00001008;
  int in_stack_0000100c;
  
  FUN_00409fd0();
  iVar7 = 0;
  if ((in_stack_00001008 < DAT_00413dc0) &&
     ((*(byte *)((&DAT_00413cc0)[(int)in_stack_00001008 >> 5] + 4 + (in_stack_00001008 & 0x1f) * 8)
      & 1) != 0)) {
    DVar1 = FUN_0040b840(in_stack_00001008,0,1);
    if ((DVar1 != 0xffffffff) && (DVar2 = FUN_0040b840(in_stack_00001008,0,2), DVar2 != 0xffffffff))
    {
      uVar8 = in_stack_0000100c - DVar2;
      if ((int)uVar8 < 1) {
        if ((int)uVar8 < 0) {
          FUN_0040b840(in_stack_00001008,in_stack_0000100c,0);
          hFile = (HANDLE)FUN_0040b350(in_stack_00001008);
          BVar5 = SetEndOfFile(hFile);
          iVar7 = (BVar5 != 0) - 1;
          if (iVar7 == -1) {
            _DAT_00413424 = 0xd;
            DAT_00413428 = GetLastError();
          }
        }
        FUN_0040b840(in_stack_00001008,DVar1,0);
        return iVar7;
      }
      puVar9 = (undefined4 *)register0x00000010;
      for (iVar6 = 0x400; puVar9 = puVar9 + 1, iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar9 = 0;
      }
      iVar6 = FUN_0040b7c0(in_stack_00001008,0x8000);
      while( true ) {
        uVar3 = 0x1000;
        if ((int)uVar8 < 0x1000) {
          uVar3 = uVar8;
        }
        iVar4 = FUN_0040b5a0(in_stack_00001008,&stack0x00000004,uVar3);
        if (iVar4 == -1) break;
        uVar8 = uVar8 - iVar4;
        if ((int)uVar8 < 1) {
LAB_0040a1c1:
          FUN_0040b7c0(in_stack_00001008,iVar6);
          FUN_0040b840(in_stack_00001008,DVar1,0);
          return iVar7;
        }
      }
      if (DAT_00413428 == 5) {
        _DAT_00413424 = 0xd;
      }
      iVar7 = -1;
      goto LAB_0040a1c1;
    }
  }
  else {
    _DAT_00413424 = 9;
  }
  return -1;
}



/* ==== FUN_0040a260 @ 0040a260 ==== 
 * signature: undefined __cdecl FUN_0040a260(LPCSTR param_1, uint param_2, undefined4 param_3)
 * body: 0040a260-0040a279
 */

void __cdecl FUN_0040a260(LPCSTR param_1,uint param_2,undefined4 param_3)

{
  FUN_0040a280(param_1,param_2,0x40,param_3);
  return;
}



/* ==== FUN_0040a280 @ 0040a280 ==== 
 * signature: uint __cdecl FUN_0040a280(LPCSTR param_1, uint param_2, uint param_3, undefined4 param_4)
 * body: 0040a280-0040a5eb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl FUN_0040a280(LPCSTR param_1,uint param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  HANDLE hFile;
  int iVar2;
  DWORD DVar3;
  DWORD dwCreationDisposition;
  DWORD dwFlagsAndAttributes;
  int iVar4;
  bool bVar5;
  byte local_11;
  uint local_10;
  _SECURITY_ATTRIBUTES local_c;
  
  bVar5 = (param_2 & 0x80) == 0;
  local_c.nLength = 0xc;
  local_c.lpSecurityDescriptor = (LPVOID)0x0;
  if (bVar5) {
    local_11 = 0;
  }
  else {
    local_11 = 0x10;
  }
  local_c.bInheritHandle = (BOOL)bVar5;
  if (((param_2 & 0x8000) == 0) && (((param_2 & 0x4000) != 0 || (DAT_00413470 != 0x8000)))) {
    local_11 = local_11 | 0x80;
  }
  uVar1 = param_2 & 3;
  if (uVar1 == 0) {
    local_10 = 0x80000000;
  }
  else if (uVar1 == 1) {
    local_10 = 0x40000000;
  }
  else {
    if (uVar1 != 2) {
      _DAT_00413424 = 0x16;
      DAT_00413428 = 0;
      return 0xffffffff;
    }
    local_10 = 0xc0000000;
  }
  switch(param_3) {
  case 0x10:
    DVar3 = 0;
    break;
  default:
    goto switchD_0040a318_caseD_11;
  case 0x20:
    DVar3 = 1;
    break;
  case 0x30:
    DVar3 = 2;
    break;
  case 0x40:
    DVar3 = 3;
  }
  uVar1 = param_2 & 0x700;
  if (uVar1 < 0x101) {
    if (uVar1 == 0x100) {
      dwCreationDisposition = 4;
      goto LAB_0040a3ab;
    }
    if (uVar1 != 0) {
      _DAT_00413424 = 0x16;
      DAT_00413428 = 0;
      return 0xffffffff;
    }
LAB_0040a386:
    dwCreationDisposition = 3;
    goto LAB_0040a3ab;
  }
  if (uVar1 < 0x301) {
    if (uVar1 == 0x300) {
      dwCreationDisposition = 2;
      goto LAB_0040a3ab;
    }
    if (uVar1 != 0x200) {
      _DAT_00413424 = 0x16;
      DAT_00413428 = 0;
      return 0xffffffff;
    }
LAB_0040a3a6:
    dwCreationDisposition = 5;
  }
  else {
    if (uVar1 < 0x501) {
      if (uVar1 != 0x500) {
        if (uVar1 != 0x400) {
switchD_0040a318_caseD_11:
          DAT_00413428 = 0;
          _DAT_00413424 = 0x16;
          return 0xffffffff;
        }
        goto LAB_0040a386;
      }
    }
    else {
      if (uVar1 == 0x600) goto LAB_0040a3a6;
      if (uVar1 != 0x700) {
        _DAT_00413424 = 0x16;
        DAT_00413428 = 0;
        return 0xffffffff;
      }
    }
    dwCreationDisposition = 1;
  }
LAB_0040a3ab:
  dwFlagsAndAttributes = 0x80;
  if (((param_2 & 0x100) != 0) && (((byte)param_4 & ~(byte)DAT_0041342c & 0x80) == 0)) {
    dwFlagsAndAttributes = 1;
  }
  if ((param_2 & 0x40) != 0) {
    dwFlagsAndAttributes = dwFlagsAndAttributes | 0x4000000;
    local_10 = local_10 | 0x10000;
  }
  if ((param_2 & 0x1000) != 0) {
    dwFlagsAndAttributes = dwFlagsAndAttributes | 0x100;
  }
  if ((param_2 & 0x20) == 0) {
    if ((param_2 & 0x10) != 0) {
      dwFlagsAndAttributes = dwFlagsAndAttributes | 0x10000000;
    }
  }
  else {
    dwFlagsAndAttributes = dwFlagsAndAttributes | 0x8000000;
  }
  uVar1 = FUN_0040b140();
  if (uVar1 == 0xffffffff) {
    _DAT_00413424 = 0x18;
    DAT_00413428 = 0;
    return 0xffffffff;
  }
  hFile = CreateFileA(param_1,local_10,DVar3,&local_c,dwCreationDisposition,dwFlagsAndAttributes,
                      (HANDLE)0x0);
  if (hFile == (HANDLE)0xffffffff) {
    DVar3 = GetLastError();
    FUN_0040ab10(DVar3);
    return 0xffffffff;
  }
  DVar3 = GetFileType(hFile);
  if (DVar3 != 0) {
    if (DVar3 == 2) {
      local_11 = local_11 | 0x40;
    }
    else if (DVar3 == 3) {
      local_11 = local_11 | 8;
    }
    FUN_0040b200(uVar1,hFile);
    iVar4 = (uVar1 & 0x1f) * 8;
    *(byte *)(iVar4 + 4 + (&DAT_00413cc0)[(int)uVar1 >> 5]) = local_11 | 1;
    if ((((local_11 & 0x48) == 0) && ((local_11 & 0x80) != 0)) && ((param_2 & 2) != 0)) {
      DVar3 = FUN_0040b840(uVar1,-1,2);
      if (DVar3 == 0xffffffff) {
        if (DAT_00413428 != 0x83) {
          FUN_0040a000(uVar1);
          return 0xffffffff;
        }
      }
      else {
        param_3 = param_3 & 0xffffff00;
        iVar2 = FUN_0040b900(uVar1,(char *)&param_3,1);
        if (((iVar2 == 0) && ((char)param_3 == '\x1a')) && (iVar2 = FUN_0040a0e0(), iVar2 == -1)) {
          FUN_0040a000(uVar1);
          return 0xffffffff;
        }
        DVar3 = FUN_0040b840(uVar1,0,0);
        if (DVar3 == 0xffffffff) {
          FUN_0040a000(uVar1);
          return 0xffffffff;
        }
      }
    }
    if (((local_11 & 0x48) == 0) && ((param_2 & 8) != 0)) {
      *(byte *)(iVar4 + 4 + (&DAT_00413cc0)[(int)uVar1 >> 5]) =
           *(byte *)(iVar4 + 4 + (&DAT_00413cc0)[(int)uVar1 >> 5]) | 0x20;
    }
    return uVar1;
  }
  CloseHandle(hFile);
  DVar3 = GetLastError();
  FUN_0040ab10(DVar3);
  return 0xffffffff;
}



/* ==== FUN_0040a640 @ 0040a640 ==== 
 * signature: undefined __cdecl FUN_0040a640(char * param_1, uint param_2)
 * body: 0040a640-0040a654
 */

void __cdecl FUN_0040a640(char *param_1,uint param_2)

{
  FUN_0040a660(0,param_1,param_2);
  return;
}



/* ==== FUN_0040a660 @ 0040a660 ==== 
 * signature: char * __cdecl FUN_0040a660(uint param_1, char * param_2, uint param_3)
 * body: 0040a660-0040a782
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * __cdecl FUN_0040a660(uint param_1,char *param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  DWORD DVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  char local_10c [4];
  LPSTR local_108;
  CHAR local_104 [260];
  
  if (param_1 == 0) {
    DVar3 = GetCurrentDirectoryA(0x104,local_104);
  }
  else {
    iVar2 = FUN_0040a790(param_1);
    if (iVar2 == 0) {
      DAT_00413428 = 0xf;
      _DAT_00413424 = 0xd;
      return (char *)0x0;
    }
    local_10c[0] = (char)param_1 + '@';
    local_10c[1] = 0x3a;
    local_10c[2] = 0x2e;
    local_10c[3] = 0;
    DVar3 = GetFullPathNameA(local_10c,0x104,local_104,&local_108);
  }
  if ((DVar3 == 0) || (uVar4 = DVar3 + 1, 0x104 < uVar4)) {
    return (char *)0x0;
  }
  if (param_2 == (char *)0x0) {
    if ((int)uVar4 <= (int)param_3) {
      uVar4 = param_3;
    }
    param_2 = (char *)FUN_0040a810(uVar4);
    if (param_2 == (char *)0x0) {
      _DAT_00413424 = 0xc;
      return (char *)0x0;
    }
  }
  else if ((int)param_3 < (int)uVar4) {
    _DAT_00413424 = 0x22;
    return (char *)0x0;
  }
  uVar4 = 0xffffffff;
  pcVar6 = local_104;
  do {
    pcVar7 = pcVar6;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar7 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar7;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  pcVar6 = pcVar7 + -uVar4;
  pcVar7 = param_2;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar7 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar7 = pcVar7 + 1;
  }
  return param_2;
}



/* ==== FUN_0040a790 @ 0040a790 ==== 
 * signature: undefined4 __cdecl FUN_0040a790(uint param_1)
 * body: 0040a790-0040a7cf
 */

undefined4 __cdecl FUN_0040a790(uint param_1)

{
  char cVar1;
  UINT UVar2;
  
  if (param_1 == 0) {
    return 1;
  }
  cVar1 = (char)param_1;
  param_1 = (uint)CONCAT12(0x5c,CONCAT11(0x3a,cVar1 + '@'));
  UVar2 = GetDriveTypeA((LPCSTR)&param_1);
  if ((UVar2 != 0) && (UVar2 != 1)) {
    return 1;
  }
  return 0;
}



/* ==== FUN_0040a7d0 @ 0040a7d0 ==== 
 * signature: undefined4 __cdecl FUN_0040a7d0(LPCSTR param_1, LPCSTR param_2)
 * body: 0040a7d0-0040a801
 */

undefined4 __cdecl FUN_0040a7d0(LPCSTR param_1,LPCSTR param_2)

{
  BOOL BVar1;
  uint uVar2;
  
  BVar1 = MoveFileA(param_1,param_2);
  if (BVar1 == 0) {
    uVar2 = GetLastError();
  }
  else {
    uVar2 = 0;
  }
  if (uVar2 != 0) {
    FUN_0040ab10(uVar2);
    return 0xffffffff;
  }
  return 0;
}



/* ==== FUN_0040a810 @ 0040a810 ==== 
 * signature: undefined __cdecl FUN_0040a810(uint param_1)
 * body: 0040a810-0040a823
 */

void __cdecl FUN_0040a810(uint param_1)

{
  FUN_0040a830(param_1,DAT_00413474);
  return;
}



/* ==== FUN_0040a830 @ 0040a830 ==== 
 * signature: int __cdecl FUN_0040a830(uint param_1, int param_2)
 * body: 0040a830-0040a873
 */

int __cdecl FUN_0040a830(uint param_1,int param_2)

{
  int iVar1;
  
  if (param_1 < 0xffffffe1) {
    if (param_1 == 0) {
      param_1 = 1;
    }
    do {
      if (param_1 < 0xffffffe1) {
        iVar1 = FUN_0040a880(param_1);
      }
      else {
        iVar1 = 0;
      }
      if (iVar1 != 0) {
        return iVar1;
      }
      if (param_2 == 0) {
        return 0;
      }
      iVar1 = FUN_0040bb60(param_1);
    } while (iVar1 != 0);
  }
  return 0;
}



/* ==== FUN_0040a880 @ 0040a880 ==== 
 * signature: undefined __cdecl FUN_0040a880(int param_1)
 * body: 0040a880-0040a8b7
 */

void __cdecl FUN_0040a880(int param_1)

{
  int *piVar1;
  uint dwBytes;
  
  dwBytes = param_1 + 0xfU & 0xfffffff0;
  if ((dwBytes <= DAT_004131b4) &&
     (piVar1 = FUN_0040bf20(param_1 + 0xfU >> 4), piVar1 != (int *)0x0)) {
    return;
  }
  HeapAlloc(DAT_00413ca0,0,dwBytes);
  return;
}



/* ==== FUN_0040a8c0 @ 0040a8c0 ==== 
 * signature: undefined __cdecl FUN_0040a8c0(undefined * param_1)
 * body: 0040a8c0-0040a909
 */

void __cdecl FUN_0040a8c0(undefined *param_1)

{
  undefined *lpMem;
  byte *pbVar1;
  int local_4;
  
  lpMem = param_1;
  if (param_1 != (undefined *)0x0) {
    pbVar1 = (byte *)FUN_0040be60(param_1,&local_4,(uint *)&param_1);
    if (pbVar1 != (byte *)0x0) {
      FUN_0040bec0(local_4,(int)param_1,pbVar1);
      return;
    }
    HeapFree(DAT_00413ca0,0,lpMem);
  }
  return;
}



/* ==== entry @ 0040a910 ==== 
 * signature: undefined __stdcall entry(void)
 * body: 0040a910-0040aa59;0040aa96-0040aaa4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry(void)

{
  byte bVar1;
  DWORD DVar2;
  int iVar3;
  HMODULE pHVar4;
  byte *pbVar5;
  _STARTUPINFOA local_60;
  undefined1 *local_1c;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  byte *pbVar6;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_0040e320;
  pcStack_10 = FUN_0040cfb8;
  local_14 = ExceptionList;
  local_1c = &stack0xffffff88;
  ExceptionList = &local_14;
  DVar2 = GetVersion();
  _DAT_0041343c = DVar2 >> 8 & 0xff;
  _DAT_00413438 = DVar2 & 0xff;
  _DAT_00413434 = _DAT_00413438 * 0x100 + _DAT_0041343c;
  _DAT_00413430 = DVar2 >> 0x10;
  iVar3 = FUN_0040bb80();
  if (iVar3 == 0) {
    FUN_0040aae0(0x1c);
  }
  local_8 = 0;
  FUN_0040b3a0();
  FUN_0040ceb0();
  DAT_00413dd0 = (byte *)GetCommandLineA();
  DAT_004133e8 = FUN_0040c870();
  if ((DAT_004133e8 == (LPSTR)0x0) || (DAT_00413dd0 == (byte *)0x0)) {
    FUN_0040b030(0xffffffff);
  }
  FUN_0040c5c0();
  FUN_0040c4d0();
  FUN_0040b000();
  pbVar5 = DAT_00413dd0;
  if (*DAT_00413dd0 == 0x22) {
    while( true ) {
      pbVar6 = pbVar5;
      pbVar5 = pbVar6 + 1;
      bVar1 = *pbVar5;
      if ((bVar1 == 0x22) || (bVar1 == 0)) break;
      iVar3 = FUN_0040c470((uint)bVar1);
      if (iVar3 != 0) {
        pbVar5 = pbVar6 + 2;
      }
    }
    if (*pbVar5 == 0x22) {
      pbVar5 = pbVar6 + 2;
    }
  }
  else {
    for (; 0x20 < *pbVar5; pbVar5 = pbVar5 + 1) {
    }
  }
  for (; (*pbVar5 != 0 && (*pbVar5 < 0x21)); pbVar5 = pbVar5 + 1) {
  }
  local_60.dwFlags = 0;
  GetStartupInfoA(&local_60);
  iVar3 = 0;
  pHVar4 = GetModuleHandleA((LPCSTR)0x0);
  DVar2 = FUN_00401000(pHVar4,iVar3,(char *)pbVar5);
  FUN_0040b030(DVar2);
  ExceptionList = local_14;
  return;
}



/* ==== FUN_0040aa5a @ 0040aa5a ==== 
 * signature: undefined __stdcall FUN_0040aa5a(void)
 * body: 0040aa5a-0040aa6e
 */

void FUN_0040aa5a(void)

{
  DWORD DVar1;
  int unaff_EBP;
  
  DVar1 = (*(_EXCEPTION_POINTERS **)(unaff_EBP + -0x14))->ExceptionRecord->ExceptionCode;
  *(DWORD *)(unaff_EBP + -0x68) = DVar1;
  FUN_0040c2e0(DVar1,*(_EXCEPTION_POINTERS **)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_0040aa6f @ 0040aa6f ==== 
 * signature: undefined FUN_0040aa6f(void)
 * body: 0040aa6f-0040aa95
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_0040aa6f(void)

{
  int iVar1;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = *(undefined4 *)(unaff_EBP + -0x68);
                    /* WARNING: Subroutine does not return */
  *(undefined4 *)(iVar1 + -8) = 0x40aa7b;
  __exit(*(int *)(iVar1 + -4));
}



/* ==== __amsg_exit @ 0040aab0 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 0040aab0-0040aad5
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040aad6-0040aad9
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if (DAT_004133f0 == 1) {
    FUN_0040d090();
  }
  FUN_0040d0d0(param_1);
  (*(code *)PTR___exit_00411010)(0xff);
  return;
}



/* ==== FUN_0040aae0 @ 0040aae0 ==== 
 * signature: undefined __cdecl FUN_0040aae0(int param_1)
 * body: 0040aae0-0040ab05
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040ab06-0040ab06
 */

void __cdecl FUN_0040aae0(int param_1)

{
  if (DAT_004133f0 == 1) {
    FUN_0040d090();
  }
  FUN_0040d0d0(param_1);
                    /* WARNING: Subroutine does not return */
  ExitProcess(0xff);
}



/* ==== FUN_0040ab10 @ 0040ab10 ==== 
 * signature: undefined __cdecl FUN_0040ab10(uint param_1)
 * body: 0040ab10-0040ab76
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0040ab10(uint param_1)

{
  uint *puVar1;
  int iVar2;
  
  DAT_00413428 = param_1;
  iVar2 = 0;
  puVar1 = &DAT_00411018;
  do {
    if (param_1 == *puVar1) {
      _DAT_00413424 = *(undefined4 *)(iVar2 * 8 + 0x41101c);
      return;
    }
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + 1;
  } while (puVar1 < &DAT_00411180);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    _DAT_00413424 = 0xd;
    return;
  }
  if ((param_1 < 0xbc) || (_DAT_00413424 = 8, 0xca < param_1)) {
    _DAT_00413424 = 0x16;
  }
  return;
}



/* ==== FUN_0040ab80 @ 0040ab80 ==== 
 * signature: uint __cdecl FUN_0040ab80(uint param_1)
 * body: 0040ab80-0040ac1d
 */

uint __cdecl FUN_0040ab80(uint param_1)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  uint local_8 [2];
  
  uVar1 = param_1;
  if (param_1 < 0x100) {
    if ((*(byte *)((int)&DAT_00413598 + param_1 + 1) & 0x20) == 0x20) {
      return (uint)(byte)(&DAT_004136a0)[param_1];
    }
  }
  else {
    bVar2 = (byte)(param_1 >> 8);
    param_1 = CONCAT31(CONCAT21(param_1._2_2_,(char)param_1),bVar2);
    if ((*(byte *)((int)&DAT_00413598 + bVar2 + 1) & 4) != 0) {
      iVar3 = FUN_0040ac20(DAT_004137a4,0x200,(char *)&param_1,(LPCWSTR)0x2,(LPWSTR)local_8,2,
                           DAT_004137a0,1);
      if (iVar3 != 0) {
        return (local_8[0] & 0xff) * 0x100 + (local_8[0] >> 8 & 0xff);
      }
    }
  }
  return uVar1;
}



/* ==== FUN_0040ac20 @ 0040ac20 ==== 
 * signature: int __cdecl FUN_0040ac20(LCID param_1, uint param_2, char * param_3, LPCWSTR param_4, LPWSTR param_5, int param_6, UINT param_7, int param_8)
 * body: 0040ac20-0040ae44
 */

int __cdecl
FUN_0040ac20(LCID param_1,uint param_2,char *param_3,LPCWSTR param_4,LPWSTR param_5,int param_6,
            UINT param_7,int param_8)

{
  int iVar1;
  LPCWSTR cbMultiByte;
  LPCWSTR lpWideCharStr;
  int iVar2;
  
  if (DAT_004133f8 == 0) {
    iVar1 = LCMapStringW(0,0x100,L"",1,(LPWSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = LCMapStringA(0,0x100,"",1,(LPSTR)0x0,0);
      if (iVar1 == 0) {
        return 0;
      }
      DAT_004133f8 = 2;
    }
    else {
      DAT_004133f8 = 1;
    }
  }
  cbMultiByte = param_4;
  if (0 < (int)param_4) {
    cbMultiByte = (LPCWSTR)FUN_0040ae50(param_3,(int)param_4);
  }
  if (DAT_004133f8 == 2) {
    iVar1 = LCMapStringA(param_1,param_2,param_3,(int)cbMultiByte,(LPSTR)param_5,param_6);
    return iVar1;
  }
  if (DAT_004133f8 != 1) {
    return DAT_004133f8;
  }
  param_4 = (LPCWSTR)0x0;
  if (param_7 == 0) {
    param_7 = DAT_00413418;
  }
  iVar1 = MultiByteToWideChar(param_7,(-(uint)(param_8 != 0) & 8) + 1,param_3,(int)cbMultiByte,
                              (LPWSTR)0x0,0);
  if (iVar1 == 0) {
    return 0;
  }
  lpWideCharStr = (LPCWSTR)FUN_0040a810(iVar1 * 2);
  if (lpWideCharStr == (LPCWSTR)0x0) {
    return 0;
  }
  iVar2 = MultiByteToWideChar(param_7,1,param_3,(int)cbMultiByte,lpWideCharStr,iVar1);
  if ((iVar2 != 0) &&
     (iVar2 = LCMapStringW(param_1,param_2,lpWideCharStr,iVar1,(LPWSTR)0x0,0), iVar2 != 0)) {
    if ((param_2 & 0x400) == 0) {
      param_4 = (LPCWSTR)FUN_0040a810(iVar2 * 2);
      if ((param_4 == (LPCWSTR)0x0) ||
         (iVar1 = LCMapStringW(param_1,param_2,lpWideCharStr,iVar1,param_4,iVar2), iVar1 == 0))
      goto LAB_0040ae28;
      if (param_6 == 0) {
        iVar2 = WideCharToMultiByte(param_7,0x220,param_4,iVar2,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0
                                   );
        iVar1 = iVar2;
      }
      else {
        iVar2 = WideCharToMultiByte(param_7,0x220,param_4,iVar2,(LPSTR)param_5,param_6,(LPCSTR)0x0,
                                    (LPBOOL)0x0);
        iVar1 = iVar2;
      }
    }
    else {
      if (param_6 == 0) goto LAB_0040ad8f;
      if (param_6 < iVar2) goto LAB_0040ae28;
      iVar1 = LCMapStringW(param_1,param_2,lpWideCharStr,iVar1,param_5,param_6);
    }
    if (iVar1 != 0) {
LAB_0040ad8f:
      FUN_0040a8c0((undefined *)lpWideCharStr);
      FUN_0040a8c0((undefined *)param_4);
      return iVar2;
    }
  }
LAB_0040ae28:
  FUN_0040a8c0((undefined *)lpWideCharStr);
  FUN_0040a8c0((undefined *)param_4);
  return 0;
}



/* ==== FUN_0040ae50 @ 0040ae50 ==== 
 * signature: int __cdecl FUN_0040ae50(char * param_1, int param_2)
 * body: 0040ae50-0040ae7e
 */

int __cdecl FUN_0040ae50(char *param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  
  iVar2 = param_2;
  for (pcVar1 = param_1; (iVar2 != 0 && (iVar2 = iVar2 + -1, *pcVar1 != '\0')); pcVar1 = pcVar1 + 1)
  {
  }
  if (*pcVar1 != '\0') {
    return param_2;
  }
  return (int)pcVar1 - (int)param_1;
}



/* ==== FUN_0040ae80 @ 0040ae80 ==== 
 * signature: BOOL __cdecl FUN_0040ae80(DWORD param_1, LPCSTR param_2, int param_3, LPWORD param_4, UINT param_5, LCID param_6, int param_7)
 * body: 0040ae80-0040afb7
 */

BOOL __cdecl
FUN_0040ae80(DWORD param_1,LPCSTR param_2,int param_3,LPWORD param_4,UINT param_5,LCID param_6,
            int param_7)

{
  BOOL BVar1;
  int iVar2;
  LPCWSTR lpWideCharStr;
  WORD local_2;
  
  lpWideCharStr = (LPCWSTR)0x0;
  if (DAT_00413420 == 0) {
    BVar1 = GetStringTypeW(1,L"",1,&local_2);
    if (BVar1 == 0) {
      BVar1 = GetStringTypeA(0,1,"",1,&local_2);
      if (BVar1 == 0) {
        return 0;
      }
      DAT_00413420 = 2;
    }
    else {
      DAT_00413420 = 1;
    }
  }
  if (DAT_00413420 == 2) {
    if (param_6 == 0) {
      param_6 = DAT_00413408;
    }
    BVar1 = GetStringTypeA(param_6,param_1,param_2,param_3,param_4);
    return BVar1;
  }
  param_6 = DAT_00413420;
  if (DAT_00413420 == 1) {
    param_6 = 0;
    if (param_5 == 0) {
      param_5 = DAT_00413418;
    }
    iVar2 = MultiByteToWideChar(param_5,(-(uint)(param_7 != 0) & 8) + 1,param_2,param_3,(LPWSTR)0x0,
                                0);
    if (iVar2 != 0) {
      lpWideCharStr = (LPCWSTR)FUN_0040d5f0(2,iVar2);
      if (lpWideCharStr != (LPCWSTR)0x0) {
        iVar2 = MultiByteToWideChar(param_5,1,param_2,param_3,lpWideCharStr,iVar2);
        if (iVar2 != 0) {
          BVar1 = GetStringTypeW(param_1,lpWideCharStr,iVar2,param_4);
          FUN_0040a8c0((undefined *)lpWideCharStr);
          return BVar1;
        }
      }
    }
    FUN_0040a8c0((undefined *)lpWideCharStr);
  }
  return param_6;
}



/* ==== FUN_0040afc0 @ 0040afc0 ==== 
 * signature: longlong __stdcall FUN_0040afc0(uint param_1, int param_2, uint param_3, int param_4)
 * body: 0040afc0-0040aff3
 */

longlong FUN_0040afc0(uint param_1,int param_2,uint param_3,int param_4)

{
  if (param_4 == 0 && param_2 == 0) {
    return (ulonglong)param_1 * (ulonglong)param_3;
  }
  return CONCAT44((int)((ulonglong)param_1 * (ulonglong)param_3 >> 0x20) +
                  param_2 * param_3 + param_1 * param_4,
                  (int)((ulonglong)param_1 * (ulonglong)param_3));
}



/* ==== FUN_0040aff4 @ 0040aff4 ==== 
 * signature: undefined FUN_0040aff4(void)
 * body: 0040aff4-0040aff4
 */

void FUN_0040aff4(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_0040aff5 @ 0040aff5 ==== 
 * signature: undefined FUN_0040aff5(void)
 * body: 0040aff5-0040aff5
 */

void FUN_0040aff5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_0040aff6 @ 0040aff6 ==== 
 * signature: undefined FUN_0040aff6(void)
 * body: 0040aff6-0040aff6
 */

void FUN_0040aff6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_0040aff7 @ 0040aff7 ==== 
 * signature: undefined FUN_0040aff7(void)
 * body: 0040aff7-0040aff7
 */

void FUN_0040aff7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_0040aff8 @ 0040aff8 ==== 
 * signature: undefined FUN_0040aff8(void)
 * body: 0040aff8-0040aff8
 */

void FUN_0040aff8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_0040aff9 @ 0040aff9 ==== 
 * signature: undefined FUN_0040aff9(void)
 * body: 0040aff9-0040aff9
 */

void FUN_0040aff9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_0040affa @ 0040affa ==== 
 * signature: undefined FUN_0040affa(void)
 * body: 0040affa-0040affa
 */

void FUN_0040affa(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_0040affb @ 0040affb ==== 
 * signature: undefined FUN_0040affb(void)
 * body: 0040affb-0040affb
 */

void FUN_0040affb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_0040affc @ 0040affc ==== 
 * signature: undefined FUN_0040affc(void)
 * body: 0040affc-0040affc
 */

void FUN_0040affc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_0040affd @ 0040affd ==== 
 * signature: undefined FUN_0040affd(void)
 * body: 0040affd-0040affd
 */

void FUN_0040affd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_0040affe @ 0040affe ==== 
 * signature: undefined FUN_0040affe(void)
 * body: 0040affe-0040affe
 */

void FUN_0040affe(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_0040afff @ 0040afff ==== 
 * signature: undefined FUN_0040afff(void)
 * body: 0040afff-0040afff
 */

void FUN_0040afff(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_0040b000 @ 0040b000 ==== 
 * signature: undefined __stdcall FUN_0040b000(void)
 * body: 0040b000-0040b02f
 */

void FUN_0040b000(void)

{
  if (DAT_00413dcc != (code *)0x0) {
    (*DAT_00413dcc)();
  }
  FUN_0040b120((undefined4 *)&DAT_00410008,(undefined4 *)&DAT_0041000c);
  FUN_0040b120((undefined4 *)&DAT_00410000,(undefined4 *)&DAT_00410004);
  return;
}



/* ==== FUN_0040b030 @ 0040b030 ==== 
 * signature: undefined __cdecl FUN_0040b030(UINT param_1)
 * body: 0040b030-0040b041
 */

void __cdecl FUN_0040b030(UINT param_1)

{
  FUN_0040b070(param_1,0,0);
  return;
}



/* ==== __exit @ 0040b050 ==== 
 * signature: noreturn void __cdecl __exit(int _Code)
 * body: 0040b050-0040b061
 * note: Library Function - Single Match  __exit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __exit(int _Code)

{
  FUN_0040b070(_Code,1,0);
  return;
}



/* ==== FUN_0040b070 @ 0040b070 ==== 
 * signature: undefined __cdecl FUN_0040b070(UINT param_1, int param_2, int param_3)
 * body: 0040b070-0040b113
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0040b070(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  undefined4 *puVar2;
  UINT uExitCode;
  
  if (DAT_0041346c == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  _DAT_00413468 = 1;
  DAT_00413464 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_00413dc8 != (undefined4 *)0x0) &&
       (puVar2 = (undefined4 *)(DAT_00413dc4 + -4), puVar1 = DAT_00413dc8, DAT_00413dc8 <= puVar2))
    {
      do {
        if ((code *)*puVar2 != (code *)0x0) {
          (*(code *)*puVar2)();
          puVar1 = DAT_00413dc8;
        }
        puVar2 = puVar2 + -1;
      } while (puVar1 <= puVar2);
    }
    FUN_0040b120((undefined4 *)&DAT_00410010,(undefined4 *)&DAT_00410014);
  }
  FUN_0040b120((undefined4 *)&DAT_00410018,(undefined4 *)&DAT_0041001c);
  if (param_3 == 0) {
    DAT_0041346c = 1;
                    /* WARNING: Subroutine does not return */
    ExitProcess(param_1);
  }
  return;
}



/* ==== FUN_0040b120 @ 0040b120 ==== 
 * signature: undefined __cdecl FUN_0040b120(undefined4 * param_1, undefined4 * param_2)
 * body: 0040b120-0040b13f
 */

void __cdecl FUN_0040b120(undefined4 *param_1,undefined4 *param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    if ((code *)*param_1 != (code *)0x0) {
      (*(code *)*param_1)();
    }
  }
  return;
}



/* ==== FUN_0040b140 @ 0040b140 ==== 
 * signature: int __stdcall FUN_0040b140(void)
 * body: 0040b140-0040b1fb
 */

int FUN_0040b140(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar4 = -1;
  iVar5 = 0;
  iVar6 = 0;
  piVar3 = &DAT_00413cc0;
  do {
    puVar2 = (undefined4 *)*piVar3;
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)FUN_0040a810(0x100);
      if (puVar2 != (undefined4 *)0x0) {
        DAT_00413dc0 = DAT_00413dc0 + 0x20;
        (&DAT_00413cc0)[iVar5] = puVar2;
        if (puVar2 < puVar2 + 0x40) {
          do {
            *(undefined1 *)(puVar2 + 1) = 0;
            *puVar2 = 0xffffffff;
            *(undefined1 *)((int)puVar2 + 5) = 10;
            puVar2 = puVar2 + 2;
          } while (puVar2 < (undefined4 *)((&DAT_00413cc0)[iVar5] + 0x100));
        }
        iVar4 = iVar5 << 5;
      }
      return iVar4;
    }
    puVar1 = puVar2 + 0x40;
    for (; puVar2 < puVar1; puVar2 = puVar2 + 2) {
      if ((*(byte *)(puVar2 + 1) & 1) == 0) {
        *puVar2 = 0xffffffff;
        iVar4 = ((int)puVar2 - *piVar3 >> 3) + iVar6;
        break;
      }
    }
    if (iVar4 != -1) {
      return iVar4;
    }
    piVar3 = piVar3 + 1;
    iVar5 = iVar5 + 1;
    iVar6 = iVar6 + 0x20;
    if (0x413dbf < (int)piVar3) {
      return -1;
    }
  } while( true );
}



/* ==== FUN_0040b200 @ 0040b200 ==== 
 * signature: undefined4 __cdecl FUN_0040b200(uint param_1, HANDLE param_2)
 * body: 0040b200-0040b2a2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_0040b200(uint param_1,HANDLE param_2)

{
  int iVar1;
  
  if (param_1 < DAT_00413dc0) {
    iVar1 = (param_1 & 0x1f) * 8;
    if (*(int *)((&DAT_00413cc0)[(int)param_1 >> 5] + iVar1) == -1) {
      if (DAT_00411014 == 1) {
        if (param_1 == 0) {
          SetStdHandle(0xfffffff6,param_2);
        }
        else {
          if (param_1 == 1) {
            SetStdHandle(0xfffffff5,param_2);
            *(HANDLE *)(DAT_00413cc0 + 8) = param_2;
            return 0;
          }
          if (param_1 == 2) {
            SetStdHandle(0xfffffff4,param_2);
            *(HANDLE *)(DAT_00413cc0 + 0x10) = param_2;
            return 0;
          }
        }
      }
      *(HANDLE *)((&DAT_00413cc0)[(int)param_1 >> 5] + iVar1) = param_2;
      return 0;
    }
  }
  _DAT_00413424 = 9;
  DAT_00413428 = 0;
  return 0xffffffff;
}



/* ==== FUN_0040b2b0 @ 0040b2b0 ==== 
 * signature: undefined4 __cdecl FUN_0040b2b0(uint param_1)
 * body: 0040b2b0-0040b343
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_0040b2b0(uint param_1)

{
  int iVar1;
  DWORD nStdHandle;
  
  if (param_1 < DAT_00413dc0) {
    iVar1 = (param_1 & 0x1f) * 8;
    if (((*(byte *)((&DAT_00413cc0)[(int)param_1 >> 5] + 4 + iVar1) & 1) != 0) &&
       (*(int *)((&DAT_00413cc0)[(int)param_1 >> 5] + iVar1) != -1)) {
      if (DAT_00411014 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_0040b31a;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_0040b31a:
      *(undefined4 *)((&DAT_00413cc0)[(int)param_1 >> 5] + iVar1) = 0xffffffff;
      return 0;
    }
  }
  _DAT_00413424 = 9;
  DAT_00413428 = 0;
  return 0xffffffff;
}



/* ==== FUN_0040b350 @ 0040b350 ==== 
 * signature: undefined4 __cdecl FUN_0040b350(uint param_1)
 * body: 0040b350-0040b393
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_0040b350(uint param_1)

{
  if ((param_1 < DAT_00413dc0) &&
     ((*(byte *)((&DAT_00413cc0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {
    return *(undefined4 *)((&DAT_00413cc0)[(int)param_1 >> 5] + (param_1 & 0x1f) * 8);
  }
  _DAT_00413424 = 9;
  DAT_00413428 = 0;
  return 0xffffffff;
}



/* ==== FUN_0040b3a0 @ 0040b3a0 ==== 
 * signature: undefined __stdcall FUN_0040b3a0(void)
 * body: 0040b3a0-0040b597
 */

void FUN_0040b3a0(void)

{
  byte bVar1;
  undefined4 *puVar2;
  DWORD DVar3;
  HANDLE hFile;
  int iVar4;
  byte *pbVar5;
  int *piVar6;
  uint uVar7;
  UINT *pUVar8;
  UINT local_48;
  _STARTUPINFOA local_44;
  
  puVar2 = (undefined4 *)FUN_0040a810(0x100);
  if (puVar2 == (undefined4 *)0x0) {
    __amsg_exit(0x1b);
  }
  DAT_00413dc0 = 0x20;
  DAT_00413cc0 = puVar2;
  if (puVar2 < puVar2 + 0x40) {
    do {
      *(undefined1 *)(puVar2 + 1) = 0;
      *puVar2 = 0xffffffff;
      *(undefined1 *)((int)puVar2 + 5) = 10;
      puVar2 = puVar2 + 2;
    } while (puVar2 < DAT_00413cc0 + 0x40);
  }
  GetStartupInfoA(&local_44);
  if ((local_44.cbReserved2 != 0) && ((UINT *)local_44.lpReserved2 != (UINT *)0x0)) {
    local_48 = *(UINT *)local_44.lpReserved2;
    pUVar8 = (UINT *)((int)local_44.lpReserved2 + 4);
    pbVar5 = (byte *)((int)pUVar8 + local_48);
    if (0x7ff < (int)local_48) {
      local_48 = 0x800;
    }
    if ((int)DAT_00413dc0 < (int)local_48) {
      piVar6 = &DAT_00413cc4;
      do {
        puVar2 = (undefined4 *)FUN_0040a810(0x100);
        if (puVar2 == (undefined4 *)0x0) {
          local_48 = DAT_00413dc0;
          break;
        }
        *piVar6 = (int)puVar2;
        DAT_00413dc0 = DAT_00413dc0 + 0x20;
        if (puVar2 < puVar2 + 0x40) {
          do {
            *(undefined1 *)(puVar2 + 1) = 0;
            *puVar2 = 0xffffffff;
            *(undefined1 *)((int)puVar2 + 5) = 10;
            puVar2 = puVar2 + 2;
          } while (puVar2 < (undefined4 *)(*piVar6 + 0x100));
        }
        piVar6 = piVar6 + 1;
      } while ((int)DAT_00413dc0 < (int)local_48);
    }
    uVar7 = 0;
    if (0 < (int)local_48) {
      do {
        if (((*(HANDLE *)pbVar5 != (HANDLE)0xffffffff) && ((*pUVar8 & 1) != 0)) &&
           (((*pUVar8 & 8) != 0 || (DVar3 = GetFileType(*(HANDLE *)pbVar5), DVar3 != 0)))) {
          iVar4 = (int)(&DAT_00413cc0)[(int)uVar7 >> 5];
          *(undefined4 *)(iVar4 + (uVar7 & 0x1f) * 8) = *(undefined4 *)pbVar5;
          *(byte *)(iVar4 + (uVar7 & 0x1f) * 8 + 4) = (byte)*pUVar8;
        }
        uVar7 = uVar7 + 1;
        pUVar8 = (UINT *)((int)pUVar8 + 1);
        pbVar5 = pbVar5 + 4;
      } while ((int)uVar7 < (int)local_48);
    }
  }
  iVar4 = 0;
  do {
    puVar2 = DAT_00413cc0 + iVar4 * 2;
    if (DAT_00413cc0[iVar4 * 2] == -1) {
      *(undefined1 *)(puVar2 + 1) = 0x81;
      if (iVar4 == 0) {
        DVar3 = 0xfffffff6;
      }
      else {
        DVar3 = 0xfffffff5 - (iVar4 != 1);
      }
      hFile = GetStdHandle(DVar3);
      if ((hFile == (HANDLE)0xffffffff) || (DVar3 = GetFileType(hFile), DVar3 == 0)) {
        bVar1 = *(byte *)(puVar2 + 1) | 0x40;
        goto LAB_0040b57b;
      }
      *puVar2 = hFile;
      if ((DVar3 & 0xff) == 2) {
        bVar1 = *(byte *)(puVar2 + 1) | 0x40;
        goto LAB_0040b57b;
      }
      if ((DVar3 & 0xff) == 3) {
        bVar1 = *(byte *)(puVar2 + 1) | 8;
        goto LAB_0040b57b;
      }
    }
    else {
      bVar1 = *(byte *)(puVar2 + 1) | 0x80;
LAB_0040b57b:
      *(byte *)(puVar2 + 1) = bVar1;
    }
    iVar4 = iVar4 + 1;
    if (2 < iVar4) {
      SetHandleCount(DAT_00413dc0);
      return;
    }
  } while( true );
}



/* ==== FUN_0040b5a0 @ 0040b5a0 ==== 
 * signature: int __cdecl FUN_0040b5a0(uint param_1, char * param_2, uint param_3)
 * body: 0040b5a0-0040b7bd
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl FUN_0040b5a0(uint param_1,char *param_2,uint param_3)

{
  int *piVar1;
  byte bVar2;
  char cVar3;
  char *pcVar4;
  BOOL BVar5;
  int iVar6;
  char *pcVar7;
  DWORD local_41c;
  uint local_414;
  DWORD local_410;
  int local_40c;
  int *local_408;
  char local_404 [1028];
  
  if (param_1 < DAT_00413dc0) {
    piVar1 = &DAT_00413cc0 + ((int)param_1 >> 5);
    iVar6 = (param_1 & 0x1f) * 8;
    bVar2 = *(byte *)(iVar6 + 4 + (&DAT_00413cc0)[(int)param_1 >> 5]);
    if ((bVar2 & 1) != 0) {
      local_41c = 0;
      local_40c = 0;
      if (param_3 == 0) {
        return 0;
      }
      local_408 = piVar1;
      if ((bVar2 & 0x20) != 0) {
        FUN_0040b840(param_1,0,2);
      }
      if ((*(byte *)((undefined4 *)(*piVar1 + iVar6) + 1) & 0x80) == 0) {
        BVar5 = WriteFile(*(HANDLE *)(*piVar1 + iVar6),param_2,param_3,&local_410,(LPOVERLAPPED)0x0)
        ;
        if (BVar5 == 0) {
          local_414 = GetLastError();
        }
        else {
          local_41c = local_410;
          local_414 = 0;
        }
      }
      else {
        local_414 = 0;
        pcVar7 = param_2;
        if (param_3 != 0) {
          do {
            pcVar4 = local_404;
            do {
              if (param_3 <= (uint)((int)pcVar7 - (int)param_2)) break;
              cVar3 = *pcVar7;
              pcVar7 = pcVar7 + 1;
              if (cVar3 == '\n') {
                *pcVar4 = '\r';
                local_40c = local_40c + 1;
                pcVar4 = pcVar4 + 1;
              }
              *pcVar4 = cVar3;
              pcVar4 = pcVar4 + 1;
            } while ((int)pcVar4 - (int)local_404 < 0x400);
            BVar5 = WriteFile(*(HANDLE *)(iVar6 + *local_408),local_404,(int)pcVar4 - (int)local_404
                              ,&local_410,(LPOVERLAPPED)0x0);
            if (BVar5 == 0) {
              local_414 = GetLastError();
              break;
            }
            local_41c = local_41c + local_410;
            if (((int)local_410 < (int)pcVar4 - (int)local_404) ||
               (param_3 <= (uint)((int)pcVar7 - (int)param_2))) break;
          } while( true );
        }
      }
      if (local_41c != 0) {
        return local_41c - local_40c;
      }
      if (local_414 == 0) {
        if (((*(byte *)(iVar6 + 4 + *local_408) & 0x40) != 0) && (*param_2 == '\x1a')) {
          return 0;
        }
        _DAT_00413424 = 0x1c;
        DAT_00413428 = 0;
        return -1;
      }
      if (local_414 == 5) {
        DAT_00413428 = local_414;
        _DAT_00413424 = 9;
        return -1;
      }
      FUN_0040ab10(local_414);
      return -1;
    }
  }
  _DAT_00413424 = 9;
  DAT_00413428 = 0;
  return -1;
}



/* ==== FUN_0040b7c0 @ 0040b7c0 ==== 
 * signature: int __cdecl FUN_0040b7c0(uint param_1, int param_2)
 * body: 0040b7c0-0040b83d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl FUN_0040b7c0(uint param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  
  if (param_1 < DAT_00413dc0) {
    bVar1 = *(byte *)((&DAT_00413cc0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8);
    if ((bVar1 & 1) != 0) {
      if (param_2 == 0x8000) {
        bVar2 = bVar1 & 0x7f;
      }
      else {
        if (param_2 != 0x4000) {
          _DAT_00413424 = 0x16;
          return -1;
        }
        bVar2 = bVar1 | 0x80;
      }
      *(byte *)((&DAT_00413cc0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) = bVar2;
      return (-(uint)((bVar1 & 0x80) != 0) & 0xffffc000) + 0x8000;
    }
  }
  _DAT_00413424 = 9;
  return -1;
}



/* ==== FUN_0040b840 @ 0040b840 ==== 
 * signature: DWORD __cdecl FUN_0040b840(uint param_1, LONG param_2, DWORD param_3)
 * body: 0040b840-0040b8fc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

DWORD __cdecl FUN_0040b840(uint param_1,LONG param_2,DWORD param_3)

{
  HANDLE hFile;
  DWORD DVar1;
  uint uVar2;
  int iVar3;
  
  if (param_1 < DAT_00413dc0) {
    iVar3 = (param_1 & 0x1f) * 8;
    if ((*(byte *)((&DAT_00413cc0)[(int)param_1 >> 5] + 4 + iVar3) & 1) != 0) {
      hFile = (HANDLE)FUN_0040b350(param_1);
      if (hFile == (HANDLE)0xffffffff) {
        _DAT_00413424 = 9;
        return 0xffffffff;
      }
      DVar1 = SetFilePointer(hFile,param_2,(PLONG)0x0,param_3);
      if (DVar1 == 0xffffffff) {
        uVar2 = GetLastError();
      }
      else {
        uVar2 = 0;
      }
      if (uVar2 != 0) {
        FUN_0040ab10(uVar2);
        return 0xffffffff;
      }
      *(byte *)((&DAT_00413cc0)[(int)param_1 >> 5] + 4 + iVar3) =
           *(byte *)((&DAT_00413cc0)[(int)param_1 >> 5] + 4 + iVar3) & 0xfd;
      return DVar1;
    }
  }
  _DAT_00413424 = 9;
  DAT_00413428 = 0;
  return 0xffffffff;
}



/* ==== FUN_0040b900 @ 0040b900 ==== 
 * signature: int __cdecl FUN_0040b900(uint param_1, char * param_2, DWORD param_3)
 * body: 0040b900-0040bb53
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl FUN_0040b900(uint param_1,char *param_2,DWORD param_3)

{
  int *piVar1;
  char cVar2;
  byte bVar3;
  BOOL BVar4;
  DWORD DVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  DWORD local_c;
  int *local_8;
  char *local_4;
  
  if (param_1 < DAT_00413dc0) {
    iVar6 = (param_1 & 0x1f) * 8;
    piVar1 = &DAT_00413cc0 + ((int)param_1 >> 5);
    local_c = iVar6 + (&DAT_00413cc0)[(int)param_1 >> 5];
    bVar3 = *(byte *)(local_c + 4);
    if ((bVar3 & 1) != 0) {
      iVar7 = 0;
      if ((param_3 == 0) || ((bVar3 & 2) != 0)) {
        return 0;
      }
      pcVar8 = param_2;
      DVar5 = param_3;
      if (((bVar3 & 0x48) != 0) && (*(char *)(local_c + 5) != '\n')) {
        *param_2 = *(char *)(local_c + 5);
        pcVar8 = param_2 + 1;
        iVar7 = 1;
        DVar5 = param_3 - 1;
        *(undefined1 *)(iVar6 + 5 + *piVar1) = 10;
      }
      local_8 = piVar1;
      BVar4 = ReadFile(*(HANDLE *)(iVar6 + *piVar1),pcVar8,DVar5,&local_c,(LPOVERLAPPED)0x0);
      if (BVar4 == 0) {
        DVar5 = GetLastError();
        if (DVar5 == 5) {
          DAT_00413428 = DVar5;
          _DAT_00413424 = 9;
          return -1;
        }
        if (DVar5 == 0x6d) {
          return 0;
        }
        FUN_0040ab10(DVar5);
        return -1;
      }
      iVar7 = iVar7 + local_c;
      bVar3 = *(byte *)(iVar6 + 4 + *piVar1);
      if ((bVar3 & 0x80) != 0) {
        if ((local_c == 0) || (*param_2 != '\n')) {
          bVar3 = bVar3 & 0xfb;
        }
        else {
          bVar3 = bVar3 | 4;
        }
        *(byte *)(iVar6 + 4 + *piVar1) = bVar3;
        local_4 = param_2 + iVar7;
        pcVar8 = param_2;
        pcVar9 = param_2;
        if (param_2 < local_4) {
          while (cVar2 = *pcVar9, cVar2 != '\x1a') {
            if (cVar2 == '\r') {
              if (pcVar9 < local_4 + -1) {
                if (pcVar9[1] == '\n') {
                  pcVar9 = pcVar9 + 2;
                  *pcVar8 = '\n';
                  goto LAB_0040bae8;
                }
                *pcVar8 = '\r';
                pcVar8 = pcVar8 + 1;
                pcVar9 = pcVar9 + 1;
              }
              else {
                DVar5 = 0;
                pcVar9 = pcVar9 + 1;
                BVar4 = ReadFile(*(HANDLE *)(iVar6 + *local_8),&param_3,1,&local_c,(LPOVERLAPPED)0x0
                                );
                if (BVar4 == 0) {
                  DVar5 = GetLastError();
                }
                if ((DVar5 == 0) && (local_c != 0)) {
                  if ((*(byte *)(iVar6 + 4 + *local_8) & 0x48) == 0) {
                    if ((pcVar8 == param_2) && ((char)param_3 == '\n')) {
                      *pcVar8 = '\n';
                      goto LAB_0040bae8;
                    }
                    FUN_0040b840(param_1,-1,1);
                    if ((char)param_3 != '\n') goto LAB_0040bae5;
                  }
                  else {
                    if ((char)param_3 == '\n') {
                      *pcVar8 = '\n';
                      goto LAB_0040bae8;
                    }
                    *pcVar8 = '\r';
                    pcVar8 = pcVar8 + 1;
                    *(char *)(iVar6 + 5 + *local_8) = (char)param_3;
                  }
                }
                else {
LAB_0040bae5:
                  *pcVar8 = '\r';
LAB_0040bae8:
                  pcVar8 = pcVar8 + 1;
                }
              }
            }
            else {
              *pcVar8 = cVar2;
              pcVar8 = pcVar8 + 1;
              pcVar9 = pcVar9 + 1;
            }
            if (local_4 <= pcVar9) {
              return (int)pcVar8 - (int)param_2;
            }
          }
          bVar3 = *(byte *)(iVar6 + 4 + *local_8);
          if ((bVar3 & 0x40) == 0) {
            *(byte *)(iVar6 + 4 + *local_8) = bVar3 | 2;
          }
        }
        iVar7 = (int)pcVar8 - (int)param_2;
      }
      return iVar7;
    }
  }
  _DAT_00413424 = 9;
  DAT_00413428 = 0;
  return -1;
}



/* ==== FUN_0040bb60 @ 0040bb60 ==== 
 * signature: undefined4 __cdecl FUN_0040bb60(undefined4 param_1)
 * body: 0040bb60-0040bb7f
 */

undefined4 __cdecl FUN_0040bb60(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_00413478 != (code *)0x0) {
    iVar1 = (*DAT_00413478)(param_1);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}



/* ==== FUN_0040bb80 @ 0040bb80 ==== 
 * signature: undefined4 __stdcall FUN_0040bb80(void)
 * body: 0040bb80-0040bbb6
 */

undefined4 FUN_0040bb80(void)

{
  undefined **ppuVar1;
  
  DAT_00413ca0 = HeapCreate(1,0x1000,0);
  if (DAT_00413ca0 == (HANDLE)0x0) {
    return 0;
  }
  ppuVar1 = FUN_0040bbc0();
  if (ppuVar1 == (undefined **)0x0) {
    HeapDestroy(DAT_00413ca0);
    return 0;
  }
  return 1;
}



/* ==== FUN_0040bbc0 @ 0040bbc0 ==== 
 * signature: undefined * * __stdcall FUN_0040bbc0(void)
 * body: 0040bbc0-0040bd21
 */

undefined ** FUN_0040bbc0(void)

{
  bool bVar1;
  undefined4 *lpAddress;
  LPVOID pvVar2;
  int iVar3;
  undefined **ppuVar4;
  undefined **lpMem;
  undefined4 *puVar5;
  
  if (DAT_004111a0 == -1) {
    lpMem = &PTR_LOOP_00411190;
  }
  else {
    lpMem = HeapAlloc(DAT_00413ca0,0,0x2020);
    if (lpMem == (undefined **)0x0) {
      return (undefined **)0x0;
    }
  }
  lpAddress = VirtualAlloc((LPVOID)0x0,0x400000,0x2000,4);
  if (lpAddress != (undefined4 *)0x0) {
    pvVar2 = VirtualAlloc(lpAddress,0x10000,0x1000,4);
    if (pvVar2 != (LPVOID)0x0) {
      if (lpMem == &PTR_LOOP_00411190) {
        if (PTR_LOOP_00411190 == (undefined *)0x0) {
          PTR_LOOP_00411190 = (undefined *)&PTR_LOOP_00411190;
        }
        if (PTR_LOOP_00411194 == (undefined *)0x0) {
          PTR_LOOP_00411194 = (undefined *)&PTR_LOOP_00411190;
        }
      }
      else {
        *lpMem = (undefined *)&PTR_LOOP_00411190;
        lpMem[1] = PTR_LOOP_00411194;
        PTR_LOOP_00411194 = (undefined *)lpMem;
        *(undefined ***)lpMem[1] = lpMem;
      }
      lpMem[5] = (undefined *)(lpAddress + 0x100000);
      lpMem[4] = (undefined *)lpAddress;
      lpMem[2] = (undefined *)(lpMem + 6);
      lpMem[3] = (undefined *)(lpMem + 0x26);
      iVar3 = 0;
      ppuVar4 = lpMem + 6;
      do {
        bVar1 = 0xf < iVar3;
        iVar3 = iVar3 + 1;
        *ppuVar4 = (undefined *)((bVar1 - 1 & 0xf1) - 1);
        ppuVar4[1] = (undefined *)0xf1;
        ppuVar4 = ppuVar4 + 2;
      } while (iVar3 < 0x400);
      puVar5 = lpAddress;
      for (iVar3 = 0x4000; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = 0;
        puVar5 = puVar5 + 1;
      }
      if (lpAddress < lpMem[4] + 0x10000) {
        do {
          lpAddress[1] = 0xf0;
          *lpAddress = lpAddress + 2;
          *(undefined1 *)(lpAddress + 0x3e) = 0xff;
          lpAddress = lpAddress + 0x400;
        } while (lpAddress < lpMem[4] + 0x10000);
      }
      return lpMem;
    }
    VirtualFree(lpAddress,0,0x8000);
  }
  if (lpMem != &PTR_LOOP_00411190) {
    HeapFree(DAT_00413ca0,0,lpMem);
  }
  return (undefined **)0x0;
}



/* ==== FUN_0040bd30 @ 0040bd30 ==== 
 * signature: undefined __cdecl FUN_0040bd30(undefined * * param_1)
 * body: 0040bd30-0040bd8a
 */

void __cdecl FUN_0040bd30(undefined **param_1)

{
  VirtualFree(param_1[4],0,0x8000);
  if ((undefined **)PTR_LOOP_004131b0 == param_1) {
    PTR_LOOP_004131b0 = param_1[1];
  }
  if (param_1 != &PTR_LOOP_00411190) {
    *(undefined **)param_1[1] = *param_1;
    *(undefined **)(*param_1 + 4) = param_1[1];
    HeapFree(DAT_00413ca0,0,param_1);
    return;
  }
  DAT_004111a0 = 0xffffffff;
  return;
}



/* ==== FUN_0040bd90 @ 0040bd90 ==== 
 * signature: undefined __cdecl FUN_0040bd90(int param_1)
 * body: 0040bd90-0040be5c
 */

void __cdecl FUN_0040bd90(int param_1)

{
  BOOL BVar1;
  undefined **ppuVar2;
  int iVar3;
  int iVar4;
  undefined **ppuVar5;
  undefined **ppuVar6;
  
  ppuVar6 = (undefined **)PTR_LOOP_00411194;
  do {
    ppuVar5 = ppuVar6;
    if (ppuVar6[4] != (undefined *)0xffffffff) {
      iVar4 = 0;
      ppuVar5 = ppuVar6 + 0x804;
      iVar3 = 0x3ff000;
      do {
        if (*ppuVar5 == (undefined *)0xf0) {
          BVar1 = VirtualFree(ppuVar6[4] + iVar3,0x1000,0x4000);
          if (BVar1 != 0) {
            *ppuVar5 = (undefined *)0xffffffff;
            DAT_0041347c = DAT_0041347c + -1;
            if (((undefined **)ppuVar6[3] == (undefined **)0x0) || (ppuVar5 < ppuVar6[3])) {
              ppuVar6[3] = (undefined *)ppuVar5;
            }
            iVar4 = iVar4 + 1;
            param_1 = param_1 + -1;
            if (param_1 == 0) break;
          }
        }
        iVar3 = iVar3 + -0x1000;
        ppuVar5 = ppuVar5 + -2;
      } while (-1 < iVar3);
      ppuVar5 = (undefined **)ppuVar6[1];
      if ((iVar4 != 0) && (ppuVar6[6] == (undefined *)0xffffffff)) {
        iVar3 = 1;
        ppuVar2 = ppuVar6 + 8;
        do {
          if (*ppuVar2 != (undefined *)0xffffffff) break;
          iVar3 = iVar3 + 1;
          ppuVar2 = ppuVar2 + 2;
        } while (iVar3 < 0x400);
        if (iVar3 == 0x400) {
          FUN_0040bd30(ppuVar6);
        }
      }
    }
    if ((ppuVar5 == (undefined **)PTR_LOOP_00411194) || (ppuVar6 = ppuVar5, param_1 < 1)) {
      return;
    }
  } while( true );
}



/* ==== FUN_0040be60 @ 0040be60 ==== 
 * signature: int __cdecl FUN_0040be60(undefined * param_1, undefined4 * param_2, uint * param_3)
 * body: 0040be60-0040beb8
 */

int __cdecl FUN_0040be60(undefined *param_1,undefined4 *param_2,uint *param_3)

{
  undefined **ppuVar1;
  uint uVar2;
  
  ppuVar1 = &PTR_LOOP_00411190;
  while ((param_1 <= ppuVar1[4] || (ppuVar1[5] <= param_1))) {
    ppuVar1 = (undefined **)*ppuVar1;
    if (ppuVar1 == &PTR_LOOP_00411190) {
      return 0;
    }
  }
  if (((uint)param_1 & 0xf) != 0) {
    return 0;
  }
  if (((uint)param_1 & 0xfff) < 0x100) {
    return 0;
  }
  *param_2 = ppuVar1;
  uVar2 = (uint)param_1 & 0xfffff000;
  *param_3 = uVar2;
  return ((int)(param_1 + (-0x100 - uVar2)) >> 4) + 8 + uVar2;
}



/* ==== FUN_0040bec0 @ 0040bec0 ==== 
 * signature: undefined __cdecl FUN_0040bec0(int param_1, int param_2, byte * param_3)
 * body: 0040bec0-0040bf12
 */

void __cdecl FUN_0040bec0(int param_1,int param_2,byte *param_3)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = param_2 - *(int *)(param_1 + 0x10) >> 0xc;
  piVar1 = (int *)(param_1 + 0x18 + iVar2 * 8);
  *piVar1 = *(int *)(param_1 + 0x18 + iVar2 * 8) + (uint)*param_3;
  *param_3 = 0;
  piVar1[1] = 0xf1;
  if ((*piVar1 == 0xf0) && (DAT_0041347c = DAT_0041347c + 1, DAT_0041347c == 0x20)) {
    FUN_0040bd90(0x10);
  }
  return;
}



/* ==== FUN_0040bf20 @ 0040bf20 ==== 
 * signature: int * __cdecl FUN_0040bf20(uint param_1)
 * body: 0040bf20-0040c152
 */

int * __cdecl FUN_0040bf20(uint param_1)

{
  undefined **ppuVar1;
  uint *puVar2;
  undefined **ppuVar3;
  undefined *puVar4;
  int *piVar5;
  undefined **ppuVar6;
  undefined **ppuVar7;
  int *piVar8;
  int iVar9;
  uint *puVar10;
  int *piVar11;
  bool bVar12;
  
  piVar11 = (int *)PTR_LOOP_004131b0;
  do {
    if (piVar11[4] != -1) {
      puVar10 = (uint *)piVar11[2];
      piVar8 = (int *)(((int)puVar10 + (-0x18 - (int)piVar11) >> 3) * 0x1000 + piVar11[4]);
      for (; puVar10 < piVar11 + 0x806; puVar10 = puVar10 + 2) {
        if (((int)param_1 <= (int)*puVar10) && (param_1 < puVar10[1])) {
          piVar5 = (int *)FUN_0040c160(piVar8,*puVar10,param_1);
          if (piVar5 != (int *)0x0) {
            PTR_LOOP_004131b0 = (undefined *)piVar11;
            *puVar10 = *puVar10 - param_1;
            piVar11[2] = (int)puVar10;
            return piVar5;
          }
          puVar10[1] = param_1;
        }
        piVar8 = piVar8 + 0x400;
      }
      puVar2 = (uint *)piVar11[2];
      piVar8 = (int *)piVar11[4];
      for (puVar10 = (uint *)(piVar11 + 6); puVar10 < puVar2; puVar10 = puVar10 + 2) {
        if (((int)param_1 <= (int)*puVar10) && (param_1 < puVar10[1])) {
          piVar5 = (int *)FUN_0040c160(piVar8,*puVar10,param_1);
          if (piVar5 != (int *)0x0) {
            PTR_LOOP_004131b0 = (undefined *)piVar11;
            *puVar10 = *puVar10 - param_1;
            piVar11[2] = (int)puVar10;
            return piVar5;
          }
          puVar10[1] = param_1;
        }
        piVar8 = piVar8 + 0x400;
      }
    }
    piVar11 = (int *)*piVar11;
  } while (piVar11 != (int *)PTR_LOOP_004131b0);
  ppuVar7 = &PTR_LOOP_00411190;
  while ((ppuVar7[4] == (undefined *)0xffffffff || (ppuVar7[3] == (undefined *)0x0))) {
    ppuVar7 = (undefined **)*ppuVar7;
    if (ppuVar7 == &PTR_LOOP_00411190) {
      ppuVar7 = FUN_0040bbc0();
      if (ppuVar7 == (undefined **)0x0) {
        return (int *)0x0;
      }
      piVar11 = (int *)ppuVar7[4];
      *(char *)(piVar11 + 2) = (char)param_1;
      PTR_LOOP_004131b0 = (undefined *)ppuVar7;
      *piVar11 = (int)piVar11 + param_1 + 8;
      piVar11[1] = 0xf0 - param_1;
      ppuVar7[6] = ppuVar7[6] + -(param_1 & 0xff);
      return piVar11 + 0x40;
    }
  }
  ppuVar3 = (undefined **)ppuVar7[3];
  puVar4 = *ppuVar3;
  piVar11 = (int *)(ppuVar7[4] + ((int)ppuVar3 + (-0x18 - (int)ppuVar7) >> 3) * 0x1000);
  ppuVar6 = ppuVar3;
  for (iVar9 = 0; (puVar4 == (undefined *)0xffffffff && (iVar9 < 0x10)); iVar9 = iVar9 + 1) {
    puVar4 = ppuVar6[2];
    ppuVar6 = ppuVar6 + 2;
  }
  piVar8 = VirtualAlloc(piVar11,iVar9 << 0xc,0x1000,4);
  if (piVar8 != piVar11) {
    return (int *)0x0;
  }
  ppuVar6 = ppuVar3;
  if (0 < iVar9) {
    piVar8 = piVar11 + 1;
    do {
      *piVar8 = 0xf0;
      piVar8[-1] = (int)(piVar8 + 1);
      *(undefined1 *)(piVar8 + 0x3d) = 0xff;
      *ppuVar6 = (undefined *)0xf0;
      ppuVar6[1] = (undefined *)0xf1;
      piVar8 = piVar8 + 0x400;
      ppuVar6 = ppuVar6 + 2;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
  }
  ppuVar1 = ppuVar7 + 0x806;
  bVar12 = false;
  if (ppuVar6 < ppuVar1) {
    do {
      if (*ppuVar6 == (undefined *)0xffffffff) break;
      ppuVar6 = ppuVar6 + 2;
    } while (ppuVar6 < ppuVar1);
    bVar12 = ppuVar6 < ppuVar1;
  }
  PTR_LOOP_004131b0 = (undefined *)ppuVar7;
  ppuVar7[3] = (undefined *)(-(uint)bVar12 & (uint)ppuVar6);
  *(char *)(piVar11 + 2) = (char)param_1;
  ppuVar7[2] = (undefined *)ppuVar3;
  *ppuVar3 = *ppuVar3 + -param_1;
  piVar11[1] = piVar11[1] - param_1;
  *piVar11 = (int)piVar11 + param_1 + 8;
  return piVar11 + 0x40;
}



/* ==== FUN_0040c160 @ 0040c160 ==== 
 * signature: int __cdecl FUN_0040c160(int * param_1, uint param_2, uint param_3)
 * body: 0040c160-0040c2d1
 */

int __cdecl FUN_0040c160(int *param_1,uint param_2,uint param_3)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  
  pbVar2 = (byte *)*param_1;
  if (param_3 <= (uint)param_1[1]) {
    *pbVar2 = (byte)param_3;
    if (pbVar2 + param_3 < param_1 + 0x3e) {
      *param_1 = *param_1 + param_3;
      param_1[1] = param_1[1] - param_3;
    }
    else {
      param_1[1] = 0;
      *param_1 = (int)(param_1 + 2);
    }
    return (int)(pbVar2 + 8) * 0x10 + (int)param_1 * -0xf;
  }
  pbVar6 = pbVar2;
  if (pbVar2[param_1[1]] != 0) {
    pbVar6 = pbVar2 + param_1[1];
  }
  if (pbVar6 + param_3 < param_1 + 0x3e) {
    do {
      if (*pbVar6 == 0) {
        pbVar3 = pbVar6 + 1;
        uVar5 = 1;
        bVar1 = pbVar6[1];
        while (bVar1 == 0) {
          pbVar3 = pbVar3 + 1;
          uVar5 = uVar5 + 1;
          bVar1 = *pbVar3;
        }
        if (param_3 <= uVar5) {
          if (param_1 + 0x3e <= pbVar6 + param_3) {
            *param_1 = (int)(param_1 + 2);
            goto LAB_0040c2af;
          }
          *param_1 = (int)(pbVar6 + param_3);
          param_1[1] = uVar5 - param_3;
          goto LAB_0040c2b6;
        }
        if (pbVar6 == pbVar2) {
          param_1[1] = uVar5;
        }
        else {
          param_2 = param_2 - uVar5;
          if (param_2 < param_3) {
            return 0;
          }
        }
      }
      else {
        pbVar3 = pbVar6 + *pbVar6;
      }
      pbVar6 = pbVar3;
    } while (pbVar3 + param_3 < param_1 + 0x3e);
  }
  pbVar3 = (byte *)(param_1 + 2);
  pbVar6 = pbVar3;
  if (pbVar3 < pbVar2) {
    while (pbVar6 + param_3 < param_1 + 0x3e) {
      if (*pbVar6 == 0) {
        pbVar4 = pbVar6 + 1;
        uVar5 = 1;
        bVar1 = pbVar6[1];
        while (bVar1 == 0) {
          pbVar4 = pbVar4 + 1;
          uVar5 = uVar5 + 1;
          bVar1 = *pbVar4;
        }
        if (param_3 <= uVar5) {
          if (pbVar6 + param_3 < param_1 + 0x3e) {
            *param_1 = (int)(pbVar6 + param_3);
            param_1[1] = uVar5 - param_3;
          }
          else {
            *param_1 = (int)pbVar3;
LAB_0040c2af:
            param_1[1] = 0;
          }
LAB_0040c2b6:
          *pbVar6 = (byte)param_3;
          return (int)(pbVar6 + 8) * 0x10 + (int)param_1 * -0xf;
        }
        param_2 = param_2 - uVar5;
        if (param_2 < param_3) {
          return 0;
        }
      }
      else {
        pbVar4 = pbVar6 + *pbVar6;
      }
      pbVar6 = pbVar4;
      if (pbVar2 <= pbVar4) {
        return 0;
      }
    }
  }
  return 0;
}



/* ==== FUN_0040c2e0 @ 0040c2e0 ==== 
 * signature: LONG __cdecl FUN_0040c2e0(int param_1, _EXCEPTION_POINTERS * param_2)
 * body: 0040c2e0-0040c41d
 */

LONG __cdecl FUN_0040c2e0(int param_1,_EXCEPTION_POINTERS *param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  LONG LVar5;
  undefined4 *puVar6;
  int iVar7;
  
  piVar4 = FUN_0040c420(param_1);
  uVar3 = DAT_00413480;
  if ((piVar4 == (int *)0x0) || (pcVar1 = (code *)piVar4[2], pcVar1 == (code *)0x0)) {
    LVar5 = UnhandledExceptionFilter(param_2);
    return LVar5;
  }
  if (pcVar1 == (code *)0x5) {
    piVar4[2] = 0;
    return 1;
  }
  if (pcVar1 != (code *)0x1) {
    DAT_00413480 = param_2;
    if (piVar4[1] == 8) {
      if (DAT_00413230 < DAT_00413234 + DAT_00413230) {
        iVar7 = (DAT_00413234 + DAT_00413230) - DAT_00413230;
        puVar6 = (undefined4 *)(DAT_00413230 * 0xc + 0x4131c0);
        do {
          *puVar6 = 0;
          puVar6 = puVar6 + 3;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
      uVar2 = DAT_0041323c;
      iVar7 = *piVar4;
      if (iVar7 == -0x3fffff72) {
        DAT_0041323c = 0x83;
      }
      else if (iVar7 == -0x3fffff70) {
        DAT_0041323c = 0x81;
      }
      else if (iVar7 == -0x3fffff6f) {
        DAT_0041323c = 0x84;
      }
      else if (iVar7 == -0x3fffff6d) {
        DAT_0041323c = 0x85;
      }
      else if (iVar7 == -0x3fffff73) {
        DAT_0041323c = 0x82;
      }
      else if (iVar7 == -0x3fffff71) {
        DAT_0041323c = 0x86;
      }
      else if (iVar7 == -0x3fffff6e) {
        DAT_0041323c = 0x8a;
      }
      (*pcVar1)(8,DAT_0041323c);
      DAT_0041323c = uVar2;
      DAT_00413480 = (_EXCEPTION_POINTERS *)uVar3;
      return -1;
    }
    piVar4[2] = 0;
    (*pcVar1)(piVar4[1]);
    DAT_00413480 = (_EXCEPTION_POINTERS *)uVar3;
    return -1;
  }
  return -1;
}



/* ==== FUN_0040c41e @ 0040c41e ==== 
 * signature: undefined FUN_0040c41e(void)
 * body: 0040c41e-0040c41f
 */

int * FUN_0040c41e(int param_1)

{
  int *piVar1;
  
  piVar1 = &DAT_004131b8;
  if (DAT_004131b8 != param_1) {
    do {
      piVar1 = piVar1 + 3;
      if (&DAT_004131b8 + DAT_00413238 * 3 <= piVar1) break;
    } while (*piVar1 != param_1);
  }
  if ((&DAT_004131b8 + DAT_00413238 * 3 <= piVar1) || (*piVar1 != param_1)) {
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



/* ==== FUN_0040c420 @ 0040c420 ==== 
 * signature: int * __cdecl FUN_0040c420(int param_1)
 * body: 0040c420-0040c464
 */

int * __cdecl FUN_0040c420(int param_1)

{
  int *piVar1;
  
  piVar1 = &DAT_004131b8;
  if (DAT_004131b8 != param_1) {
    do {
      piVar1 = piVar1 + 3;
      if (&DAT_004131b8 + DAT_00413238 * 3 <= piVar1) break;
    } while (*piVar1 != param_1);
  }
  if ((&DAT_004131b8 + DAT_00413238 * 3 <= piVar1) || (*piVar1 != param_1)) {
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



/* ==== FUN_0040c465 @ 0040c465 ==== 
 * signature: undefined FUN_0040c465(void)
 * body: 0040c465-0040c46f
 */

void FUN_0040c465(uint param_1)

{
  FUN_0040c490(param_1,0,4);
  return;
}



/* ==== FUN_0040c470 @ 0040c470 ==== 
 * signature: undefined __cdecl FUN_0040c470(uint param_1)
 * body: 0040c470-0040c481
 */

void __cdecl FUN_0040c470(uint param_1)

{
  FUN_0040c490(param_1,0,4);
  return;
}



/* ==== FUN_0040c490 @ 0040c490 ==== 
 * signature: undefined4 __cdecl FUN_0040c490(uint param_1, uint param_2, byte param_3)
 * body: 0040c490-0040c4c9
 */

undefined4 __cdecl FUN_0040c490(uint param_1,uint param_2,byte param_3)

{
  uint uVar1;
  
  if ((*(byte *)((int)&DAT_00413598 + (param_1 & 0xff) + 1) & param_3) == 0) {
    if (param_2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(ushort *)(&DAT_00410dfa + (param_1 & 0xff) * 2) & param_2;
    }
    if (uVar1 == 0) {
      return 0;
    }
  }
  return 1;
}



/* ==== FUN_0040c4d0 @ 0040c4d0 ==== 
 * signature: undefined __stdcall FUN_0040c4d0(void)
 * body: 0040c4d0-0040c5bd
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040c4d0(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  int *local_4;
  
  iVar8 = 0;
  cVar2 = *DAT_004133e8;
  pcVar7 = DAT_004133e8;
  while (cVar2 != '\0') {
    if (cVar2 != '=') {
      iVar8 = iVar8 + 1;
    }
    uVar4 = 0xffffffff;
    pcVar9 = pcVar7;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar2 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar2 != '\0');
    pcVar9 = pcVar7 + ~uVar4;
    pcVar7 = pcVar7 + ~uVar4;
    cVar2 = *pcVar9;
  }
  piVar3 = (int *)FUN_0040a810(iVar8 * 4 + 4);
  _DAT_0041344c = piVar3;
  if (piVar3 == (int *)0x0) {
    __amsg_exit(9);
  }
  cVar2 = *DAT_004133e8;
  local_4 = piVar3;
  pcVar7 = DAT_004133e8;
  do {
    if (cVar2 == '\0') {
      FUN_0040a8c0(DAT_004133e8);
      DAT_004133e8 = (char *)0x0;
      *piVar3 = 0;
      return;
    }
    uVar4 = 0xffffffff;
    pcVar9 = pcVar7;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    if (cVar2 != '=') {
      iVar8 = FUN_0040a810(uVar4);
      *piVar3 = iVar8;
      if (iVar8 == 0) {
        __amsg_exit(9);
      }
      uVar5 = 0xffffffff;
      pcVar9 = pcVar7;
      do {
        pcVar10 = pcVar9;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar10 = pcVar9 + 1;
        cVar2 = *pcVar9;
        pcVar9 = pcVar10;
      } while (cVar2 != '\0');
      uVar5 = ~uVar5;
      pcVar9 = pcVar10 + -uVar5;
      pcVar10 = (char *)*local_4;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar10 = *(undefined4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pcVar10 = pcVar10 + 4;
      }
      piVar3 = local_4 + 1;
      for (uVar5 = uVar5 & 3; local_4 = piVar3, uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar10 = *pcVar9;
        pcVar9 = pcVar9 + 1;
        pcVar10 = pcVar10 + 1;
      }
    }
    cVar2 = pcVar7[uVar4];
    pcVar7 = pcVar7 + uVar4;
  } while( true );
}



/* ==== FUN_0040c5c0 @ 0040c5c0 ==== 
 * signature: undefined __stdcall FUN_0040c5c0(void)
 * body: 0040c5c0-0040c65d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040c5c0(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_8;
  int local_4;
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_00413488,0x104);
  _DAT_0041345c = &DAT_00413488;
  pbVar2 = DAT_00413dd0;
  if (*DAT_00413dd0 == 0) {
    pbVar2 = &DAT_00413488;
  }
  FUN_0040c660(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_4);
  puVar1 = (undefined4 *)FUN_0040a810(local_4 + local_8 * 4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  FUN_0040c660(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_4);
  _DAT_00413444 = puVar1;
  _DAT_00413440 = local_8 + -1;
  return;
}



/* ==== FUN_0040c660 @ 0040c660 ==== 
 * signature: undefined __cdecl FUN_0040c660(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
 * body: 0040c660-0040c86e
 */

void __cdecl FUN_0040c660(byte *param_1,undefined4 *param_2,byte *param_3,int *param_4,int *param_5)

{
  byte *pbVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int *piVar6;
  byte *pbVar7;
  uint uVar8;
  
  piVar6 = param_5;
  *param_5 = 0;
  *param_4 = 1;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = param_3;
    param_2 = param_2 + 1;
  }
  if (*param_1 == 0x22) {
    bVar2 = param_1[1];
    while ((pbVar7 = param_1 + 1, bVar2 != 0x22 && (bVar2 != 0))) {
      if (((*(byte *)((int)&DAT_00413598 + bVar2 + 1) & 4) != 0) &&
         (*param_5 = *param_5 + 1, param_3 != (byte *)0x0)) {
        *param_3 = *pbVar7;
        param_3 = param_3 + 1;
        pbVar7 = param_1 + 2;
      }
      *param_5 = *param_5 + 1;
      if (param_3 != (byte *)0x0) {
        *param_3 = *pbVar7;
        param_3 = param_3 + 1;
      }
      param_1 = pbVar7;
      bVar2 = pbVar7[1];
    }
    *param_5 = *param_5 + 1;
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    if (*pbVar7 == 0x22) {
      pbVar7 = param_1 + 2;
    }
  }
  else {
    do {
      *piVar6 = *piVar6 + 1;
      if (param_3 != (byte *)0x0) {
        *param_3 = *param_1;
        param_3 = param_3 + 1;
      }
      bVar2 = *param_1;
      pbVar7 = param_1 + 1;
      param_5 = (int *)(uint)bVar2;
      if ((*(byte *)((int)param_5 + 0x413599) & 4) != 0) {
        *piVar6 = *piVar6 + 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = *pbVar7;
          param_3 = param_3 + 1;
        }
        pbVar7 = param_1 + 2;
      }
      if (bVar2 == 0x20) break;
      if (bVar2 == 0) goto LAB_0040c739;
      param_1 = pbVar7;
    } while (bVar2 != 9);
    if (bVar2 == 0) {
LAB_0040c739:
      pbVar7 = pbVar7 + -1;
    }
    else if (param_3 != (byte *)0x0) {
      param_3[-1] = 0;
    }
  }
  bVar4 = false;
  bVar5 = false;
  while (*pbVar7 != 0) {
    for (; (*pbVar7 == 0x20 || (*pbVar7 == 9)); pbVar7 = pbVar7 + 1) {
    }
    if (*pbVar7 == 0) break;
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = param_3;
      param_2 = param_2 + 1;
    }
    *param_4 = *param_4 + 1;
    while( true ) {
      uVar8 = 0;
      bVar3 = true;
      bVar2 = *pbVar7;
      while (bVar2 == 0x5c) {
        pbVar1 = pbVar7 + 1;
        pbVar7 = pbVar7 + 1;
        uVar8 = uVar8 + 1;
        bVar2 = *pbVar1;
      }
      if (*pbVar7 == 0x22) {
        if ((uVar8 & 1) == 0) {
          if ((bVar4) && (pbVar7[1] == 0x22)) {
            pbVar7 = pbVar7 + 1;
          }
          else {
            bVar3 = false;
          }
          bVar4 = !bVar5;
          bVar5 = bVar4;
        }
        uVar8 = uVar8 >> 1;
      }
      for (; uVar8 != 0; uVar8 = uVar8 - 1) {
        if (param_3 != (byte *)0x0) {
          *param_3 = 0x5c;
          param_3 = param_3 + 1;
        }
        *piVar6 = *piVar6 + 1;
      }
      bVar2 = *pbVar7;
      if ((bVar2 == 0) || ((!bVar4 && ((bVar2 == 0x20 || (bVar2 == 9)))))) break;
      if (bVar3) {
        if (param_3 == (byte *)0x0) {
          if ((*(byte *)((int)&DAT_00413598 + bVar2 + 1) & 4) != 0) {
            pbVar7 = pbVar7 + 1;
            *piVar6 = *piVar6 + 1;
          }
          *piVar6 = *piVar6 + 1;
          goto LAB_0040c835;
        }
        if ((*(byte *)((int)&DAT_00413598 + bVar2 + 1) & 4) != 0) {
          *param_3 = bVar2;
          param_3 = param_3 + 1;
          pbVar7 = pbVar7 + 1;
          *piVar6 = *piVar6 + 1;
        }
        *param_3 = *pbVar7;
        param_3 = param_3 + 1;
        *piVar6 = *piVar6 + 1;
        pbVar7 = pbVar7 + 1;
      }
      else {
LAB_0040c835:
        pbVar7 = pbVar7 + 1;
      }
    }
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    *piVar6 = *piVar6 + 1;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  *param_4 = *param_4 + 1;
  return;
}



/* ==== FUN_0040c870 @ 0040c870 ==== 
 * signature: LPSTR __stdcall FUN_0040c870(void)
 * body: 0040c870-0040c9c5
 */

LPSTR FUN_0040c870(void)

{
  char cVar1;
  WCHAR WVar2;
  WCHAR *pWVar3;
  int iVar5;
  uint uVar6;
  LPSTR pCVar7;
  LPCH pCVar8;
  LPCH pCVar9;
  LPCH pCVar10;
  LPWCH lpWideCharStr;
  CHAR *pCVar11;
  LPSTR pCVar12;
  WCHAR *pWVar4;
  
  lpWideCharStr = (LPWCH)0x0;
  pCVar10 = (LPCH)0x0;
  if (DAT_00413590 == 0) {
    lpWideCharStr = GetEnvironmentStringsW();
    if (lpWideCharStr == (LPWCH)0x0) {
      pCVar10 = GetEnvironmentStrings();
      if (pCVar10 == (LPCH)0x0) {
        return (LPSTR)0x0;
      }
      DAT_00413590 = 2;
    }
    else {
      DAT_00413590 = 1;
    }
  }
  if (DAT_00413590 == 1) {
    if ((lpWideCharStr != (LPWCH)0x0) ||
       (lpWideCharStr = GetEnvironmentStringsW(), lpWideCharStr != (LPWCH)0x0)) {
      WVar2 = *lpWideCharStr;
      pWVar3 = lpWideCharStr;
      while (WVar2 != L'\0') {
        do {
          pWVar4 = pWVar3;
          pWVar3 = pWVar4 + 1;
        } while (*pWVar3 != L'\0');
        pWVar3 = pWVar4 + 2;
        WVar2 = *pWVar3;
      }
      iVar5 = ((int)pWVar3 - (int)lpWideCharStr >> 1) + 1;
      uVar6 = WideCharToMultiByte(0,0,lpWideCharStr,iVar5,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
      if ((uVar6 != 0) && (pCVar7 = (LPSTR)FUN_0040a810(uVar6), pCVar7 != (LPSTR)0x0)) {
        iVar5 = WideCharToMultiByte(0,0,lpWideCharStr,iVar5,pCVar7,uVar6,(LPCSTR)0x0,(LPBOOL)0x0);
        if (iVar5 == 0) {
          FUN_0040a8c0(pCVar7);
          pCVar7 = (LPSTR)0x0;
        }
        FreeEnvironmentStringsW(lpWideCharStr);
        return pCVar7;
      }
      FreeEnvironmentStringsW(lpWideCharStr);
      return (LPSTR)0x0;
    }
  }
  else if ((DAT_00413590 == 2) &&
          ((pCVar10 != (LPCH)0x0 || (pCVar10 = GetEnvironmentStrings(), pCVar10 != (LPCH)0x0)))) {
    cVar1 = *pCVar10;
    pCVar9 = pCVar10;
    while (cVar1 != '\0') {
      do {
        pCVar8 = pCVar9;
        pCVar9 = pCVar8 + 1;
      } while (pCVar8[1] != '\0');
      pCVar9 = pCVar8 + 2;
      cVar1 = pCVar8[2];
    }
    pCVar9 = pCVar9 + (1 - (int)pCVar10);
    pCVar7 = (LPSTR)FUN_0040a810((uint)pCVar9);
    if (pCVar7 != (LPSTR)0x0) {
      pCVar11 = pCVar10;
      pCVar12 = pCVar7;
      for (uVar6 = (uint)pCVar9 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pCVar12 = *(undefined4 *)pCVar11;
        pCVar11 = pCVar11 + 4;
        pCVar12 = pCVar12 + 4;
      }
      for (uVar6 = (uint)pCVar9 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pCVar12 = *pCVar11;
        pCVar11 = pCVar11 + 1;
        pCVar12 = pCVar12 + 1;
      }
      FreeEnvironmentStringsA(pCVar10);
      return pCVar7;
    }
    FreeEnvironmentStringsA(pCVar10);
    return (LPSTR)0x0;
  }
  return (LPSTR)0x0;
}



/* ==== FUN_0040c9d0 @ 0040c9d0 ==== 
 * signature: undefined4 __cdecl FUN_0040c9d0(int param_1)
 * body: 0040c9d0-0040cbdf
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_0040c9d0(int param_1)

{
  BYTE *pBVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  UINT CodePage;
  UINT *pUVar5;
  BOOL BVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  BYTE *pBVar11;
  byte *pbVar12;
  byte *pbVar13;
  undefined4 *puVar14;
  _cpinfo local_14;
  
  CodePage = FUN_0040cbe0(param_1);
  if (CodePage == DAT_004137a0) {
    return 0;
  }
  if (CodePage == 0) {
    FUN_0040cc90();
    FUN_0040ccd0();
    return 0;
  }
  iVar10 = 0;
  pUVar5 = &DAT_00413248;
  do {
    if (*pUVar5 == CodePage) {
      puVar14 = &DAT_00413598;
      for (iVar9 = 0x40; iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar14 = 0;
        puVar14 = puVar14 + 1;
      }
      *(undefined1 *)puVar14 = 0;
      uVar7 = 0;
      iVar10 = iVar10 * 0x30;
      pbVar12 = (byte *)(iVar10 + 0x413258);
      do {
        bVar3 = *pbVar12;
        for (pbVar13 = pbVar12; (bVar3 != 0 && (bVar3 = pbVar13[1], bVar3 != 0));
            pbVar13 = pbVar13 + 2) {
          uVar8 = (uint)*pbVar13;
          if (uVar8 <= bVar3) {
            bVar4 = (&DAT_00413240)[uVar7];
            do {
              pbVar2 = (byte *)((int)&DAT_00413598 + uVar8 + 1);
              *pbVar2 = *pbVar2 | bVar4;
              uVar8 = uVar8 + 1;
            } while (uVar8 <= bVar3);
          }
          bVar3 = pbVar13[2];
        }
        uVar7 = uVar7 + 1;
        pbVar12 = pbVar12 + 8;
      } while (uVar7 < 4);
      _DAT_00413c9c = 1;
      DAT_004137a0 = CodePage;
      DAT_004137a4 = FUN_0040cc30(CodePage);
      _DAT_004137a8 = *(undefined4 *)(iVar10 + 0x41324c);
      _DAT_004137ac = *(undefined4 *)(iVar10 + 0x413250);
      _DAT_004137b0 = *(undefined4 *)(iVar10 + 0x413254);
      FUN_0040ccd0();
      return 0;
    }
    pUVar5 = pUVar5 + 0xc;
    iVar10 = iVar10 + 1;
  } while (pUVar5 < &DAT_00413338);
  BVar6 = GetCPInfo(CodePage,&local_14);
  if (BVar6 != 1) {
    if (DAT_004137b4 == 0) {
      return 0xffffffff;
    }
    FUN_0040cc90();
    FUN_0040ccd0();
    return 0;
  }
  puVar14 = &DAT_00413598;
  for (iVar10 = 0x40; iVar10 != 0; iVar10 = iVar10 + -1) {
    *puVar14 = 0;
    puVar14 = puVar14 + 1;
  }
  *(undefined1 *)puVar14 = 0;
  DAT_004137a4 = 0;
  if (local_14.MaxCharSize < 2) {
    _DAT_00413c9c = 0;
    DAT_004137a0 = CodePage;
  }
  else {
    DAT_004137a0 = CodePage;
    if (local_14.LeadByte[0] != '\0') {
      pBVar11 = local_14.LeadByte + 1;
      do {
        bVar3 = *pBVar11;
        if (bVar3 == 0) break;
        for (uVar7 = (uint)pBVar11[-1]; uVar7 <= bVar3; uVar7 = uVar7 + 1) {
          *(byte *)((int)&DAT_00413598 + uVar7 + 1) = *(byte *)((int)&DAT_00413598 + uVar7 + 1) | 4;
        }
        pBVar1 = pBVar11 + 1;
        pBVar11 = pBVar11 + 2;
      } while (*pBVar1 != 0);
    }
    uVar7 = 1;
    do {
      *(byte *)((int)&DAT_00413598 + uVar7 + 1) = *(byte *)((int)&DAT_00413598 + uVar7 + 1) | 8;
      uVar7 = uVar7 + 1;
    } while (uVar7 < 0xff);
    DAT_004137a4 = FUN_0040cc30(CodePage);
    _DAT_00413c9c = 1;
  }
  _DAT_004137a8 = 0;
  _DAT_004137ac = 0;
  _DAT_004137b0 = 0;
  FUN_0040ccd0();
  return 0;
}



/* ==== FUN_0040cbe0 @ 0040cbe0 ==== 
 * signature: int __cdecl FUN_0040cbe0(int param_1)
 * body: 0040cbe0-0040cc2c
 */

int __cdecl FUN_0040cbe0(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    DAT_004137b4 = 1;
                    /* WARNING: Could not recover jumptable at 0x0040cbfd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_004137b4 = 1;
                    /* WARNING: Could not recover jumptable at 0x0040cc12. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_00413418;
  }
  DAT_004137b4 = (uint)bVar2;
  return param_1;
}



/* ==== FUN_0040cc30 @ 0040cc30 ==== 
 * signature: undefined4 __cdecl FUN_0040cc30(undefined4 param_1)
 * body: 0040cc30-0040cc67
 */

undefined4 __cdecl FUN_0040cc30(undefined4 param_1)

{
  switch(param_1) {
  case 0x3a4:
    return 0x411;
  default:
    return 0;
  case 0x3a8:
    return 0x804;
  case 0x3b5:
    return 0x412;
  case 0x3b6:
    return 0x404;
  }
}



/* ==== FUN_0040cc90 @ 0040cc90 ==== 
 * signature: undefined __stdcall FUN_0040cc90(void)
 * body: 0040cc90-0040ccc1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040cc90(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_00413598;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_004137a0 = 0;
  _DAT_00413c9c = 0;
  DAT_004137a4 = 0;
  _DAT_004137a8 = 0;
  _DAT_004137ac = 0;
  _DAT_004137b0 = 0;
  return;
}



/* ==== FUN_0040ccd0 @ 0040ccd0 ==== 
 * signature: undefined __stdcall FUN_0040ccd0(void)
 * body: 0040ccd0-0040cea9
 */

void FUN_0040ccd0(void)

{
  BOOL BVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  BYTE *pBVar5;
  ushort *puVar6;
  CHAR *pCVar7;
  _cpinfo local_514;
  CHAR local_500 [256];
  WCHAR local_400 [128];
  WCHAR local_300 [128];
  WORD local_200 [256];
  
  BVar1 = GetCPInfo(DAT_004137a0,&local_514);
  if (BVar1 == 1) {
    uVar2 = 0;
    do {
      local_500[uVar2] = (CHAR)uVar2;
      uVar2 = uVar2 + 1;
    } while (uVar2 < 0x100);
    local_500[0] = ' ';
    if (local_514.LeadByte[0] != 0) {
      pBVar5 = local_514.LeadByte + 1;
      do {
        uVar2 = (uint)local_514.LeadByte[0];
        if (uVar2 <= *pBVar5) {
          uVar3 = (*pBVar5 - uVar2) + 1;
          uVar4 = uVar3 >> 2;
          pCVar7 = local_500 + uVar2;
          while (uVar4 != 0) {
            uVar4 = uVar4 - 1;
            builtin_memcpy(pCVar7,"    ",4);
            pCVar7 = pCVar7 + 4;
          }
          for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
            *pCVar7 = ' ';
            pCVar7 = pCVar7 + 1;
          }
        }
        local_514.LeadByte[0] = pBVar5[1];
        pBVar5 = pBVar5 + 2;
      } while (local_514.LeadByte[0] != 0);
    }
    FUN_0040ae80(1,local_500,0x100,local_200,DAT_004137a0,DAT_004137a4,0);
    FUN_0040ac20(DAT_004137a4,0x100,local_500,(LPCWSTR)0x100,local_400,0x100,DAT_004137a0,0);
    FUN_0040ac20(DAT_004137a4,0x200,local_500,(LPCWSTR)0x100,local_300,0x100,DAT_004137a0,0);
    uVar2 = 0;
    puVar6 = local_200;
    do {
      if ((*puVar6 & 1) == 0) {
        if ((*puVar6 & 2) == 0) {
          (&DAT_004136a0)[uVar2] = 0;
        }
        else {
          *(byte *)((int)&DAT_00413598 + uVar2 + 1) =
               *(byte *)((int)&DAT_00413598 + uVar2 + 1) | 0x20;
          (&DAT_004136a0)[uVar2] = *(undefined1 *)((int)local_300 + uVar2);
        }
      }
      else {
        *(byte *)((int)&DAT_00413598 + uVar2 + 1) = *(byte *)((int)&DAT_00413598 + uVar2 + 1) | 0x10
        ;
        (&DAT_004136a0)[uVar2] = *(undefined1 *)((int)local_400 + uVar2);
      }
      uVar2 = uVar2 + 1;
      puVar6 = puVar6 + 1;
    } while (uVar2 < 0x100);
    return;
  }
  uVar2 = 0;
  do {
    if ((uVar2 < 0x41) || (0x5a < uVar2)) {
      if ((uVar2 < 0x61) || (0x7a < uVar2)) {
        (&DAT_004136a0)[uVar2] = 0;
      }
      else {
        *(byte *)((int)&DAT_00413598 + uVar2 + 1) = *(byte *)((int)&DAT_00413598 + uVar2 + 1) | 0x20
        ;
        (&DAT_004136a0)[uVar2] = (char)uVar2 + -0x20;
      }
    }
    else {
      *(byte *)((int)&DAT_00413598 + uVar2 + 1) = *(byte *)((int)&DAT_00413598 + uVar2 + 1) | 0x10;
      (&DAT_004136a0)[uVar2] = (char)uVar2 + ' ';
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x100);
  return;
}



/* ==== FUN_0040ceb0 @ 0040ceb0 ==== 
 * signature: undefined __stdcall FUN_0040ceb0(void)
 * body: 0040ceb0-0040ceba
 */

void FUN_0040ceb0(void)

{
  FUN_0040c9d0(-3);
  return;
}



/* ==== __global_unwind2 @ 0040cec0 ==== 
 * signature: undefined __cdecl __global_unwind2(PVOID param_1)
 * body: 0040cec0-0040cedf
 * note: Library Function - Single Match  __global_unwind2  Library: Visual Studio
 */

/* Library Function - Single Match
    __global_unwind2
   
   Library: Visual Studio */

void __cdecl __global_unwind2(PVOID param_1)

{
  RtlUnwind(param_1,(PVOID)0x40ced8,(PEXCEPTION_RECORD)0x0,(PVOID)0x0);
  return;
}



/* ==== FUN_0040cee0 @ 0040cee0 ==== 
 * signature: undefined4 __cdecl FUN_0040cee0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 0040cee0-0040cf01
 */

undefined4 __cdecl
FUN_0040cee0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if ((*(uint *)(param_1 + 4) & 6) != 0) {
    *param_4 = param_2;
    uVar1 = 3;
  }
  return uVar1;
}



/* ==== __local_unwind2 @ 0040cf02 ==== 
 * signature: undefined __cdecl __local_unwind2(int param_1, int param_2)
 * body: 0040cf02-0040cf69
 * note: Library Function - Single Match  __local_unwind2  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual Studio 2003 Release
 */

/* Library Function - Single Match
    __local_unwind2
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual
   Studio 2003 Release */

void __cdecl __local_unwind2(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  void *pvStack_1c;
  code *pcStack_18;
  undefined4 local_14;
  int iStack_10;
  
  iStack_10 = param_1;
  pcStack_18 = FUN_0040cee0;
  pvStack_1c = ExceptionList;
  ExceptionList = &pvStack_1c;
  while( true ) {
    iVar1 = *(int *)(param_1 + 8);
    iVar2 = *(int *)(param_1 + 0xc);
    if ((iVar2 == -1) || (iVar2 == param_2)) break;
    local_14 = *(undefined4 *)(iVar1 + iVar2 * 0xc);
    *(undefined4 *)(param_1 + 0xc) = local_14;
    if (*(int *)(iVar1 + 4 + iVar2 * 0xc) == 0) {
      FUN_0040cf96();
      (**(code **)(iVar1 + 8 + iVar2 * 0xc))();
    }
  }
  ExceptionList = pvStack_1c;
  return;
}



/* ==== FUN_0040cf6a @ 0040cf6a ==== 
 * signature: undefined FUN_0040cf6a(void)
 * body: 0040cf6a-0040cf8c
 */

undefined4 FUN_0040cf6a(void)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((*(code **)((int)ExceptionList + 4) == FUN_0040cee0) &&
     (*(int *)((int)ExceptionList + 8) == *(int *)(*(int *)((int)ExceptionList + 0xc) + 0xc))) {
    uVar1 = 1;
  }
  return uVar1;
}



/* ==== FUN_0040cf8d @ 0040cf8d ==== 
 * signature: undefined FUN_0040cf8d(void)
 * body: 0040cf8d-0040cf95
 */

void __fastcall FUN_0040cf8d(undefined4 param_1)

{
  undefined4 in_EAX;
  undefined4 unaff_EBP;
  
  DAT_00413340 = param_1;
  DAT_0041333c = in_EAX;
  DAT_00413344 = unaff_EBP;
  return;
}



/* ==== FUN_0040cf96 @ 0040cf96 ==== 
 * signature: undefined __stdcall FUN_0040cf96(void)
 * body: 0040cf96-0040cfad
 */

void FUN_0040cf96(void)

{
  undefined4 in_EAX;
  int unaff_EBP;
  
  DAT_00413340 = *(undefined4 *)(unaff_EBP + 8);
  DAT_0041333c = in_EAX;
  DAT_00413344 = unaff_EBP;
  return;
}



/* ==== FUN_0040cfb8 @ 0040cfb8 ==== 
 * signature: undefined4 __cdecl FUN_0040cfb8(int param_1, PVOID param_2, undefined4 param_3)
 * body: 0040cfb8-0040d074
 */

undefined4 __cdecl FUN_0040cfb8(int param_1,PVOID param_2,undefined4 param_3)

{
  int iVar1;
  int extraout_ECX;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  int local_c;
  undefined4 local_8;
  
  puVar4 = &stack0xfffffffc;
  puVar2 = &stack0xfffffffc;
  if ((*(uint *)(param_1 + 4) & 6) == 0) {
    local_c = param_1;
    local_8 = param_3;
    *(int **)((int)param_2 + -4) = &local_c;
    iVar1 = *(int *)((int)param_2 + 8);
    for (iVar3 = *(int *)((int)param_2 + 0xc); iVar3 != -1; iVar3 = *(int *)(iVar1 + iVar3 * 0xc)) {
      if (*(int *)(iVar1 + 4 + iVar3 * 0xc) != 0) {
        iVar1 = (**(code **)(iVar1 + 4 + iVar3 * 0xc))(puVar2,iVar3,puVar4);
        param_2 = *(PVOID *)(puVar2 + 0xc);
        if (iVar1 != 0) {
          if (iVar1 < 0) {
            return 0;
          }
          iVar1 = *(int *)((int)param_2 + 8);
          __global_unwind2(param_2);
          puVar2 = (undefined1 *)((int)param_2 + 0x10);
          __local_unwind2((int)param_2,iVar3);
          FUN_0040cf96();
          *(undefined4 *)((int)param_2 + 0xc) = *(undefined4 *)(iVar1 + extraout_ECX * 4);
          (**(code **)(iVar1 + 8 + extraout_ECX * 4))();
        }
      }
      iVar1 = *(int *)((int)param_2 + 8);
    }
  }
  else {
    __local_unwind2((int)param_2,-1);
  }
  return 1;
}



/* ==== FUN_0040d075 @ 0040d075 ==== 
 * signature: undefined __stdcall FUN_0040d075(int param_1)
 * body: 0040d075-0040d08f
 */

void FUN_0040d075(int param_1)

{
  __local_unwind2(*(int *)(param_1 + 0x18),*(int *)(param_1 + 0x1c));
  return;
}



/* ==== FUN_0040d090 @ 0040d090 ==== 
 * signature: undefined __stdcall FUN_0040d090(void)
 * body: 0040d090-0040d0cc
 */

void FUN_0040d090(void)

{
  if ((DAT_004133f0 == 1) || ((DAT_004133f0 == 0 && (DAT_00411014 == 1)))) {
    FUN_0040d0d0(0xfc);
    if (DAT_004137b8 != (code *)0x0) {
      (*DAT_004137b8)();
    }
    FUN_0040d0d0(0xff);
  }
  return;
}



/* ==== FUN_0040d0d0 @ 0040d0d0 ==== 
 * signature: undefined __cdecl FUN_0040d0d0(int param_1)
 * body: 0040d0d0-0040d2a5
 */

void __cdecl FUN_0040d0d0(int param_1)

{
  char cVar1;
  int *piVar2;
  DWORD DVar3;
  HANDLE hFile;
  int iVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  int iVar8;
  char *pcVar9;
  CHAR *pCVar10;
  char *pcVar11;
  DWORD local_1a8;
  char local_1a4 [100];
  char acStack_140 [60];
  CHAR local_104 [260];
  
  piVar2 = &DAT_00413348;
  iVar8 = 0;
  do {
    if (param_1 == *piVar2) break;
    piVar2 = piVar2 + 2;
    iVar8 = iVar8 + 1;
  } while (piVar2 < &DAT_004133d8);
  if (param_1 == (&DAT_00413348)[iVar8 * 2]) {
    if ((DAT_004133f0 == 1) || ((DAT_004133f0 == 0 && (DAT_00411014 == 1)))) {
      if ((DAT_00413cc0 == 0) ||
         (hFile = *(HANDLE *)(DAT_00413cc0 + 0x10), hFile == (HANDLE)0xffffffff)) {
        hFile = GetStdHandle(0xfffffff4);
      }
      pcVar7 = *(char **)(iVar8 * 8 + 0x41334c);
      uVar5 = 0xffffffff;
      pcVar9 = pcVar7;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      WriteFile(hFile,pcVar7,~uVar5 - 1,&local_1a8,(LPOVERLAPPED)0x0);
    }
    else if (param_1 != 0xfc) {
      DVar3 = GetModuleFileNameA((HMODULE)0x0,local_104,0x104);
      if (DVar3 == 0) {
        pcVar7 = "<program name unknown>";
        pCVar10 = local_104;
        for (iVar4 = 5; iVar4 != 0; iVar4 = iVar4 + -1) {
          *(undefined4 *)pCVar10 = *(undefined4 *)pcVar7;
          pcVar7 = pcVar7 + 4;
          pCVar10 = pCVar10 + 4;
        }
        *(undefined2 *)pCVar10 = *(undefined2 *)pcVar7;
        pCVar10[2] = pcVar7[2];
      }
      uVar5 = 0xffffffff;
      pcVar7 = local_104;
      pcVar9 = local_104;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      if (0x3c < ~uVar5) {
        uVar5 = 0xffffffff;
        pcVar7 = local_104;
        do {
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          cVar1 = *pcVar7;
          pcVar7 = pcVar7 + 1;
        } while (cVar1 != '\0');
        pcVar7 = acStack_140 + ~uVar5;
        _strncpy(pcVar7,&DAT_00410540,3);
      }
      pcVar9 = "Runtime Error!\n\nProgram: ";
      pcVar11 = local_1a4;
      for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
        *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pcVar11 = pcVar11 + 4;
      }
      *(undefined2 *)pcVar11 = *(undefined2 *)pcVar9;
      uVar5 = 0xffffffff;
      do {
        pcVar9 = pcVar7;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar9 = pcVar7 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar9;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5;
      iVar4 = -1;
      pcVar7 = local_1a4;
      do {
        pcVar11 = pcVar7;
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        pcVar11 = pcVar7 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar11;
      } while (cVar1 != '\0');
      pcVar7 = pcVar9 + -uVar5;
      pcVar9 = pcVar11 + -1;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar9 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        pcVar9 = pcVar9 + 1;
      }
      uVar5 = 0xffffffff;
      pcVar7 = "\n\n";
      do {
        pcVar9 = pcVar7;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar9 = pcVar7 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar9;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5;
      iVar4 = -1;
      pcVar7 = local_1a4;
      do {
        pcVar11 = pcVar7;
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        pcVar11 = pcVar7 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar11;
      } while (cVar1 != '\0');
      pcVar7 = pcVar9 + -uVar5;
      pcVar9 = pcVar11 + -1;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar9 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        pcVar9 = pcVar9 + 1;
      }
      uVar5 = 0xffffffff;
      pcVar7 = *(char **)(iVar8 * 8 + 0x41334c);
      do {
        pcVar9 = pcVar7;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar9 = pcVar7 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar9;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5;
      iVar8 = -1;
      pcVar7 = local_1a4;
      do {
        pcVar11 = pcVar7;
        if (iVar8 == 0) break;
        iVar8 = iVar8 + -1;
        pcVar11 = pcVar7 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar11;
      } while (cVar1 != '\0');
      pcVar7 = pcVar9 + -uVar5;
      pcVar9 = pcVar11 + -1;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar9 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        pcVar9 = pcVar9 + 1;
      }
      FUN_0040d690(local_1a4,"Microsoft Visual C++ Runtime Library",0x12010);
      return;
    }
  }
  return;
}



/* ==== FUN_0040d2b0 @ 0040d2b0 ==== 
 * signature: undefined4 * __cdecl FUN_0040d2b0(undefined4 * param_1, undefined4 * param_2, uint param_3)
 * body: 0040d2b0-0040d30a;0040d30c-0040d312;0040d320-0040d348;0040d448-0040d46d
 */

undefined4 * __cdecl FUN_0040d2b0(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if ((param_2 < param_1) && (param_1 < (undefined4 *)(param_3 + (int)param_2))) {
    puVar3 = (undefined4 *)((param_3 - 4) + (int)param_2);
    puVar4 = (undefined4 *)((param_3 - 4) + (int)param_1);
    if (((uint)puVar4 & 3) == 0) {
      uVar1 = param_3 >> 2;
      uVar2 = param_3 & 3;
      if (7 < uVar1) {
        for (; uVar1 != 0; uVar1 = uVar1 - 1) {
          *puVar4 = *puVar3;
          puVar3 = puVar3 + -1;
          puVar4 = puVar4 + -1;
        }
        switch(uVar2) {
        case 0:
          return param_1;
        case 2:
          goto switchD_0040d467_caseD_2;
        case 3:
          goto switchD_0040d467_caseD_3;
        }
        goto switchD_0040d467_caseD_1;
      }
    }
    else {
      switch(param_3) {
      case 0:
        goto switchD_0040d467_caseD_0;
      case 1:
        goto switchD_0040d467_caseD_1;
      case 2:
        goto switchD_0040d467_caseD_2;
      case 3:
        goto switchD_0040d467_caseD_3;
      default:
        uVar1 = param_3 - ((uint)puVar4 & 3);
        switch((uint)puVar4 & 3) {
        case 1:
          uVar2 = uVar1 & 3;
          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
          puVar3 = (undefined4 *)((int)puVar3 + -1);
          uVar1 = uVar1 >> 2;
          puVar4 = (undefined4 *)((int)puVar4 - 1);
          if (7 < uVar1) {
            for (; uVar1 != 0; uVar1 = uVar1 - 1) {
              *puVar4 = *puVar3;
              puVar3 = puVar3 + -1;
              puVar4 = puVar4 + -1;
            }
            switch(uVar2) {
            case 0:
              return param_1;
            case 2:
              goto switchD_0040d467_caseD_2;
            case 3:
              goto switchD_0040d467_caseD_3;
            }
            goto switchD_0040d467_caseD_1;
          }
          break;
        case 2:
          uVar2 = uVar1 & 3;
          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
          uVar1 = uVar1 >> 2;
          *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
          puVar3 = (undefined4 *)((int)puVar3 + -2);
          puVar4 = (undefined4 *)((int)puVar4 - 2);
          if (7 < uVar1) {
            for (; uVar1 != 0; uVar1 = uVar1 - 1) {
              *puVar4 = *puVar3;
              puVar3 = puVar3 + -1;
              puVar4 = puVar4 + -1;
            }
            switch(uVar2) {
            case 0:
              return param_1;
            case 2:
              goto switchD_0040d467_caseD_2;
            case 3:
              goto switchD_0040d467_caseD_3;
            }
            goto switchD_0040d467_caseD_1;
          }
          break;
        case 3:
          uVar2 = uVar1 & 3;
          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
          *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
          uVar1 = uVar1 >> 2;
          *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar3 + 1);
          puVar3 = (undefined4 *)((int)puVar3 + -3);
          puVar4 = (undefined4 *)((int)puVar4 - 3);
          if (7 < uVar1) {
            for (; uVar1 != 0; uVar1 = uVar1 - 1) {
              *puVar4 = *puVar3;
              puVar3 = puVar3 + -1;
              puVar4 = puVar4 + -1;
            }
            switch(uVar2) {
            case 0:
              return param_1;
            case 2:
              goto switchD_0040d467_caseD_2;
            case 3:
              goto switchD_0040d467_caseD_3;
            }
            goto switchD_0040d467_caseD_1;
          }
        }
      }
    }
    switch(uVar1) {
    case 7:
      puVar4[7 - uVar1] = puVar3[7 - uVar1];
    case 6:
      puVar4[6 - uVar1] = puVar3[6 - uVar1];
    case 5:
      puVar4[5 - uVar1] = puVar3[5 - uVar1];
    case 4:
      puVar4[4 - uVar1] = puVar3[4 - uVar1];
    case 3:
      puVar4[3 - uVar1] = puVar3[3 - uVar1];
    case 2:
      puVar4[2 - uVar1] = puVar3[2 - uVar1];
    case 1:
      puVar4[1 - uVar1] = puVar3[1 - uVar1];
      puVar3 = puVar3 + -uVar1;
      puVar4 = puVar4 + -uVar1;
    }
    switch(uVar2) {
    case 1:
switchD_0040d467_caseD_1:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      return param_1;
    case 2:
switchD_0040d467_caseD_2:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      return param_1;
    case 3:
switchD_0040d467_caseD_3:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar3 + 1);
      return param_1;
    }
switchD_0040d467_caseD_0:
    return param_1;
  }
  puVar3 = param_1;
  if (((uint)param_1 & 3) == 0) {
    uVar1 = param_3 >> 2;
    uVar2 = param_3 & 3;
    if (7 < uVar1) {
      for (; uVar1 != 0; uVar1 = uVar1 - 1) {
        *puVar3 = *param_2;
        param_2 = param_2 + 1;
        puVar3 = puVar3 + 1;
      }
      switch(uVar2) {
      case 0:
        return param_1;
      case 2:
        goto switchD_0040d2e5_caseD_2;
      case 3:
        goto switchD_0040d2e5_caseD_3;
      }
      goto switchD_0040d2e5_caseD_1;
    }
  }
  else {
    switch(param_3) {
    case 0:
      goto switchD_0040d2e5_caseD_0;
    case 1:
      goto switchD_0040d2e5_caseD_1;
    case 2:
      goto switchD_0040d2e5_caseD_2;
    case 3:
      goto switchD_0040d2e5_caseD_3;
    default:
      uVar1 = (param_3 - 4) + ((uint)param_1 & 3);
      switch((uint)param_1 & 3) {
      case 1:
        uVar2 = uVar1 & 3;
        *(undefined1 *)param_1 = *(undefined1 *)param_2;
        *(undefined1 *)((int)param_1 + 1) = *(undefined1 *)((int)param_2 + 1);
        uVar1 = uVar1 >> 2;
        *(undefined1 *)((int)param_1 + 2) = *(undefined1 *)((int)param_2 + 2);
        param_2 = (undefined4 *)((int)param_2 + 3);
        puVar3 = (undefined4 *)((int)param_1 + 3);
        if (7 < uVar1) {
          for (; uVar1 != 0; uVar1 = uVar1 - 1) {
            *puVar3 = *param_2;
            param_2 = param_2 + 1;
            puVar3 = puVar3 + 1;
          }
          switch(uVar2) {
          case 0:
            return param_1;
          case 2:
            goto switchD_0040d2e5_caseD_2;
          case 3:
            goto switchD_0040d2e5_caseD_3;
          }
          goto switchD_0040d2e5_caseD_1;
        }
        break;
      case 2:
        uVar2 = uVar1 & 3;
        *(undefined1 *)param_1 = *(undefined1 *)param_2;
        uVar1 = uVar1 >> 2;
        *(undefined1 *)((int)param_1 + 1) = *(undefined1 *)((int)param_2 + 1);
        param_2 = (undefined4 *)((int)param_2 + 2);
        puVar3 = (undefined4 *)((int)param_1 + 2);
        if (7 < uVar1) {
          for (; uVar1 != 0; uVar1 = uVar1 - 1) {
            *puVar3 = *param_2;
            param_2 = param_2 + 1;
            puVar3 = puVar3 + 1;
          }
          switch(uVar2) {
          case 0:
            return param_1;
          case 2:
            goto switchD_0040d2e5_caseD_2;
          case 3:
            goto switchD_0040d2e5_caseD_3;
          }
          goto switchD_0040d2e5_caseD_1;
        }
        break;
      case 3:
        uVar2 = uVar1 & 3;
        *(undefined1 *)param_1 = *(undefined1 *)param_2;
        param_2 = (undefined4 *)((int)param_2 + 1);
        uVar1 = uVar1 >> 2;
        puVar3 = (undefined4 *)((int)param_1 + 1);
        if (7 < uVar1) {
          for (; uVar1 != 0; uVar1 = uVar1 - 1) {
            *puVar3 = *param_2;
            param_2 = param_2 + 1;
            puVar3 = puVar3 + 1;
          }
          switch(uVar2) {
          case 0:
            return param_1;
          case 2:
            goto switchD_0040d2e5_caseD_2;
          case 3:
            goto switchD_0040d2e5_caseD_3;
          }
          goto switchD_0040d2e5_caseD_1;
        }
      }
    }
  }
  switch(uVar1) {
  case 7:
    puVar3[uVar1 - 7] = param_2[uVar1 - 7];
  case 6:
    puVar3[uVar1 - 6] = param_2[uVar1 - 6];
  case 5:
    puVar3[uVar1 - 5] = param_2[uVar1 - 5];
  case 4:
    puVar3[uVar1 - 4] = param_2[uVar1 - 4];
  case 3:
    puVar3[uVar1 - 3] = param_2[uVar1 - 3];
  case 2:
    puVar3[uVar1 - 2] = param_2[uVar1 - 2];
  case 1:
    puVar3[uVar1 - 1] = param_2[uVar1 - 1];
    param_2 = param_2 + uVar1;
    puVar3 = puVar3 + uVar1;
  }
  switch(uVar2) {
  case 1:
switchD_0040d2e5_caseD_1:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    return param_1;
  case 2:
switchD_0040d2e5_caseD_2:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    return param_1;
  case 3:
switchD_0040d2e5_caseD_3:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)param_2 + 2);
    return param_1;
  }
switchD_0040d2e5_caseD_0:
  return param_1;
}



/* ==== FUN_0040d349 @ 0040d349 ==== 
 * signature: undefined FUN_0040d349(void)
 * body: 0040d349-0040d36e
 */

void __fastcall FUN_0040d349(uint param_1,uint param_2)

{
  uint uVar1;
  undefined1 *unaff_ESI;
  undefined4 *puVar2;
  undefined1 *unaff_EDI;
  undefined4 *puVar3;
  
  *unaff_EDI = *unaff_ESI;
  uVar1 = param_1 >> 2;
  unaff_EDI[1] = unaff_ESI[1];
  puVar2 = (undefined4 *)(unaff_ESI + 2);
  puVar3 = (undefined4 *)(unaff_EDI + 2);
  switch(uVar1) {
  case 7:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -0x1a) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -0x1a);
  case 6:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -0x16) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -0x16);
  case 5:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -0x12) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -0x12);
  case 4:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -0xe) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -0xe);
  case 3:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -10) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -10);
  case 2:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -6) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -6);
  case 1:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -2) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -2);
  case 0:
                    /* WARNING: Could not recover jumptable at 0x0040d3ef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_0040d2e5::switchdataD_0040d3f8)[param_2 & param_1])();
    return;
  default:
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
                    /* WARNING: Could not recover jumptable at 0x0040d368. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_0040d2e5::switchdataD_0040d3f8)[param_2 & param_1])();
    return;
  }
}



/* ==== switchD_0040d2fd::caseD_3 @ 0040d370 ==== 
 * signature: undefined caseD_3(void)
 * body: 0040d370-0040d388;0040d3ac-0040d3f5;0040d408-0040d40e;0040d410-0040d41a;0040d41c-0040d42c
 */

void __fastcall switchD_0040d2fd::caseD_3(uint param_1,uint param_2)

{
  uint uVar1;
  undefined1 *unaff_ESI;
  undefined4 *puVar2;
  undefined1 *unaff_EDI;
  undefined4 *puVar3;
  
  *unaff_EDI = *unaff_ESI;
  uVar1 = param_1 >> 2;
  puVar2 = (undefined4 *)(unaff_ESI + 1);
  puVar3 = (undefined4 *)(unaff_EDI + 1);
  switch(uVar1) {
  case 7:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -0x1b) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -0x1b);
  case 6:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -0x17) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -0x17);
  case 5:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -0x13) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -0x13);
  case 4:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -0xf) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -0xf);
  case 3:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -0xb) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -0xb);
  case 2:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -7) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -7);
  case 1:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -3) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -3);
  case 0:
                    /* WARNING: Could not recover jumptable at 0x0040d3ef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_0040d2e5::switchdataD_0040d3f8)[param_2 & param_1])();
    return;
  default:
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
                    /* WARNING: Could not recover jumptable at 0x0040d382. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_0040d2e5::switchdataD_0040d3f8)[param_2 & param_1])();
    return;
  }
}



/* ==== FUN_0040d389 @ 0040d389 ==== 
 * signature: undefined FUN_0040d389(void)
 * body: 0040d389-0040d38b
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_0040d389(byte param_1,undefined2 param_2)

{
  uint *in_EAX;
  
  out(param_2,in_EAX);
  *in_EAX = *in_EAX << (param_1 & 0x1f) | *in_EAX >> 0x20 - (param_1 & 0x1f);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== FUN_0040d3f6 @ 0040d3f6 ==== 
 * signature: undefined FUN_0040d3f6(void)
 * body: 0040d3f6-0040d3f7
 */

undefined4 __fastcall FUN_0040d3f6(char param_1,int param_2)

{
  byte bVar1;
  undefined4 in_EAX;
  char *pcVar2;
  int unaff_EBX;
  
  pcVar2 = (char *)(CONCAT22((short)((uint)in_EAX >> 0x10),
                             CONCAT11((byte)((uint)in_EAX >> 8) | (byte)param_2,(char)in_EAX)) + 1);
  *pcVar2 = *pcVar2 + (byte)param_2;
  bVar1 = (byte)pcVar2;
  (&stack0x00000000)[param_2 * 8] = (&stack0x00000000)[param_2 * 8] + (char)unaff_EBX;
  pcVar2 = (char *)(CONCAT31((int3)(CONCAT22((short)((uint)pcVar2 >> 0x10),
                                             CONCAT11(bVar1 / 0x40,bVar1)) >> 8),bVar1 % 0x40) + 1);
  *pcVar2 = *pcVar2 + (char)((uint)param_2 >> 8);
  bVar1 = (byte)pcVar2;
  *(char *)(unaff_EBX + 0x5f5e0845) = *(char *)(unaff_EBX + 0x5f5e0845) + param_1;
  return CONCAT31((int3)(CONCAT22((short)((uint)pcVar2 >> 0x10),CONCAT11(bVar1 / 0x40,bVar1)) >> 8),
                  bVar1 % 0x40);
}



/* ==== FUN_0040d42d @ 0040d42d ==== 
 * signature: undefined FUN_0040d42d(void)
 * body: 0040d42d-0040d446
 */

undefined4 FUN_0040d42d(void)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = *unaff_ESI;
  unaff_EDI[1] = unaff_ESI[1];
  unaff_EDI[2] = unaff_ESI[2];
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_0040d46e @ 0040d46e ==== 
 * signature: undefined FUN_0040d46e(void)
 * body: 0040d46e-0040d478
 */

void __fastcall FUN_0040d46e(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0040d472. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&PTR_caseD_0_0040d540)[-param_1])();
  return;
}



/* ==== FUN_0040d479 @ 0040d479 ==== 
 * signature: undefined FUN_0040d479(void)
 * body: 0040d479-0040d49a;0040d4a8-0040d4c4
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_0040d479(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int unaff_EBP;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  
  switch(param_1) {
  case 0:
    goto switchD_0040d467_caseD_0;
  case 1:
switchD_0040d467_caseD_1:
    *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
    return *(undefined4 *)(unaff_EBP + 8);
  case 2:
switchD_0040d467_caseD_2:
    *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
    *(undefined1 *)((int)unaff_EDI + 2) = *(undefined1 *)((int)unaff_ESI + 2);
    return *(undefined4 *)(unaff_EBP + 8);
  case 3:
switchD_0040d467_caseD_3:
    *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
    *(undefined1 *)((int)unaff_EDI + 2) = *(undefined1 *)((int)unaff_ESI + 2);
    *(undefined1 *)((int)unaff_EDI + 1) = *(undefined1 *)((int)unaff_ESI + 1);
    return *(undefined4 *)(unaff_EBP + 8);
  default:
    uVar2 = param_1 - ((uint)unaff_EDI & 3);
    switch((uint)unaff_EDI & 3) {
    case 0:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 1:
      *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
      unaff_ESI = (undefined4 *)((int)unaff_ESI + -1);
      uVar3 = uVar2 >> 2;
      unaff_EDI = (undefined4 *)((int)unaff_EDI + -1);
      if (uVar3 < 8) {
LAB_0040d470:
                    /* WARNING: Could not recover jumptable at 0x0040d472. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar1 = (*(code *)(&PTR_caseD_0_0040d540)[-(uVar2 >> 2)])();
        return uVar1;
      }
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *unaff_EDI = *unaff_ESI;
        unaff_ESI = unaff_ESI + -1;
        unaff_EDI = unaff_EDI + -1;
      }
      switch(uVar2 & 3) {
      case 1:
        goto switchD_0040d467_caseD_1;
      case 2:
        goto switchD_0040d467_caseD_2;
      case 3:
        goto switchD_0040d467_caseD_3;
      }
      break;
    case 2:
      *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
      uVar3 = uVar2 >> 2;
      *(undefined1 *)((int)unaff_EDI + 2) = *(undefined1 *)((int)unaff_ESI + 2);
      unaff_ESI = (undefined4 *)((int)unaff_ESI + -2);
      unaff_EDI = (undefined4 *)((int)unaff_EDI + -2);
      if (uVar3 < 8) goto LAB_0040d470;
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *unaff_EDI = *unaff_ESI;
        unaff_ESI = unaff_ESI + -1;
        unaff_EDI = unaff_EDI + -1;
      }
      switch(uVar2 & 3) {
      case 1:
        goto switchD_0040d467_caseD_1;
      case 2:
        goto switchD_0040d467_caseD_2;
      case 3:
        goto switchD_0040d467_caseD_3;
      }
      break;
    case 3:
      *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
      *(undefined1 *)((int)unaff_EDI + 2) = *(undefined1 *)((int)unaff_ESI + 2);
      uVar3 = uVar2 >> 2;
      *(undefined1 *)((int)unaff_EDI + 1) = *(undefined1 *)((int)unaff_ESI + 1);
      unaff_ESI = (undefined4 *)((int)unaff_ESI + -3);
      unaff_EDI = (undefined4 *)((int)unaff_EDI + -3);
      if (uVar3 < 8) goto LAB_0040d470;
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *unaff_EDI = *unaff_ESI;
        unaff_ESI = unaff_ESI + -1;
        unaff_EDI = unaff_EDI + -1;
      }
      switch(uVar2 & 3) {
      case 1:
        goto switchD_0040d467_caseD_1;
      case 2:
        goto switchD_0040d467_caseD_2;
      case 3:
        goto switchD_0040d467_caseD_3;
      }
    }
switchD_0040d467_caseD_0:
    return *(undefined4 *)(unaff_EBP + 8);
  }
}



/* ==== FUN_0040d4c5 @ 0040d4c5 ==== 
 * signature: undefined FUN_0040d4c5(void)
 * body: 0040d4c5-0040d4ee
 */

void __fastcall FUN_0040d4c5(uint param_1,uint param_2)

{
  uint uVar1;
  int unaff_ESI;
  undefined4 *puVar2;
  int unaff_EDI;
  undefined4 *puVar3;
  
  *(undefined1 *)(unaff_EDI + 3) = *(undefined1 *)(unaff_ESI + 3);
  uVar1 = param_1 >> 2;
  *(undefined1 *)(unaff_EDI + 2) = *(undefined1 *)(unaff_ESI + 2);
  puVar2 = (undefined4 *)(unaff_ESI + -2);
  puVar3 = (undefined4 *)(unaff_EDI + -2);
  switch(uVar1) {
  case 7:
    *(undefined4 *)(unaff_EDI + 0x1a + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 0x1a + uVar1 * -4);
  case 6:
    *(undefined4 *)(unaff_EDI + 0x16 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 0x16 + uVar1 * -4);
  case 5:
    *(undefined4 *)(unaff_EDI + 0x12 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 0x12 + uVar1 * -4);
  case 4:
    *(undefined4 *)(unaff_EDI + 0xe + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 0xe + uVar1 * -4);
  case 3:
    *(undefined4 *)(unaff_EDI + 10 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 10 + uVar1 * -4);
  case 2:
    *(undefined4 *)(unaff_EDI + 6 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 6 + uVar1 * -4);
  case 1:
    *(undefined4 *)(unaff_EDI + 2 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 2 + uVar1 * -4);
  case 0:
                    /* WARNING: Could not recover jumptable at 0x0040d587. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_0040d467::switchdataD_0040d590)[param_2 & param_1])();
    return;
  default:
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + -1;
      puVar3 = puVar3 + -1;
    }
                    /* WARNING: Could not recover jumptable at 0x0040d4e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_0040d467::switchdataD_0040d590)[param_2 & param_1])();
    return;
  }
}



/* ==== switchD_0040d48d::caseD_3 @ 0040d4f0 ==== 
 * signature: undefined caseD_3(void)
 * body: 0040d4f0-0040d520;0040d544-0040d58d;0040d5a0-0040d5a6;0040d5a8-0040d5b4;0040d5cc-0040d5e4
 */

void __fastcall switchD_0040d48d::caseD_3(uint param_1,uint param_2)

{
  uint uVar1;
  int unaff_ESI;
  undefined4 *puVar2;
  int unaff_EDI;
  undefined4 *puVar3;
  
  *(undefined1 *)(unaff_EDI + 3) = *(undefined1 *)(unaff_ESI + 3);
  *(undefined1 *)(unaff_EDI + 2) = *(undefined1 *)(unaff_ESI + 2);
  uVar1 = param_1 >> 2;
  *(undefined1 *)(unaff_EDI + 1) = *(undefined1 *)(unaff_ESI + 1);
  puVar2 = (undefined4 *)(unaff_ESI + -3);
  puVar3 = (undefined4 *)(unaff_EDI + -3);
  switch(uVar1) {
  case 7:
    *(undefined4 *)(unaff_EDI + 0x19 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 0x19 + uVar1 * -4);
  case 6:
    *(undefined4 *)(unaff_EDI + 0x15 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 0x15 + uVar1 * -4);
  case 5:
    *(undefined4 *)(unaff_EDI + 0x11 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 0x11 + uVar1 * -4);
  case 4:
    *(undefined4 *)(unaff_EDI + 0xd + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 0xd + uVar1 * -4);
  case 3:
    *(undefined4 *)(unaff_EDI + 9 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 9 + uVar1 * -4);
  case 2:
    *(undefined4 *)(unaff_EDI + 5 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 5 + uVar1 * -4);
  case 1:
    *(undefined4 *)(unaff_EDI + 1 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 1 + uVar1 * -4);
  case 0:
                    /* WARNING: Could not recover jumptable at 0x0040d587. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_0040d467::switchdataD_0040d590)[param_2 & param_1])();
    return;
  default:
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + -1;
      puVar3 = puVar3 + -1;
    }
                    /* WARNING: Could not recover jumptable at 0x0040d51a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_0040d467::switchdataD_0040d590)[param_2 & param_1])();
    return;
  }
}



/* ==== FUN_0040d521 @ 0040d521 ==== 
 * signature: undefined FUN_0040d521(void)
 * body: 0040d521-0040d523
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_0040d521(undefined4 param_1,int param_2)

{
  char *pcVar1;
  undefined1 *puVar2;
  undefined4 in_EAX;
  char unaff_BL;
  int unaff_EBP;
  int unaff_EDI;
  
  pcVar1 = (char *)(unaff_EBP + 0x40 + param_2 * 8);
  *pcVar1 = *pcVar1 + (char)param_1;
  pcVar1 = (char *)(unaff_EBP + 0x40 + param_2 * 8);
  *pcVar1 = *pcVar1 + (char)param_2;
  pcVar1 = (char *)(unaff_EBP + 0x40 + param_2 * 8);
  *pcVar1 = *pcVar1 + unaff_BL;
  puVar2 = (undefined1 *)(unaff_EBP + 0x40 + param_2 * 8);
  *puVar2 = *puVar2;
  pcVar1 = (char *)(unaff_EBP + 0x40 + param_2 * 8);
  *pcVar1 = *pcVar1 + (char)((uint)param_1 >> 8);
  pcVar1 = (char *)(unaff_EBP + 0x40 + param_2 * 8);
  *pcVar1 = *pcVar1 + (char)((uint)param_2 >> 8);
  *(char *)(unaff_EDI + -0x74ffbf2b) =
       *(char *)(unaff_EDI + -0x74ffbf2b) + (char)in_EAX + (char)((uint)in_EAX >> 8) * '@';
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== FUN_0040d58e @ 0040d58e ==== 
 * signature: undefined FUN_0040d58e(void)
 * body: 0040d58e-0040d58f
 */

undefined4 __fastcall FUN_0040d58e(char param_1)

{
  char *pcVar1;
  byte bVar2;
  undefined4 in_EAX;
  undefined2 uVar3;
  int unaff_EBX;
  
  bVar2 = cRama80040d5 + (char)((uint)in_EAX >> 8) * '@';
  uVar3 = (undefined2)((uint)in_EAX >> 0x10);
  pcVar1 = (char *)(CONCAT22(uVar3,(ushort)bVar2) + -0x33ffbf2b);
  *pcVar1 = *pcVar1 + (char)((uint)unaff_EBX >> 8);
  *(char *)(unaff_EBX + 0x5f5e0845) = *(char *)(unaff_EBX + 0x5f5e0845) + param_1;
  return CONCAT22(uVar3,(ushort)bVar2);
}



/* ==== FUN_0040d5b5 @ 0040d5b5 ==== 
 * signature: undefined FUN_0040d5b5(void)
 * body: 0040d5b5-0040d5ca
 */

undefined4 FUN_0040d5b5(void)

{
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  *(undefined1 *)(unaff_EDI + 3) = *(undefined1 *)(unaff_ESI + 3);
  *(undefined1 *)(unaff_EDI + 2) = *(undefined1 *)(unaff_ESI + 2);
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_0040d5f0 @ 0040d5f0 ==== 
 * signature: int * __cdecl FUN_0040d5f0(int param_1, int param_2)
 * body: 0040d5f0-0040d687
 */

int * __cdecl FUN_0040d5f0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint dwBytes;
  int *piVar4;
  
  dwBytes = param_2 * param_1;
  if (dwBytes < 0xffffffe1) {
    if (dwBytes == 0) {
      dwBytes = 0x10;
    }
    else {
      dwBytes = dwBytes + 0xf & 0xfffffff0;
    }
  }
  do {
    piVar3 = (int *)0x0;
    if (dwBytes < 0xffffffe1) {
      if (DAT_004131b4 < dwBytes) {
LAB_0040d650:
        if (piVar3 != (int *)0x0) {
          return piVar3;
        }
      }
      else {
        piVar3 = FUN_0040bf20(dwBytes >> 4);
        if (piVar3 != (int *)0x0) {
          piVar4 = piVar3;
          for (uVar2 = dwBytes >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
            *piVar4 = 0;
            piVar4 = piVar4 + 1;
          }
          for (uVar2 = dwBytes & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
            *(undefined1 *)piVar4 = 0;
            piVar4 = (int *)((int)piVar4 + 1);
          }
          goto LAB_0040d650;
        }
      }
      piVar3 = HeapAlloc(DAT_00413ca0,8,dwBytes);
    }
    if ((piVar3 != (int *)0x0) || (DAT_00413474 == 0)) {
      return piVar3;
    }
    iVar1 = FUN_0040bb60(dwBytes);
    if (iVar1 == 0) {
      return (int *)0x0;
    }
  } while( true );
}



/* ==== FUN_0040d690 @ 0040d690 ==== 
 * signature: int __cdecl FUN_0040d690(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 0040d690-0040d71e
 */

int __cdecl FUN_0040d690(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_004137bc != (FARPROC)0x0) {
LAB_0040d6e0:
    if (DAT_004137c0 != (FARPROC)0x0) {
      iVar1 = (*DAT_004137c0)();
    }
    if ((iVar1 != 0) && (DAT_004137c4 != (FARPROC)0x0)) {
      iVar1 = (*DAT_004137c4)(iVar1);
    }
    iVar1 = (*DAT_004137bc)(iVar1,param_1,param_2,param_3);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_004137bc = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_004137bc != (FARPROC)0x0) {
      DAT_004137c0 = GetProcAddress(hModule,"GetActiveWindow");
      DAT_004137c4 = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_0040d6e0;
    }
  }
  return 0;
}



/* ==== KERNEL32.DLL::RtlUnwind @ 0040d720 ==== 
 * signature: void __stdcall RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
 * body: 0040d720-0040d725
 * thunk to: KERNEL32.DLL::RtlUnwind
 */

void RtlUnwind(PVOID TargetFrame,PVOID TargetIp,PEXCEPTION_RECORD ExceptionRecord,PVOID ReturnValue)

{
                    /* WARNING: Could not recover jumptable at 0x0040d720. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtlUnwind(TargetFrame,TargetIp,ExceptionRecord,ReturnValue);
  return;
}



/* ==== __strnicmp @ 0040d730 ==== 
 * signature: int __cdecl __strnicmp(char * _Str1, char * _Str2, size_t _MaxCount)
 * body: 0040d730-0040d7dc
 * note: Library Function - Single Match  __strnicmp  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __strnicmp
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

int __cdecl __strnicmp(char *_Str1,char *_Str2,size_t _MaxCount)

{
  char cVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  
  iVar5 = 0;
  if (_MaxCount != 0) {
    if (DAT_00413408 == 0) {
      do {
        bVar2 = *_Str1;
        cVar1 = *_Str2;
        uVar3 = CONCAT11(bVar2,cVar1);
        if (bVar2 == 0) break;
        uVar3 = CONCAT11(bVar2,cVar1);
        uVar6 = (uint)uVar3;
        if (cVar1 == '\0') break;
        _Str1 = _Str1 + 1;
        _Str2 = _Str2 + 1;
        if ((0x40 < bVar2) && (bVar2 < 0x5b)) {
          uVar6 = (uint)CONCAT11(bVar2 + 0x20,cVar1);
        }
        uVar3 = (ushort)uVar6;
        bVar2 = (byte)uVar6;
        if ((0x40 < bVar2) && (bVar2 < 0x5b)) {
          uVar3 = (ushort)CONCAT31((int3)(uVar6 >> 8),bVar2 + 0x20);
        }
        bVar2 = (byte)(uVar3 >> 8);
        bVar7 = bVar2 < (byte)uVar3;
        if (bVar2 != (byte)uVar3) goto LAB_0040d78b;
        _MaxCount = _MaxCount - 1;
      } while (_MaxCount != 0);
      iVar5 = 0;
      bVar2 = (byte)(uVar3 >> 8);
      bVar7 = bVar2 < (byte)uVar3;
      if (bVar2 != (byte)uVar3) {
LAB_0040d78b:
        iVar5 = -1;
        if (!bVar7) {
          iVar5 = 1;
        }
      }
    }
    else {
      uVar6 = 0;
      uVar4 = 0;
      do {
        uVar4 = CONCAT31((int3)(uVar4 >> 8),*_Str1);
        uVar6 = CONCAT31((int3)(uVar6 >> 8),*_Str2);
        if ((uVar4 == 0) || (uVar6 == 0)) break;
        _Str1 = _Str1 + 1;
        _Str2 = _Str2 + 1;
        uVar6 = FUN_0040d870(uVar6);
        uVar4 = FUN_0040d870(uVar4);
        bVar7 = uVar4 < uVar6;
        if (uVar4 != uVar6) goto LAB_0040d7cd;
        _MaxCount = _MaxCount - 1;
      } while (_MaxCount != 0);
      iVar5 = 0;
      bVar7 = uVar4 < uVar6;
      if (uVar4 != uVar6) {
LAB_0040d7cd:
        iVar5 = -1;
        if (!bVar7) {
          iVar5 = 1;
        }
      }
    }
  }
  return iVar5;
}



/* ==== __strcmpi @ 0040d7e0 ==== 
 * signature: int __cdecl __strcmpi(char * _Str1, char * _Str2)
 * body: 0040d7e0-0040d86b
 * note: Library Function - Single Match  __strcmpi  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __strcmpi
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

int __cdecl __strcmpi(char *_Str1,char *_Str2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  uint uVar7;
  uint uVar8;
  int iVar6;
  
  if (DAT_00413408 == 0) {
    bVar4 = 0xff;
    do {
      do {
        cVar5 = '\0';
        if (bVar4 == 0) goto LAB_0040d82e;
        bVar4 = *_Str2;
        _Str2 = _Str2 + 1;
        bVar3 = *_Str1;
        _Str1 = _Str1 + 1;
      } while (bVar3 == bVar4);
      bVar2 = bVar4 + 0xbf + (-((byte)(bVar4 + 0xbf) < 0x1a) & 0x20U) + 0x41;
      bVar3 = bVar3 + 0xbf;
      bVar4 = bVar3 + (-(bVar3 < 0x1a) & 0x20U) + 0x41;
    } while (bVar4 == bVar2);
    cVar5 = (bVar4 < bVar2) * -2 + '\x01';
LAB_0040d82e:
    iVar6 = (int)cVar5;
  }
  else {
    uVar8 = 0;
    uVar7 = 0xff;
    do {
      do {
        if ((char)uVar7 == '\0') {
          return uVar7;
        }
        cVar5 = *_Str2;
        uVar7 = CONCAT31((int3)(uVar7 >> 8),cVar5);
        _Str2 = _Str2 + 1;
        cVar1 = *_Str1;
        uVar8 = CONCAT31((int3)(uVar8 >> 8),cVar1);
        _Str1 = _Str1 + 1;
      } while (cVar5 == cVar1);
      uVar8 = FUN_0040d870(uVar8);
      uVar7 = FUN_0040d870(uVar7);
    } while ((byte)uVar8 == (byte)uVar7);
    uVar7 = (uint)((byte)uVar8 < (byte)uVar7);
    iVar6 = (1 - uVar7) - (uint)(uVar7 != 0);
  }
  return iVar6;
}



/* ==== FUN_0040d870 @ 0040d870 ==== 
 * signature: uint __cdecl FUN_0040d870(uint param_1)
 * body: 0040d870-0040d96d
 */

uint __cdecl FUN_0040d870(uint param_1)

{
  uint uVar1;
  uint uVar2;
  LPCWSTR pWVar3;
  int iVar4;
  uint local_8 [2];
  
  uVar1 = param_1;
  if (DAT_00413408 == 0) {
    if ((0x40 < (int)param_1) && ((int)param_1 < 0x5b)) {
      return param_1 + 0x20;
    }
  }
  else {
    if ((int)param_1 < 0x100) {
      if (DAT_00410ffc < 2) {
        uVar2 = (byte)PTR_DAT_00410df0[param_1 * 2] & 1;
      }
      else {
        uVar2 = FUN_00409e80(param_1,1);
      }
      if (uVar2 == 0) {
        return uVar1;
      }
    }
    uVar2 = param_1;
    if ((PTR_DAT_00410df0[((int)uVar1 >> 8 & 0xffU) * 2 + 1] & 0x80) == 0) {
      param_1._0_2_ = (ushort)(byte)uVar1;
      pWVar3 = (LPCWSTR)0x1;
    }
    else {
      param_1._0_2_ = CONCAT11((byte)uVar1,(char)(uVar1 >> 8));
      param_1._3_1_ = SUB41(uVar2,3);
      param_1._0_3_ = (uint3)(ushort)param_1;
      pWVar3 = (LPCWSTR)0x2;
    }
    iVar4 = FUN_0040ac20(DAT_00413408,0x100,(char *)&param_1,pWVar3,(LPWSTR)local_8,3,0,1);
    if (iVar4 == 0) {
      return uVar1;
    }
    if (iVar4 == 1) {
      return local_8[0] & 0xff;
    }
    param_1 = (local_8[0] >> 8 & 0xff) << 8 | local_8[0] & 0xff;
  }
  return param_1;
}


