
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


