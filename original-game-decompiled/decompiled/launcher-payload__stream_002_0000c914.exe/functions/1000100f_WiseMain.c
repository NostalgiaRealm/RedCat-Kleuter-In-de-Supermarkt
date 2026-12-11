
/* ==== WiseMain @ 1000100f ==== 
 * signature: bool __stdcall WiseMain(undefined4 * param_1, char * param_2, int * param_3, LPSTR param_4, byte * param_5)
 * body: 1000100f-100029a7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool WiseMain(undefined4 *param_1,char *param_2,int *param_3,LPSTR param_4,byte *param_5)

{
  void *this;
  byte bVar1;
  bool bVar2;
  char cVar3;
  BOOL BVar4;
  HBITMAP pHVar5;
  uint uVar6;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  undefined *puVar7;
  uint uVar8;
  uint uVar9;
  HANDLE pvVar10;
  LPCSTR lpString2;
  HWND pHVar11;
  int iVar12;
  UINT UVar13;
  HMODULE pHVar14;
  FARPROC pFVar15;
  char *pcVar16;
  INT_PTR IVar17;
  LPCSTR pCVar18;
  undefined *extraout_ECX;
  undefined *extraout_ECX_00;
  void *extraout_ECX_01;
  void *extraout_ECX_02;
  int iVar19;
  undefined4 *puVar20;
  byte *pbVar21;
  uint *puVar22;
  BYTE *pBVar23;
  int iVar24;
  char *pcVar25;
  uint uVar26;
  code *lpDialogFunc;
  undefined *puVar27;
  byte *this_00;
  byte *pbVar28;
  LPARAM dwInitParam;
  char *pcVar29;
  char *pcStack_410;
  char *pcStack_40c;
  HSZ pHStack_408;
  FARPROC local_404;
  HMODULE local_400;
  uint uStack_3fc;
  undefined1 auStack_3f8 [4];
  undefined4 uStack_3f4;
  undefined4 uStack_3f0;
  WNDCLASSA local_3ec;
  LOGBRUSH LStack_3c4;
  undefined1 auStack_3b8 [104];
  undefined4 uStack_350;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  undefined4 uStack_344;
  CHAR aCStack_340 [64];
  HKEY__ local_300 [64];
  char acStack_200 [256];
  CHAR aCStack_100 [256];
  
                    /* 0x100f  16  WiseMain */
  iVar19 = 0;
  *param_3 = 1;
  DAT_10024f6c = param_1;
  DAT_10024f00 = (HWND)*param_1;
  DAT_100256dc = (HINSTANCE)param_1[2];
  DAT_10025574 = param_1[0xb];
  DAT_10025580 = param_1[0xc];
  DAT_10024f04 = param_1[0x10];
  DAT_1002565c = param_1[0x29];
  DAT_10025760 = param_1[0x15];
  param_1[7] = 0;
  DAT_10024f6c[0x14] = 0;
  local_3ec.style = 0;
  local_3ec.lpfnWndProc = WizardDlg;
  local_3ec.cbClsExtra = 0;
  local_3ec.cbWndExtra = 0;
  local_3ec.hInstance = DAT_1002581c;
  BVar4 = IsWindowVisible(DAT_10024f00);
  if (BVar4 == 0) {
    local_3ec.hIcon = LoadIconA(DAT_100256dc,&DAT_0000006c);
  }
  else {
    local_3ec.hIcon = (HICON)0x0;
  }
  local_3ec.hCursor = (HCURSOR)0x0;
  local_3ec.hbrBackground = (HBRUSH)0x10;
  local_3ec.lpszMenuName = (LPCSTR)0x0;
  local_3ec.lpszClassName = s_GLBSWizard_100213c4;
  RegisterClassA(&local_3ec);
  local_400 = (HMODULE)0x0;
  local_404 = (FARPROC)0x0;
  _DAT_10025600 = 0x58;
  _DAT_10025604 = DAT_10024f00;
  _DAT_10025608 = 0;
  _DAT_10025614 = LoadIconA(DAT_100256dc,&DAT_0000006c);
  GetModuleFileNameA(DAT_100256dc,(LPSTR)local_300,0x100);
  if ((char)local_300[0].unused < 'C') {
    DAT_10021038 = 0;
  }
  DAT_10025814 = _malloc(0xf000);
  DAT_100254d4 = _malloc(0xf000);
  DAT_100254c4 = _malloc(0xf000);
  DAT_10025538 = _malloc(0x22dd);
  DAT_10024f38 = _malloc(0x20d00);
  DAT_10024efc = _malloc(0x100);
  *DAT_10024efc = '\0';
  DAT_100256d4 = _malloc(0x100);
  DAT_10024f48 = _malloc(0x100);
  DAT_10025668 = _malloc(0x40);
  DAT_10025534 = _malloc(0x200);
  DAT_10025540 = _malloc(0x100);
  DAT_1002555c = _malloc(0x100);
  DAT_100254f0 = _malloc(0x100);
  *DAT_100254f0 = 0;
  DAT_10025658 = _malloc(0x100);
  DAT_10025810 = _malloc(0x100);
  DAT_10025544 = _malloc(0x100);
  DAT_100256f0 = _malloc(0x200);
  _memset(DAT_100256f0,0,0x200);
  DAT_10025524 = _malloc(0x80);
  *DAT_10025534 = '\0';
  *DAT_10024f48 = 0;
  *DAT_100256d4 = 0;
  DAT_10025510 = _malloc(0x700);
  _memset(DAT_10025510,0,0x700);
  DAT_10024fe4 = _malloc(0x104);
  DAT_10024f44 = _malloc(0x104);
  DAT_10025590 = _malloc(0x104);
  DAT_10025820 = _malloc(0x1000);
  iVar24 = 0;
  puVar20 = &DAT_10024f20;
  do {
    pHVar5 = LoadBitmapA(DAT_1002581c,(LPCSTR)(uint)(byte)(&DAT_100210b0)[iVar24]);
    *puVar20 = pHVar5;
    puVar20 = puVar20 + 1;
    iVar24 = iVar24 + 1;
  } while ((int)puVar20 < 0x10024f34);
  iVar24 = 0;
  puVar20 = &DAT_10025670;
  do {
    pHVar5 = LoadBitmapA(DAT_1002581c,(LPCSTR)(uint)(byte)(&DAT_100210b8)[iVar24]);
    *puVar20 = pHVar5;
    puVar20 = puVar20 + 1;
    iVar24 = iVar24 + 1;
  } while ((int)puVar20 < 0x1002567c);
  FUN_100135ec();
  uVar6 = DAT_10024f04 >> 9 & 3;
  if ((uVar6 == 2) || ((DAT_10024f70 != 0 && (uVar6 == 1)))) {
    DAT_100254d0 = 1;
  }
  if ((DAT_10024f04 & 0x8000) != 0) {
    bVar2 = FUN_10015830(&DAT_10025708,0x48,4);
    if (CONCAT31(extraout_var,bVar2) != 0) {
      return true;
    }
    DAT_10025478 = LoadLibraryA(DAT_10025708);
    if (DAT_10025478 != (HMODULE)0x0) {
      DAT_100256f4 = GetProcAddress(DAT_10025478,&DAT_100213c0);
    }
    if (DAT_100256f4 == (FARPROC)0x0) goto LAB_10001369;
  }
  if (((DAT_10024f04 & 0x20000) != 0) &&
     (bVar2 = FUN_10015830(&DAT_10025834,0x4a,5), CONCAT31(extraout_var_00,bVar2) != 0)) {
    return true;
  }
  if (DAT_10024f6c[0x1b] != 0) {
    bVar2 = FUN_10015830(&DAT_100256f8,0x4b,6);
    if (CONCAT31(extraout_var_01,bVar2) != 0) {
      return true;
    }
    DAT_10025818 = LoadLibraryA(DAT_100256f8);
    if ((DAT_10025818 == (HMODULE)0x0) ||
       (DAT_10024ed8 = GetProcAddress(DAT_10025818,s_Update_100213b8), DAT_10024ed8 == (FARPROC)0x0)
       ) {
LAB_10001369:
      FUN_1000bf2c(PTR_s_Internal_Error_10021048);
      return true;
    }
    _DAT_10025724 = DAT_10024f00;
    _DAT_1002574c = DAT_100256dc;
    if ((DAT_10024f6c[0xe] != 0) || (_DAT_10025748 = 1, ((byte)DAT_10024f6c[0x10] & 3) == 2)) {
      _DAT_10025748 = 0;
    }
    DAT_10025578 = (HWND)(*DAT_10024ed8)(0,0,&DAT_10025720,0,0,0);
  }
  if ((DAT_10024f6c[0x1c] != 0) &&
     (bVar2 = FUN_10015830(&DAT_10024ef8,0x4d,7), CONCAT31(extraout_var_02,bVar2) != 0)) {
    return true;
  }
  SetErrorMode(0x8000);
  if (DAT_10024f68 != (HMODULE)0x0) {
    DAT_10025560 = GetProcAddress(DAT_10024f68,s_Ctl3dRegister_100213a8);
    DAT_1002550c = GetProcAddress(DAT_10024f68,s_Ctl3dUnregister_10021398);
    DAT_10025468 = GetProcAddress(DAT_10024f68,s_Ctl3dAutoSubclass_10021384);
    DAT_1002567c = GetProcAddress(DAT_10024f68,s_Ctl3dDlgFramePaint_10021370);
    DAT_10025700 = GetProcAddress(DAT_10024f68,s_Ctl3dSubclassDlgEx_1002135c);
  }
  if (DAT_10025560 != (FARPROC)0x0) {
    iVar24 = (*DAT_10025560)(DAT_100256dc);
    DAT_10025664 = (uint)(iVar24 == 0);
    if ((DAT_1002580c == 0) && (DAT_10024f70 == 0)) {
      (*DAT_10025468)(DAT_100256dc);
    }
    DAT_10021034 = GetSysColor(0xf);
  }
  DAT_10021034 = GetSysColor(0xf);
  if ((DAT_10025578 != (HWND)0x0) && (DAT_10025700 != (FARPROC)0x0)) {
    (*DAT_10025700)(DAT_10025578,0x38);
  }
  LStack_3c4.lbStyle = 1;
  DAT_10024f74 = CreateBrushIndirect(&LStack_3c4);
  DAT_10025890 = LoadCursorA(DAT_1002581c,&DAT_00000073);
  DAT_10025548 = FUN_10015520(DAT_10024f6c[0x21],&DAT_100256d0);
  DAT_10024f6c[0x2c] = DAT_10025548;
  FUN_1001483b(DAT_10024f6c[8],(HANDLE)0x0,DAT_10024f6c[0x20],0);
  DAT_10024f6c[0x2c] = 0;
  lstrcpyA(DAT_10025538,s__CMDLINE__10021350);
  lstrcpyA(DAT_10024f38,param_2);
  pcStack_40c = param_2;
  puVar7 = extraout_ECX;
  if (*param_2 != '/') goto LAB_10001779;
  do {
    pcVar25 = param_2 + 1;
    if (param_2[1] != '\0') {
      puVar7 = (undefined *)(int)param_2[1];
      uVar6 = FUN_1001818a((uint)puVar7);
      if (uVar6 == 0x54) {
        DAT_100254dc = 1;
      }
      else {
        puVar7 = (undefined *)(int)*pcVar25;
        uVar6 = FUN_1001818a((uint)puVar7);
        if (uVar6 == 0x58) {
          DAT_100254dc = 3;
          pcStack_40c = param_2;
        }
        else {
          puVar7 = (undefined *)(int)*pcVar25;
          uVar6 = FUN_1001818a((uint)puVar7);
          if (uVar6 == 0x5a) {
            DAT_100254dc = 4;
            pcStack_40c = param_2;
          }
          else {
            puVar7 = (undefined *)(int)*pcVar25;
            uVar6 = FUN_1001818a((uint)puVar7);
            if (uVar6 == 0x4d) {
              cVar3 = param_2[2];
              pcVar16 = param_2 + 2;
              if (cVar3 == '=') {
                DAT_10025804 = _malloc(0x100);
                if (param_2[3] == '\"') {
                  lstrcpyA(DAT_10025804,param_2 + 4);
                  pCVar18 = FUN_100160dc(DAT_10025804,0x22);
                  if (pCVar18 != (LPCSTR)0x0) {
                    pcVar16 = param_2 + 3;
                    goto LAB_100016a4;
                  }
                }
                else {
                  lstrcpyA(DAT_10025804,param_2 + 3);
                  pCVar18 = FUN_100160dc(DAT_10025804,0x20);
                  pcVar16 = pcVar25;
LAB_100016a4:
                  if (pCVar18 != (LPCSTR)0x0) {
                    *pCVar18 = '\0';
                    pcVar16 = pcVar16 + ((int)pCVar18 - (int)DAT_10025804);
                  }
                }
                puVar7 = (undefined *)0x5c;
                pCVar18 = FUN_100160dc(DAT_10025804,0x5c);
                param_2 = pcVar16;
                if (pCVar18 == (LPCSTR)0x0) {
                  lstrcpyA((LPSTR)local_300,DAT_10025804);
                  GetModuleFileNameA(DAT_100256dc,DAT_10025804,0x100);
                  FUN_1000c6c5(DAT_10025804);
                  lstrcpyA(DAT_10025804,(LPCSTR)local_300);
                  puVar7 = extraout_ECX_00;
                }
              }
              else if (cVar3 == '2') {
                DAT_10025764 = _malloc(0x100);
                lstrcpyA(DAT_10025764,param_2 + 4);
                puVar7 = (undefined *)0x20;
                pCVar18 = FUN_100160dc(DAT_10025764,0x20);
                if (pCVar18 != (LPCSTR)0x0) {
                  *pCVar18 = '\0';
                  pcVar16 = pcVar16 + ((int)pCVar18 - (int)DAT_10025764);
                }
                DAT_100256e4 = 1;
                param_2 = pcVar16;
              }
              else if ((cVar3 != '4') && (DAT_100254dc = 2, param_2 = pcVar25, *pcVar16 == '1')) {
                DAT_100254e8 = 1;
              }
            }
          }
        }
      }
      param_2 = param_2 + 2;
    }
LAB_10001779:
    while( true ) {
      if (DAT_1002236c < 2) {
        uVar6 = (byte)PTR_DAT_10022160[*param_2 * 2] & 8;
        puVar7 = PTR_DAT_10022160;
      }
      else {
        puVar27 = (undefined *)0x8;
        uVar6 = FUN_10018115(puVar7,(int)*param_2,8);
        puVar7 = puVar27;
      }
      if (uVar6 == 0) break;
      param_2 = param_2 + 1;
    }
  } while (*param_2 == '/');
  *(undefined1 *)(DAT_10025760 + DAT_1002565c) = 0x3f;
  DAT_10024ee4 = _llseek(DAT_10024f6c[8],0,1);
  if ((DAT_10024f6c[0xe] == 0) && (DAT_10024f6c[1] != 0)) {
    while (DAT_10024f6c[0xf] != 0) {
      FUN_10014465();
    }
    DestroyWindow((HWND)DAT_10024f6c[1]);
    FUN_10014465();
    GlobalUnlock((HGLOBAL)DAT_10024f6c[0x2a]);
    GlobalFree((HGLOBAL)DAT_10024f6c[0x2a]);
    DAT_10024f6c[0x2b] = 0;
    DAT_10024f6c[1] = 0;
    DeleteObject((HGDIOBJ)DAT_10024f6c[0x13]);
    DAT_10024f6c[0x13] = 0;
    if (((byte)DAT_10024f6c[0x10] & 3) != 2) {
      if ((DAT_10024f6c[0x10] & 0x80) != 0) {
        FUN_10017a1e();
      }
      if ((*(byte *)(DAT_10024f6c + 0x10) & 3) == 0) {
        iVar24 = 3;
      }
      else {
        iVar24 = 5;
      }
      ShowWindow(DAT_10024f00,iVar24);
      FUN_10014465();
      DAT_10025574 = DAT_10024f6c[0xb];
      DAT_10025580 = DAT_10024f6c[0xc];
    }
  }
  if (DAT_100254dc < 3) {
    pcStack_410 = (char *)FUN_1000b1de();
    if (pcStack_410 == (char *)0x0) {
      if ((((DAT_10024f6c[0x1b] != 0) && (DAT_10025578 != (HWND)0x0)) &&
          ((DAT_1002583c & 0x100) != 0)) &&
         (pHVar11 = GetDlgItem(DAT_10025578,2), pHVar11 != (HWND)0x0)) {
        EnableWindow(pHVar11,0);
      }
      if ((((DAT_1002583c & 0x200) != 0) &&
          (local_400 = LoadLibraryA(s_SFC_DLL_1002132c), local_400 != (HMODULE)0x0)) &&
         (pFVar15 = GetProcAddress(local_400,s_SRSetRestorePoint_10021318), local_404 = pFVar15,
         pFVar15 != (FARPROC)0x0)) {
        uStack_350 = 100;
        uStack_34c = 0;
        uStack_348 = 0;
        uStack_344 = 0;
        lstrcpyA(aCStack_340,DAT_10025540);
        iVar24 = (*pFVar15)(&uStack_350,auStack_3f8);
        if (iVar24 == 0) {
          local_404 = (FARPROC)0x0;
        }
      }
      if ((DAT_100254dc != 1) && (DAT_10025470 == 0)) {
        FUN_10003d65(DAT_1002555c,&DAT_10021314);
        FUN_1000bfe6(DAT_1002555c);
      }
      FUN_10015922(1,-1);
      DAT_10024f6c[6] = 0;
      UVar13 = DdeInitializeA(&DAT_10024f5c,DDECallback,0x190000,0);
      if (UVar13 == 0) {
        pcVar25 = DAT_10025764;
        if (DAT_10025764 == (LPCSTR)0x0) {
          pcVar25 = s_WiseInst_10021308;
        }
        pHStack_408 = DdeCreateStringHandleA(DAT_10024f5c,pcVar25,0x3ec);
        DdeNameService(DAT_10024f5c,pHStack_408,(HSZ)0x0,1);
      }
      else {
        DAT_10024f5c = 0;
      }
      pHVar14 = LoadLibraryA(s_RICHED32_DLL_100212f8);
      while (((DAT_10024f6c[9] == 0 && (*(char *)(DAT_10024f6c + 10) == '\0')) &&
             (pcStack_410 == (char *)0x0))) {
        pcVar25 = (char *)FUN_10003dc1();
        pcStack_410 = pcVar25;
        if (pcVar25 != (char *)0x0) {
          if (DAT_10024ef4 != (HWND)0x0) {
            DestroyWindow(DAT_10024ef4);
            DAT_10024ef4 = (HWND)0x0;
          }
          if (DAT_1002551c == '\0') {
            if (pcVar25 == (char *)0xffffffff) {
              if (DAT_10024f6c[0x25] != 0) {
                DAT_10024b60 = DAT_10024f6c[0x25] + DAT_1002565c;
                pcStack_410 = (char *)0x0;
                DAT_1002551c = '\x01';
              }
            }
            else if ((pcVar25 == (char *)0xfffffffe) && (DAT_10024f6c[0x26] != 0)) {
              uStack_3fc = (uint)*(byte *)(DAT_10024f6c + 10);
              DAT_10024f6c[9] = 0;
              *(undefined1 *)(DAT_10024f6c + 10) = 0;
              pcStack_410 = (char *)0x0;
              DAT_1002551c = '\x02';
              DAT_10024b60 = DAT_10024f6c[0x26] + DAT_1002565c;
              pcStack_40c = pcVar25;
            }
          }
        }
      }
      if (pHVar14 != (HMODULE)0x0) {
        FreeLibrary(pHVar14);
      }
      if (DAT_1002551c == '\x02') {
        pcStack_410 = pcStack_40c;
        *(undefined1 *)(DAT_10024f6c + 10) = (undefined1)uStack_3fc;
      }
    }
  }
  else {
    DAT_10025520 = _malloc(0x5c000);
    bVar1 = DAT_100254dc;
    DAT_100254dc = 0;
    iVar24 = FUN_1000cbb4();
    if (iVar24 == 0) {
      DAT_100254dc = bVar1;
      UpdateScreen(0);
      for (pcVar25 = pcStack_40c + 2; *pcVar25 == ' '; pcVar25 = pcVar25 + 1) {
      }
      if (*pcVar25 == '=') {
        pcVar25 = (char *)FUN_1001383c(pcVar25 + 1,0,0);
        pcStack_40c = pcVar25;
        if (-1 < (int)pcVar25) {
          FUN_10014921(pcVar25);
          iVar24 = FUN_10014940(acStack_200,0x100,pcVar25);
          this = extraout_ECX_01;
          while (iVar24 != 0) {
            pcVar25 = acStack_200;
            cVar3 = acStack_200[0];
            while ((cVar3 != '\0' && (cVar3 != '|'))) {
              pcVar16 = pcVar25 + 1;
              pcVar25 = pcVar25 + 1;
              cVar3 = *pcVar16;
            }
            if (*pcVar25 != '\0') {
              *pcVar25 = '\0';
              pbVar21 = (byte *)(pcVar25 + 1);
              pbVar28 = pbVar21;
              pHStack_408 = (HSZ)FUN_1001807f(this,pbVar21);
              for (; (*pbVar21 != 0 && (*pbVar21 != 0x7c)); pbVar21 = pbVar21 + 1) {
              }
              if (*pbVar21 != 0) {
                pbVar21 = pbVar21 + 1;
              }
              this_00 = pbVar21;
              uVar6 = FUN_1001807f(pbVar28,pbVar21);
              for (; (*pbVar21 != 0 && (*pbVar21 != 0x7c)); pbVar21 = pbVar21 + 1) {
              }
              if (*pbVar21 != 0) {
                pbVar21 = pbVar21 + 1;
              }
              pbVar28 = pbVar21;
              uVar8 = FUN_1001807f(this_00,pbVar21);
              for (; (*pbVar21 != 0 && (*pbVar21 != 0x7c)); pbVar21 = pbVar21 + 1) {
              }
              if (*pbVar21 == 0) goto LAB_100019c8;
              do {
                pbVar21 = pbVar21 + 1;
LAB_100019c8:
              } while (*pbVar21 == 0x20);
              uVar26 = 0;
              while( true ) {
                if (DAT_1002236c < 2) {
                  uVar9 = *(ushort *)(PTR_DAT_10022160 + (char)*pbVar21 * 2) & 0x107;
                  puVar7 = PTR_DAT_10022160;
                }
                else {
                  puVar7 = (undefined *)0x107;
                  uVar9 = FUN_10018115(pbVar28,(int)(char)*pbVar21,0x107);
                }
                if (uVar9 == 0) break;
                if (DAT_1002236c < 2) {
                  uVar9 = (byte)PTR_DAT_10022160[(char)*pbVar21 * 2] & 4;
                  pbVar28 = PTR_DAT_10022160;
                }
                else {
                  pbVar28 = (byte *)0x4;
                  uVar9 = FUN_10018115(puVar7,(int)(char)*pbVar21,4);
                }
                if (uVar9 == 0) {
                  iVar24 = -0x57;
                }
                else {
                  iVar24 = -0x30;
                }
                uVar26 = uVar26 << 4 | (char)*pbVar21 + iVar24;
                pbVar21 = pbVar21 + 1;
              }
              iVar24 = 0;
              if (0 < DAT_100254f8) {
                puVar22 = (uint *)(DAT_10025520 + 0x4c);
                do {
                  if ((((puVar22[-1] == uVar8) && (*puVar22 == uVar26)) &&
                      ((HSZ)puVar22[1] == pHStack_408)) && (puVar22[2] == uVar6)) {
                    FUN_1000c328(acStack_200);
                    pvVar10 = (HANDLE)FUN_1001383c(acStack_200,1,1);
                    if (pvVar10 == (HANDLE)0xffffffff) {
                      FUN_10012621(acStack_200,1);
                      DAT_10024f6c[9] = 1;
                    }
                    else {
                      DAT_10024f6c[3] = puVar22[-3] + DAT_10024ee4;
                      FUN_1000cb38();
                      FUN_1001483b(DAT_10024f6c[8],pvVar10,puVar22[-2],0);
                      FUN_10013916(pvVar10,(WORD)puVar22[1],(WORD)puVar22[2]);
                      CloseHandle(pvVar10);
                    }
                    break;
                  }
                  iVar24 = iVar24 + 1;
                  puVar22 = puVar22 + 0x17;
                } while (iVar24 < DAT_100254f8);
              }
            }
            iVar24 = FUN_10014940(acStack_200,0x100,pcStack_40c);
            pcVar25 = pcStack_40c;
            this = extraout_ECX_02;
          }
          CloseHandle(pcVar25);
        }
      }
      else if (*pcVar25 == '\0') {
        *DAT_10025668 = 0;
        lstrcpyA(DAT_10025534,*(LPCSTR *)(DAT_10025758 + 0x4c));
        dwInitParam = 0;
        lpDialogFunc = LanguageDlg;
        pHVar11 = (HWND)FUN_100173c4();
        IVar17 = DialogBoxParamA(DAT_1002581c,&DAT_0000006b,pHVar11,lpDialogFunc,dwInitParam);
        iVar24 = DAT_10025528;
        if (IVar17 == 1) {
          DAT_10025528 = 0;
          _memset(auStack_3b8,0,0x4c);
          auStack_3b8._4_4_ = DAT_10024f00;
          auStack_3b8._8_4_ = DAT_100256dc;
          auStack_3b8._28_4_ = local_300;
          auStack_3b8._0_4_ = 0x4c;
          auStack_3b8._32_4_ = 0x100;
          auStack_3b8._52_4_ = 0x806;
          auStack_3b8._12_4_ = s_All_files_______10021334;
          pHStack_408 = DAT_10025814;
          pcStack_410 = (char *)0x0;
          if (0 < iVar24) {
            do {
              pCVar18 = DAT_10025520 + pHStack_408[(int)pcStack_410].unused * 0x5c;
              iVar12 = FUN_10013b47(pCVar18[0x58]);
              if (iVar12 == 0) {
                lstrcpyA((LPSTR)auStack_3b8._28_4_,pCVar18);
                BVar4 = GetSaveFileNameA((LPOPENFILENAMEA)auStack_3b8);
                if (BVar4 != 0) {
                  pvVar10 = (HANDLE)FUN_1001383c((LPCSTR)auStack_3b8._28_4_,1,1);
                  if (pvVar10 == (HANDLE)0xffffffff) {
                    FUN_10012621((LPCSTR)auStack_3b8._28_4_,1);
                  }
                  else {
                    DAT_10024f6c[3] = *(int *)(pCVar18 + 0x40) + DAT_10024ee4;
                    FUN_1000cb38();
                    FUN_1001483b(DAT_10024f6c[8],pvVar10,*(undefined4 *)(pCVar18 + 0x44),0);
                    FUN_10013916(pvVar10,(WORD)*(undefined4 *)(pCVar18 + 0x50),
                                 (WORD)*(undefined4 *)(pCVar18 + 0x54));
                    CloseHandle(pvVar10);
                  }
                }
              }
              else {
                pcStack_410 = (char *)iVar24;
              }
              pcStack_410 = (char *)((int)pcStack_410 + 1);
            } while ((int)pcStack_410 < iVar24);
          }
        }
      }
      else {
        pcStack_410 = (char *)0x0;
        if (0 < DAT_100254f8) {
          do {
            pCVar18 = DAT_10025520 + (int)pcStack_410 * 0x5c;
            iVar24 = FUN_10013b47(pCVar18[0x58]);
            if (iVar24 == 0) {
              lstrcpyA((LPSTR)local_300,pcVar25);
              lstrcatA((LPSTR)local_300,&DAT_1002134c);
              lpString2 = FUN_1000c6c5(pCVar18);
              lstrcatA((LPSTR)local_300,lpString2);
              if (pcStack_410 == (char *)0x0) {
                FUN_1000c328((LPCSTR)local_300);
              }
              pvVar10 = (HANDLE)FUN_1001383c((LPCSTR)local_300,1,1);
              if (pvVar10 == (HANDLE)0xffffffff) {
                FUN_10012621((LPCSTR)local_300,1);
                DAT_10024f6c[9] = 1;
              }
              else {
                DAT_10024f6c[3] = *(int *)(pCVar18 + 0x40) + DAT_10024ee4;
                FUN_1000cb38();
                FUN_1001483b(DAT_10024f6c[8],pvVar10,*(undefined4 *)(pCVar18 + 0x44),0);
                FUN_10013916(pvVar10,(WORD)*(undefined4 *)(pCVar18 + 0x50),
                             (WORD)*(undefined4 *)(pCVar18 + 0x54));
                CloseHandle(pvVar10);
              }
            }
            else {
              pcStack_410 = (char *)DAT_100254f8;
            }
            pcStack_410 = (char *)((int)pcStack_410 + 1);
          } while ((int)pcStack_410 < DAT_100254f8);
        }
      }
    }
    FUN_10017f96(DAT_10025520);
    pcStack_410 = (char *)0xffffffff;
  }
  if ((DAT_10024fe8 != 0) || (DAT_10025880 != 0)) {
    wsprintfA((LPSTR)local_300,s__s__s_100212f0,PTR_s_Software_Wise_Solutions_WAMUser_10021054,
              DAT_10025568);
    for (pcVar25 = DAT_10025568; *pcVar25 != '\0'; pcVar25 = pcVar25 + 1) {
    }
    pBVar23 = (BYTE *)(pcVar25 + 1);
    if (*pBVar23 != '\0') {
      iVar24 = lstrlenA((LPCSTR)pBVar23);
      FUN_1001748f(local_300,s_Display_100212e8,0,pBVar23,iVar24 + 1);
    }
    for (; *pBVar23 != '\0'; pBVar23 = pBVar23 + 1) {
    }
    pBVar23 = pBVar23 + 1;
    if (*pBVar23 != '\0') {
      iVar24 = lstrlenA((LPCSTR)pBVar23);
      FUN_1001748f(local_300,s_Local_100212e0,0,pBVar23,iVar24 + 1);
      for (; *pBVar23 != '\0'; pBVar23 = pBVar23 + 1) {
      }
    }
    pBVar23 = pBVar23 + 1;
    if (*pBVar23 != '\0') {
      iVar24 = lstrlenA((LPCSTR)pBVar23);
      FUN_1001748f(local_300,&DAT_100212d8,0,pBVar23,iVar24 + 1);
      for (; *pBVar23 != '\0'; pBVar23 = pBVar23 + 1) {
      }
    }
    pcStack_40c = (char *)(uint)pBVar23[1];
    FUN_1001748f(local_300,s_Version_100212d0,3,(BYTE *)&pcStack_40c,4);
    pcStack_40c = (char *)(DAT_1002583c >> 3 & 3);
    FUN_1001748f(local_300,s_Prompt_100212c8,3,(BYTE *)&pcStack_40c,4);
  }
  if (DAT_10024f6c[9] != 0) {
    pcStack_410 = (char *)0xfffffffe;
  }
  if (*(char *)(DAT_10024f6c + 10) != '\0') {
    pcVar25 = PTR_s_Internal_Error_10021048;
    if (DAT_10025758 != (undefined *)0x0) {
      if (*(char *)(DAT_10024f6c + 10) == '\x01') {
        pcVar25 = *(char **)(DAT_10025758 + 8);
      }
      else {
        pcVar25 = *(char **)(DAT_10025758 + 0x1c);
      }
    }
    FUN_1000bf2c(pcVar25);
    pcStack_410 = (char *)0xfffffffe;
  }
  FUN_10011ab8(s_WISE_ERROR_RTN_100212b8,(LPSTR)local_300);
  if ((char)local_300[0].unused != '\0') {
    pcStack_410 = (char *)0xfffffffe;
    lstrcpyA(DAT_10024efc,(LPCSTR)local_300);
  }
  if (pcStack_410 == (char *)0xffffffff) {
    FUN_1000717f();
  }
  else if (DAT_10025758 != (undefined *)0x0) {
    pCVar18 = DAT_10024efc;
    if (*DAT_10024efc == '\0') {
      if (*(char *)(DAT_10024f6c + 10) == '\0') {
        pCVar18 = *(LPCSTR *)(DAT_10025758 + 4);
      }
      else if (*(char *)(DAT_10024f6c + 10) == '\x01') {
        pCVar18 = *(LPCSTR *)(DAT_10025758 + 8);
      }
      else {
        pCVar18 = *(LPCSTR *)(DAT_10025758 + 0x1c);
      }
    }
    FUN_100029a8(pCVar18);
  }
  if ((DAT_10025660 != (HWND)0x0) && (EnableWindow(DAT_10024f00,1), DAT_10024ed8 == (FARPROC)0x0)) {
    DestroyWindow(DAT_10025660);
  }
  DAT_10025660 = (HWND)0x0;
  _lclose(DAT_10024f6c[8]);
  FUN_1001508f();
  DeleteFileA(aCStack_100);
  if (DAT_10025558 != 0) {
    sndPlaySoundA((LPCSTR)0x0,0);
  }
  FUN_10015922(0,(int)pcStack_410);
  if (DAT_100255a0 != 0) {
    SendMessageTimeoutA((HWND)&DAT_0000ffff,0x1a,0,0x100212ac,2,5000,&uStack_3fc);
    PostMessageA((HWND)&DAT_0000ffff,0x1a,0,0);
  }
  FUN_10017951(2);
  if (DAT_100254dc == 1) goto LAB_1000247f;
  pHVar14 = LoadLibraryA(s_SHELL32_DLL_100212a0);
  if (pHVar14 != (HMODULE)0x0) {
    pFVar15 = GetProcAddress(pHVar14,s_SHChangeNotify_10021290);
    if (pFVar15 != (FARPROC)0x0) {
      GetWindowsDirectoryA((LPSTR)local_300,0x100);
      (*pFVar15)(0x1008,0x2001,local_300,0);
    }
    FreeLibrary(pHVar14);
  }
  if (DAT_100254dc == 1) goto LAB_1000247f;
  pcVar25 = s__RESTART__10021284;
  pcVar16 = FUN_1000c7d7(s__RESTART__10021284);
  if (*pcVar16 == 'I') {
    DAT_10024f04 = DAT_10024f04 & 0xffffdfff;
    DAT_10024f40 = 0;
  }
  if (DAT_10024f40 == 0) {
    cVar3 = *pcVar16;
    if ((cVar3 == 'S') || (cVar3 == 'W')) {
      if ((DAT_10024f04 & 0x20000000) == 0) {
        DAT_10024f6c[0xe] = 0;
      }
      IVar17 = FUN_10013d76((HWND)0x0,*(char **)(DAT_10025758 + 0x5c),
                            *(undefined4 *)(DAT_10025758 + 0x48),0x80);
      if (IVar17 == 1) {
        *param_3 = (*pcVar16 != 'W') + 0x42;
      }
      goto LAB_1000247f;
    }
    if (cVar3 != 'E') goto LAB_1000247f;
    do {
      pcVar16 = pcVar16 + 1;
      if (DAT_1002236c < 2) {
        uVar6 = (byte)PTR_DAT_10022160[*pcVar16 * 2] & 8;
        pcVar25 = PTR_DAT_10022160;
      }
      else {
        pcVar29 = (char *)0x8;
        uVar6 = FUN_10018115(pcVar25,(int)*pcVar16,8);
        pcVar25 = pcVar29;
      }
    } while (uVar6 != 0);
    lstrcpyA((LPSTR)param_5,&DAT_1002125c);
LAB_100023a8:
    lstrcatA((LPSTR)param_5,pcVar16);
  }
  else {
    if ((DAT_10024f04 & 0x20000000) == 0) {
      DAT_10024f6c[0xe] = 0;
    }
    IVar17 = FUN_10013d76((HWND)0x0,*(char **)(DAT_10025758 + 0x5c),
                          *(undefined4 *)(DAT_10025758 + 0x48),-(uint)(DAT_1002588c != 0) & 0x80);
    if (IVar17 != 1) {
      DAT_10024f40 = 0;
      goto LAB_1000247f;
    }
    lstrcpyA((LPSTR)param_5,s__C__WIN___MSRSTRT_EXE_1002126c);
    FUN_1000a906(param_5,param_5);
    if (*pcVar16 == 'E') {
      lstrcatA((LPSTR)param_5,&DAT_10021268);
      pcVar16 = pcVar16 + 1;
      goto LAB_100023a8;
    }
  }
  pCVar18 = (LPCSTR)FUN_10017ef8((uchar *)s_COMSPEC_10021260);
  if (pCVar18 != (LPCSTR)0x0) {
    lstrcpyA(param_4,pCVar18);
  }
