
/* ==== FUN_1000b1de @ 1000b1de ==== 
 * signature: undefined4 __stdcall FUN_1000b1de(void)
 * body: 1000b1de-1000b990
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_1000b1de(void)

{
  LPCSTR lpString;
  uint uVar1;
  LSTATUS LVar2;
  HWND pHVar3;
  INT_PTR IVar4;
  int iVar5;
  void *pvVar6;
  uint uVar7;
  char *pcVar8;
  HANDLE hObject;
  undefined4 uVar9;
  char *pcVar10;
  int iVar11;
  undefined4 *puVar12;
  code *pcVar13;
  LPARAM LVar14;
  CHAR local_124 [3];
  BYTE aBStack_121 [257];
  char local_20 [32];
  
  _DAT_10025720 = 0x38;
  _DAT_10025724 = DAT_10024f00;
  _DAT_10025728 = 0x20d;
  _DAT_1002572a = 0x11;
  _DAT_1002572c = 0x100;
  _DAT_10025730 = DAT_10025538;
  _DAT_10025734 = DAT_10024f38;
  DAT_10025738 = DAT_100254dc;
  if (DAT_1002588c != 0) {
    _DAT_10025844 = DAT_10024f00;
    _DAT_10025840 = 0x48;
    _DAT_10025860 = (uint)DAT_100254dc;
    _DAT_10025848 = 0x20d;
    _DAT_1002584c = 0x11;
    _DAT_10025850 = 0x100;
    _DAT_10025858 = DAT_10025538;
    _DAT_1002585c = DAT_10024f38;
    _DAT_10025874 = *(undefined4 *)(DAT_10024f6c + 0x38);
  }
  DAT_10024b60 = DAT_1002565c + 0x25;
  DAT_10025570 = *(undefined4 *)(DAT_1002565c + 5);
  DAT_1002558c = *(undefined4 *)(DAT_1002565c + 9);
  uVar7 = *(uint *)(DAT_1002565c + 0xd);
  if ((uVar7 != 0) && (uVar1 = FUN_1000c91f(3), uVar7 != uVar1)) {
    MessageBoxA(DAT_10024f00,s_Demo_installations_only_run_on_t_10021890,s_Install_100218d4,0);
    return 0xfffffffe;
  }
  DAT_100254ec = *(undefined4 *)(DAT_1002565c + 0x11);
  DAT_1002583c = *(undefined4 *)(DAT_1002565c + 0x15);
  DAT_1002575c = *(undefined4 *)(DAT_1002565c + 0x19);
  DAT_1002556c = *(undefined4 *)(DAT_1002565c + 0x1d);
  DAT_10025588 = *(undefined4 *)(DAT_1002565c + 0x21);
  DAT_10025824._0_1_ = *DAT_1002565c & 0xf;
  if ((*DAT_1002565c & 0x20) == 0) {
    DAT_10021038 = 0;
  }
  if ((*DAT_1002565c & 0x40) != 0) {
    DAT_10025470 = 1;
  }
  if ((*DAT_1002565c & 0x80) != 0) {
    DAT_100256d8 = 1;
  }
  DAT_10025514 = _malloc(0x40);
  lstrcpyA(DAT_10025514,(LPCSTR)DAT_10024b60);
  FUN_1000c6d9();
  DAT_10025568 = DAT_10024b60;
  _DAT_1002587c = DAT_10024b60;
  _DAT_10025884 = DAT_1002583c;
  FUN_1000c6d9();
  FUN_1000c6d9();
  FUN_1000c6d9();
  FUN_1000c6d9();
  DAT_10024b60 = DAT_10024b60 + 1;
  lstrcpyA(DAT_10025658,(LPCSTR)DAT_10024b60);
  FUN_1000c6d9();
  lstrcpyA(DAT_100254f0,(LPCSTR)DAT_10024b60);
  FUN_1000c6d9();
  lstrcpyA(DAT_10025544,(LPCSTR)DAT_10024b60);
  FUN_1000c6d9();
  puVar12 = &DAT_100255c0;
  DAT_10024f50 = *DAT_10024b60;
  DAT_100254e9 = DAT_10024b60[1];
  DAT_10024ff0 = *(undefined4 *)(DAT_10024b60 + 2);
  DAT_100256c0 = (int)(char)DAT_10024b60[6];
  DAT_10024b60 = DAT_10024b60 + 7;
  do {
    *puVar12 = DAT_10024b60;
    FUN_1000c6d9();
    puVar12 = puVar12 + 1;
  } while ((int)puVar12 < 0x100255dc);
  lstrcpyA((LPSTR)(DAT_10025538 + 0x11),s__LANG__10021888);
  if (DAT_100256c0 < 2) {
    lstrcpyA((LPSTR)(DAT_10024f38 + 0x100),(LPCSTR)DAT_10024b60);
    FUN_1000c6d9();
  }
  else {
    lstrcpyA(DAT_10025668,(LPCSTR)DAT_10024b60);
    FUN_1000c6d9();
    lstrcpyA(DAT_10025534,(LPCSTR)DAT_10024b60);
    FUN_1000c6d9();
    GetProfileStringA(&DAT_10021874,s_sLanguage_1002187c,&DAT_10024b64,(LPSTR)DAT_100256d4,0x100);
    if ((DAT_10024edc != 0) && (DAT_1002588c != 0)) {
      lstrcpyA(local_124,&DAT_100214fc);
      LVar2 = FUN_10005221(1,(HKEY)s_Control_Panel_International_10021858,DAT_100256d4,
                           s_sLanguage_1002187c,local_124,0x100,0);
      if (LVar2 != 0) {
        *DAT_100256d4 = '\0';
      }
    }
    LVar14 = 0;
    pcVar13 = LanguageDlg;
    pHVar3 = (HWND)FUN_100173c4();
    IVar4 = DialogBoxParamA(DAT_1002581c,&DAT_0000006b,pHVar3,pcVar13,LVar14);
    if (IVar4 != 1) {
      return 0xfffffffe;
    }
  }
  FUN_1000c6f2((int *)&DAT_10024b60,0x37);
  SetWindowTextA(DAT_10024f00,(LPCSTR)DAT_10024b60);
  iVar11 = 0;
  FUN_10017951(0);
  lstrcpyA(DAT_10025540,(LPCSTR)DAT_10024b60);
  FUN_1000c6d9();
  DAT_10025758 = _malloc(0xd8);
  *(void **)(DAT_10024f6c + 0xc0) = DAT_10025758;
  _DAT_10025744 = DAT_10025758;
  do {
    iVar5 = lstrlenA((LPCSTR)DAT_10024b60);
    pvVar6 = _malloc(iVar5 + 1U);
    *(void **)((int)DAT_10025758 + iVar11) = pvVar6;
    lstrcpyA(*(LPSTR *)((int)DAT_10025758 + iVar11),(LPCSTR)DAT_10024b60);
    DAT_10024b60 = DAT_10024b60 + iVar5 + 1U;
    iVar11 = iVar11 + 4;
  } while (iVar11 < 0xd8);
  iVar11 = 0;
  if (0 < ((DAT_100256c0 - DAT_10025528) + -1) * 0x37) {
    do {
      FUN_1000c6d9();
      iVar11 = iVar11 + 1;
    } while (iVar11 < ((DAT_100256c0 - DAT_10025528) + -1) * 0x37);
  }
  if (DAT_1002588c != 0) {
    _DAT_1002586c = *(undefined4 *)((int)DAT_10025758 + 0x44);
    _DAT_10025870 = *(undefined4 *)((int)DAT_10025758 + 0xb0);
  }
  _DAT_100254c0 = (int)DAT_1002565c - (int)DAT_10024b60;
  DAT_10025760 = DAT_10025760 + _DAT_100254c0;
  lstrcpyA((LPSTR)(DAT_10025538 + 0x22),&DAT_10021854);
  lstrcpyA((LPSTR)(DAT_10024f38 + 0x200),&DAT_10021850);
  DAT_100256cc = 3;
  do {
    uVar7 = (uint)DAT_100256cc;
    iVar11 = uVar7 * 0x100;
    lstrcpyA((LPSTR)(uVar7 * 0x11 + DAT_10025538),(LPCSTR)(&PTR_s_GLBSINST____10021040 + uVar7 * 2))
    ;
    if (DAT_100256cc == 3) {
      GetWindowsDirectoryA((LPSTR)(DAT_10024f38 + iVar11),0x100);
    }
    else if ((DAT_100256cc == 4) || (DAT_100256cc == 5)) {
      GetSystemDirectoryA((LPSTR)(DAT_10024f38 + iVar11),0x100);
    }
    else if (DAT_100256cc == 6) {
      FUN_10003d65((LPCSTR)(DAT_10024f38 + iVar11),(LPCSTR)0x0);
    }
    else if (DAT_100256cc == 7) {
      lstrcpyA((LPSTR)(DAT_10024f38 + iVar11),*(LPCSTR *)(DAT_10024f6c + 0xb4));
      pcVar10 = (char *)(DAT_10024f38 + iVar11);
      for (pcVar8 = pcVar10; *pcVar8 != '\0'; pcVar8 = pcVar8 + 1) {
      }
      while (pcVar10 < pcVar8) {
        if (*pcVar8 == '\\') goto LAB_1000b6cb;
        *pcVar8 = '\0';
        pcVar8 = pcVar8 + -1;
        pcVar10 = (char *)(DAT_10024f38 + iVar11);
      }
      if (*pcVar8 == '\\') {
LAB_1000b6cb:
        *pcVar8 = '\0';
      }
    }
    lpString = (LPCSTR)(DAT_10024f38 + iVar11);
    iVar5 = lstrlenA(lpString);
    if (lpString[iVar5 + -1] == '\\') {
      lpString[iVar5 + -1] = '\0';
    }
    if (DAT_100254dc == 2) {
      *DAT_10025534 = '\0';
      lstrcpyA(DAT_10024f48,*(LPCSTR *)((int)DAT_10025758 + 0x20));
      lstrcatA(DAT_10024f48,s_Windows_10021080 + (DAT_100256cc - 3) * 9);
      lstrcatA(DAT_10024f48,*(LPCSTR *)((int)DAT_10025758 + 0x24));
      lstrcpyA(DAT_10025668,*(LPCSTR *)((int)DAT_10025758 + 0x28));
      lstrcpyA((LPSTR)DAT_100256d4,(LPCSTR)(DAT_10024f38 + iVar11));
      LVar14 = 0;
      pcVar13 = PathNameDlg;
      pHVar3 = (HWND)FUN_100173c4();
      IVar4 = DialogBoxParamA(DAT_1002581c,&DAT_00000603,pHVar3,pcVar13,LVar14);
      if (IVar4 != 1) {
        return 0xfffffffe;
      }
      lstrcpyA((LPSTR)(DAT_10024f38 + iVar11),(LPCSTR)DAT_100256d4);
      FUN_1000c328((LPCSTR)DAT_100256d4);
    }
    DAT_100256cc = DAT_100256cc + 1;
  } while (DAT_100256cc < 8);
  FUN_10011ab8(&DAT_1002143c,(LPSTR)(aBStack_121 + 1));
  if (DAT_10024f70 != 0) {
    LVar2 = FUN_10005221(2,(HKEY)s_SOFTWARE_Microsoft_Windows_Curre_10021814,aBStack_121 + 1,
                         s_SharedDir_10021844,local_20,0x100,0);
    if (LVar2 == 0) {
      lstrcatA((LPSTR)(aBStack_121 + 1),s__Fonts__1002180c);
      iVar11 = lstrlenA((LPCSTR)(aBStack_121 + 1));
      lstrcatA((LPSTR)(aBStack_121 + 1),PTR_s_GLBSINST____10021040);
      lstrcatA((LPSTR)(aBStack_121 + 1),&DAT_10021448);
      SetErrorMode(0x8001);
      hObject = (HANDLE)FUN_1001383c((LPCSTR)(aBStack_121 + 1),1,1);
      if (-1 < (int)hObject) {
        CloseHandle(hObject);
        DeleteFileA((LPCSTR)(aBStack_121 + 1));
      }
      SetErrorMode(0x8000);
      aBStack_121[iVar11] = '\0';
      if (-1 < (int)hObject) goto LAB_1000b8ce;
    }
    FUN_10011ab8(&DAT_10021438,(LPSTR)(aBStack_121 + 1));
    lstrcatA((LPSTR)(aBStack_121 + 1),s__Fonts_10021804);
  }
LAB_1000b8ce:
  FUN_10011b3b(s_FONTS_100217fc,(LPCSTR)(aBStack_121 + 1));
  FUN_10011b3b(s_DISK_NUMBER_100217ec,&DAT_100217f8);
  FUN_10011b3b(&DAT_100217e4,&DAT_100213d0);
  uVar9 = FUN_10018f30((int *)0x0);
  wsprintfA((LPSTR)(aBStack_121 + 1),&DAT_10021514,uVar9);
  FUN_10011b3b(s_INSTALL_SDTVAL_100217d4,(LPCSTR)(aBStack_121 + 1));
  wsprintfA((LPSTR)(aBStack_121 + 1),&DAT_100214f8,_BannerDlg_16);
  FUN_10011b3b(s_BANNER_DLGPRC__100217c4,(LPCSTR)(aBStack_121 + 1));
  wsprintfA((LPSTR)(aBStack_121 + 1),&DAT_100214f8,0x604);
  FUN_10011b3b(s_BANNER_DLGRES__100217b4,(LPCSTR)(aBStack_121 + 1));
  wsprintfA((LPSTR)(aBStack_121 + 1),&DAT_100214f8,DAT_1002581c);
  FUN_10011b3b(s_BANNER_INSTAN__100217a4,(LPCSTR)(aBStack_121 + 1));
  return 0;
}