LAB_1000247f:
  if (local_404 != (FARPROC)0x0) {
    uStack_350 = 0x65;
    if (pcStack_410 != (char *)0xffffffff) {
      uStack_34c = 0xd;
    }
    uStack_348 = uStack_3f4;
    uStack_344 = uStack_3f0;
    (*local_404)(&uStack_350,auStack_3f8);
  }
  if (local_400 != (HMODULE)0x0) {
    FreeLibrary(local_400);
  }
  if (DAT_100254dc == 4) {
    *param_3 = 0;
  }
  if (DAT_10024f5c != 0) {
    DdeNameService(DAT_10024f5c,pHStack_408,(HSZ)0x0,2);
    DdeFreeStringHandle(DAT_10024f5c,pHStack_408);
  }
  FUN_10011ab8(s_HELPFILE_10021250,(LPSTR)local_300);
  if ((char)local_300[0].unused != '\0') {
    WinHelpA(DAT_10024f00,(LPCSTR)local_300,2,0);
  }
  FUN_1000c2d6(0xfa,1);
  if (DAT_100257c0 != (HGDIOBJ)0x0) {
    DeleteObject(DAT_100257c0);
  }
  if (DAT_10024f80 != (HMODULE)0x0) {
    (*DAT_10024f34)(0,0,0,DAT_10024f00,0,0,0,0,0,0);
    FreeLibrary(DAT_10024f80);
  }
  if (DAT_10024f5c != 0) {
    DdeUninitialize(DAT_10024f5c);
  }
  if (DAT_100256f8 != (LPCSTR)0x0) {
    (*DAT_10024ed8)(3,0,&DAT_10025720,0,0,0);
    FreeLibrary(DAT_10025818);
    DeleteFileA(DAT_100256f8);
    FUN_10017f96(DAT_100256f8);
  }
  if ((DAT_1002550c != (FARPROC)0x0) && (DAT_10025664 == 0)) {
    (*DAT_1002550c)(DAT_100256dc);
  }
  if (DAT_10024f68 != (HMODULE)0x0) {
    FreeLibrary(DAT_10024f68);
  }
  DestroyWindow(DAT_10024f00);
  while (BVar4 = GetMessageA((LPMSG)(auStack_3b8 + 0x4c),(HWND)0x0,0,0), BVar4 != 0) {
    TranslateMessage((MSG *)(auStack_3b8 + 0x4c));
    DispatchMessageA((MSG *)(auStack_3b8 + 0x4c));
  }
  if (DAT_10025464 != (LPCSTR)0x0) {
    DeleteFileA(DAT_10025464);
    FUN_10017f96(DAT_10025464);
  }
  if (DAT_10025478 != (HMODULE)0x0) {
    FreeLibrary(DAT_10025478);
  }
  if (DAT_10025708 != (LPCSTR)0x0) {
    DeleteFileA(DAT_10025708);
    FUN_10017f96(DAT_10025708);
  }
  if (DAT_10025834 != (LPCSTR)0x0) {
    DeleteFileA(DAT_10025834);
    FUN_10017f96(DAT_10025834);
  }
  pcVar25 = FUN_1000c7d7(s_BDEINS32PATH__10021240);
  if (*pcVar25 != '\0') {
    FUN_1000a906((byte *)local_300,(byte *)s__TEMP__IDAPINST_DLL_1002122c);
    DeleteFileA((LPCSTR)local_300);
  }
  iVar24 = 0;
  do {
    if (*(int *)(DAT_10025510 + iVar24) != 0) {
      FUN_1001506b((undefined4 *)(DAT_10025510 + iVar24));
    }
    iVar24 = iVar24 + 0x38;
  } while (iVar24 < 0x700);
  if ((HGDIOBJ)DAT_10024f6c[0x12] != (HGDIOBJ)0x0) {
    DeleteObject((HGDIOBJ)DAT_10024f6c[0x12]);
  }
  if (DAT_10025564 != (HGDIOBJ)0x0) {
    DeleteObject(DAT_10025564);
  }
  if (DAT_10025500 != (HGDIOBJ)0x0) {
    DeleteObject(DAT_10025500);
  }
  if (DAT_100255a4 != (HGDIOBJ)0x0) {
    DeleteObject(DAT_100255a4);
  }
  if (DAT_100254e0 != (HMODULE)0x0) {
    FreeLibrary(DAT_100254e0);
  }
  if (DAT_10024f78 != (HMODULE)0x0) {
    FreeLibrary(DAT_10024f78);
  }
  if (DAT_10024ef8 != (LPCSTR)0x0) {
    DeleteFileA(DAT_10024ef8);
    FUN_10017f96(DAT_10024ef8);
  }
  if (DAT_1002552c != (LPCSTR)0x0) {
    DeleteFileA(DAT_1002552c);
    FUN_10017f96(DAT_1002552c);
  }
  puVar20 = &DAT_10024f20;
  do {
    DeleteObject((HGDIOBJ)*puVar20);
    puVar20 = puVar20 + 1;
  } while ((int)puVar20 < 0x10024f34);
  puVar20 = &DAT_10025670;
  do {
    DeleteObject((HGDIOBJ)*puVar20);
    puVar20 = puVar20 + 1;
  } while ((int)puVar20 < 0x1002567c);
  if (DAT_10024ef0 != 0) {
    FUN_1001553a(DAT_10025704);
  }
  FUN_1001553a((HGLOBAL)DAT_10024f6c[0x28]);
  if (-1 < DAT_100210ae) {
    DeleteFileA(DAT_10025810);
  }
  FUN_10017f96((undefined *)DAT_10025814);
  FUN_10017f96(DAT_100254d4);
  FUN_10017f96(DAT_100254c4);
  FUN_10017f96(DAT_10025538);
  FUN_10017f96(DAT_10024f38);
  FUN_10017f96(DAT_10024efc);
  FUN_10017f96(DAT_100256d4);
  FUN_10017f96(DAT_10024f48);
  FUN_10017f96(DAT_10025668);
  FUN_10017f96(DAT_10025534);
  if (DAT_10025514 != (undefined *)0x0) {
    FUN_10017f96(DAT_10025514);
  }
  if (DAT_10025804 != (LPCSTR)0x0) {
    FUN_10017f96(DAT_10025804);
  }
  FUN_10017f96(DAT_100254f0);
  FUN_10017f96(DAT_10025658);
  FUN_10017f96(DAT_10025810);
  FUN_10017f96(DAT_10025544);
  FUN_10017f96(DAT_1002555c);
  FUN_10017f96(DAT_10025540);
  FUN_10017f96(DAT_10025510);
  FUN_10017f96(DAT_10024fe4);
  FUN_10017f96(DAT_10024f44);
  FUN_10017f96(DAT_10025590);
  FUN_10017f96(DAT_10025524);
  FUN_10017f96(DAT_10025820);
  FUN_10017f96(DAT_10025764);
  if (DAT_100254cc != 0) {
    FUN_1001553a(DAT_10025800);
  }
  FUN_1001553a(DAT_100256d0);
  if (*DAT_100256f0 != 0) {
    pCVar18 = (LPCSTR)*DAT_100256f0;
    iVar24 = 0;
    do {
      DeleteFileA(pCVar18);
      FUN_10017f96(*(undefined **)(iVar24 + (int)DAT_100256f0));
      iVar24 = iVar24 + 4;
      pCVar18 = *(LPCSTR *)(iVar24 + (int)DAT_100256f0);
    } while (pCVar18 != (LPCSTR)0x0);
  }
  FUN_10017f96((undefined *)DAT_100256f0);
  if (DAT_10025758 != (undefined *)0x0) {
    do {
      FUN_10017f96(*(undefined **)(DAT_10025758 + iVar19));
      iVar19 = iVar19 + 4;
    } while (iVar19 < 0xd8);
    FUN_10017f96(DAT_10025758);
  }
  DeleteObject(DAT_10024f74);
  DestroyCursor(DAT_10025890);
  return pcStack_410 != (char *)0xffffffff;
}


