/* Ghidra 12.1.4 generated C-like pseudocode for stream_002_0000c914.exe.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== FUN_10001000 @ 10001000 ==== 
 * signature: undefined4 __stdcall FUN_10001000(undefined4 param_1)
 * body: 10001000-1000100e
 */

undefined4 FUN_10001000(undefined4 param_1)

{
  DAT_1002581c = param_1;
  return 1;
}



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



/* ==== FUN_100029a8 @ 100029a8 ==== 
 * signature: undefined __cdecl FUN_100029a8(LPCSTR param_1)
 * body: 100029a8-100029e6
 */

void __cdecl FUN_100029a8(LPCSTR param_1)

{
  DWORD DVar1;
  
  if ((DAT_10021030 != (HANDLE)0xffffffff) && (DAT_10025518 == 0)) {
    DVar1 = lstrlenA(param_1);
    FileWrite(DAT_10021030,param_1,DVar1);
    FileWrite(DAT_10021030,&DAT_100213d0,2);
  }
  return;
}



/* ==== DisplayGraphics @ 100029e7 ==== 
 * signature: undefined __stdcall DisplayGraphics(undefined4 param_1, HDC param_2)
 * body: 100029e7-100031a8
 */

void DisplayGraphics(undefined4 param_1,HDC param_2)

{
  int *piVar1;
  ulonglong uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  sbyte sVar7;
  uint uVar8;
  code *pcVar9;
  char *pcVar10;
  char *_Dst;
  HDC pHVar11;
  HBITMAP__ local_4a0 [256];
  ushort local_a0 [8];
  tagSIZE local_90;
  int local_88;
  HGDIOBJ local_84;
  HBITMAP local_80;
  uint local_7c;
  HGDIOBJ local_78;
  HBITMAP local_74;
  HGDIOBJ local_70;
  HBITMAP local_6c;
  void *local_68;
  HGDIOBJ local_64;
  int local_60;
  HBRUSH local_5c;
  uint local_58;
  uint local_54;
  char *local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  HBITMAP local_28;
  int local_24;
  int local_20;
  int local_1c;
  HDC local_18;
  HDC local_14;
  int local_10;
  HDC local_c;
  byte local_5;
  
                    /* 0x29e7  7  DisplayGraphics */
  if (DAT_10025510 != 0) {
    iVar3 = GetDeviceCaps(param_2,0xe);
    iVar4 = GetDeviceCaps(param_2,0xc);
    local_40 = (iVar3 * iVar4 + 7) / 8 + 1;
    iVar3 = local_40 * 6;
    local_40 = local_40 * 8;
    local_4c = iVar3;
    local_c = CreateCompatibleDC(param_2);
    local_18 = CreateCompatibleDC(param_2);
    local_44 = 0;
    do {
      piVar1 = (int *)(local_44 + DAT_10025510);
      if (*(int *)(local_44 + DAT_10025510) == 0) break;
      if ((piVar1[0xb] != 0) || ((*(byte *)(DAT_10024f6c + 0x44) & 2) == 0)) {
        local_7c = (uint)*(ushort *)(piVar1 + 9);
        local_58 = local_7c & 2;
        local_54 = local_7c & 0x40;
        local_7c = local_7c & 0x400;
        if ((*(ushort *)(piVar1 + 9) & 0x400) == 0) {
          local_68 = (void *)(piVar1[6] + 10 + *piVar1);
          FUN_10013502(*piVar1 + 10,local_c,(undefined4 *)(DAT_10024f6c + 0x48));
          FUN_10013502(*piVar1 + 10,local_18,&DAT_100255a4);
          FUN_10013502(*piVar1 + 10,param_2,&DAT_10025500);
          SetStretchBltMode(local_c,3);
          SetStretchBltMode(local_18,3);
        }
        local_14 = (HDC)0x0;
        local_5 = (byte)(*(ushort *)(piVar1 + 9) >> 7) & 7;
        local_2c = 0;
        local_20 = 0;
        local_24 = 0;
        local_1c = 0;
        local_48 = 1;
        pcVar9 = BitBlt_exref;
        if (1 < local_5) {
          local_48 = 0;
          local_14 = CreateCompatibleDC(param_2);
          local_60 = piVar1[7];
          local_88 = piVar1[8];
          if (local_5 < 4) {
            local_34 = piVar1[4] + local_60;
            local_3c = local_60;
          }
          else {
            local_30 = piVar1[5] + local_88;
            local_38 = local_88;
          }
          if (local_5 == 2) {
            local_38 = 0;
            local_30 = piVar1[5] + local_88;
            local_24 = iVar3 * 2;
            local_2c = iVar3 * -2;
            piVar1[8] = local_88 - ((local_30 + -1 + iVar3) / iVar3) * iVar3;
          }
          else if (local_5 == 3) {
            local_30 = DAT_10025580;
            local_2c = 0;
            piVar1[8] = (((DAT_10025580 - local_88) + -1 + iVar3) / iVar3) * iVar3 + local_88;
            local_24 = iVar3 * 2;
            local_38 = local_88;
          }
          else if (local_5 == 4) {
            local_34 = local_60 + piVar1[4];
            local_3c = 0;
            local_1c = local_40 * 2;
            local_20 = local_40 * -2;
            piVar1[7] = local_60 - ((local_34 + -1 + local_40) / local_40) * local_40;
          }
          else if (local_5 == 5) {
            local_34 = DAT_10025574;
            local_20 = 0;
            piVar1[7] = (((DAT_10025574 - local_60) + -1 + local_40) / local_40) * local_40 +
                        local_60;
            local_1c = local_40 * 2;
            local_3c = local_60;
          }
          iVar3 = local_30 - local_38;
          local_28 = (HBITMAP)(local_34 - local_3c);
          local_74 = CreateCompatibleBitmap(param_2,(int)local_28,iVar3);
          local_70 = SelectObject(local_14,local_74);
          pcVar9 = BitBlt_exref;
          BitBlt(local_14,0,0,(int)local_28,iVar3,param_2,local_3c,local_38,0xcc0020);
        }
        if (local_54 != 0) {
          piVar1[8] = 0;
          piVar1[7] = 0;
        }
        do {
          local_6c = CreateCompatibleBitmap(param_2,piVar1[4] + local_1c,piVar1[5] + local_24);
          local_84 = SelectObject(local_c,local_6c);
          if (local_5 == 1) {
            local_80 = CreateCompatibleBitmap(param_2,piVar1[4] + local_1c,piVar1[5] + local_24);
            local_78 = SelectObject(local_18,local_80);
            (*pcVar9)(local_18,0,0,piVar1[4],piVar1[5],param_2,piVar1[7],piVar1[8],0xcc0020);
          }
          if (local_7c == 0) {
            if (local_14 != (HDC)0x0) {
              (*pcVar9)(local_c,0,0,piVar1[4] + local_1c,piVar1[5] + local_24,local_14,
                        (piVar1[7] - local_3c) + local_20,(piVar1[8] - local_38) + local_2c,0xcc0020
                       );
            }
            if (local_58 != 0) {
              if (local_14 == (HDC)0x0) {
                (*pcVar9)(local_c,0,0,piVar1[4],piVar1[5],param_2,piVar1[7],piVar1[8],0xcc0020);
              }
              _Dst = (char *)(*(ushort *)(*piVar1 + 10) + 10 + *piVar1);
              local_50 = _Dst;
              FUN_10018490(local_4a0,(undefined4 *)_Dst,piVar1[3] << 2);
              local_10 = 0;
              if (0 < piVar1[3]) {
                pcVar10 = _Dst + 1;
                do {
                  if (((pcVar10[-1] == -1) && (*pcVar10 == '\0')) && (pcVar10[1] == '\0')) {
                    pcVar10[1] = -1;
                    *pcVar10 = -1;
                  }
                  else {
                    _memset(pcVar10 + -1,0,3);
                  }
                  local_10 = local_10 + 1;
                  pcVar10 = pcVar10 + 4;
                  _Dst = local_50;
                } while (local_10 < piVar1[3]);
              }
              StretchDIBits(local_c,-local_20,-local_2c,piVar1[4],piVar1[5],0,0,piVar1[1],piVar1[2],
                            local_68,(BITMAPINFO *)(*piVar1 + 10),0,0x8800c6);
              local_10 = 0;
              if (0 < piVar1[3]) {
                local_28 = (HBITMAP)((int)local_4a0 - (int)local_50);
                do {
                  if (((*_Dst == -1) && (_Dst[1] == -1)) && (_Dst[2] == -1)) {
                    _memset(_Dst,0,3);
                  }
                  else {
                    FUN_10018490((undefined4 *)_Dst,(undefined4 *)(_Dst + (int)&local_28->unused),3)
                    ;
                  }
                  local_10 = local_10 + 1;
                  _Dst = _Dst + 4;
                } while (local_10 < piVar1[3]);
              }
            }
            StretchDIBits(local_c,-local_20,-local_2c,piVar1[4],piVar1[5],0,0,piVar1[1],piVar1[2],
                          local_68,(BITMAPINFO *)(*piVar1 + 10),0,
                          (-(uint)(local_58 != 0) & 0x220066) + 0xcc0020);
          }
          else {
            if (local_14 == (HDC)0x0) {
              iVar3 = piVar1[8];
              iVar4 = piVar1[7];
              iVar5 = piVar1[5];
              iVar6 = piVar1[4];
              pHVar11 = param_2;
            }
            else {
              iVar3 = (piVar1[8] - local_38) + local_2c;
              iVar4 = (piVar1[7] - local_3c) + local_20;
              iVar5 = piVar1[5] + local_24;
              iVar6 = piVar1[4] + local_1c;
              pHVar11 = local_14;
            }
            (*pcVar9)(local_c,0,0,iVar6,iVar5,pHVar11,iVar4,iVar3,0xcc0020);
            SetMapMode(local_c,8);
            GetViewportExtEx(local_c,&local_90);
            SetViewportExtEx(local_c,(piVar1[4] * 0x32) / piVar1[1],(piVar1[5] * 0x32) / piVar1[2],
                             (LPSIZE)0x0);
            SetViewportOrgEx(local_c,-local_20,-local_2c,(LPPOINT)0x0);
            PlayMetaFile(local_c,(HMETAFILE)piVar1[0xd]);
            SetViewportExtEx(local_c,local_90.cx,local_90.cy,(LPSIZE)0x0);
            SetViewportOrgEx(local_c,0,0,(LPPOINT)0x0);
          }
          local_a0[0] = 0xff;
          local_a0[1] = 0xff;
          local_a0[2] = 0xff;
          local_a0[3] = 0xff;
          local_a0[4] = 0xff;
          local_a0[5] = 0xff;
          local_a0[6] = 0xff;
          local_a0[7] = 0xff;
          local_10 = 0;
          do {
            if (local_5 == 1) {
              local_28 = (HBITMAP)0x0;
              do {
                iVar3 = _rand();
                uVar8 = iVar3 % 0x40 & 0xffff;
                uVar2 = (ulonglong)uVar8 % 8;
                local_64 = (HGDIOBJ)uVar2;
                uVar8 = uVar8 >> 3;
                local_5c = (HBRUSH)0x1;
                sVar7 = (sbyte)uVar2;
                if (((int)(short)local_a0[uVar8] & 1 << sVar7) != 0) {
                  local_28 = (HBITMAP)((int)local_28 + 1);
                  local_a0[uVar8] = ~(ushort)(1 << sVar7) & local_a0[uVar8];
                }
              } while ((int)local_28 < 2);
              local_28 = CreateBitmap(8,8,1,1,local_a0);
              local_5c = CreatePatternBrush(local_28);
              local_64 = SelectObject(local_18,local_5c);
              BitBlt(local_18,0,0,piVar1[4] + local_1c,piVar1[5] + local_24,local_c,0,0,0xac0744);
              SelectObject(local_18,local_64);
              DeleteObject(local_5c);
              DeleteObject(local_28);
              pHVar11 = local_18;
            }
            else {
              pHVar11 = local_c;
              if (local_10 != 0) break;
            }
            BitBlt(param_2,piVar1[7] + local_20,piVar1[8] + local_2c,piVar1[4] + local_1c,
                   piVar1[5] + local_24,pHVar11,0,0,0xcc0020);
            local_10 = local_10 + 1;
          } while (local_10 < 0x20);
          SelectObject(local_c,local_84);
          DeleteObject(local_6c);
          if (local_5 == 1) {
            SelectObject(local_18,local_78);
            DeleteObject(local_80);
          }
          if (local_58 != 0) {
            FUN_10018490((undefined4 *)local_50,local_4a0,piVar1[3] << 2);
          }
          if ((local_54 != 0) && (piVar1[7] = piVar1[7] + piVar1[1], DAT_10025574 <= piVar1[7])) {
            piVar1[7] = 0;
            piVar1[8] = piVar1[8] + piVar1[2];
          }
          if (local_14 != (HDC)0x0) {
            if (piVar1[8] == local_88) {
              if (piVar1[7] == local_60) {
                local_48 = 1;
              }
              else {
                iVar3 = local_40;
                if (local_5 != 4) {
                  iVar3 = -local_40;
                }
                piVar1[7] = piVar1[7] + iVar3;
              }
            }
            else {
              iVar3 = local_4c;
              if (local_5 != 2) {
                iVar3 = -local_4c;
              }
              piVar1[8] = piVar1[8] + iVar3;
            }
          }
          pcVar9 = BitBlt_exref;
        } while (((local_54 != 0) && (piVar1[8] < DAT_10025580)) || (local_48 == 0));
        if (local_14 != (HDC)0x0) {
          SelectObject(local_14,local_70);
          DeleteObject(local_74);
          DeleteDC(local_14);
        }
        *(ushort *)(piVar1 + 9) = *(ushort *)(piVar1 + 9) & 0xfc7f;
        iVar3 = local_4c;
      }
      local_44 = local_44 + 0x38;
    } while (local_44 < 0x700);
    DeleteDC(local_c);
    DeleteDC(local_18);
    *(byte *)(DAT_10024f6c + 0x44) = *(byte *)(DAT_10024f6c + 0x44) & 0xfd;
  }
  return;
}



/* ==== CopyDlg @ 100031a9 ==== 
 * signature: undefined4 __stdcall CopyDlg(HWND param_1, int param_2)
 * body: 100031a9-10003464
 */

undefined4 CopyDlg(HWND param_1,int param_2)

{
  bool bVar1;
  undefined3 extraout_var;
  HWND pHVar2;
  HDC hdc;
  uint uVar3;
  uint uVar4;
  LPCSTR lpString;
  tagPAINTSTRUCT local_84;
  RECT local_44;
  tagRECT local_34;
  tagSIZE local_24;
  CHAR local_1c [8];
  uint local_14;
  uint local_10;
  int local_c;
  uint local_8;
  
                    /* 0x31a9  2  CopyDlg */
  if (param_2 == 0xf) {
    hdc = BeginPaint(param_1,&local_84);
    uVar3 = DAT_10024ee8 - DAT_10025598;
    uVar4 = DAT_10024eec - DAT_1002559c;
    FUN_10015376(&local_c,&local_10);
    local_8 = uVar3 & 0xffff;
    local_34.left = DAT_10025598;
    local_34.right = ((local_8 * local_c) / local_10 & 0xffff) + DAT_10025598;
    local_34.top = DAT_1002559c;
    local_34.bottom = DAT_10024eec;
    wsprintfA(local_1c,s__3d___100213d4,(uint)DAT_10024f7c);
    uVar3 = lstrlenA(local_1c);
    uVar3 = uVar3 & 0xffff;
    GetTextExtentPointA(hdc,local_1c,uVar3,&local_24);
    SetBkColor(hdc,0x7f0000);
    SetTextColor(hdc,DAT_10021034);
    local_14 = uVar4 & 0xffff;
    ExtTextOutA(hdc,(int)(local_8 - local_24.cx) / 2 + DAT_10025598,
                (int)(local_14 - local_24.cy) / 2 + DAT_1002559c,6,&local_34,local_1c,uVar3,
                (INT *)0x0);
    SetBkColor(hdc,DAT_10021034);
    SetTextColor(hdc,0x7f0000);
    local_44.top = local_34.top;
    local_44.left = local_34.right + 1;
    local_44.bottom = local_34.bottom;
    local_44.right = DAT_10024ee8;
    ExtTextOutA(hdc,(int)(local_8 - local_24.cx) / 2 + DAT_10025598,
                (int)(local_14 - local_24.cy) / 2 + DAT_1002559c,6,&local_44,local_1c,uVar3,
                (INT *)0x0);
    GetStockObject(4);
    if (DAT_10025560 == 0) {
      local_34.left = local_34.left + -1;
      local_34.right = local_44.right + 1;
      local_34.top = local_34.top + -1;
      local_34.bottom = local_34.bottom + 1;
      DrawEdge(hdc,&local_34,2,0xf);
    }
    EndPaint(param_1,&local_84);
  }
  else {
    if (param_2 == 0x110) {
      FUN_100144b9(param_1,(int *)0x0);
      SetWindowTextA(param_1,*(LPCSTR *)(DAT_10025758 + 0x74));
      lpString = *(LPCSTR *)(DAT_10025758 + 0x70);
      pHVar2 = GetDlgItem(param_1,2);
      SetWindowTextA(pHVar2,lpString);
      pHVar2 = GetDlgItem(param_1,0xef6);
      if (pHVar2 != (HWND)0x0) {
        GetWindowRect(pHVar2,&local_34);
        DAT_10025598 = local_34.left + 1;
        DAT_1002559c = local_34.top + 1;
        ScreenToClient(param_1,(LPPOINT)&DAT_10025598);
        DAT_10024ee8 = local_34.right + -1;
        DAT_10024eec = local_34.bottom + -1;
        ScreenToClient(param_1,(LPPOINT)&DAT_10024ee8);
      }
      if ((DAT_10025560 == 0) && (pHVar2 != (HWND)0x0)) {
        ShowWindow(pHVar2,0);
      }
      if (((DAT_1002583c._1_1_ & 1) != 0) && (pHVar2 = GetDlgItem(param_1,2), pHVar2 != (HWND)0x0))
      {
        EnableWindow(pHVar2,0);
      }
      return 1;
    }
    if (((param_2 == 0x111) && (param_1 == DAT_10025660)) &&
       (bVar1 = FUN_1000cb6c(param_1), CONCAT31(extraout_var,bVar1) != 0)) {
      *(undefined4 *)(DAT_10024f6c + 0x24) = 1;
    }
  }
  return 0;
}



/* ==== PathNameDlg @ 10003465 ==== 
 * signature: undefined4 __stdcall PathNameDlg(HWND param_1, int param_2, int param_3)
 * body: 10003465-1000359b
 */

undefined4 PathNameDlg(HWND param_1,int param_2,int param_3)

{
  bool bVar1;
  undefined4 uVar2;
  undefined3 extraout_var;
  HWND pHVar3;
  LPCSTR pCVar4;
  int nCmdShow;
  
                    /* 0x3465  13  PathNameDlg */
  if (param_2 == 0x110) {
    FUN_100144b9(param_1,(int *)0x0);
    pCVar4 = *(LPCSTR *)(DAT_10025758 + 0x6c);
    pHVar3 = GetDlgItem(param_1,1);
    SetWindowTextA(pHVar3,pCVar4);
    pCVar4 = *(LPCSTR *)(DAT_10025758 + 0x70);
    pHVar3 = GetDlgItem(param_1,2);
    SetWindowTextA(pHVar3,pCVar4);
    SetWindowTextA(param_1,DAT_10025668);
    SetDlgItemTextA(param_1,1000,DAT_100256d4);
    SetDlgItemTextA(param_1,0x3ea,DAT_10024f48);
    SetDlgItemTextA(param_1,0x3e9,DAT_10025534);
    SetDlgItemTextA(param_1,0x3eb,*(LPCSTR *)(DAT_10025758 + 0x40));
    nCmdShow = 0;
    pHVar3 = GetDlgItem(param_1,(-(uint)(*DAT_10025534 != '\0') & 0xfffffffc) + 0x3ec);
    ShowWindow(pHVar3,nCmdShow);
    FUN_10012317(param_1,'\x01',0);
    return 1;
  }
  if (param_2 == 0x111) {
    if (param_3 == 1) {
LAB_1000349e:
      GetDlgItemTextA(param_1,(-(uint)(*DAT_10025534 != '\0') & 4) + 1000,DAT_100256d4,0x100);
      if ((*DAT_100256d4 != '\0') || (param_3 == 2)) {
        EndDialog(param_1,param_3);
      }
    }
    else {
      if (param_3 != 2) goto LAB_10003487;
      bVar1 = FUN_1000cb6c(param_1);
      if (CONCAT31(extraout_var,bVar1) != 0) goto LAB_1000349e;
    }
    uVar2 = 1;
  }
  else {
LAB_10003487:
    uVar2 = 0;
  }
  return uVar2;
}



/* ==== WizardDlg @ 1000359c ==== 
 * signature: UINT __stdcall WizardDlg(HWND param_1, uint param_2, HMENU param_3, LPARAM param_4)
 * body: 1000359c-10003794
 */

UINT WizardDlg(HWND param_1,uint param_2,HMENU param_3,LPARAM param_4)

{
  bool bVar1;
  short sVar2;
  int iVar3;
  UINT UVar4;
  undefined3 extraout_var;
  UINT UVar5;
  tagRECT local_14;
  
                    /* 0x359c  17  WizardDlg */
  if (param_2 < 0x87) {
    if (param_2 < 0x85) {
      if (param_2 == 1) {
        UVar5 = DefWindowProcA(param_1,1,(WPARAM)param_3,param_4);
        EnableWindow(DAT_10024f00,0);
        return UVar5;
      }
      if (param_2 == 7) {
        SetFocus((HWND)(&DAT_10025680)[DAT_10024f64]);
        return 0;
      }
      if (param_2 != 0xc) {
        if (param_2 == 0x14) {
          if (DAT_100256e4 == 0) {
            return 1;
          }
          UVar5 = 0x14;
          goto LAB_10003787;
        }
        goto LAB_100036a6;
      }
    }
    if ((DAT_1002567c != (code *)0x0) && (DAT_10025664 == 0)) {
      if (param_2 != 0xc) {
        UVar5 = (*DAT_1002567c)(param_1,param_2);
        return UVar5;
      }
      DefWindowProcA(param_1,0xc,(WPARAM)param_3,param_4);
      SetRect(&local_14,0,0,1,1);
      RedrawWindow(param_1,&local_14,(HRGN)0x0,0x401);
    }
LAB_100036a6:
    UVar5 = DefWindowProcA(param_1,param_2,(WPARAM)param_3,param_4);
    return UVar5;
  }
  if (param_2 == 0x112) {
    if (((param_3 != (HMENU)0xf030) && (param_3 != (HMENU)0xf020)) && (param_3 != (HMENU)0xf000)) {
      if (param_3 == (HMENU)0xf060) {
        bVar1 = FUN_1000cb6c(param_1);
        if (CONCAT31(extraout_var,bVar1) == 0) {
          return 0;
        }
        *(undefined4 *)(DAT_10024f6c + 0x24) = 1;
      }
      UVar5 = 0x112;
LAB_10003787:
      UVar5 = DefWindowProcA(param_1,UVar5,(WPARAM)param_3,param_4);
      return UVar5;
    }
  }
  else {
    if (param_2 != 0x117) {
      if ((param_2 == 0x30f) || (param_2 == 0x311)) {
        UVar5 = FUN_100173e0(param_2,param_1,(HWND)(&DAT_10025680)[DAT_10024f64],(HWND)param_3);
        return UVar5;
      }
      goto LAB_100036a6;
    }
    if ((short)((uint)param_4 >> 0x10) == 0) {
      return 1;
    }
    iVar3 = GetMenuItemCount(param_3);
    UVar5 = 0;
    if (0 < iVar3) {
      do {
        UVar4 = GetMenuItemID(param_3,UVar5);
        sVar2 = (short)UVar4;
        if (((sVar2 == -0xee0) || (sVar2 == -0x1000)) || ((sVar2 == -0xfe0 || (sVar2 == -0xfd0)))) {
          EnableMenuItem(param_3,UVar5,0x401);
        }
        UVar5 = UVar5 + 1;
      } while ((int)UVar5 < iVar3);
    }
  }
  return 0;
}



/* ==== LanguageDlg @ 10003795 ==== 
 * signature: undefined4 __stdcall LanguageDlg(HWND param_1, WPARAM param_2, int param_3, undefined4 param_4)
 * body: 10003795-10003a9d
 */

undefined4 LanguageDlg(HWND param_1,WPARAM param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  bool bVar2;
  undefined4 uVar3;
  HWND pHVar4;
  int iVar5;
  CHAR local_170 [256];
  CHAR local_70 [80];
  tagRECT local_20;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
                    /* 0x3795  10  LanguageDlg */
  local_10 = 0x40;
  local_c = 0x62;
  local_8 = 0x8c;
  if (param_2 == 0x110) {
    FUN_100144b9(param_1,(int *)0x0);
    SetWindowTextA(param_1,DAT_10025668);
    SetDlgItemTextA(param_1,0x3e9,DAT_10025534);
    if (DAT_100254dc < 3) {
      bVar2 = false;
      pHVar4 = GetDlgItem(param_1,0x3ed);
      EnableWindow(pHVar4,0);
      ShowWindow(pHVar4,0);
      param_2 = 0;
      if (0 < DAT_100256c0) {
        do {
          SendDlgItemMessageA(param_1,0x3ec,0x180,0,(LPARAM)DAT_10024b60);
          lstrcpyA(local_170,DAT_10024b60);
          FUN_1000c6d9();
          iVar5 = lstrcmpiA(DAT_10024b60,DAT_100256d4);
          if (iVar5 == 0) {
            SendDlgItemMessageA(param_1,0x3ec,0x186,param_2,0);
            bVar2 = true;
            DAT_10025528 = param_2;
            lstrcpyA((LPSTR)(DAT_10024f38 + 0x100),local_170);
          }
          FUN_1000c6d9();
          param_2 = param_2 + 1;
        } while ((int)param_2 < DAT_100256c0);
      }
      if ((*(int *)(DAT_10024f6c + 0x38) != 0) ||
         (((bVar2 && (DAT_100254dc != 1)) && ((DAT_10024f04._2_1_ & 0x10) == 0)))) {
        EndDialog(param_1,1);
      }
    }
    else {
      pHVar4 = GetDlgItem(param_1,0x3ec);
      EnableWindow(pHVar4,0);
      ShowWindow(pHVar4,0);
      SendDlgItemMessageA(param_1,0x3ed,0x192,3,(LPARAM)&local_10);
      param_2 = 0;
      if (0 < DAT_100254f8) {
        param_3 = 0;
        do {
          iVar5 = param_3 + DAT_10025520;
          uVar1 = *(uint *)(iVar5 + 0x50);
          wsprintfA(local_70,s__s__02d__02d__02d__02d__02d__ld_100213dc,iVar5,uVar1 >> 5 & 0xf,
                    uVar1 & 0x1f,((uVar1 >> 9 & 0x7f) + 0x50) % 100,
                    *(uint *)(iVar5 + 0x54) >> 0xb & 0x1f,*(uint *)(iVar5 + 0x54) >> 5 & 0x3f,
                    *(undefined4 *)(iVar5 + 0x48));
          SendDlgItemMessageA(param_1,0x3ed,0x180,0,(LPARAM)local_70);
          param_2 = param_2 + 1;
          param_3 = param_3 + 0x5c;
        } while ((int)param_2 < DAT_100254f8);
      }
    }
    GetWindowRect(param_1,&local_20);
    FUN_10012317(param_1,'\0',0);
LAB_10003a94:
    uVar3 = 1;
  }
  else {
    if (param_2 == 0x111) {
      if (((param_3 == 0x3ec) || (param_3 == 0x3ed)) && ((short)((uint)param_4 >> 0x10) == 2)) {
        param_3 = 1;
      }
      if ((param_3 == 1) || (param_3 == 2)) {
        if (DAT_100254dc < 3) {
          DAT_10025528 = SendDlgItemMessageA(param_1,0x3ec,0x188,0,0);
          if (DAT_10025528 != 0xffffffff) {
            SendDlgItemMessageA(param_1,0x3ec,0x189,DAT_10025528,DAT_10024f38 + 0x100);
            goto LAB_1000385e;
          }
LAB_10003867:
          if (param_3 != 2) goto LAB_10003a94;
        }
        else {
          DAT_10025528 = SendDlgItemMessageA(param_1,0x3ed,0x191,0x7800,DAT_10025814);
LAB_1000385e:
          if (DAT_10025528 == 0xffffffff) goto LAB_10003867;
        }
        EndDialog(param_1,param_3);
        goto LAB_10003a94;
      }
    }
    uVar3 = 0;
  }
  return uVar3;
}



/* ==== DDECallback @ 10003a9e ==== 
 * signature: HDDEDATA __stdcall DDECallback(uint param_1, int param_2, undefined4 param_3, HSZ param_4, HSZ param_5, HDDEDATA param_6)
 * body: 10003a9e-10003d64
 */

HDDEDATA DDECallback(uint param_1,int param_2,undefined4 param_3,HSZ param_4,HSZ param_5,
                    HDDEDATA param_6)

{
  int iVar1;
  int iVar2;
  DWORD cb;
  HDDEDATA pHVar3;
  byte *pbVar4;
  undefined4 *puVar5;
  LPBYTE pSrc;
  DWORD cbOff;
  UINT wFmt;
  undefined *this;
  UINT afCmd;
  BYTE local_304 [256];
  char local_204;
  CHAR local_203 [255];
  BYTE local_104;
  byte local_103 [255];
  
                    /* 0x3a9e  5  DDECallback */
  if (param_1 == 0x1062) {
    return (HDDEDATA)0x1;
  }
  if (param_1 != 0x20b0) {
    if (param_1 != 0x4050) {
      return (HDDEDATA)0x0;
    }
    DdeQueryStringA(DAT_10024f5c,param_4,local_203,0x100,0x3ec);
    iVar2 = lstrcmpiA(local_203,s_CANCEL_10021400);
    if (iVar2 == 0) {
      *(undefined4 *)(DAT_10024f6c + 0x24) = 1;
    }
    else {
      DdeGetData(param_6,&local_104,0xff,0);
      FUN_10011b3b(local_203,(LPCSTR)&local_104);
    }
    return (HDDEDATA)0x8000;
  }
  if (param_2 != 1) {
    return (HDDEDATA)0x0;
  }
  DdeQueryStringA(DAT_10024f5c,param_4,&local_204,0xff,0x3ec);
  if (local_204 == '*') {
    DdeQueryStringA(DAT_10024f5c,param_5,(LPSTR)&local_104,0xff,0x3ec);
    local_304[0] = '\0';
    if (local_104 == '*') {
      wsprintfA((LPSTR)local_304,s__c_ld_10021408,(-(uint)(DAT_100256e4 != 0) & 0x33) + 0x20,
                DAT_10024b60 - DAT_1002565c);
      if (DAT_10025554 != 0) {
        local_304[0] = 'E';
      }
    }
    else if (local_104 == 'E') {
      *(undefined4 *)(DAT_10024f6c + 0x24) = 4;
      DAT_10025554 = 1;
      DAT_100256e4 = 0;
      if (DAT_10025828 != (HWND)0x0) {
        PostMessageA(DAT_10025828,0x10,0,0);
      }
      param_1 = (uint)DAT_10024f3c;
      if (-1 < (int)(param_1 - 1)) {
        puVar5 = &DAT_10025680 + (param_1 - 1);
        do {
          PostMessageA((HWND)*puVar5,0x10,0,0);
          puVar5 = puVar5 + -1;
          param_1 = param_1 - 1;
        } while (param_1 != 0);
      }
    }
    else if (local_104 == 'G') {
      DAT_100256e4 = 0;
    }
    else if (local_104 == 'B') {
      if (DAT_100255e0 != (undefined *)0x0) {
        FUN_10017f96(DAT_100255e0);
      }
      DAT_100255e0 = (undefined *)0x0;
      if (local_103[0] != 0) {
        this = (undefined *)0x400;
        DAT_100255e0 = _malloc(0x400);
        iVar2 = 0;
        pbVar4 = local_103;
        while (local_103[0] != 0) {
          iVar1 = FUN_1001807f(this,pbVar4);
          this = DAT_100255e0;
          *(int *)(DAT_100255e0 + iVar2 * 4) = iVar1;
          for (; *pbVar4 == 0x20; pbVar4 = pbVar4 + 1) {
          }
          for (; (*pbVar4 != 0 && (*pbVar4 != 0x20)); pbVar4 = pbVar4 + 1) {
          }
          iVar2 = iVar2 + 1;
          local_103[0] = *pbVar4;
        }
        *(undefined4 *)(DAT_100255e0 + iVar2 * 4) = 0xffffffff;
      }
    }
    else {
      if (local_104 == 'N') {
        cb = (uint)DAT_100256cc * 0x11;
        afCmd = 0;
        wFmt = 1;
        cbOff = 0;
        pSrc = DAT_10025538;
        goto LAB_10003cce;
      }
      if (local_104 == 'V') {
        afCmd = 0;
        wFmt = 1;
        cb = (uint)DAT_100256cc << 8;
        cbOff = 0;
        pSrc = DAT_10024f38;
        goto LAB_10003cce;
      }
    }
  }
  else {
    FUN_10011ab8(&local_204,(LPSTR)local_304);
  }
  afCmd = 0;
  wFmt = 1;
  cbOff = 0;
  iVar2 = lstrlenA((LPCSTR)local_304);
  cb = iVar2 + 1;
  pSrc = local_304;
LAB_10003cce:
  pHVar3 = DdeCreateDataHandle(DAT_10024f5c,pSrc,cb,cbOff,param_5,wFmt,afCmd);
  return pHVar3;
}



/* ==== FUN_10003d65 @ 10003d65 ==== 
 * signature: undefined __cdecl FUN_10003d65(LPCSTR param_1, LPCSTR param_2)
 * body: 10003d65-10003dc0
 */

void __cdecl FUN_10003d65(LPCSTR param_1,LPCSTR param_2)

{
  LPCSTR pCVar1;
  CHAR local_104 [256];
  
  GetTempPathA(0x100,local_104);
  pCVar1 = param_2;
  if (param_2 == (LPCSTR)0x0) {
    pCVar1 = &DAT_10021410;
  }
  GetTempFileNameA(local_104,pCVar1,0,param_1);
  if (param_2 == (LPCSTR)0x0) {
    DeleteFileA(param_1);
    pCVar1 = FUN_10016116(param_1,0x5c);
    *pCVar1 = '\0';
  }
  return;
}



/* ==== FUN_10003dc1 @ 10003dc1 ==== 
 * signature: uint __stdcall FUN_10003dc1(void)
 * body: 10003dc1-100048b7
 */

uint FUN_10003dc1(void)

{
  byte *pbVar1;
  char cVar2;
  byte bVar3;
  bool bVar4;
  uint uVar5;
  HKEY__ *pHVar6;
  INT_PTR IVar7;
  HDDEDATA pData;
  byte *pbVar8;
  byte *pbVar9;
  BOOL BVar10;
  HSZ pHVar11;
  int iVar12;
  DWORD DVar13;
  LPCSTR pCVar14;
  void *pvVar15;
  FARPROC pFVar16;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  int iVar17;
  code *pcVar18;
  HWND hWndInsertAfter;
  UINT wFmt;
  UINT afCmd;
  HKEY__ local_d0c [128];
  uint local_b0c [64];
  byte local_a0c [1024];
  uint local_60c [128];
  uint local_40c [256];
  byte *local_c;
  HKEY__ *local_8;
  
  pcVar18 = lstrcpyA_exref;
  if (*(int *)(DAT_10024f6c + 0x24) == 0) {
    do {
      if (*(char *)(DAT_10024f6c + 0x28) != '\0') break;
      FUN_100161a0();
      DAT_1002553c = 0;
      cVar2 = *DAT_10024b60;
      iVar17 = (int)cVar2;
      if (0x23 < iVar17) {
        if (iVar17 == 0x3f) {
          DAT_1002553c = 0;
          return 0xffffffff;
        }
switchD_10003e27_caseD_1:
        FUN_1000bf2c(*(char **)(DAT_10025758 + 0x1c));
        return 0xfffffffe;
      }
      if (iVar17 == 0x23) {
        while (cVar2 == '#') {
          bVar4 = FUN_1000aa8e();
          if (CONCAT31(extraout_var,bVar4) != 0) {
            return 0xffffffff;
          }
          cVar2 = *DAT_10024b60;
        }
        bVar4 = *DAT_10024b60 == '\r';
LAB_10004830:
        if (bVar4) {
switchD_10003e27_caseD_d:
          bVar4 = FUN_1000aa8e();
          if (CONCAT31(extraout_var_00,bVar4) != 0) {
switchD_10003e27_caseD_18:
            return 0xffffffff;
          }
        }
        goto switchD_10003e27_caseD_2;
      }
      switch(iVar17) {
      case 0:
      case 0x12:
        uVar5 = FUN_100059f1();
        goto LAB_10004425;
      default:
        goto switchD_10003e27_caseD_1;
      case 2:
        break;
      case 3:
        FUN_1000c8ce();
        local_8 = (HKEY__ *)(DAT_10024b60 + 2);
        FUN_1000c6f2((int *)&local_8,2);
        FUN_1000a91c(local_a0c,(byte *)local_8,0x100);
        for (pHVar6 = local_8; (byte)pHVar6->unused != 0;
            pHVar6 = (HKEY__ *)((int)&pHVar6->unused + 1)) {
        }
        FUN_1000a91c((byte *)local_40c,(byte *)((int)&pHVar6->unused + 1),0x400);
        IVar7 = FUN_10013d76((HWND)0x0,(char *)local_40c,local_a0c,(int)DAT_10024b60[1]);
        if (IVar7 == 2) {
          return 0xfffffffe;
        }
        bVar4 = IVar7 == 3;
        goto LAB_10004830;
      case 4:
        if (DAT_100254dc != '\x01') {
          local_8 = (HKEY__ *)(DAT_10024b60 + 2);
          FUN_1000c6f2((int *)&local_8,1);
          FUN_1000a91c((byte *)local_40c,(byte *)local_8,0x400);
          if ((DAT_10024b60[1] & 2U) != 0) {
            iVar17 = lstrlenA((LPCSTR)local_40c);
            if ((DAT_1002588c == 0) || (DAT_1002580c != 0)) {
              (*pcVar18)((LPSTR)((int)local_40c + iVar17),&DAT_1002146c);
            }
            else {
              wsprintfA((LPSTR)((int)local_40c + iVar17),s___d___10021470,(byte)DAT_10024b60[1] & 1)
              ;
            }
          }
          afCmd = 0;
          wFmt = 0;
          pHVar11 = (HSZ)0x0;
          DVar13 = 0;
          iVar17 = lstrlenA((LPCSTR)local_40c);
          pData = DdeCreateDataHandle(DAT_10024f5c,(LPBYTE)local_40c,iVar17 + 1,DVar13,pHVar11,wFmt,
                                      afCmd);
          DdeClientTransaction
                    ((LPBYTE)pData,0xffffffff,DAT_1002547c,(HSZ)0x0,0,0x4050,1000,(LPDWORD)0x0);
          FUN_1000b991((LPCSTR)local_40c,(char *)0x0,(char *)0x0,(uint *)0x0,(char *)0x0,(char *)0x0
                      );
        }
        break;
      case 5:
        if (DAT_100254dc != '\x01') {
          FUN_10011b3b(PTR_s_INSTALL_RESULT_1002103c,&DAT_10024b64);
          DAT_100255a0 = 1;
          local_8 = (HKEY__ *)FUN_1000c972(DAT_10024b60 + 1);
          pbVar8 = (byte *)FUN_1000c972((char *)local_8);
          FUN_1000a906((byte *)local_d0c,(byte *)local_8);
          local_8 = local_d0c;
          pbVar9 = DAT_10025814;
          for (; *pbVar8 != 0; pbVar8 = pbVar8 + 1) {
            *pbVar9 = *pbVar8;
            pbVar9 = pbVar9 + 1;
          }
          *pbVar9 = 0;
          FUN_1000a91c(DAT_10025814,DAT_10025814,0xf000);
          pbVar9 = DAT_10025814;
          (*pcVar18)(local_a0c,DAT_10024b60 + 1);
          if (local_a0c[0] != 0x25) {
            (*pcVar18)(local_a0c,s__WIN___10021464);
            lstrcatA((LPSTR)local_a0c,DAT_10024b60 + 1);
          }
          FUN_1000a906(local_a0c,local_a0c);
          iVar17 = FUN_10013b31((LPCSTR)local_a0c);
          if (((iVar17 != 0) && (DAT_100254dc != '\x02')) && (DAT_10025518 == 0)) {
            FileWrite(DAT_10021030,s_INI_New__Created_INI_1002144c,0x16);
          }
          bVar3 = *pbVar9;
          pbVar8 = pbVar9;
          if (bVar3 == 0) {
            BVar10 = WritePrivateProfileStringA
                               ((LPCSTR)local_8,(LPCSTR)0x0,(LPCSTR)0x0,(LPCSTR)local_a0c);
            if (BVar10 == 0) {
              FUN_10011b3b(PTR_s_INSTALL_RESULT_1002103c,&DAT_10021448);
            }
          }
          else {
            do {
              while (((local_c = pbVar8, bVar3 != 0 && (bVar3 != 0x3d)) && (bVar3 != 0xd))) {
                pbVar8 = pbVar9 + 1;
                pbVar9 = pbVar9 + 1;
                bVar3 = *pbVar8;
                pbVar8 = local_c;
              }
              if (*pbVar9 == 0x3d) {
                *pbVar9 = 0;
                pbVar8 = pbVar9 + 1;
                for (pbVar9 = pbVar8; (*pbVar9 != 0 && (*pbVar9 != 0xd)); pbVar9 = pbVar9 + 1) {
                }
LAB_100040e9:
                if (*pbVar9 == 0xd) {
                  *pbVar9 = 0;
                  do {
                    do {
                      pbVar1 = pbVar9 + 1;
                      pbVar9 = pbVar9 + 1;
                    } while (*pbVar1 == 10);
                  } while (*pbVar1 == 0xd);
                }
              }
              else {
                if (*pbVar9 == 0xd) {
                  pbVar8 = &DAT_10024b64;
                  goto LAB_100040e9;
                }
                pbVar8 = &DAT_10024b64;
              }
              GetPrivateProfileStringA
                        ((LPCSTR)local_8,(LPCSTR)local_c,&DAT_10024b64,(LPSTR)local_60c,0x200,
                         (LPCSTR)local_a0c);
              BVar10 = WritePrivateProfileStringA
                                 ((LPCSTR)local_8,(LPCSTR)local_c,
                                  (LPCSTR)(-(uint)(*pbVar8 != 0) & (uint)pbVar8),(LPCSTR)local_a0c);
              if (BVar10 == 0) {
                FUN_10011b3b(PTR_s_INSTALL_RESULT_1002103c,&DAT_10021448);
              }
              FUN_1000b991((LPCSTR)local_a0c,(char *)local_8,(char *)local_c,local_60c,
                           (char *)pbVar8,(char *)0x0);
              bVar3 = *pbVar9;
              pcVar18 = lstrcpyA_exref;
              pbVar8 = pbVar9;
            } while (bVar3 != 0);
          }
        }
        break;
      case 6:
        FUN_10004934();
        break;
      case 7:
        uVar5 = FUN_10017150((byte *)(DAT_10024b60 + 1));
        goto LAB_10004425;
      case 8:
        if (DAT_10024b60[1] != '\0') {
          DAT_10025584 = DAT_10025584 - 1;
          DAT_10024b60 = (char *)DAT_10025524[DAT_10025584].unused;
          DAT_1002553c = 0;
          return 0;
        }
        break;
      case 9:
        if ((DAT_10024b60[1] & 4U) != 0) {
          FUN_1000c8ce();
        }
        uVar5 = FUN_1001684a((byte *)&DAT_10024b60,DAT_10025524,&DAT_10025584,FUN_1000aa8e,
                             (byte *)DAT_10024f00);
        goto LAB_10004425;
      case 10:
        iVar17 = FUN_10015c21(local_d0c,(LPBYTE)local_40c);
        goto LAB_100045d7;
      case 0xb:
        if ((DAT_100254dc != '\x01') || ((DAT_10024b60[1] & 1U) != 0)) {
          FUN_1000a906((byte *)local_40c,(byte *)(DAT_10024b60 + 2));
          if ((DAT_10024b60[1] & 8U) != 0) {
            (*pcVar18)(local_a0c,local_40c);
            local_8 = (HKEY__ *)FUN_1000c6c5((LPCSTR)local_a0c);
            *(byte *)&local_8->unused = 0;
            FUN_10011ab8(&DAT_1002143c,(LPSTR)local_60c);
            lstrcatA((LPSTR)local_60c,&DAT_1002134c);
            pvVar15 = (void *)lstrlenA((LPCSTR)local_a0c);
            iVar17 = FUN_1001d4c0((byte *)local_60c,(char *)local_a0c,pvVar15);
            FUN_10011ab8(&DAT_10021438,(LPSTR)local_60c);
            lstrcatA((LPSTR)local_60c,&DAT_1002134c);
            pvVar15 = (void *)lstrlenA((LPCSTR)local_a0c);
            iVar12 = FUN_1001d4c0((byte *)local_60c,(char *)local_a0c,pvVar15);
            if (iVar12 == 0 || iVar17 == 0) break;
          }
          FUN_1000c874();
          FUN_100118a2((LPCSTR)local_40c,(int)DAT_10024b60[1],1);
          if ((DAT_10024b60[1] & 4U) != 0) {
            local_8 = (HKEY__ *)FUN_1000c6c5((LPCSTR)local_40c);
            *(byte *)((int)&local_8[-1].unused + 3) = 0;
            RemoveDirectoryA((LPCSTR)local_40c);
          }
        }
        break;
      case 0xc:
        uVar5 = FUN_1000aaf5();
LAB_10004425:
        if (uVar5 != 0) {
          return uVar5;
        }
        break;
      case 0xd:
        goto switchD_10003e27_caseD_d;
      case 0xf:
        if (DAT_100254dc != '\x01') {
          DAT_1002547c = (HCONV)0x0;
          if (DAT_10024f5c != 0) {
            pHVar11 = DdeCreateStringHandleA(DAT_10024f5c,s_PROGMAN_10021440,0x3ec);
            DAT_1002547c = DdeConnect(DAT_10024f5c,pHVar11,pHVar11,(PCONVCONTEXT)0x0);
            DdeFreeStringHandle(DAT_10024f5c,pHVar11);
          }
          if (((byte)DAT_10024f04 & 4) != 0) {
            hWndInsertAfter = (HWND)0xffffffff;
LAB_100042a2:
            SetWindowPos(DAT_10024f00,hWndInsertAfter,0,0,0,0,0x13);
          }
        }
        break;
      case 0x10:
        if (DAT_100254dc != '\x01') {
          if (DAT_1002547c != (HCONV)0x0) {
            DdeDisconnect(DAT_1002547c);
          }
          if (((byte)DAT_10024f04 & 4) != 0) {
            hWndInsertAfter = (HWND)0xfffffffe;
            goto LAB_100042a2;
          }
        }
        break;
      case 0x11:
        if (DAT_100254dc != '\x01') {
          FUN_1000a906((byte *)local_40c,(byte *)(DAT_10024b60 + 1));
          FUN_1000c328((LPCSTR)local_40c);
        }
        break;
      case 0x14:
        iVar17 = FUN_100075e4();
LAB_100045d7:
        if (iVar17 != 0) {
          return 0xfffffffe;
        }
        break;
      case 0x15:
        FUN_10005412((DWORD)DAT_10024b60);
        break;
      case 0x16:
        FUN_10003d65((LPCSTR)local_40c,&DAT_10021430);
        pCVar14 = FUN_1000c6c5((LPCSTR)local_40c);
        FUN_10011b3b(DAT_10024b60 + 1,pCVar14);
        iVar17 = lstrlenA((LPCSTR)local_40c);
        pvVar15 = _malloc(iVar17 + 1);
        *(void **)(DAT_100256f0 + (uint)DAT_10025530 * 4) = pvVar15;
        (*pcVar18)(*(undefined4 *)(DAT_100256f0 + (uint)DAT_10025530 * 4),local_40c);
        DAT_10025530 = DAT_10025530 + 1;
        break;
      case 0x17:
        if (DAT_10024b60[6] == '\0') {
          if ((DAT_10024b60[1] & 2U) == 0) {
            sndPlaySoundA((LPCSTR)0x0,0);
            DAT_10025558 = 0;
          }
          else if (*(HWND *)(DAT_10024f6c + 0x50) != (HWND)0x0) {
            SendMessageA(*(HWND *)(DAT_10024f6c + 0x50),0x10,0,0);
            *(undefined4 *)(DAT_10024f6c + 0x50) = 0;
          }
        }
        else {
          FUN_1000a906((byte *)local_40c,(byte *)(DAT_10024b60 + 6));
          FUN_10013984(local_40c,0);
          if ((DAT_10024b60[1] & 2U) == 0) {
            sndPlaySoundA((LPCSTR)local_40c,((byte)DAT_10024b60[1] & 1) << 3 | 3);
            DAT_10025558 = 1;
          }
          else {
            if (DAT_100254e0 == (HMODULE)0x0) {
              DAT_100254e0 = LoadLibraryA(s_MSVFW32_DLL_10021424);
            }
            if (*(HWND *)(DAT_10024f6c + 0x50) != (HWND)0x0) {
              SendMessageA(*(HWND *)(DAT_10024f6c + 0x50),0x10,0,0);
              *(undefined4 *)(DAT_10024f6c + 0x50) = 0;
            }
            if ((DAT_100254e0 != (HMODULE)0x0) &&
               (pFVar16 = GetProcAddress(DAT_100254e0,s_MCIWndCreateA_10021414),
               pFVar16 != (FARPROC)0x0)) {
              iVar17 = (*pFVar16)(DAT_10024f00,DAT_100256dc,0x50000102,local_40c);
              *(int *)(DAT_10024f6c + 0x50) = iVar17;
              SetWindowPos(*(HWND *)(DAT_10024f6c + 0x50),(HWND)0x0,
                           (uint)(((longlong)(int)*(short *)(DAT_10024b60 + 2) *
                                   (longlong)DAT_10025574 & 0xffffffffU) / 0x280) & 0xffff,
                           (uint)(((longlong)(int)*(short *)(DAT_10024b60 + 4) *
                                   (longlong)DAT_10025580 & 0xffffffffU) / 0x1e0) & 0xffff,0,0,0x11)
              ;
              if ((DAT_10024b60[1] & 1U) == 0) {
                *(byte *)(DAT_10024f6c + 0x44) = *(byte *)(DAT_10024f6c + 0x44) & 0xfb;
              }
              else {
                *(byte *)(DAT_10024f6c + 0x44) = *(byte *)(DAT_10024f6c + 0x44) | 4;
              }
              if (*(HWND *)(DAT_10024f6c + 0x50) != (HWND)0x0) {
                SendMessageA(*(HWND *)(DAT_10024f6c + 0x50),0x806,0,0);
              }
            }
          }
        }
        break;
      case 0x18:
        goto switchD_10003e27_caseD_18;
      case 0x19:
        FUN_10004e2e();
        break;
      case 0x1a:
        if (DAT_100254dc != '\x01') {
          FUN_10004fac();
        }
        break;
      case 0x1b:
        if (DAT_10024b60[1] == '\x1b') {
          for (; *DAT_10024b60 == '\x1b'; DAT_10024b60 = DAT_10024b60 + 1) {
          }
          DAT_1002553c = 0;
          return 0;
        }
        break;
      case 0x1c:
        if (((DAT_100254dc != '\x01') && (DAT_10021030 != (HANDLE)0xffffffff)) &&
           (DAT_10025518 == 0)) {
          FUN_1000a906((byte *)local_40c,(byte *)(DAT_10024b60 + 1));
          DVar13 = lstrlenA((LPCSTR)local_40c);
          FileWrite(DAT_10021030,local_40c,DVar13);
        }
        break;
      case 0x1d:
        if (DAT_100254dc != '\x01') {
          FUN_1000a906((byte *)local_40c,(byte *)(DAT_10024b60 + 1));
          local_8 = (HKEY__ *)FUN_1000c972(DAT_10024b60 + 1);
          FUN_1000a906(local_a0c,(byte *)local_8);
          (*pcVar18)(local_60c,local_40c);
          FUN_100122f8((LPCSTR)local_60c);
          lstrcatA((LPSTR)local_60c,&DAT_1002134c);
          lstrcatA((LPSTR)local_60c,(LPCSTR)local_a0c);
          FUN_1001884b(local_b0c,0x100);
          FUN_100187c5(&DAT_1002134c);
          MoveFileA((LPCSTR)local_40c,(LPCSTR)local_60c);
          FUN_100187c5((LPCSTR)local_b0c);
        }
        break;
      case 0x1e:
        if (DAT_10024b60[1] != '\0') {
          if (DAT_10024b60[1] == '\x01') {
            DAT_10025518 = 1;
            break;
          }
          FUN_1001508f();
          FUN_1000a906(DAT_100254f0,(byte *)(DAT_10024b60 + 2));
          FUN_10003d65(DAT_1002555c,&DAT_10021434);
          FUN_1000bfe6(DAT_1002555c);
        }
        DAT_10025518 = 0;
      }
switchD_10003e27_caseD_2:
      UpdateWindow(DAT_10024f00);
      UpdateScreen(0);
      FUN_1000a88e();
    } while (*(int *)(DAT_10024f6c + 0x24) == 0);
    if ((*(int *)(DAT_10024f6c + 0x24) == 0) && (*(char *)(DAT_10024f6c + 0x28) == '\0')) {
      return 0;
    }
  }
  return 0xfffffffe;
}



/* ==== FUN_10004934 @ 10004934 ==== 
 * signature: undefined __stdcall FUN_10004934(void)
 * body: 10004934-10004d5e
 */

void FUN_10004934(void)

{
  ushort uVar1;
  UINT cbBuffer;
  bool bVar2;
  bool bVar3;
  int *piVar4;
  ushort *lpData;
  uint uVar5;
  HMETAFILE pHVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int local_114;
  byte local_110;
  byte local_100 [256];
  
  uVar1 = *(ushort *)(DAT_10024b60 + 1);
  if ((uVar1 & 0x4000) != 0) {
    FUN_1000c8ce();
  }
  if ((uVar1 & 0x3805) != 0) {
    iVar8 = -1;
    piVar4 = DAT_10025510;
    do {
      if (*piVar4 == 0) break;
      iVar8 = iVar8 + 1;
      piVar4 = piVar4 + 0xe;
    } while (iVar8 < 0x1f);
    if ((uVar1 & 1) == 0) {
      uVar9 = (uVar1 >> 8 & 0x38 | uVar1 & 4) >> 2;
      if (uVar9 == 0) goto LAB_100049fd;
    }
    else {
      uVar9 = 0x20;
    }
    iVar10 = iVar8 * 0x38;
    do {
      if (iVar8 < 0) break;
      FUN_1000caaf(iVar8,0);
      FUN_1001506b((undefined4 *)((int)DAT_10025510 + iVar10));
      if (*(int *)(iVar10 + 0x28 + (int)DAT_10025510) != 0) {
        iVar7 = 0x6c8;
        do {
          if (*(int *)((int)DAT_10025510 + iVar7) == 0) break;
          FUN_1001506b((int *)((int)DAT_10025510 + iVar7));
          DAT_10021156 = -1;
          iVar7 = iVar7 + -0x38;
        } while (-1 < iVar7);
      }
      iVar8 = iVar8 + -1;
      iVar10 = iVar10 + -0x38;
      uVar9 = uVar9 - 1;
    } while (uVar9 != 0);
  }
LAB_100049fd:
  *(byte *)(DAT_10024f6c + 0x44) = *(byte *)(DAT_10024f6c + 0x44) & 3;
  iVar8 = 0;
  do {
    if (*(int *)(iVar8 + (int)DAT_10025510) == 0) break;
    if ((*(byte *)((int)DAT_10025510 + iVar8 + 0x24) & 0x42) == 0x40) {
      *(byte *)(DAT_10024f6c + 0x44) = *(byte *)(DAT_10024f6c + 0x44) | 1;
    }
    iVar8 = iVar8 + 0x38;
  } while (iVar8 < 0x700);
  local_110 = (byte)uVar1;
  if ((local_110 & 0x42) == 0x40) {
    *(byte *)(DAT_10024f6c + 0x44) = *(byte *)(DAT_10024f6c + 0x44) | 1;
  }
  if ((DAT_10024f04._1_1_ & 0x10) != 0) {
    *(byte *)(DAT_10024f6c + 0x44) = *(byte *)(DAT_10024f6c + 0x44) | 1;
  }
  bVar3 = false;
  bVar2 = false;
  local_114 = 0;
  piVar4 = DAT_10025510;
  do {
    if (*piVar4 == 0) break;
    if (piVar4[10] != 0) {
      bVar2 = true;
    }
    local_114 = local_114 + 1;
    piVar4 = piVar4 + 0xe;
  } while (local_114 < 0x20);
  if ((bVar2) && ((*(ushort *)(DAT_10024b60 + 3) & 0x8000) != 0)) {
    local_114 = 0x1f;
    piVar4 = DAT_10025510 + 0x1b2;
    do {
      if (*piVar4 == 0) break;
      local_114 = local_114 + -1;
      piVar4 = piVar4 + -0xe;
    } while (-1 < local_114);
    bVar3 = true;
    DAT_10021156 = (char)((int)(100 - (uint)DAT_10024f7c) / (0x21 - local_114)) + DAT_10024f7c;
  }
  if (local_114 < 0x20) {
    piVar4 = DAT_10025510 + local_114 * 0xe;
    piVar4[0xb] = 0;
    iVar8 = DAT_10025528 * 0xc;
    cbBuffer = *(UINT *)(DAT_10024b60 + 0xf + iVar8);
    if ((0 < (int)cbBuffer) || ((uVar1 & 0x8000) != 0)) {
      *(ushort *)(piVar4 + 9) = uVar1;
      if ((uVar1 & 0x8000) == 0) {
        lpData = FUN_10015045((int)piVar4,cbBuffer);
      }
      else {
        FUN_1000a906(local_100,
                     (byte *)(DAT_10024b60 + (uint)DAT_100210c2 + -0xc + DAT_100256c0 * 0xc));
        lpData = FUN_10017780((LPCSTR)local_100,piVar4);
      }
      if (lpData != (ushort *)0x0) {
        if ((uVar1 & 0x8000) == 0) {
          iVar8 = DAT_10024b60 + iVar8;
          iVar10 = *(int *)(iVar8 + 7);
          iVar8 = *(int *)(iVar8 + 0xb);
          *(int *)(DAT_10024f6c + 0xc) = DAT_10024ee4 + iVar10;
          FUN_1000cb38();
          *(ushort **)(DAT_10024f6c + 0xb0) = lpData;
          DAT_100255dc = 0;
          FUN_1001483b(*(undefined4 *)(DAT_10024f6c + 0x20),(HANDLE)0x0,iVar8 - iVar10,0);
          *(undefined4 *)(DAT_10024f6c + 0xb0) = 0;
        }
        if ((uVar1 & 0x400) == 0) {
          piVar4[1] = (uint)*lpData;
          piVar4[2] = (uint)lpData[1];
          piVar4[6] = *(int *)(lpData + 2);
          piVar4[3] = (int)(short)lpData[4];
        }
        else {
          piVar4[1] = (uint)*(ushort *)((int)lpData + (cbBuffer - 4));
          piVar4[2] = (uint)*(ushort *)((int)lpData + (cbBuffer - 2));
        }
        piVar4[10] = (uint)(*(ushort *)(DAT_10024b60 + 3) >> 0xf);
        if ((uVar1 & 0x20) == 0) {
          piVar4[4] = piVar4[1];
          uVar9 = piVar4[2];
        }
        else {
          uVar9 = (uint)(DAT_10025574 * 10000) / 0x280;
          uVar5 = (uint)(DAT_10025580 * 10000) / 0x1e0;
          if (uVar5 < uVar9) {
            uVar9 = uVar5;
          }
          piVar4[4] = (piVar4[1] * uVar9) / 10000 & 0xffff;
          uVar9 = (piVar4[2] * uVar9) / 10000 & 0xffff;
        }
        piVar4[5] = uVar9;
        if ((uVar1 & 8) == 0) {
          if ((*(ushort *)(DAT_10024b60 + 3) & 0x4000) == 0) {
            uVar9 = *(ushort *)(DAT_10024b60 + 3) & 0x3fff;
            piVar4[7] = uVar9;
            uVar9 = (uint)(((longlong)(int)uVar9 * (longlong)DAT_10025574 & 0xffffffffU) / 0x280) &
                    0xffff;
          }
          else {
            uVar9 = DAT_10025574 - piVar4[4];
          }
        }
        else {
          uVar9 = (DAT_10025574 - piVar4[4]) / 2;
        }
        piVar4[7] = uVar9;
        if ((uVar1 & 0x10) == 0) {
          if ((*(ushort *)(DAT_10024b60 + 5) & 0x4000) == 0) {
            uVar9 = *(ushort *)(DAT_10024b60 + 5) & 0x3fff;
            piVar4[8] = uVar9;
            uVar9 = (uint)(((longlong)(int)uVar9 * (longlong)DAT_10025580 & 0xffffffffU) / 0x1e0) &
                    0xffff;
          }
          else {
            uVar9 = DAT_10025580 - piVar4[5];
          }
        }
        else {
          uVar9 = (DAT_10025580 - piVar4[5]) / 2;
        }
        piVar4[8] = uVar9;
        if ((*(byte *)((int)piVar4 + 0x25) & 4) != 0) {
          pHVar6 = SetMetaFileBitsEx(cbBuffer,(BYTE *)lpData);
          piVar4[0xd] = (int)pHVar6;
        }
        *piVar4 = (int)lpData;
        if (!bVar3) {
          if ((uVar1 & 0x3805) == 0) {
            piVar4[0xb] = 1;
            *(byte *)(DAT_10024f6c + 0x44) = *(byte *)(DAT_10024f6c + 0x44) | 2;
          }
          FUN_1000caaf(local_114,1);
        }
      }
    }
  }
  return;
}



/* ==== FUN_10004d5f @ 10004d5f ==== 
 * signature: undefined __cdecl FUN_10004d5f(HKEY param_1, int param_2)
 * body: 10004d5f-10004e2d
 */

void __cdecl FUN_10004d5f(HKEY param_1,int param_2)

{
  HKEY lpString2;
  int iVar1;
  LSTATUS LVar2;
  HKEY__ local_18c [96];
  DWORD local_c;
  int local_8;
  
  lpString2 = param_1;
  local_8 = 0;
  do {
    lstrcpyA((LPSTR)local_18c,(LPCSTR)lpString2);
    lstrcatA((LPSTR)local_18c,&DAT_1002134c);
    iVar1 = lstrlenA((LPCSTR)lpString2);
    if (DAT_1002588c != 0) {
      LVar2 = RegOpenKeyExA(*(HKEY *)(&DAT_10021158 + param_2 * 4),(LPCSTR)lpString2,0,0x1f,&param_1
                           );
      if (LVar2 == 0) {
        local_c = 0x100;
        LVar2 = RegEnumKeyExA(param_1,0,(LPSTR)((int)&local_18c[0].unused + iVar1 + 1),&local_c,
                              (LPDWORD)0x0,(LPSTR)0x0,(LPDWORD)0x0,(PFILETIME)0x0);
        RegCloseKey(param_1);
        if (LVar2 == 0) {
          FUN_10004d5f(local_18c,param_2);
          goto LAB_10004e08;
        }
      }
      local_8 = 0x800;
    }
LAB_10004e08:
    local_8 = local_8 + 1;
    if (0x7ff < local_8) {
      RegDeleteKeyA(*(HKEY *)(&DAT_10021158 + param_2 * 4),(LPCSTR)lpString2);
      return;
    }
  } while( true );
}



/* ==== FUN_10004e2e @ 10004e2e ==== 
 * signature: undefined __stdcall FUN_10004e2e(void)
 * body: 10004e2e-10004fab
 */

void FUN_10004e2e(void)

{
  undefined1 *puVar1;
  FARPROC pFVar2;
  byte *pbVar3;
  int *piVar4;
  int iVar5;
  int local_24;
  char *local_20;
  int local_1c;
  char *local_18;
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  HMODULE local_c;
  uint local_8;
  
  local_8 = (uint)(*(char *)(DAT_10024b60 + 1) != '\0');
  if ((local_8 != 0) && (DAT_1002588c == 0)) {
    return;
  }
  local_20 = (char *)(DAT_10024b60 + 2);
  local_18 = FUN_1000c972(local_20);
  piVar4 = &local_24;
  iVar5 = 2;
  do {
    if ((LPCSTR)piVar4[1] == (LPCSTR)0x0) {
      *piVar4 = 0;
    }
    else {
      puVar1 = FUN_1000c7d7((LPCSTR)piVar4[1]);
      *piVar4 = (int)puVar1;
    }
    piVar4 = piVar4 + 2;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  if (DAT_100254dc == '\x01') {
    piVar4 = &local_24;
    iVar5 = 2;
    do {
      if ((LPSTR)*piVar4 != (LPSTR)0x0) {
        FUN_10011ab8(&DAT_1002143c,(LPSTR)*piVar4);
      }
      piVar4 = piVar4 + 2;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    return;
  }
  if (local_8 == 0) {
    local_c = LoadLibraryA(s_ODBCINST_DLL_100214a4);
  }
  else {
    local_c = LoadLibraryExA(s_ODBCCP32_DLL_100214b4,(HANDLE)0x0,0);
  }
  if (local_c == (HMODULE)0x0) {
    return;
  }
  if (local_24 != 0) {
    if (local_8 == 0) {
      pFVar2 = GetProcAddress(local_c,s_SQLInstallDriverManager_1002148c);
      if (pFVar2 != (FARPROC)0x0) {
        puVar1 = local_10;
        goto LAB_10004f17;
      }
    }
    else {
      pFVar2 = GetProcAddress(local_c,s_SQLInstallDriverManager_1002148c);
      if (pFVar2 != (FARPROC)0x0) {
        puVar1 = local_14;
LAB_10004f17:
        (*pFVar2)(local_24,0x104,puVar1);
      }
    }
  }
  pbVar3 = (byte *)FUN_1000c972(local_18);
  FUN_1000a91c(DAT_10025814,pbVar3,0xf000);
  for (pbVar3 = DAT_10025814; *pbVar3 != 0; pbVar3 = pbVar3 + 1) {
    if (*pbVar3 == 0x7f) {
      *pbVar3 = 0;
    }
  }
  pbVar3[1] = 0;
  if ((*DAT_10025814 != 0) && (local_1c != 0)) {
    if (local_8 == 0) {
      pFVar2 = GetProcAddress(local_c,s_SQLInstallDriver_10021478);
      if (pFVar2 == (FARPROC)0x0) goto LAB_10004fa1;
      puVar1 = local_10;
    }
    else {
      pFVar2 = GetProcAddress(local_c,s_SQLInstallDriver_10021478);
      if (pFVar2 == (FARPROC)0x0) goto LAB_10004fa1;
      puVar1 = local_14;
    }
    (*pFVar2)(0,DAT_10025814,local_1c,0x104,puVar1);
  }
LAB_10004fa1:
  FreeLibrary(local_c);
  return;
}



/* ==== FUN_10004fac @ 10004fac ==== 
 * signature: undefined __stdcall FUN_10004fac(void)
 * body: 10004fac-100051a0
 */

void FUN_10004fac(void)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  FARPROC pFVar4;
  uint uVar5;
  CHAR local_414 [512];
  undefined1 local_214 [256];
  byte local_114 [256];
  uint local_14;
  FARPROC local_10;
  HMODULE local_c;
  int local_8;
  
  FUN_10011b3b(PTR_s_INSTALL_RESULT_1002103c,&DAT_10024b64);
  local_14 = (*(byte *)(DAT_10024b60 + 1) & 2) >> 1;
  if ((*(byte *)(DAT_10024b60 + 1) & 1) == 0) {
    local_8 = 0;
  }
  else {
    local_8 = DAT_10025660;
    if (DAT_10025660 == 0) {
      local_8 = DAT_10024f00;
    }
  }
  if (local_14 == 0) {
    local_c = LoadLibraryA(s_ODBCINST_DLL_100214a4);
  }
  else {
    local_c = LoadLibraryExA(s_ODBCCP32_DLL_100214b4,(HANDLE)0x0,0);
  }
  if (local_c != (HMODULE)0x0) {
    pbVar2 = (byte *)(DAT_10024b60 + 2);
    pbVar1 = (byte *)FUN_1000c972((char *)pbVar2);
    FUN_1000a91c(local_114,pbVar2,0x100);
    FUN_1000a91c(DAT_10025814,pbVar1,0xf000);
    for (pbVar2 = DAT_10025814; *pbVar2 != 0; pbVar2 = pbVar2 + 1) {
      if (*pbVar2 == 0x7f) {
        *pbVar2 = 0;
      }
    }
    pbVar2[1] = 0;
    if (local_14 == 0) {
      pFVar4 = GetProcAddress(local_c,s_SQLConfigDataSource_100214e4);
      if ((pFVar4 != (FARPROC)0x0) &&
         (iVar3 = (*pFVar4)(local_8,1,local_114,DAT_10025814), iVar3 == 0)) {
        (*pFVar4)(local_8,2,local_114,DAT_10025814);
      }
    }
    else {
      local_10 = GetProcAddress(local_c,s_SQLConfigDataSource_100214e4);
      if (local_10 != (FARPROC)0x0) {
        uVar5 = -(uint)((*(byte *)(DAT_10024b60 + 1) & 4) != 0) & 3;
        iVar3 = (*local_10)(local_8,uVar5 + 1,local_114,DAT_10025814);
        if (((iVar3 == 0) &&
            (iVar3 = (*local_10)(local_8,uVar5 + 2,local_114,DAT_10025814), iVar3 == 0)) &&
           (pFVar4 = GetProcAddress(local_c,s_SQLInstallerError_100214d0), pFVar4 != (FARPROC)0x0))
        {
          local_214[0] = 0;
          local_10 = (FARPROC)0x100;
          (*pFVar4)(1,&local_8,local_214,0x100,&local_10);
          wsprintfA(local_414,s__s___lu__100214c4,local_214,local_8);
          FUN_10011b3b(PTR_s_INSTALL_RESULT_1002103c,local_414);
        }
      }
    }
    FreeLibrary(local_c);
  }
  return;
}



/* ==== FUN_100051a1 @ 100051a1 ==== 
 * signature: int __cdecl FUN_100051a1(DWORD param_1, HKEY param_2, LPCSTR param_3, int param_4, BYTE * param_5, DWORD param_6, int param_7)
 * body: 100051a1-10005220
 */

int __cdecl
FUN_100051a1(DWORD param_1,HKEY param_2,LPCSTR param_3,int param_4,BYTE *param_5,DWORD param_6,
            int param_7)

{
  LSTATUS LVar1;
  int iVar2;
  
  iVar2 = 1;
  LVar1 = RegCreateKeyExA(*(HKEY *)(&DAT_10021158 + param_1 * 4),(LPCSTR)param_2,0,(LPSTR)0x0,0,6,
                          (LPSECURITY_ATTRIBUTES)0x0,&param_2,&param_1);
  if (LVar1 == 0) {
    if ((param_3 == (LPCSTR)0x0) ||
       (LVar1 = RegSetValueExA(param_2,param_3,0,(&DAT_1002116c)[param_4],param_5,param_6),
       LVar1 == 0)) {
      iVar2 = 0;
    }
    RegCloseKey(param_2);
    if (iVar2 == 0) {
      return 0;
    }
  }
  if (param_7 != 0) {
    FUN_1000bf2c(*(char **)(DAT_10025758 + 0xb0));
  }
  return iVar2;
}



/* ==== FUN_10005221 @ 10005221 ==== 
 * signature: LSTATUS __cdecl FUN_10005221(int param_1, HKEY param_2, LPBYTE param_3, char * param_4, char * param_5, uint param_6, int param_7)
 * body: 10005221-10005400
 */

LSTATUS __cdecl
FUN_10005221(int param_1,HKEY param_2,LPBYTE param_3,char *param_4,char *param_5,uint param_6,
            int param_7)

{
  LPBYTE lpString1;
  LSTATUS LVar1;
  DWORD *pDVar2;
  int iVar3;
  LPBYTE pBVar4;
  BYTE *pBVar5;
  int iVar6;
  BYTE local_410 [1024];
  DWORD local_10;
  LSTATUS local_c;
  uint local_8;
  
  if (DAT_1002588c == 0) {
    param_6 = param_6 & 0xffff;
    if ((param_1 == 0) && (*param_4 == '\0')) {
      *param_5 = '0';
      LVar1 = RegQueryValueA((HKEY)0x80000000,(LPCSTR)param_2,(LPSTR)param_3,(PLONG)&param_6);
      return LVar1;
    }
    return 1;
  }
  local_8 = param_6 & 0xffff;
  local_c = 1;
  LVar1 = RegOpenKeyExA(*(HKEY *)(&DAT_10021158 + param_1 * 4),(LPCSTR)param_2,0,1,&param_2);
  lpString1 = param_3;
  if (LVar1 != 0) {
    return local_c;
  }
  LVar1 = RegQueryValueExA(param_2,param_4,(LPDWORD)0x0,&local_10,param_3,&local_8);
  if (LVar1 != 0) goto LAB_100053bb;
  param_1 = 0;
  pDVar2 = &DAT_1002116c;
  do {
    if (*pDVar2 == local_10) break;
    param_1 = param_1 + 1;
    pDVar2 = pDVar2 + 1;
  } while ((int)pDVar2 < 0x10021180);
  if (((param_7 == 0) || (local_10 != 3)) || (local_8 != 4)) {
    *param_5 = (char)param_1 + '0';
    if (param_1 == 3) {
      wsprintfA((LPSTR)lpString1,&DAT_100214f8,*(undefined4 *)lpString1);
    }
    if (param_1 == 4) {
      iVar6 = 0;
      if (0 < (int)local_8) {
        pBVar5 = local_410 + 1;
        do {
          if ((0x1fe < iVar6) || ((int)((param_6 >> 1 & 0x7fff) - 1) <= iVar6)) break;
          iVar3 = FUN_10005401((uint)(lpString1[iVar6] >> 4));
          pBVar5[-1] = (BYTE)iVar3;
          iVar3 = FUN_10005401(lpString1[iVar6] & 0xf);
          *pBVar5 = (BYTE)iVar3;
          iVar6 = iVar6 + 1;
          pBVar5 = pBVar5 + 2;
        } while (iVar6 < (int)local_8);
      }
      local_410[iVar6 * 2] = '\0';
      lstrcpyA((LPSTR)lpString1,(LPCSTR)local_410);
    }
    if (param_1 == 2) {
      lpString1[local_8] = '\0';
      lpString1[local_8 + 1] = '\0';
      pBVar5 = local_410;
      pBVar4 = lpString1;
      do {
        if (*pBVar4 == '\0') {
          if (pBVar4[1] == '\0') goto LAB_10005395;
          *pBVar5 = '\r';
          pBVar5 = pBVar5 + 1;
          *pBVar5 = '\n';
        }
        else {
          *pBVar5 = *pBVar4;
        }
        pBVar4 = pBVar4 + 1;
        pBVar5 = pBVar5 + 1;
      } while( true );
    }
    goto LAB_100053b2;
  }
  *param_5 = '3';
  wsprintfA((LPSTR)lpString1,&DAT_100214f8,*(undefined4 *)lpString1);
LAB_100053b8:
  local_c = 0;
LAB_100053bb:
  RegCloseKey(param_2);
  return local_c;
LAB_10005395:
  *pBVar5 = '\0';
  lstrcpyA((LPSTR)lpString1,(LPCSTR)local_410);
  iVar6 = lstrlenA((LPCSTR)lpString1);
  lpString1[iVar6 + 1] = '\0';
LAB_100053b2:
  if (4 < param_1) goto LAB_100053bb;
  goto LAB_100053b8;
}



/* ==== FUN_10005401 @ 10005401 ==== 
 * signature: int __cdecl FUN_10005401(int param_1)
 * body: 10005401-10005411
 */

int __cdecl FUN_10005401(int param_1)

{
  if (param_1 < 10) {
    return param_1 + 0x30;
  }
  return param_1 + 0x37;
}



/* ==== FUN_10005412 @ 10005412 ==== 
 * signature: undefined __cdecl FUN_10005412(DWORD param_1)
 * body: 10005412-10005998
 */

void __cdecl FUN_10005412(DWORD param_1)

{
  char cVar1;
  byte bVar2;
  LPBYTE lpString1;
  HANDLE pvVar3;
  undefined *puVar4;
  DWORD DVar5;
  uint uVar6;
  void *this;
  undefined *extraout_ECX;
  undefined *puVar7;
  ushort uVar8;
  LPCSTR pCVar9;
  CHAR *lpString2;
  char *pcVar10;
  HKEY__ *pHVar11;
  int iVar12;
  uint uVar13;
  CHAR local_42c [8];
  char local_424;
  CHAR local_423 [575];
  char local_1e4 [32];
  _OSVERSIONINFOA local_1c4;
  HKEY__ local_130 [64];
  _MEMORYSTATUS local_30;
  CHAR local_10 [4];
  DWORD local_c;
  ushort local_8;
  ushort local_6;
  
  local_c = GetVersion();
  DVar5 = param_1;
  pCVar9 = (LPCSTR)(param_1 + 2);
  lpString1 = FUN_1000c7d7(pCVar9);
  for (; *pCVar9 != '\0'; pCVar9 = pCVar9 + 1) {
  }
  FUN_1000a906((byte *)local_130,(byte *)(pCVar9 + 1));
  *lpString1 = '\0';
  cVar1 = *(char *)(DVar5 + 1);
  switch(cVar1) {
  case '\0':
    iVar12 = 0;
    goto LAB_10005469;
  case '\x01':
    if (DAT_1002588c == 0) {
      uVar13 = local_c >> 8;
      bVar2 = (byte)local_c;
      goto LAB_100054dc;
    }
    local_1c4.dwOSVersionInfoSize = 0x94;
    GetVersionExA(&local_1c4);
    uVar13 = local_1c4.dwBuildNumber & 0xffff;
    pcVar10 = s__ld__ld__ld_100215c4;
    goto LAB_1000598a;
  case '\x02':
    uVar13 = local_c >> 0x10;
    bVar2 = (byte)(local_c >> 0x18);
LAB_100054dc:
    wsprintfA((LPSTR)lpString1,s__d__d_100215bc,(uint)bVar2,uVar13 & 0xff);
    break;
  case '\x03':
    local_30.dwLength = 0x20;
    GlobalMemoryStatus(&local_30);
    uVar13 = local_30.dwTotalPhys >> 10;
    pCVar9 = &DAT_100215b8;
    goto LAB_10005816;
  case '\x04':
  case '\x14':
    pvVar3 = (HANDLE)FUN_1001383c((LPCSTR)local_130,0,0);
    if (pvVar3 != (HANDLE)0xffffffff) {
      FUN_1001394d(pvVar3,&local_6,&local_8);
      CloseHandle(pvVar3);
      if (*(char *)(DVar5 + 1) == '\x14') {
        uVar13 = (local_6 >> 9) + 0x7bc;
        pcVar10 = s__02d__02d__04d__d__02d__02d_1002159c;
      }
      else {
        uVar13 = ((local_6 >> 9) + 0x50) % 100;
        pcVar10 = s__02d__02d__02d__d__02d__02d_10021580;
      }
      wsprintfA((LPSTR)lpString1,pcVar10,local_6 >> 5 & 0xf,local_6 & 0x1f,uVar13,
                (uint)(local_8 >> 0xb),local_8 >> 5 & 0x3f,(local_8 & 0x1f) << 1);
    }
    break;
  case '\x05':
    FUN_10013984((uint *)local_130,0);
    iVar12 = FUN_10014e54((CHAR *)local_130,&local_30.dwMemoryLoad);
    if (iVar12 != 0) {
      return;
    }
    uVar13 = local_30.dwTotalPhys & 0xffff;
    uVar6 = local_30.dwTotalPhys >> 0x10;
    pcVar10 = s__d__d__d__d_10021574;
    goto LAB_10005848;
  case '\x06':
  case '\a':
    puVar4 = &DAT_10024b64;
    if (DAT_1002580c == 0) {
      puVar4 = &DAT_10021570;
    }
    wsprintfA((LPSTR)local_130,s_SOFTWARE_Microsoft_Windows_s_Cur_10021544,puVar4);
    pcVar10 = s_RegisteredOwner_10021534;
    if (*(char *)(DVar5 + 1) != '\x06') {
      pcVar10 = s_RegisteredOrganization_1002151c;
    }
    FUN_10005221(2,local_130,lpString1,pcVar10,local_1e4,0x100,0);
    break;
  case '\b':
    lpString1[1] = '\0';
    if (((char)local_130[0].unused != '\\') || (local_130[0].unused._1_1_ != '\\')) {
      uVar13 = FUN_1001818a((int)(char)local_130[0].unused);
      iVar12 = FUN_100135c1(uVar13 - 0x41);
      if (iVar12 == 2) {
        *lpString1 = 'F';
        return;
      }
      if (iVar12 == 3) {
        *lpString1 = 'H';
        return;
      }
      if (iVar12 != 4) {
        if (iVar12 == 5) {
          *lpString1 = 'C';
          return;
        }
        if (iVar12 != 6) {
          return;
        }
        *lpString1 = 'R';
        return;
      }
    }
    *lpString1 = 'N';
    break;
  case '\t':
  case '\n':
    uVar8 = 0;
    do {
      iVar12 = FUN_100135c1((uint)uVar8);
      if (iVar12 == (cVar1 != '\t') + 4) break;
      uVar8 = uVar8 + 1;
    } while (uVar8 < 0x1a);
    if (uVar8 < 0x1a) {
      lpString1[2] = '\0';
      *lpString1 = (char)uVar8 + 'A';
      lpString1[1] = ':';
    }
    break;
  case '\f':
    lstrcpyA((LPSTR)lpString1,(LPCSTR)local_130);
    if (DAT_1002236c < 2) {
      uVar13 = *(ushort *)(PTR_DAT_10022160 + (char)*lpString1 * 2) & 0x103;
    }
    else {
      uVar13 = FUN_10018115(this,(int)(char)*lpString1,0x103);
    }
    if ((uVar13 != 0) && (lpString1[1] == ':')) {
      wsprintfA(local_10,&DAT_10021518,(int)(char)*lpString1);
      param_1 = 0x100;
      DVar5 = WNetGetConnectionA(local_10,(LPSTR)lpString1,&param_1);
      if (DVar5 == 0) {
        lstrcatA((LPSTR)lpString1,(LPCSTR)((int)&local_130[0].unused + 2));
      }
      else {
        lstrcpyA((LPSTR)lpString1,(LPCSTR)local_130);
      }
    }
    break;
  case '\r':
    lpString2 = *(CHAR **)(DAT_10024f6c + 0xb4);
    goto LAB_10005966;
  case '\x0e':
    pvVar3 = (HANDLE)FUN_1001383c((LPCSTR)local_130,0,0);
    if (pvVar3 == (HANDLE)0xffffffff) {
      return;
    }
    uVar13 = FUN_10013901(pvVar3,0,2);
    CloseHandle(pvVar3);
    pCVar9 = &DAT_10021514;
LAB_10005816:
    wsprintfA((LPSTR)lpString1,pCVar9,uVar13);
    break;
  case '\x0f':
    uVar13 = (uint)(char)local_130[0].unused;
    uVar6 = FUN_1001818a(uVar13);
    uVar6 = uVar6 - 0x40;
    local_30.dwMemoryLoad = FUN_1000c91f(uVar6);
    pcVar10 = s__04x__04x_10021508;
LAB_10005848:
    wsprintfA((LPSTR)lpString1,pcVar10,local_30.dwMemoryLoad >> 0x10,local_30.dwMemoryLoad & 0xffff,
              uVar6,uVar13);
    break;
  case '\x10':
    wsprintfA((LPSTR)lpString1,s__c______10021500,(int)(char)local_130[0].unused);
    iVar12 = FUN_100136c2((LPCSTR)lpString1,8,local_42c);
    cVar1 = local_424;
    if (iVar12 == 0) {
      local_424 = 0;
      lstrcpyA((LPSTR)lpString1,local_42c);
      if ((cVar1 == '.') && (iVar12 = lstrlenA(local_42c), iVar12 == 8)) {
        lstrcatA((LPSTR)lpString1,local_423);
      }
      FUN_1001381c((int)local_42c);
      return;
    }
    goto LAB_100058f5;
  case '\x11':
    uVar13 = FUN_1001515d(lpString1,
                          (FARPROC)(-(uint)((char)local_130[0].unused != '\0') & (uint)local_130));
    if (uVar13 != 0) {
      return;
    }
LAB_100058f5:
    *lpString1 = '\0';
    break;
  case '\x12':
    if (DAT_1002588c == 0) {
      return;
    }
    local_1c4.dwOSVersionInfoSize = 0x94;
    GetVersionExA(&local_1c4);
    lpString2 = local_1c4.szCSDVersion;
    puVar4 = extraout_ECX;
    puVar7 = PTR_DAT_10022160;
    while (PTR_DAT_10022160 = puVar7, local_1c4.szCSDVersion[0] != '\0') {
      if (DAT_1002236c < 2) {
        uVar13 = (byte)puVar7[*lpString2 * 2] & 4;
      }
      else {
        puVar7 = (undefined *)0x4;
        uVar13 = FUN_10018115(puVar4,(int)*lpString2,4);
      }
      if (uVar13 != 0) break;
      lpString2 = lpString2 + 1;
      puVar4 = puVar7;
      puVar7 = PTR_DAT_10022160;
      local_1c4.szCSDVersion[0] = *lpString2;
    }
    if (*lpString2 == '\0') {
      lpString2 = &DAT_100214fc;
    }
LAB_10005966:
    lstrcpyA((LPSTR)lpString1,lpString2);
    break;
  case '\x13':
    iVar12 = 1;
LAB_10005469:
    FUN_10015772((LPSTR)lpString1,1,iVar12);
    break;
  case '\x15':
    pHVar11 = local_130;
    uVar13 = 0;
    local_1c4.dwMajorVersion = FUN_10014a27((LPCSTR)pHVar11,0);
    pcVar10 = &DAT_10021514;
    local_1c4.dwMinorVersion = (DWORD)pHVar11;
LAB_1000598a:
    wsprintfA((LPSTR)lpString1,pcVar10,local_1c4.dwMajorVersion,local_1c4.dwMinorVersion,uVar13);
  }
  return;
}



/* ==== FUN_100059f1 @ 100059f1 ==== 
 * signature: undefined __stdcall FUN_100059f1(void)
 * body: 100059f1-10005a68
 */

void FUN_100059f1(void)

{
  char *pcVar1;
  byte *pbVar2;
  LPCSTR pCVar3;
  int iVar4;
  byte local_104 [256];
  
  if ((*(byte *)(DAT_10024b60 + 2) & 0x80) != 0) {
    pcVar1 = FUN_1000c972((char *)(DAT_10024b60 + 0x2b));
    for (iVar4 = DAT_100256c0; iVar4 != 0; iVar4 = iVar4 + -1) {
      pcVar1 = FUN_1000c972(pcVar1);
    }
    pbVar2 = (byte *)FUN_1000c972(pcVar1);
    FUN_1000a906(local_104,pbVar2);
    pCVar3 = FUN_10016116((LPCSTR)local_104,0x5c);
    FUN_10005a69((LPCSTR)local_104,(int)pCVar3 - (int)local_104);
    return;
  }
  FUN_10005d45();
  return;
}



/* ==== FUN_10005a69 @ 10005a69 ==== 
 * signature: int __cdecl FUN_10005a69(LPCSTR param_1, int param_2)
 * body: 10005a69-10005d44
 */

int __cdecl FUN_10005a69(LPCSTR param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  LPSTR lpString1;
  char *lpString1_00;
  LPCSTR lpString1_01;
  undefined4 local_858 [10];
  CHAR local_82d [981];
  char local_458 [256];
  byte local_358;
  CHAR local_210 [256];
  byte local_110 [256];
  int local_10;
  LPCSTR local_c;
  int local_8;
  
  iVar2 = FUN_100136c2(param_1,7,local_458);
  if (iVar2 == 0) {
    local_8 = 1;
    do {
      if ((*(char *)(DAT_10024f6c + 0x28) != '\0') || (*(int *)(DAT_10024f6c + 0x24) != 0)) break;
      lstrcpyA((LPSTR)local_110,param_1);
      lpString1 = FUN_10016116((LPCSTR)local_110,0x5c);
      if (*lpString1 == '\\') {
        lpString1 = lpString1 + 1;
      }
      lstrcpyA(lpString1,local_458);
      if ((local_358 & 0x10) == 0) {
        local_8 = 0;
        FUN_10018490(local_858,DAT_10024b60,0x2b);
        lstrcpyA(local_210,(LPCSTR)((int)DAT_10024b60 + 0x2b));
        lstrcatA(local_210,(LPCSTR)(local_110 + param_2));
        lstrcpyA(local_82d,local_210);
        lpString1_00 = FUN_1000c972(local_82d);
        local_c = FUN_1000c972((char *)((int)DAT_10024b60 + 0x2b));
        if (DAT_100256c0 != 0) {
          local_10 = DAT_100256c0;
          do {
            lstrcpyA(lpString1_00,local_c);
            lpString1_00 = FUN_1000c972(lpString1_00);
            local_c = FUN_1000c972(local_c);
            local_10 = local_10 + -1;
          } while (local_10 != 0);
        }
        *lpString1_00 = '\0';
        lstrcpyA(lpString1_00 + 1,(LPCSTR)local_110);
        puVar1 = DAT_10024b60;
        DAT_10024b60 = local_858;
        iVar2 = FUN_10005d45();
        DAT_10024b60 = puVar1;
        if (iVar2 != 0) {
          return iVar2;
        }
      }
      iVar2 = FUN_100137d6(local_458);
    } while (iVar2 == 0);
  }
  else {
    local_8 = 0;
  }
  FUN_1001381c((int)local_458);
  if ((*(byte *)((int)DAT_10024b60 + 2) & 1) != 0) {
    lstrcpyA(local_210,param_1);
    FUN_100122f8(local_210);
    lstrcatA(local_210,&DAT_100215d0);
    iVar2 = FUN_100136c2(local_210,0x17,local_458);
    while (((iVar2 == 0 && (*(char *)(DAT_10024f6c + 0x28) == '\0')) &&
           (*(int *)(DAT_10024f6c + 0x24) == 0))) {
      lstrcpyA((LPSTR)local_110,param_1);
      lpString1_01 = FUN_10016116((LPCSTR)local_110,0x5c);
      if (*lpString1_01 == '\\') {
        lpString1_01 = lpString1_01 + 1;
      }
      lstrcpyA(lpString1_01,local_458);
      if (((local_358 & 0x10) != 0) && (local_458[0] != '.')) {
        local_8 = 0;
        lstrcatA((LPSTR)local_110,param_1 + (int)(lpString1_01 + (-1 - (int)local_110)));
        iVar2 = FUN_10005a69((LPCSTR)local_110,param_2);
        if (iVar2 != 0) {
          return iVar2;
        }
      }
      iVar2 = FUN_100137d6(local_458);
    }
    FUN_1001381c((int)local_458);
  }
  if (local_8 != 0) {
    lstrcpyA((LPSTR)local_110,(LPCSTR)((int)DAT_10024b60 + 0x2b));
    lstrcatA((LPSTR)local_110,param_1 + param_2);
    FUN_1000a906(local_110,local_110);
    FUN_1000c328((LPCSTR)local_110);
  }
  return 0;
}



/* ==== FUN_10005d45 @ 10005d45 ==== 
 * signature: int __stdcall FUN_10005d45(void)
 * body: 10005d45-10007112
 */

int FUN_10005d45(void)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  HINSTANCE__ *pHVar4;
  HINSTANCE__ *pHVar5;
  DWORD DVar6;
  byte *pbVar7;
  BOOL BVar8;
  LPCSTR pCVar9;
  PPRIVILEGE_SET hFile;
  HANDLE pvVar10;
  HINSTANCE__ HVar11;
  void *this;
  HANDLE hFile_00;
  char *pcVar12;
  int iVar13;
  uint uVar14;
  bool bVar15;
  CHAR local_11dc [256];
  _PRIVILEGE_SET local_10dc [12];
  CHAR local_fdc [72];
  CHAR local_f94 [184];
  byte local_edc;
  char local_e94 [256];
  CHAR local_d94 [256];
  undefined4 local_c94;
  HINSTANCE__ local_894 [256];
  uint local_494 [64];
  HINSTANCE__ local_394 [64];
  HINSTANCE__ local_294 [64];
  undefined1 local_194 [16];
  HWND__ local_184 [64];
  uint local_84;
  undefined4 local_80;
  _PRIVILEGE_SET local_7c;
  uint local_68;
  LPCSTR local_64;
  DWORD local_60;
  uint local_5c;
  int local_58;
  uint *local_54;
  char *local_50;
  uint *local_4c;
  uint *local_48;
  uint local_44;
  uint *local_40;
  LPCSTR local_3c;
  char *local_38;
  HINSTANCE__ in_stack_ffffffcc;
  HINSTANCE pHVar16;
  undefined1 *GenericMapping;
  byte bVar17;
  char *hObject;
  HANDLE hObject_00;
  char *pcVar18;
  undefined1 *hObject_01;
  HWND pHVar19;
  HWND pHVar20;
  PPRIVILEGE_SET PrivilegeSet;
  HINSTANCE__ *pHVar21;
  HINSTANCE__ PrivilegeSetLength;
  HINSTANCE pHVar22;
  uint *puVar23;
  HWND pHVar24;
  code *lpDialogFunc;
  LPSTR lpString1;
  LPARAM dwInitParam;
  PHANDLE TokenHandle;
  HWND__ *lpString2;
  UINT uSize;
  byte bVar25;
  byte bVar26;
  
  FUN_10018980();
  local_11dc[0] = '\0';
  bVar1 = *(byte *)(DAT_10024b60 + 1);
  bVar2 = *(byte *)(DAT_10024b60 + 2);
  pHVar16 = (HINSTANCE)0x0;
  local_58 = 0;
  iVar3 = FUN_10013b47(bVar1);
  if (iVar3 != 0) {
    return -2;
  }
  bVar25 = bVar1 & 1;
  if (((((bVar1 & 1) != 0) && ((bVar1 & 0x40) == 0)) && ((DAT_10024f04 & 0x400000) == 0)) &&
     (FUN_10011ab8(s_VER_CHECK_TYPE_10021650,(LPSTR)local_894), (char)local_894[0].unused == '1')) {
    pHVar16 = (HINSTANCE)0x1;
  }
  FUN_10011b3b(PTR_s_INSTALL_RESULT_1002103c,&DAT_10024b64);
  FUN_1000c874();
  pHVar19 = local_184;
  FUN_1000a906((byte *)pHVar19,(byte *)(DAT_10024b60 + 0x2b));
  local_4c = *(uint **)(DAT_10024b60 + 0x27);
  local_50 = *(char **)(DAT_10024b60 + 0xf);
  pcVar18 = (char *)local_894;
  hObject = s_WISECURFILEBAR_10021640;
  local_40 = local_4c;
  FUN_10011ab8(s_WISECURFILEBAR_10021640,pcVar18);
  if ((char)local_894[0].unused != '\0') {
    local_50 = (char *)FUN_1001807f(this,(byte *)local_894);
  }
  local_48 = (uint *)0x0;
  local_54 = (uint *)0x0;
  if ((((DAT_10024f04 & 0x400000) != 0) && ((bVar2 & 0x48) == 0)) && ((bVar1 & 0x40) == 0)) {
    pHVar19 = (HWND)0x1;
    if (local_40 != (uint *)0x0) {
      pHVar19 = (HWND)0x10005e88;
      pHVar4 = (HINSTANCE__ *)FUN_1001383c((LPCSTR)local_184,0,0);
      if (pHVar4 != (HINSTANCE__ *)0xffffffff) {
        pHVar19 = (HWND)0x10005e9b;
        pHVar21 = pHVar4;
        pHVar5 = (HINSTANCE__ *)FUN_10013901(pHVar4,0,2);
        if (pHVar5 == pHVar21) {
          local_38 = (char *)(**(code **)(DAT_10024f6c + 0xbc))();
          FUN_10013901(pHVar4,0,0);
          pHVar19 = (HWND)0xf000;
          hObject = (char *)pHVar4;
          pcVar18 = (char *)DAT_10025814;
          DVar6 = FUN_100138b7(pHVar4,DAT_10025814,0xf000);
          while (0 < (int)DVar6) {
            local_38 = (char *)(**(code **)(DAT_10024f6c + 0xbc))();
            pHVar19 = (HWND)0x10005ef1;
            DVar6 = FUN_100138b7(pHVar4,DAT_10025814,0xf000);
          }
        }
        CloseHandle(pHVar4);
      }
    }
    if ((bVar25 != 0) && (*(uint *)(DAT_10024b60 + 0x13) != 0)) {
      local_80 = *(undefined4 *)(DAT_10024b60 + 0x17);
      local_7c.PrivilegeCount = *(DWORD *)(DAT_10024b60 + 0x1b);
      local_7c.Control = *(DWORD *)(DAT_10024b60 + 0x1f);
      local_7c.Privilege[0].Luid.LowPart = *(DWORD *)(DAT_10024b60 + 0x23);
      pHVar19 = (HWND)0x0;
      pcVar18 = (char *)0x10005f4b;
      local_84 = *(uint *)(DAT_10024b60 + 0x13);
      FUN_10014dd8((CHAR *)0x0,(CHAR *)local_184,&local_84,0);
    }
  }
  iVar3 = FUN_10013b31((LPCSTR)local_184);
  pcVar12 = (char *)(~-(uint)(iVar3 != 0) & (uint)local_184);
  local_38 = pcVar12;
  if (pHVar16 != (HINSTANCE)0x0) {
    local_84 = *(uint *)(DAT_10024b60 + 0x13);
    local_80 = *(undefined4 *)(DAT_10024b60 + 0x17);
    if (local_84 != 0) {
      pHVar19 = (HWND)0x0;
      pcVar18 = (char *)0x10005fa9;
      FUN_10014dd8((CHAR *)0x0,(CHAR *)local_184,&local_84,1);
    }
  }
  iVar3 = 1;
  if (((bVar1 & 0x18) == 0x18) && (pcVar12 != (char *)0x0)) {
    FUN_10011b3b(PTR_s_INSTALL_RESULT_1002103c,&DAT_10021448);
  }
  if (DAT_100254dc != '\x01') {
    FUN_1000c328((LPCSTR)local_184);
  }
  pbVar7 = (byte *)FUN_1000c972((char *)(DAT_10024b60 + 0x2b));
  for (iVar13 = DAT_100256c0; iVar13 != 0; iVar13 = iVar13 + -1) {
    pbVar7 = (byte *)FUN_1000c972((char *)pbVar7);
  }
  FUN_1000a906((byte *)local_10dc,pbVar7);
  if ((DAT_100254dc == '\x01') && ((bVar1 & 4) == 0)) {
LAB_100060b5:
    pcVar18 = (char *)0x1;
LAB_100060b8:
    if (DAT_100254dc == '\x01') {
      FUN_10003d65((LPCSTR)local_894,&DAT_1002162c);
    }
    else {
      FUN_10015002((LPSTR)local_894,(LPCSTR)local_184);
    }
  }
  else {
    if ((bVar1 & 0x40) == 0) {
      if (((DAT_100254dc == '\x01') && ((bVar1 & 4) == 0)) || (bVar25 != 0)) goto LAB_100060b5;
      goto LAB_100060b8;
    }
    pbVar7 = (byte *)FUN_1000c972((char *)pbVar7);
    FUN_1000a906((byte *)local_894,pbVar7);
    hObject = (char *)local_894;
    pcVar18 = s_ftp____10021638;
    iVar13 = FUN_1001d4c0((byte *)hObject,s_ftp____10021638,(void *)0x6);
    if (iVar13 == 0) {
LAB_100060a0:
      pHVar19 = (HWND)0x1;
    }
    else {
      pHVar19 = (HWND)0x1000608a;
      iVar13 = FUN_1001d4c0((byte *)local_894,s_http____10021630,(void *)0x7);
      if (iVar13 == 0) goto LAB_100060a0;
      FUN_10013984((uint *)local_894,0);
    }
  }
  pHVar24 = (HWND)0x100060f0;
  local_3c = FUN_1000c6c5((LPCSTR)local_894);
  pHVar20 = pHVar19;
  if (((bVar1 & 0x18) != 0) && ((bVar1 & 0x18) != 0x18)) {
    if (((bVar1 & 2) == 0) || ((DAT_10024f70 == 0 || (DAT_1002588c == 0)))) {
      iVar3 = 0;
    }
    pHVar20 = local_184;
    pcVar18 = (char *)0x10006133;
    iVar3 = FUN_1000c980((LPCSTR)pHVar20,(LPCSTR)local_894,(int)pHVar19,iVar3);
    pHVar24 = pHVar19;
    if (iVar3 != 0) {
      FUN_10011b3b(PTR_s_INSTALL_RESULT_1002103c,&DAT_10021628);
      pHVar24 = (HWND)0x1;
    }
  }
  if (DAT_10024ed8 == 0) {
    if (DAT_10025660 == (HWND)0x0) {
      if (((bVar1 & 0x20) == 0) && (*(int *)(DAT_10024f6c + 0x38) == 0)) {
        if (DAT_10024ef4 != (HWND)0x0) {
          DestroyWindow(DAT_10024ef4);
          DAT_10024ef4 = (HWND)0x0;
        }
        dwInitParam = 0;
        lpDialogFunc = CopyDlg;
        pHVar19 = (HWND)FUN_100173c4();
        hObject = (char *)0x100061a7;
        pcVar18 = (char *)DAT_1002581c;
        DAT_10025660 = CreateDialogParamA(DAT_1002581c,(LPCSTR)0x602,pHVar19,lpDialogFunc,
                                          dwInitParam);
        pHVar20 = (HWND)0x100061b5;
        FUN_10012317(DAT_10025660,'\x02',0);
        ShowWindow(DAT_10025660,5);
        pHVar24 = DAT_10024f00;
        EnableWindow(DAT_10024f00,0);
      }
    }
    else {
      pHVar24 = (HWND)0x0;
      pHVar20 = (HWND)0x100061de;
      InvalidateRgn(DAT_10025660,(HRGN)0x0,0);
    }
  }
  if (pHVar24 == (HWND)0x0) {
    if (pHVar20 == (HWND)0x0) {
      pCVar9 = *(LPCSTR *)(DAT_10025758 + 0xc);
    }
    else {
      pCVar9 = *(LPCSTR *)(DAT_10025758 + 0x34);
    }
  }
  else {
    pCVar9 = *(LPCSTR *)(DAT_10025758 + 0x38);
  }
  lstrcpyA((LPSTR)&local_c94,pCVar9);
  iVar3 = lstrlenA((LPCSTR)&local_c94);
  local_64 = (LPCSTR)((int)&local_c94 + iVar3);
  pbVar7 = (byte *)FUN_1000c972((char *)(DAT_10024b60 + 0x2b));
  PrivilegeSet = (PPRIVILEGE_SET)0x10006244;
  FUN_1000c6f2((int *)&stack0xffffffec,1);
  if (*pbVar7 == 0) {
    lstrcatA((LPSTR)&local_c94,*(LPCSTR *)(DAT_10025758 + 0x10));
  }
  else {
    iVar3 = lstrlenA((LPCSTR)&local_c94);
    FUN_1000a906((byte *)((int)&local_c94 + iVar3),pbVar7);
  }
  lstrcatA((LPSTR)&local_c94,&DAT_10021624);
  lstrlenA((LPCSTR)&local_c94);
  lstrcpyA((LPSTR)local_294,(LPCSTR)local_184);
  if (DAT_10024ed8 == 0) {
    pHVar4 = local_294;
    PrivilegeSet = (PPRIVILEGE_SET)0x100062ca;
    pHVar19 = GetDlgItem(DAT_10025660,0xef5);
    FUN_1000a1ed(pHVar19,(LPCSTR)pHVar4);
  }
  lpString1 = (LPSTR)&local_c94;
  PrivilegeSetLength.unused = 0x100062e6;
  lstrcatA(lpString1,(LPCSTR)local_294);
  bVar17 = bVar1 & 0x20;
  if (((bVar1 & 0x20) == 0) && (*(int *)(DAT_10024f6c + 0x38) == 0)) {
    lpString1 = (LPSTR)0x10006306;
    FUN_1001527c((LPCSTR)&local_c94);
    FUN_10014465();
  }
  if (lpString1 != (LPSTR)0x0) {
    if ((HINSTANCE)pcVar18 != (HINSTANCE)0x0) {
      DeleteFileA((LPCSTR)local_894);
    }
    if ((((bVar1 & 2) != 0) && (DAT_10024f70 != 0)) && (DAT_1002588c != 0)) {
      if ((bVar1 & 4) == 0) {
        FUN_1000b991((LPCSTR)local_184,(char *)0x0,local_38,local_4c,local_50,(char *)0x0);
      }
      PrivilegeSetLength.unused = (int)local_184;
      FUN_1000751f((LPCSTR)PrivilegeSetLength.unused,1,0);
    }
    if (((bVar2 & 0x10) != 0) && (DAT_100254dc != '\x01')) {
      FUN_1001787e((LPCSTR)local_184);
    }
    if ((DAT_10024f04 & 0x10000) == 0) {
      return 0;
    }
    *(int *)(DAT_10024f6c + 0x18) =
         (int)&((HINSTANCE)PrivilegeSetLength.unused)->unused + *(int *)(DAT_10024f6c + 0x18);
    return 0;
  }
  if (DAT_10024edc != 0) {
    PrivilegeSet = (PPRIVILEGE_SET)0x7;
    hObject = (char *)0x100063d2;
    PrivilegeSetLength.unused = (int)DAT_10025814;
    BVar8 = GetFileSecurityA((LPCSTR)local_184,7,DAT_10025814,0xf000,&local_5c);
    if ((BVar8 != 0) && (BVar8 = ImpersonateSelf(SecurityIdentification), BVar8 != 0)) {
      TokenHandle = (PHANDLE)&stack0xffffffdc;
      BVar8 = 1;
      PrivilegeSetLength.unused = 8;
      PrivilegeSet = GetCurrentThread();
      BVar8 = OpenThreadToken(PrivilegeSet,PrivilegeSetLength.unused,BVar8,TokenHandle);
      if (BVar8 != 0) {
        _memset(local_194,0,0x10);
        PrivilegeSetLength.unused = (int)&stack0xffffffcc;
        PrivilegeSet = &local_7c;
        GenericMapping = local_194;
        hObject = (char *)0x180;
        in_stack_ffffffcc.unused = 0x10006447;
        pHVar16 = DAT_10025814;
        hObject_01 = GenericMapping;
        BVar8 = AccessCheck(DAT_10025814,GenericMapping,0x180,(PGENERIC_MAPPING)GenericMapping,
                            PrivilegeSet,(LPDWORD)PrivilegeSetLength.unused,&local_60,
                            (LPBOOL)&stack0xffffffd8);
        bVar17 = (byte)((uint)GenericMapping >> 0x18);
        if ((BVar8 != 0) && ((HINSTANCE__ *)hObject == (HINSTANCE__ *)0x0)) goto LAB_10006450;
        CloseHandle(hObject_01);
      }
      RevertToSelf();
    }
  }
  if ((((*DAT_100254f0 == '\0') && (DAT_100254dc != '\x01')) && ((bVar1 & 4) == 0)) &&
     (DAT_10025470 == 0)) {
    lstrcpyA(DAT_100254f0,(LPCSTR)local_184);
    pCVar9 = FUN_1000c6c5(DAT_100254f0);
    PrivilegeSetLength.unused = 0x100064b7;
    lstrcpyA(pCVar9,pCVar9);
  }
  bVar26 = bVar1 & 0x40;
  HVar11.unused = PrivilegeSetLength.unused;
  pHVar22 = (HINSTANCE)PrivilegeSetLength.unused;
  if ((bVar1 & 0x40) == 0) {
    pHVar22 = local_894;
    PrivilegeSet = (PPRIVILEGE_SET)0x100064d1;
    PrivilegeSetLength.unused = in_stack_ffffffcc.unused;
    hObject = (char *)FUN_1001383c((LPCSTR)pHVar22,1,1);
    if ((int)hObject < 0) {
LAB_10006450:
      FUN_10012621((LPCSTR)local_184,1);
      return -2;
    }
    HVar11.unused = PrivilegeSetLength.unused;
    if (PrivilegeSet == (PPRIVILEGE_SET)0x0) {
      PrivilegeSetLength.unused = *(int *)(DAT_10024b60 + 7) - *(int *)(DAT_10024b60 + 3);
      *(int *)(DAT_10024f6c + 0xc) = *(int *)(DAT_10024b60 + 3) + DAT_10024ee4;
      HVar11.unused = PrivilegeSetLength.unused;
      FUN_1000cb38();
    }
  }
  DAT_100255dc = pHVar22;
  DAT_10025508 = *(int *)(DAT_10024f6c + 0x18);
  *(undefined4 *)(DAT_10024f6c + 0x1c) = 0;
  if (bVar26 == 0) {
    if (PrivilegeSet == (PPRIVILEGE_SET)0x0) {
      PrivilegeSet = *(PPRIVILEGE_SET *)(DAT_10024f6c + 0x20);
      iVar3 = 0;
LAB_10006708:
      uVar14 = DAT_10024f04;
      if (((bVar2 & 0x40) != 0) || (iVar3 != 0)) {
        *(byte *)(DAT_10024f6c + 0x42) = *(byte *)(DAT_10024f6c + 0x42) & 0xfe;
      }
      FUN_1001483b(PrivilegeSet,hObject,PrivilegeSetLength.unused,&local_4c);
      *(uint *)(DAT_10024f6c + 0x40) = uVar14;
      hFile_00 = (HANDLE)(uint)*(ushort *)(DAT_10024b60 + 0xd);
      pvVar10 = (HANDLE)(uint)*(ushort *)(DAT_10024b60 + 0xb);
      pHVar16 = (HINSTANCE)0x1000674c;
      hObject_00 = pvVar10;
      FUN_10013916(pvVar10,*(ushort *)(DAT_10024b60 + 0xb),*(ushort *)(DAT_10024b60 + 0xd));
      bVar17 = (byte)((uint)pvVar10 >> 0x18);
      if (PrivilegeSet != (PPRIVILEGE_SET)0x0) {
        _lclose((HFILE)hFile_00);
      }
      CloseHandle(hObject_00);
      if ((*(char *)(DAT_10024f6c + 0x28) == '\0') && (*(int *)(DAT_10024f6c + 0x24) == 0))
      goto LAB_10006784;
    }
    else {
      PrivilegeSetLength.unused = *(undefined4 *)(DAT_10024b60 + 7);
      local_5c = *(uint *)(DAT_10024b60 + 3) >> 0xe;
      uVar14 = *(uint *)(DAT_10024b60 + 3) & 0x3fff;
      FUN_10007113(uVar14 % 0x24);
      FUN_10007113((int)(((ulonglong)uVar14 / 0x24) % 0x24));
      iVar3 = FUN_10007113(uVar14 / 0x510);
      hObject = (char *)local_394;
      wsprintfA(hObject,s__s_c_c_c_1002160c);
      HVar11.unused = (int)local_394;
      local_38 = (char *)0x100065c3;
      FUN_1000a91c((byte *)HVar11.unused,(byte *)local_394,0x100);
      if ((int)DAT_100210ae == uVar14) {
        iVar13 = 0;
        if ((DAT_10024f04 & 0x10000) != 0) {
          *(int *)(DAT_10024f6c + 0x18) = *(int *)(DAT_10024f6c + 0x18) + iVar3;
          goto LAB_10006653;
        }
LAB_1000665b:
        FUN_10013984(DAT_10025810,0);
        hFile = (PPRIVILEGE_SET)_lopen((LPCSTR)DAT_10025810,0);
        PrivilegeSet = hFile;
        _lread((HFILE)hFile,&local_60,4);
        if (local_60 != DAT_100254ec) {
          FUN_1000bf2c(*(char **)(DAT_10025758 + 0xac));
          CloseHandle(hObject);
          DeleteFileA((LPCSTR)local_894);
          _lclose((HFILE)hFile);
          DeleteFileA((LPCSTR)DAT_10025810);
          return -2;
        }
        iVar3 = 0x100066db;
        _llseek((HFILE)hFile,local_5c,0);
        goto LAB_10006708;
      }
      if (DAT_100210ae < 0) {
        FUN_10003d65((LPCSTR)DAT_10025810,&DAT_10021608);
      }
      else {
        DeleteFileA((LPCSTR)DAT_10025810);
      }
      HVar11.unused = (int)local_394;
      hObject = (char *)0x0;
      local_38 = (char *)0x10006613;
      iVar13 = FUN_1001554f(HVar11.unused,(LPCSTR)DAT_10025810,PrivilegeSetLength.unused,0,0,0,0,0,
                            (LPSTR)0x0);
      DAT_100210ae = (short)uVar14;
      if ((*(char *)(DAT_10024f6c + 0x28) == '\0') && (*(int *)(DAT_10024f6c + 0x24) == 0)) {
LAB_10006653:
        if (iVar13 != 0) {
          CloseHandle(hObject);
          DeleteFileA((LPCSTR)local_894);
          return -2;
        }
        goto LAB_1000665b;
      }
      CloseHandle(hObject);
    }
LAB_10006f2f:
    pHVar4 = local_894;
    goto LAB_100070e7;
  }
LAB_10006784:
  if ((bVar17 == 0) && (*(int *)(DAT_10024f6c + 0x38) == 0)) {
    if ((char)local_10dc[0].PrivilegeCount != '\0') {
      lstrcpyA(local_f94,*(LPCSTR *)(DAT_10025758 + 0xa8));
      iVar3 = 0x100067c8;
      lstrcatA(local_f94,local_64);
      FUN_1001527c(local_f94);
      if ((((DAT_10024f04 & 0x10000) != 0) && ((bVar2 & 0x40) == 0)) &&
         (PrivilegeSet == (PPRIVILEGE_SET)0x0)) {
        *(int *)(DAT_10024f6c + 0x18) = DAT_10025508 + iVar3;
      }
    }
    if (DAT_10024ed8 == 0) {
      PrivilegeSet = (PPRIVILEGE_SET)0x10006812;
      InvalidateRgn(DAT_10025660,(HRGN)0x0,0);
    }
    UpdateScreen(1);
  }
  if ((char)local_10dc[0].PrivilegeCount != '\0') {
    lstrcpyA((LPSTR)local_394,(LPCSTR)local_894);
    lstrcpyA((LPSTR)local_494,(LPCSTR)local_894);
    PrivilegeSet = local_10dc;
    iVar3 = (*DAT_100256f4)();
    if (iVar3 != 0) {
      DeleteFileA((LPCSTR)local_494);
      FUN_1000bf2c(local_e94);
      return -2;
    }
  }
  local_294[0].unused._0_1_ = '\0';
  if (((DAT_100254dc == '\x01') || (bVar25 == 0)) || (pHVar16 != (HINSTANCE)0x0)) {
    FUN_10013b31((LPCSTR)local_184);
    if ((DAT_100254dc == '\x01') && ((bVar1 & 4) == 0)) goto LAB_10006dbf;
    if ((DAT_10024fec != '\0') && ((bVar1 & 4) == 0)) {
      lstrcpyA((LPSTR)local_294,(LPCSTR)local_184);
      PrivilegeSet = (PPRIVILEGE_SET)0x0;
      iVar3 = FUN_1000c3d1((LPCSTR)local_294,(LPCSTR)0x0,1,0,0,&local_48,(int *)&local_54);
      if (iVar3 != 0) {
        local_294[0].unused._0_1_ = '\0';
      }
    }
    if (bVar26 != 0) {
      FUN_10015002((LPSTR)&local_c94,(LPCSTR)local_184);
      if (PrivilegeSet == (PPRIVILEGE_SET)0x0) {
        iVar3 = FUN_1000c3d1((LPCSTR)local_894,(LPCSTR)&local_c94,0,PrivilegeSetLength.unused,0,
                             &local_40,(int *)&stack0xffffffe4);
      }
      else {
        HVar11.unused = (int)local_894;
        local_38 = (char *)0x10006e89;
        iVar3 = FUN_1001554f(HVar11.unused,(LPCSTR)&local_c94,PrivilegeSetLength.unused,
                             PrivilegeSetLength.unused,(uint)*(ushort *)(DAT_10024b60 + 0xb),
                             (uint)*(ushort *)(DAT_10024b60 + 0xd),0,0,(LPSTR)0x0);
      }
      if (iVar3 != 0) {
        pHVar4 = local_894;
        if (iVar3 != 1) {
          pHVar4 = (HINSTANCE__ *)local_184;
        }
        lstrcpyA((LPSTR)local_494,(LPCSTR)pHVar4);
        FUN_10013984(local_494,1);
        wsprintfA(local_f94,*(LPCSTR *)(DAT_10025758 + 0x68));
        FUN_1000bf2c(local_f94);
        return -2;
      }
      lstrcpyA((LPSTR)local_894,(LPCSTR)&local_c94);
      if ((*(char *)(DAT_10024f6c + 0x28) != '\0') || (*(int *)(DAT_10024f6c + 0x24) != 0))
      goto LAB_10006f2f;
    }
    do {
      SetFileAttributesA((LPCSTR)local_184,0);
      BVar8 = DeleteFileA((LPCSTR)local_184);
      if ((BVar8 == 0) && (iVar3 = FUN_10013b31((LPCSTR)local_184), iVar3 == 0)) {
        uVar14 = FUN_1000c3d1((LPCSTR)local_894,(LPCSTR)local_184,0,0,0,(undefined4 *)0x0,(int *)0x0
                             );
        if (uVar14 == 0) {
          DeleteFileA((LPCSTR)local_894);
        }
      }
      else {
        BVar8 = MoveFileA((LPCSTR)local_894,(LPCSTR)local_184);
        uVar14 = (uint)(BVar8 == 0);
      }
      pcVar18 = (char *)local_184;
      iVar3 = FUN_1000c717(pcVar18,uVar14);
    } while (iVar3 != 0);
    if (uVar14 != 0) {
      iVar3 = FUN_10014ba6(0,0,(CHAR *)local_894,(CHAR *)local_184);
      if (iVar3 == 0) {
        DeleteFileA((LPCSTR)local_894);
      }
      if (iVar3 < 0) {
        return iVar3;
      }
      lstrcpyA(local_11dc,(LPCSTR)local_894);
      pcVar18 = PTR_s_INSTALL_RESULT_1002103c;
      FUN_10011b3b(PTR_s_INSTALL_RESULT_1002103c,&DAT_10021604);
    }
  }
  else {
    pCVar9 = FUN_1000c6c5((LPCSTR)local_184);
    lstrcpyA(local_d94,pCVar9);
    lpString2 = local_184;
    lstrcpyA((LPSTR)&local_c94,(LPCSTR)lpString2);
    uSize = 0x100;
    *(CHAR *)((int)&lpString2[-0x2c5].unused + 3) = '\0';
    local_44 = 0x104;
    local_68 = 0x104;
    GetWindowsDirectoryA((LPSTR)local_494,uSize);
    GetSystemDirectoryA((LPSTR)local_394,0x100);
    iVar3 = lstrcmpiA((LPCSTR)&local_c94,(LPCSTR)local_494);
    bVar15 = iVar3 == 0;
    if (!bVar15) {
      iVar3 = lstrcmpiA((LPCSTR)&local_c94,(LPCSTR)local_394);
      bVar15 = iVar3 == 0;
    }
    local_38 = (char *)0x100069a1;
    iVar3 = FUN_100146aa((LPCSTR)local_894,(uint)bVar15,local_d94,(LPCSTR)&local_c94,
                         (LPCSTR)&local_c94,(LPSTR)DAT_10024fe4,&local_68,(LPSTR)DAT_10024f44,
                         &local_44);
    if (bVar15) {
      iVar13 = lstrcmpiA((LPCSTR)&local_c94,(LPCSTR)DAT_10024fe4);
      if ((iVar13 == 0) && (bVar26 != 0)) {
        *(undefined1 *)DAT_10024fe4 = 0;
      }
      if (((DAT_1002588c != 0) && (DAT_1002580c == 0)) && (iVar3 == 0)) {
        GetSystemDirectoryA(local_e94,0x100);
        iVar3 = lstrcmpiA((LPCSTR)DAT_10024f44,(LPCSTR)local_394);
        if ((iVar3 == 0) && (iVar3 = lstrcmpiA((LPCSTR)DAT_10024fe4,local_e94), iVar3 == 0)) {
          *(undefined1 *)DAT_10024fe4 = 0;
        }
      }
      iVar3 = lstrcmpiA((LPCSTR)DAT_10024f44,(LPCSTR)local_494);
      if (iVar3 == 0) {
        FUN_100122f8((LPCSTR)local_394);
        iVar3 = lstrcmpiA((LPCSTR)local_494,(LPCSTR)local_394);
        bVar15 = iVar3 == 0;
      }
    }
    else {
      lstrcpyA((LPSTR)DAT_10024fe4,(LPCSTR)&local_c94);
      lstrcpyA((LPSTR)DAT_10024f44,(LPCSTR)&local_c94);
      FUN_10013984(DAT_10024fe4,0);
      FUN_10013984(DAT_10024f44,0);
    }
    if ((bVar2 & 0x20) != 0) {
      bVar15 = false;
    }
    wsprintfA((LPSTR)local_184,s__s__s_100212f0);
    wsprintfA((LPSTR)local_294,s__s__s_100212f0);
    if ((char)*DAT_10024fe4 == '\0') {
      lstrcpyA((LPSTR)local_294,(LPCSTR)local_184);
    }
    SetFileAttributesA((LPCSTR)local_294,0);
    if (((DAT_10024fec == '\0') || ((bVar1 & 4) != 0)) ||
       (iVar3 = FUN_1000c3d1((LPCSTR)local_294,(LPCSTR)0x0,1,0,0,&local_48,(int *)&local_54),
       iVar3 != 0)) {
      local_294[0].unused._0_1_ = '\0';
    }
    lstrcpyA((LPSTR)&local_c94,(LPCSTR)local_894);
    pCVar9 = FUN_1000c6c5((LPCSTR)&local_c94);
    if ((&local_c94 < pCVar9) && (pCVar9[-1] == '\\')) {
      pCVar9 = pCVar9 + -1;
    }
    *pCVar9 = '\0';
    if (local_c94._2_1_ == '\0') {
      lstrcatA((LPSTR)&local_c94,&DAT_1002134c);
    }
    *DAT_10025590 = '\0';
    local_44 = 0x104;
    FUN_10013b31((LPCSTR)local_184);
    pHVar16 = (HINSTANCE)((-(uint)bVar15 & 0xfffffffe) + 2);
    do {
      local_38 = (char *)0x10006bff;
      HVar11.unused = (int)pHVar16;
      DVar6 = FUN_100146db((int)pHVar16,(DWORD)pHVar16,local_3c,local_d94,&local_c94,DAT_10024f44,
                           DAT_10024fe4,DAT_10025590,&local_44);
      if ((DVar6 & 1) != 0) {
        FUN_10007124((LPCSTR)DAT_10024f44,DAT_10025590);
      }
      if (((DVar6 & 8) != 0) && ((DVar6 & 0x84) == 0)) {
        HVar11.unused = (uint)pHVar16 | 1;
        local_38 = (char *)0x10006c5a;
        DVar6 = FUN_100146db(HVar11.unused,HVar11.unused,local_3c,local_d94,&local_c94,DAT_10024f44,
                             DAT_10024fe4,DAT_10025590,&local_44);
        if ((DVar6 & 1) != 0) {
          FUN_10007124((LPCSTR)DAT_10024f44,DAT_10025590);
        }
      }
      if ((((DVar6 & 0x200) != 0) && (iVar3 = FUN_10013b31((LPCSTR)local_184), iVar3 == 0)) &&
         (iVar3 = FUN_100136c2((LPCSTR)local_184,7,local_fdc), iVar3 == 0)) {
        if ((local_edc & 0x10) == 0) {
          DVar6 = DVar6 | 0x80;
        }
        FUN_1001381c((int)local_fdc);
      }
      pcVar18 = (char *)local_184;
      iVar3 = FUN_1000c717(pcVar18,(uint)((DVar6 & 0x80) != 0));
    } while (iVar3 != 0);
    local_3c = (LPCSTR)0x1;
    if ((DVar6 & 0xfe) != 0) {
      if ((DVar6 & 0x80) == 0) {
        pCVar9 = &DAT_10021600;
      }
      else {
        iVar3 = FUN_10014ba6(1,bVar1 & 0x40,(CHAR *)local_894,(CHAR *)local_184);
        if (iVar3 == 1) {
          local_3c = (LPCSTR)0x0;
        }
        if (iVar3 < 0) {
          return iVar3;
        }
        lstrcpyA(local_11dc,(LPCSTR)local_894);
        pCVar9 = &DAT_10021604;
      }
      pcVar18 = PTR_s_INSTALL_RESULT_1002103c;
      FUN_10011b3b(PTR_s_INSTALL_RESULT_1002103c,pCVar9);
      if (((DAT_10021030 != (HANDLE)0xffffffff) && ((DVar6 & 0x80) == 0)) && (DAT_10025518 == 0)) {
        pcVar18 = s_Version__Following_file_not_copi_100215d8;
        FileWrite(DAT_10021030,s_Version__Following_file_not_copi_100215d8,0x25);
        if ((((bVar1 & 2) == 0) || (DAT_10024f70 == 0)) || (DAT_1002588c == 0)) {
          local_58 = 1;
        }
      }
      if ((char)local_294[0].unused != '\0') {
        pcVar18 = (char *)0x10006da4;
        DeleteFileA((LPCSTR)local_294);
        local_294[0].unused._0_1_ = '\0';
      }
    }
    if ((bVar26 == 0) && (local_3c != (LPCSTR)0x0)) {
LAB_10006dbf:
      pcVar18 = (char *)0x10006dcc;
      DeleteFileA((LPCSTR)local_894);
    }
  }
  if ((bVar1 & 0x41) == 0x41) {
    *(int *)(DAT_10024f6c + 0x18) = *(int *)(DAT_10024f6c + 0x18) + HVar11.unused;
  }
  if ((DAT_10024f70 != 0) && (DAT_1002588c != 0)) {
    FUN_1000751f((LPCSTR)local_184,(int)pcVar18,(byte)~bVar1 >> 1 & 1);
  }
  if (local_58 != 0) {
    FileWrite(DAT_10021030,&DAT_10021268,1);
  }
  if (((bVar2 & 0x10) != 0) && (DAT_100254dc != '\x01')) {
    FUN_1001787e((LPCSTR)local_184);
  }
  if ((bVar1 & 4) != 0) {
    return 0;
  }
  puVar23 = local_4c;
  FUN_1000b991((LPCSTR)local_184,(char *)0x0,local_38,local_4c,local_50,local_11dc);
  if ((char)local_294[0].unused == '\0') {
    return 0;
  }
  if ((puVar23 != local_54) || (local_40 != local_48)) {
    FUN_1000b991((LPCSTR)local_294,(char *)local_294,local_38,(uint *)0x0,(char *)0x0,(char *)0x0);
    return 0;
  }
  pHVar4 = local_294;
LAB_100070e7:
  DeleteFileA((LPCSTR)pHVar4);
  return 0;
}



/* ==== FUN_10007113 @ 10007113 ==== 
 * signature: int __cdecl FUN_10007113(int param_1)
 * body: 10007113-10007123
 */

int __cdecl FUN_10007113(int param_1)

{
  if (9 < param_1) {
    return param_1 + 0x57;
  }
  return param_1 + 0x30;
}



/* ==== FUN_10007124 @ 10007124 ==== 
 * signature: undefined __cdecl FUN_10007124(LPCSTR param_1, LPCSTR param_2)
 * body: 10007124-1000717e
 */

void __cdecl FUN_10007124(LPCSTR param_1,LPCSTR param_2)

{
  CHAR CVar1;
  CHAR local_104 [256];
  
  lstrcpyA(local_104,param_1);
  CVar1 = FUN_100160fb(local_104);
  if (CVar1 != '\\') {
    lstrcatA(local_104,&DAT_1002134c);
  }
  lstrcatA(local_104,param_2);
  DeleteFileA(local_104);
  return;
}



/* ==== FUN_1000717f @ 1000717f ==== 
 * signature: undefined __stdcall FUN_1000717f(void)
 * body: 1000717f-1000751e
 */

void FUN_1000717f(void)

{
  int iVar1;
  BOOL BVar2;
  FARPROC pFVar3;
  HMODULE hModule;
  DWORD DVar4;
  int iVar5;
  LPCSTR pCVar6;
  char *pcVar7;
  WCHAR local_9cc [260];
  CHAR local_7c4 [512];
  CHAR local_5c4 [512];
  CHAR local_3c4 [512];
  uint local_1c4 [64];
  _STARTUPINFOA local_c4;
  _STARTUPINFOA local_80;
  _PROCESS_INFORMATION local_3c;
  _PROCESS_INFORMATION local_2c;
  int *local_1c;
  HMODULE local_18;
  DWORD local_14;
  int local_10;
  HMODULE local_c;
  int local_8;
  
  local_10 = 0;
  if (0 < DAT_1002582c) {
    do {
      iVar5 = local_10 * 4;
      lstrcpyA((LPSTR)local_1c4,*(LPCSTR *)(iVar5 + DAT_10025820));
      FUN_100122f8((LPCSTR)local_1c4);
      FUN_10013984(local_1c4,0);
      FUN_100187c5((LPCSTR)local_1c4);
      UpdateScreen(0);
      if (DAT_100254e8 != '\0') {
        FUN_10013d76((HWND)0x0,*(char **)(iVar5 + DAT_10025820),*(undefined4 *)(DAT_10025758 + 0x48)
                     ,2);
      }
      pCVar6 = *(LPCSTR *)(iVar5 + DAT_10025820);
      iVar1 = lstrlenA(pCVar6);
      pCVar6 = pCVar6 + iVar1 + -3;
      if (pCVar6 < *(LPCSTR *)(iVar5 + DAT_10025820)) {
        pCVar6 = *(LPCSTR *)(iVar5 + DAT_10025820);
      }
      iVar1 = lstrcmpiA(pCVar6,&DAT_1002171c);
      if (iVar1 == 0) {
        _memset(&local_80,0,0x44);
        local_80.cb = 0x44;
        wsprintfA(local_5c4,s__s__REGSERVER_1002170c,*(undefined4 *)(iVar5 + DAT_10025820));
        BVar2 = CreateProcessA((LPCSTR)0x0,local_5c4,(LPSECURITY_ATTRIBUTES)0x0,
                               (LPSECURITY_ATTRIBUTES)0x0,0,0,(LPVOID)0x0,(LPCSTR)0x0,&local_80,
                               &local_3c);
        local_c = (HMODULE)(uint)(BVar2 == 0);
        if (local_c == (HMODULE)0x0) {
          local_8 = 0;
          FUN_1000c7be(local_3c.hProcess);
        }
        else {
          local_8 = 1;
        }
      }
      else {
        iVar1 = lstrcmpiA(pCVar6,&DAT_10021708);
        if (iVar1 == 0) {
          local_8 = 1;
          local_c = LoadLibraryA(s_OLEAUT32_DLL_100216f8);
          if (local_c != (HMODULE)0x0) {
            pFVar3 = GetProcAddress(local_c,s_LoadTypeLibEx_100216e8);
            if (pFVar3 != (FARPROC)0x0) {
              MultiByteToWideChar(0,1,*(LPCSTR *)(iVar5 + DAT_10025820),-1,local_9cc,0x208);
              iVar1 = (*pFVar3)(local_9cc,1,&local_1c);
              if (-1 < iVar1) {
                local_8 = 0;
                (**(code **)(*local_1c + 8))(local_1c);
              }
            }
LAB_10007494:
            FreeLibrary(local_c);
          }
        }
        else {
          iVar1 = FUN_10014f7a(*(LPCSTR *)(iVar5 + DAT_10025820));
          local_8 = 1;
          if (iVar1 == 0) {
            local_c = LoadLibraryA(s_OLE2_DLL_100216d4);
            if (local_c != (HMODULE)0x0) {
              pFVar3 = GetProcAddress(local_c,s_OleInitialize_100216c4);
              if ((pFVar3 != (FARPROC)0x0) && (iVar1 = (*pFVar3)(0), iVar1 == 0)) {
                local_18 = LoadLibraryA(s_OC25_DLL_100216b8);
                hModule = LoadLibraryA(*(LPCSTR *)(iVar5 + DAT_10025820));
                if (hModule != (HMODULE)0x0) {
                  pFVar3 = GetProcAddress(hModule,s_DllRegisterServer_100216a4);
                  if ((pFVar3 != (FARPROC)0x0) && (iVar1 = (*pFVar3)(), iVar1 == 0)) {
                    local_8 = 0;
                  }
                  FreeLibrary(hModule);
                }
                if (local_18 != (HMODULE)0x0) {
                  FreeLibrary(local_18);
                }
              }
              pFVar3 = GetProcAddress(local_c,s_OleUninitialize_10021694);
              if (pFVar3 != (FARPROC)0x0) {
                (*pFVar3)();
              }
              goto LAB_10007494;
            }
          }
          else if (DAT_1002588c != 0) {
            _memset(&local_c4,0,0x44);
            local_c4.cb = 0x44;
            FUN_10013984(*(uint **)(iVar5 + DAT_10025820),1);
            wsprintfA(local_7c4,s___s___s_100216e0,DAT_10025834,
                      *(undefined4 *)(iVar5 + DAT_10025820));
            BVar2 = CreateProcessA((LPCSTR)0x0,local_7c4,(LPSECURITY_ATTRIBUTES)0x0,
                                   (LPSECURITY_ATTRIBUTES)0x0,0,0,(LPVOID)0x0,(LPCSTR)0x0,&local_c4,
                                   &local_2c);
            if (BVar2 != 0) {
              do {
                UpdateScreen(0);
                BVar2 = GetExitCodeProcess(local_2c.hProcess,&local_14);
                if (BVar2 == 0) {
                  local_14 = 1;
                }
              } while (local_14 == 0x103);
              if (local_14 == 0) {
                local_8 = 0;
              }
            }
          }
        }
      }
      if ((DAT_10021030 != (HANDLE)0xffffffff) && (DAT_10025518 == 0)) {
        if (local_8 == 0) {
          pcVar7 = s_Self_Register___s_10021660;
        }
        else {
          pcVar7 = s_Could_not_Self_Register___s_10021674;
        }
        wsprintfA(local_3c4,pcVar7,*(undefined4 *)(iVar5 + DAT_10025820));
        DVar4 = lstrlenA(local_3c4);
        FileWrite(DAT_10021030,local_3c4,DVar4);
      }
      FUN_10017f96(*(undefined **)(iVar5 + DAT_10025820));
      local_10 = local_10 + 1;
    } while (local_10 < DAT_1002582c);
  }
  DAT_1002582c = 0;
  return;
}



/* ==== FUN_1000751f @ 1000751f ==== 
 * signature: undefined __cdecl FUN_1000751f(LPCSTR param_1, int param_2, int param_3)
 * body: 1000751f-100075e3
 */

void __cdecl FUN_1000751f(LPCSTR param_1,int param_2,int param_3)

{
  LSTATUS LVar1;
  void *this;
  int iVar2;
  uint local_20c [64];
  int local_10c [64];
  char local_c [8];
  
  if (DAT_100254dc != '\x01') {
    iVar2 = 0;
    lstrcpyA((LPSTR)local_20c,param_1);
    FUN_10013984(local_20c,1);
    LVar1 = FUN_10005221(2,(HKEY)PTR_s_Software_Microsoft_Windows_Curre_10021050,(LPBYTE)local_10c,
                         (char *)local_20c,local_c,0x100,1);
    if (LVar1 == 0) {
      iVar2 = FUN_1001810a(this,(byte *)local_10c);
    }
    if (param_3 == 0) {
      if ((param_2 != 0) && (iVar2 == 0)) {
        iVar2 = 1;
      }
      local_10c[0] = iVar2 + 1;
      FUN_100051a1(2,(HKEY)PTR_s_Software_Microsoft_Windows_Curre_10021050,(LPCSTR)local_20c,3,
                   (BYTE *)local_10c,4,0);
    }
    else if (0 < iVar2) {
      FUN_100029a8(s_Shared_DLL_counter_ignored__10021720);
    }
  }
  return;
}



/* ==== FUN_100075e4 @ 100075e4 ==== 
 * signature: undefined4 __stdcall FUN_100075e4(void)
 * body: 100075e4-1000779b
 */

undefined4 FUN_100075e4(void)

{
  char cVar1;
  int iVar2;
  char *lpString2;
  int iVar3;
  int iVar4;
  CHAR local_108 [256];
  uint local_8;
  
  if (*(int *)(DAT_10024f6c + 0x38) != 0) {
    return 0;
  }
  if (*(char *)(DAT_10024b60 + 0xd) != '\0') {
    lpString2 = FUN_1000c972((char *)(DAT_10024b60 + 0xd));
    FUN_10011ab8((LPCSTR)(DAT_10024b60 + 0xd),local_108);
    iVar3 = lstrcmpiA(local_108,lpString2);
    if (iVar3 != 0) {
      return 0;
    }
  }
  FUN_1000c8ce();
  iVar3 = *(int *)(DAT_10024b60 + 1);
  iVar4 = *(int *)(DAT_10024b60 + 5);
  *(int *)(DAT_10024f6c + 0xc) = DAT_10024ee4 + iVar3;
  if (DAT_100254cc != 0) {
    if (DAT_100256c8 == *(int *)(DAT_10024f6c + 0xc)) goto LAB_1000771d;
    FUN_1001553a(DAT_10025800);
  }
  DAT_100254cc = FUN_10015520(*(SIZE_T *)(DAT_10024b60 + 9),&DAT_10025800);
  DAT_100256c8 = *(int *)(DAT_10024f6c + 0xc);
  if (DAT_100254cc == 0) {
    return 1;
  }
  iVar2 = *(int *)(DAT_10024f6c + 0x20);
  FUN_1000cb38();
  *(int *)(DAT_10024f6c + 0xb0) = DAT_100254cc;
  DAT_100255dc = 0;
  FUN_1001483b(*(undefined4 *)(DAT_10024f6c + 0x20),(HANDLE)0x0,iVar4 - iVar3,0);
  *(undefined4 *)(DAT_10024f6c + 0xb0) = 0;
  if (iVar2 == -1) {
    _lclose(*(HFILE *)(DAT_10024f6c + 0x20));
    *(undefined4 *)(DAT_10024f6c + 0x20) = 0xffffffff;
  }
LAB_1000771d:
  local_8 = 0;
  iVar3 = 0;
  DAT_10024f64 = 0;
  while( true ) {
    iVar4 = FUN_1000779c(local_8);
    if (iVar4 < 0) {
      FUN_1000bf2c(PTR_s_Internal_Error_10021048);
      return 1;
    }
    if (iVar4 == 0x400) break;
    if (iVar4 == 0x800) {
      return 0;
    }
    iVar4 = *(int *)(DAT_10025780 + 1 + iVar4 * 4) + DAT_10025780;
    cVar1 = *(char *)(iVar4 + 4);
    if (cVar1 == '\0') {
      if (iVar3 == 0) {
        return 0;
      }
      local_8 = (uint)(byte)local_108[iVar3 + -1];
      iVar3 = iVar3 + -1;
    }
    else {
      if (cVar1 == '\x01') {
        return 0;
      }
      if (cVar1 == '\x02') {
        cVar1 = *(char *)(iVar4 + 3);
        local_108[iVar3] = (CHAR)local_8;
        iVar3 = iVar3 + 1;
        local_8 = (int)cVar1;
      }
      else if (cVar1 == '\x03') {
        return 1;
      }
    }
  }
  return 1;
}



/* ==== FUN_1000779c @ 1000779c ==== 
 * signature: int __cdecl FUN_1000779c(int param_1)
 * body: 1000779c-10007a2b
 */

int __cdecl FUN_1000779c(int param_1)

{
  BOOL BVar1;
  HFONT pHVar2;
  int iVar3;
  HWND pHVar4;
  int iVar5;
  int iVar6;
  SIZE_T dwBytes;
  undefined4 *puVar7;
  char *pcVar8;
  LOGFONTA *lplf;
  LOGFONTA *pLVar9;
  int iVar10;
  HMENU hMenu;
  HINSTANCE hInstance;
  LPVOID lpParam;
  undefined4 local_70 [16];
  tagMSG local_30;
  int local_14;
  int local_10;
  LPCDLGTEMPLATEA local_c;
  LPCDLGTEMPLATEA local_8;
  
  iVar10 = param_1 * 0xc;
  iVar6 = *(int *)(DAT_100254cc + iVar10);
  dwBytes = ((int *)(DAT_100254cc + iVar10))[1] - iVar6;
  local_c = GlobalAlloc(0x40,dwBytes);
  if (local_c == (LPCDLGTEMPLATEA)0x0) {
    iVar6 = -2;
  }
  else {
    local_8 = GlobalLock(local_c);
    if (DAT_10025460 != 0) {
      if (DAT_10024ef4 == (HWND)0x0) {
        lpParam = (LPVOID)0x0;
        hMenu = (HMENU)0x0;
        hInstance = DAT_1002581c;
        BVar1 = IsWindowVisible(DAT_10024f00);
        DAT_10024ef4 = CreateWindowExA(1,s_GLBSWizard_100213c4,&DAT_10024b64,0x80c80080,0,0,1,1,
                                       (HWND)(-(uint)(BVar1 != 0) & (uint)DAT_10024f00),hMenu,
                                       hInstance,lpParam);
        DAT_10025898 = 1;
      }
      if (DAT_10024f64 == 0) {
        *(undefined4 *)(DAT_100254cc + iVar6) = 0x50000040;
      }
    }
    FUN_10018490(&local_8->style,(undefined4 *)(DAT_100254cc + iVar6),dwBytes);
    GlobalUnlock(local_c);
    iVar3 = DAT_100254cc;
    iVar5 = DAT_10024f64;
    local_8 = (LPCDLGTEMPLATEA)(DAT_100254cc + iVar6);
    pcVar8 = (char *)(*(int *)(iVar10 + 4 + DAT_100254cc) + DAT_100254cc);
    local_14 = (int)*pcVar8;
    if (local_14 < 1) {
      lplf = (LOGFONTA *)(pcVar8 + 1);
    }
    else {
      lplf = (LOGFONTA *)(pcVar8 + 1);
      *(undefined4 **)(&DAT_10025480 + DAT_10024f64 * 4) = local_70;
      if (0 < local_14) {
        puVar7 = local_70;
        local_10 = local_14;
        do {
          pHVar2 = CreateFontIndirectA(lplf);
          *puVar7 = pHVar2;
          lplf = lplf + 1;
          puVar7 = puVar7 + 1;
          local_10 = local_10 + -1;
        } while (local_10 != 0);
        local_10 = 0;
        iVar3 = DAT_100254cc;
        iVar5 = DAT_10024f64;
      }
    }
    iVar6 = DAT_10025528;
    if (0 < DAT_10025528) {
      do {
        for (; (char)lplf->lfHeight != '\0'; lplf = (LOGFONTA *)((int)&lplf->lfHeight + 1)) {
        }
        lplf = (LOGFONTA *)((int)&lplf->lfHeight + 1);
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
    iVar6 = DAT_100256c0 - DAT_10025528;
    pLVar9 = lplf;
    if (0 < iVar6) {
      do {
        for (; (char)pLVar9->lfHeight != '\0'; pLVar9 = (LOGFONTA *)((int)&pLVar9->lfHeight + 1)) {
        }
        pLVar9 = (LOGFONTA *)((int)&pLVar9->lfHeight + 1);
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
    DAT_10025888 = lplf;
    *(short *)(&DAT_100257e0 + iVar5 * 2) = (short)pLVar9->lfHeight;
    (&DAT_10025780)[iVar5] = (char *)((int)&pLVar9->lfHeight + 2);
    iVar6 = *(int *)(iVar10 + 8 + iVar3);
    if (iVar6 < 1) {
      *(undefined4 *)(&DAT_10024fa0 + iVar5 * 4) = 0;
    }
    else {
      *(int *)(&DAT_10024fa0 + iVar5 * 4) = iVar3 + iVar6;
    }
    DAT_100256fc = -1;
    DAT_10024f3c = DAT_10024f3c + '\x01';
    if ((DAT_10025460 == 0) || (param_1 != 0)) {
      pHVar4 = DAT_10024f00;
      if (iVar5 != 0) {
        pHVar4 = (HWND)(&DAT_1002567c)[iVar5];
      }
      iVar6 = DialogBoxIndirectParamA(DAT_1002581c,local_c,pHVar4,CustomDlg,0);
    }
    else {
      pHVar4 = CreateDialogIndirectParamA(DAT_1002581c,local_8,DAT_10024ef4,CustomDlg,0);
      while (DAT_100256fc < 0) {
        BVar1 = GetMessageA(&local_30,(HWND)0x0,0,0);
        if ((-1 < BVar1) && (BVar1 = IsDialogMessageA(pHVar4,&local_30), BVar1 == 0)) {
          TranslateMessage(&local_30);
          DispatchMessageA(&local_30);
        }
      }
      DestroyWindow(pHVar4);
      iVar6 = DAT_100256fc;
    }
    if ((DAT_100257c0 != (HGDIOBJ)0x0) && (DAT_10024f64 == 0)) {
      DeleteObject(DAT_100257c0);
      DAT_100257c0 = (HGDIOBJ)0x0;
    }
    GlobalFree(local_c);
    if (0 < local_14) {
      puVar7 = local_70;
      iVar10 = local_14;
      do {
        DeleteObject((HGDIOBJ)*puVar7);
        puVar7 = puVar7 + 1;
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
    }
    DAT_10024f3c = DAT_10024f3c + -1;
  }
  return iVar6;
}



/* ==== CustomDlg @ 10007a2c ==== 
 * signature: UINT __stdcall CustomDlg(HWND param_1, uint param_2, HDC param_3, HWND param_4)
 * body: 10007a2c-1000925e
 */

/* WARNING: Type propagation algorithm not settling */

UINT CustomDlg(HWND param_1,uint param_2,HDC param_3,HWND param_4)

{
  byte bVar1;
  POINT pt;
  POINT pt_00;
  bool bVar2;
  char cVar3;
  CHAR CVar4;
  byte bVar5;
  char *pcVar6;
  HGDIOBJ h;
  HDC hdc;
  HCURSOR pHVar7;
  HWND pHVar8;
  BOOL BVar9;
  DWORD DVar10;
  HBRUSH hbr;
  uint uVar11;
  HGLOBAL hMem;
  BYTE *lpData;
  HMETAFILE hmf;
  HWND pHVar12;
  uint uVar13;
  undefined3 extraout_var;
  LPCSTR pCVar14;
  LRESULT LVar15;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  byte *pbVar16;
  LPSTR lpString;
  undefined3 extraout_var_02;
  byte *pbVar17;
  INT_PTR IVar18;
  byte *pbVar19;
  short sVar20;
  char *pcVar21;
  char *pcVar22;
  int iVar23;
  void *this;
  int extraout_ECX;
  void *pvVar24;
  void *extraout_ECX_00;
  void *extraout_ECX_01;
  void *extraout_ECX_02;
  void *extraout_ECX_03;
  void *extraout_ECX_04;
  void *extraout_ECX_05;
  void *extraout_ECX_06;
  int *piVar25;
  LPCSTR pCVar26;
  code *pcVar27;
  int iVar28;
  UINT UVar29;
  WPARAM WVar30;
  undefined4 uVar31;
  undefined1 uVar32;
  undefined1 uVar33;
  undefined2 uVar34;
  ushort uVar35;
  CHAR local_8c0 [256];
  byte local_7c0;
  CHAR local_678 [256];
  byte local_578 [1024];
  tagTEXTMETRICA local_178;
  char local_140 [128];
  tagPAINTSTRUCT local_c0;
  undefined1 local_80 [8];
  RECT local_78;
  char *local_68;
  tagRECT local_64;
  uint local_54;
  RECT local_50;
  undefined1 local_40 [12];
  uint local_34;
  byte *local_30;
  byte *local_2c;
  uint local_28;
  HWND local_24;
  char *local_20;
  int local_1c;
  LPCSTR local_18;
  byte *local_14;
  byte *local_10;
  uint local_c;
  char *local_8;
  
                    /* 0x7a2c  3  CustomDlg */
  pHVar12 = param_1;
  if ((DAT_10025460 == 0) || (DAT_10024f64 != 0)) {
    local_24 = param_1;
  }
  else {
    local_24 = DAT_10024ef4;
  }
  local_54 = (uint)param_3 >> 0x10;
  uVar35 = (ushort)((uint)param_1 >> 0x10);
  if (param_2 < 0x111) {
    if (param_2 == 0x110) {
      SetForegroundWindow(param_1);
      iVar28 = DAT_10024f64 * 4;
      *(int *)(&DAT_10025420 + iVar28) = 0;
      FUN_100144b9(param_1,(int *)(&DAT_10025420 + iVar28));
      DAT_100254e4 = 1;
      FUN_1000a906(DAT_10025814,DAT_10025888);
      if ((DAT_10025460 == 0) || (DAT_10024f64 != 0)) {
        SetWindowTextA(param_1,(LPCSTR)DAT_10025814);
        FUN_10012317(param_1,'\x01',*(ushort *)(&DAT_100257e0 + DAT_10024f64 * 2));
      }
      else {
        SetWindowPos(param_1,(HWND)0x0,0,0,0,0,0x1d);
        GetWindowTextA(DAT_10024ef4,(LPSTR)local_578,0x100);
        iVar28 = lstrcmpA((LPCSTR)local_578,(LPCSTR)DAT_10025814);
        if (iVar28 != 0) {
          SetWindowTextA(DAT_10024ef4,(LPCSTR)DAT_10025814);
        }
        if (DAT_10025898 != 0) {
          GetWindowRect(param_1,(LPRECT)local_40);
          uVar32 = 0;
          uVar33 = 0;
          uVar34 = 0;
          iVar28 = GetSystemMetrics(8);
          iVar23 = GetSystemMetrics(4);
          iVar23 = iVar28 + iVar23 + (local_34 - local_40._4_4_);
          iVar28 = GetSystemMetrics(7);
          MoveWindow(DAT_10024ef4,local_40._0_4_,local_40._4_4_,
                     iVar28 + (local_40._8_4_ - local_40._0_4_),iVar23,
                     CONCAT22(uVar34,CONCAT11(uVar33,uVar32)));
          FUN_10012317(DAT_10024ef4,'\x01',*(ushort *)(&DAT_100257e0 + DAT_10024f64 * 2));
          DAT_10025898 = 0;
          ShowWindow(DAT_10024ef4,1);
        }
      }
      (&DAT_10025680)[DAT_10024f64] = param_1;
      FUN_100096ce(param_1,1);
      FUN_10016217(&DAT_10021774,param_1);
      DAT_100254e4 = 0;
      PostMessageA(param_1,0x111,0xffff,-1);
      if (*(int *)(DAT_10024f6c + 0x24) == 0) {
        return 1;
      }
      FUN_10009295(param_1,0x400);
      return 1;
    }
    if (param_2 == 2) {
      if ((DAT_10024f64 == 0) && (DAT_100256fc < 0)) {
        DAT_100256fc = 0x400;
      }
      pcVar6 = (char *)FUN_1000a39f((int)param_1);
      if ((pcVar6 != (char *)0x0) && (param_1 = (HWND)(int)*pcVar6, 0 < (int)param_1)) {
        piVar25 = (int *)(pcVar6 + 1);
        do {
          pcVar22 = pcVar6 + *piVar25;
          if ((*pcVar22 == '\x06') && ((pcVar22[9] & 3U) == 3)) {
            uVar32 = (undefined1)DAT_100254f4;
            uVar33 = (undefined1)((uint)DAT_100254f4 >> 8);
            uVar34 = (undefined2)((uint)DAT_100254f4 >> 0x10);
            iVar28 = -4;
            pHVar8 = GetDlgItem(pHVar12,(uint)(byte)pcVar22[1]);
            SetWindowLongA(pHVar8,iVar28,CONCAT22(uVar34,CONCAT11(uVar33,uVar32)));
          }
          piVar25 = piVar25 + 1;
          param_1 = (HWND)((int)&param_1[-1].unused + 3);
        } while (param_1 != (HWND)0x0);
      }
      if (*(HGDIOBJ *)(&DAT_10025420 + DAT_10024f64 * 4) != (HGDIOBJ)0x0) {
        DeleteObject(*(HGDIOBJ *)(&DAT_10025420 + DAT_10024f64 * 4));
        return 0;
      }
      return 0;
    }
    if (param_2 != 0xf) {
      if (param_2 == 0x14) {
        if (DAT_10024f54 == 0) {
          DAT_10024f4c = 1;
        }
        SaveDC(param_3);
        pcVar6 = (char *)FUN_1000a39f((int)param_1);
        if ((pcVar6 != (char *)0x0) && (param_4 = (HWND)(int)*pcVar6, 0 < (int)param_4)) {
          param_1 = (HWND)(pcVar6 + 1);
          do {
            pcVar22 = pcVar6 + param_1->unused;
            if ((*pcVar22 == '\0') && (pcVar22[4] == '\x02')) {
              bVar5 = pcVar6[*(int *)(pcVar22 + DAT_10025528 * 4 + 0x13)];
              uVar32 = SUB41(&local_50,0);
              uVar33 = (undefined1)((uint)&local_50 >> 8);
              uVar34 = (undefined2)((uint)&local_50 >> 0x10);
              pHVar8 = GetDlgItem(pHVar12,(uint)(byte)pcVar22[1]);
              FUN_10014407(pHVar12,pHVar8,(LPRECT)CONCAT22(uVar34,CONCAT11(uVar33,uVar32)));
              BVar9 = RectVisible(param_3,&local_50);
              if (BVar9 != 0) {
                if ((bVar5 & 1) == 0) {
                  ExcludeClipRect(param_3,local_50.left,local_50.top,local_50.right,local_50.bottom)
                  ;
                }
                if (DAT_10024f54 == 0) {
                  InvalidateRect(pHVar12,&local_50,0);
                }
              }
            }
            param_1 = param_1 + 1;
            param_4 = (HWND)((int)&param_4[-1].unused + 3);
          } while (param_4 != (HWND)0x0);
        }
        if (((DAT_10025460 != 0) && (DAT_10024ef0 != (ushort *)0x0)) && (pHVar12 == DAT_10025680)) {
          FUN_100093e2(param_3,(short *)DAT_10024ef0,(uint)DAT_100256ec,(uint)DAT_10024fe0,
                       *DAT_10024ef0,DAT_10024ef0[1],DAT_100256c4 & 1,DAT_100256c4 & 2,1,
                       DAT_1002589c,&local_50.left,(RECT *)0x0,pHVar12);
          ExcludeClipRect(param_3,local_50.left,local_50.top,local_50.right,local_50.bottom);
          if (DAT_10024f54 == 0) {
            InvalidateRect(pHVar12,&local_50,0);
          }
        }
        DVar10 = GetSysColor(0xf);
        hbr = CreateSolidBrush(DVar10);
        GetClientRect(pHVar12,&local_50);
        FillRect(param_3,&local_50,hbr);
        DeleteObject(hbr);
        RestoreDC(param_3,-1);
        DAT_10024f54 = 0;
      }
      else {
        if (param_2 != 0x20) {
          if (param_2 == 0x2b) {
            pcVar6 = (char *)FUN_1000a39f((int)param_1);
            if (pcVar6 == (char *)0x0) {
              return 0;
            }
            local_1c = (int)*pcVar6;
            param_2 = 0;
            if (0 < local_1c) {
              piVar25 = (int *)(pcVar6 + 1);
              do {
                pcVar22 = pcVar6 + *piVar25;
                if (*pcVar22 == '\x06') {
                  if (((pcVar22[9] & 3U) == 2) && (((uint)param_3 & 0xffff) == (byte)pcVar22[1] + 1)
                     ) break;
                  if (((pcVar22[9] & 3U) == 3) && ((ushort)param_3 == (byte)pcVar22[1])) {
                    FUN_10012ebf((int)param_4);
                    return 1;
                  }
                }
                param_2 = param_2 + 1;
                piVar25 = piVar25 + 1;
              } while ((int)param_2 < local_1c);
            }
            FUN_10013232((uint)param_4,(uint)(local_1c <= (int)param_2));
            return 1;
          }
          if (param_2 == 0x2c) {
            if (DAT_10021180 == -1) {
              h = (HGDIOBJ)SendMessageA(param_1,0x31,0,0);
              if (h == (HGDIOBJ)0x0) {
                h = GetStockObject(0xd);
              }
              hdc = GetDC(param_1);
              SelectObject(hdc,h);
              GetTextMetricsA(hdc,&local_178);
              GetObjectA(DAT_10025670,0x18,local_80);
              DAT_10021180 = local_78.left;
              if (local_78.left <= local_178.tmHeight) {
                DAT_10021180 = local_178.tmHeight;
              }
              ReleaseDC(param_1,hdc);
            }
            param_4[4].unused = DAT_10021180;
            return 1;
          }
          if (param_2 != 0x53) {
            return 0;
          }
          local_8 = (char *)0x0;
          pcVar6 = (char *)FUN_1000a39f((int)param_1);
          if (pcVar6 == (char *)0x0) {
            return 0;
          }
          iVar28 = 0;
          if (*pcVar6 < 1) {
            return 0;
          }
          piVar25 = (int *)(pcVar6 + 1);
          while (((pcVar21 = pcVar6 + *piVar25, pcVar22 = local_8, *pcVar21 != '\x02' ||
                  (pcVar21[4] != '\x04')) || (pcVar22 = pcVar21, local_8 == (char *)0x0))) {
            local_8 = pcVar22;
            iVar28 = iVar28 + 1;
            piVar25 = piVar25 + 1;
            pcVar22 = local_8;
            if (*pcVar6 <= iVar28) {
LAB_10007b04:
              if (pcVar22 == (char *)0x0) {
                return 0;
              }
              FUN_10011ab8(s_HELPFILE_10021250,(LPSTR)local_578);
              if (local_578[0] != 0) {
                WinHelpA(DAT_10024f00,(LPCSTR)local_578,1,*(ULONG_PTR *)(pcVar22 + 5));
                return 0;
              }
              return 0;
            }
          }
          pcVar22 = (char *)0x0;
          goto LAB_10007b04;
        }
        pHVar7 = GetCursor();
        if (pHVar7 != DAT_10025890) {
          return 0;
        }
      }
      return 1;
    }
    if (DAT_10024f4c == 0) {
      DAT_10024f54 = 1;
    }
    DAT_10024f4c = 0;
    BeginPaint(param_1,&local_c0);
    pcVar6 = (char *)FUN_1000a39f((int)param_1);
    if (pcVar6 == (char *)0x0) {
      return 0;
    }
    cVar3 = *pcVar6;
    local_20 = pcVar6;
    uVar11 = FUN_10017baa(param_1);
    SetStretchBltMode(local_c0.hdc,3);
    if (0 < cVar3) {
      param_3 = (HDC)(pcVar6 + 1);
      local_18 = (LPCSTR)(int)cVar3;
      do {
        iVar28 = param_3->unused;
        if (pcVar6[iVar28] == '\0') {
          if (pcVar6[iVar28 + 4] == '\x02') {
            pcVar22 = local_20 + *(int *)(pcVar6 + DAT_10025528 * 4 + iVar28 + 0x13);
            cVar3 = *pcVar22;
            if (((int)cVar3 & 1U) == 0) {
              uVar32 = SUB41(&local_78,0);
              uVar33 = (undefined1)((uint)&local_78 >> 8);
              uVar34 = (undefined2)((uint)&local_78 >> 0x10);
              pHVar12 = GetDlgItem(param_1,(uint)(byte)pcVar6[iVar28 + 1]);
              FUN_10014407(param_1,pHVar12,(LPRECT)CONCAT22(uVar34,CONCAT11(uVar33,uVar32)));
              FUN_100093e2(local_c0.hdc,(short *)(pcVar22 + 1),
                           (uint)*(ushort *)(pcVar6 + iVar28 + 0xb),
                           (uint)*(ushort *)(pcVar6 + iVar28 + 0xd),
                           *(ushort *)(pcVar6 + iVar28 + 0xf),*(ushort *)(pcVar6 + iVar28 + 0x11),
                           (int)cVar3 & 2,0,0,0,(int *)0x0,&local_78,param_1);
            }
            else {
              pHVar12 = *(HWND *)(pcVar22 + 1);
              hMem = GlobalAlloc(0,(SIZE_T)pHVar12);
              if (hMem != (HGLOBAL)0x0) {
                lpData = GlobalLock(hMem);
                pcVar22 = pcVar22 + 5;
                if (0 < (int)pHVar12) {
                  iVar23 = (int)lpData - (int)pcVar22;
                  param_4 = pHVar12;
                  do {
                    pcVar22[iVar23] = *pcVar22;
                    pcVar22 = pcVar22 + 1;
                    param_4 = (HWND)((int)&param_4[-1].unused + 3);
                  } while (param_4 != (HWND)0x0);
                }
                hmf = SetMetaFileBitsEx((UINT)pHVar12,lpData);
                SetMapMode(local_c0.hdc,8);
                GetViewportExtEx(local_c0.hdc,(LPSIZE)(local_40 + 8));
                SetViewportExtEx(local_c0.hdc,((uVar11 & 0xffff) * 0x32) / 8,
                                 ((uVar11 >> 0x10) * 0x32) / 0x10,(LPSIZE)0x0);
                SetViewportOrgEx(local_c0.hdc,
                                 (int)((uint)*(ushort *)(pcVar6 + iVar28 + 0xb) * (uVar11 & 0xffff))
                                 / 4,(int)((uint)*(ushort *)(pcVar6 + iVar28 + 0xd) *
                                          (uVar11 >> 0x10)) / 8,(LPPOINT)0x0);
                PlayMetaFile(local_c0.hdc,hmf);
                SetViewportExtEx(local_c0.hdc,local_40._8_4_,local_34,(LPSIZE)0x0);
                SetViewportOrgEx(local_c0.hdc,0,0,(LPPOINT)0x0);
                DeleteMetaFile(hmf);
              }
            }
          }
          else if (((pcVar6[iVar28 + 4] == '\x03') || (pcVar6[iVar28 + 4] == '\x04')) &&
                  (pHVar12 = GetDlgItem(param_1,(uint)(byte)pcVar6[iVar28 + 1]),
                  pHVar12 != (HWND)0x0)) {
            FUN_10014407(param_1,pHVar12,&local_64);
            uVar13 = GetWindowLongA(pHVar12,-0x10);
            uVar13 = uVar13 & 0x1f;
            if (uVar13 == 4) {
LAB_10008058:
              UVar29 = 2;
            }
            else if (uVar13 == 5) {
LAB_10008052:
              UVar29 = 6;
            }
            else {
              if (uVar13 != 6) {
                if (uVar13 == 7) goto LAB_10008058;
                if (uVar13 == 8) goto LAB_10008052;
                if (uVar13 != 9) goto LAB_1000806c;
              }
              UVar29 = 4;
            }
            DrawEdge(local_c0.hdc,&local_64,UVar29,0xf);
          }
        }
LAB_1000806c:
        param_3 = param_3 + 1;
        local_18 = local_18 + -1;
        pcVar6 = local_20;
      } while (local_18 != (LPCSTR)0x0);
    }
    EndPaint(param_1,&local_c0);
    return 0;
  }
  if (param_2 != 0x111) {
    if (param_2 == 0x138) {
      pcVar6 = (char *)FUN_1000a39f((int)param_1);
      if (pcVar6 == (char *)0x0) {
        return 0;
      }
      local_1c = (int)*pcVar6;
      param_2 = 0;
      if (0 < local_1c) {
        piVar25 = (int *)(pcVar6 + 1);
        while (((pcVar22 = pcVar6 + *piVar25, *pcVar22 != '\x02' || ((pcVar22[9] & 2U) != 2)) ||
               (pHVar12 = GetDlgItem(param_1,(uint)(byte)pcVar22[1]), param_4 != pHVar12))) {
          param_2 = param_2 + 1;
          piVar25 = piVar25 + 1;
          if (local_1c <= (int)param_2) {
            return 0;
          }
        }
        pcVar6 = pcVar22 + 0xb;
        iVar28 = DAT_100256c0;
        if (0 < DAT_100256c0) {
          do {
            for (; *pcVar6 != '\0'; pcVar6 = pcVar6 + 1) {
            }
            pcVar6 = pcVar6 + 1;
            iVar28 = iVar28 + -1;
          } while (iVar28 != 0);
        }
        for (; *pcVar6 != '\0'; pcVar6 = pcVar6 + 1) {
        }
        do {
          pcVar21 = pcVar6;
          pcVar6 = pcVar21 + 1;
        } while (pcVar21[1] != '\0');
        SetBkMode(param_3,1);
        if ((pcVar22[9] & 0x80U) == 0) {
          uVar31 = *(undefined4 *)(pcVar21 + 2);
          uVar32 = (undefined1)uVar31;
          uVar33 = (undefined1)((uint)uVar31 >> 8);
          uVar34 = (undefined2)((uint)uVar31 >> 0x10);
        }
        else {
          uVar31 = *(undefined4 *)(pcVar21 + 6);
          uVar32 = (undefined1)uVar31;
          uVar33 = (undefined1)((uint)uVar31 >> 8);
          uVar34 = (undefined2)((uint)uVar31 >> 0x10);
        }
        SetTextColor(param_3,CONCAT22(uVar34,CONCAT11(uVar33,uVar32)));
        return DAT_10024f74;
      }
      return 0;
    }
    if (param_2 != 0x200) {
      if (param_2 != 0x201) {
        if ((param_2 != 0x30f) && (param_2 != 0x311)) {
          return 0;
        }
        UVar29 = FUN_100173e0(param_2,param_1,param_1,(HWND)param_3);
        return UVar29;
      }
      pcVar6 = (char *)FUN_1000a39f((int)param_1);
      if (pcVar6 == (char *)0x0) {
        return 0;
      }
      local_1c = (int)*pcVar6;
      param_2 = 0;
      if (0 < local_1c) {
        param_1 = (HWND)(pcVar6 + 1);
        local_20 = pcVar6;
        do {
          pcVar22 = pcVar6 + param_1->unused;
          if ((*pcVar22 == '\x02') && ((pcVar22[9] & 2U) == 2)) {
            local_40._8_4_ = (uint)param_4 & 0xffff;
            local_34 = (uint)param_4 >> 0x10;
            ClientToScreen(pHVar12,(LPPOINT)(local_40 + 8));
            pHVar8 = GetDlgItem(pHVar12,(uint)(byte)pcVar22[1]);
            GetWindowRect(pHVar8,&local_78);
            pt.y._0_1_ = (char)local_34;
            pt.x = local_40._8_4_;
            pt.y._1_1_ = (char)(local_34 >> 8);
            pt.y._2_2_ = (short)(local_34 >> 0x10);
            BVar9 = PtInRect(&local_78,pt);
            pcVar6 = local_20;
            if ((BVar9 != 0) && (BVar9 = IsWindowEnabled(pHVar8), pcVar6 = local_20, BVar9 != 0)) {
              PostMessageA(pHVar12,0x111,(uint)(byte)pcVar22[1],0);
              return 0;
            }
          }
          param_2 = param_2 + 1;
          param_1 = param_1 + 1;
          if (local_1c <= (int)param_2) {
            return 0;
          }
        } while( true );
      }
      return 0;
    }
    local_20 = (char *)FUN_1000a39f((int)param_1);
    if (local_20 == (char *)0x0) {
      return 0;
    }
    param_2 = (uint)*local_20;
    local_c = 0;
    if (0 < (int)param_2) {
      param_3 = (HDC)(local_20 + 1);
      do {
        pcVar6 = local_20 + param_3->unused;
        if ((*pcVar6 == '\x02') && ((pcVar6[9] & 2U) == 2)) {
          local_40._8_4_ = (uint)param_4 & 0xffff;
          local_34 = (uint)param_4 >> 0x10;
          ClientToScreen(param_1,(LPPOINT)(local_40 + 8));
          pHVar12 = GetDlgItem(param_1,(uint)(byte)pcVar6[1]);
          GetWindowRect(pHVar12,&local_64);
          sVar20 = *(short *)(pcVar6 + 9);
          pt_00.y._0_1_ = (char)local_34;
          pt_00.x = local_40._8_4_;
          pt_00.y._1_1_ = (char)(local_34 >> 8);
          pt_00.y._2_2_ = (short)(local_34 >> 0x10);
          BVar9 = PtInRect(&local_64,pt_00);
          if ((BVar9 == 0) || (BVar9 = IsWindowEnabled(pHVar12), BVar9 == 0)) {
            *(ushort *)(pcVar6 + 9) = *(ushort *)(pcVar6 + 9) & 0xff7f;
          }
          else {
            pcVar6[9] = pcVar6[9] | 0x80;
            local_c = 1;
          }
          if (sVar20 != *(short *)(pcVar6 + 9)) {
            GetClientRect(pHVar12,&local_64);
            InvalidateRect(pHVar12,&local_64,1);
          }
        }
        param_3 = param_3 + 1;
        param_2 = param_2 - 1;
      } while (param_2 != 0);
      if (local_c != 0) {
        pHVar7 = GetCursor();
        if (pHVar7 == DAT_10025890) {
          return 0;
        }
        uVar32 = SUB41(DAT_10025890,0);
        uVar33 = (undefined1)((uint)DAT_10025890 >> 8);
        uVar34 = (undefined2)((uint)DAT_10025890 >> 0x10);
        goto LAB_100084e0;
      }
    }
    pHVar7 = GetCursor();
    if (pHVar7 != DAT_10025890) {
      return 0;
    }
    pHVar7 = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    uVar32 = SUB41(pHVar7,0);
    uVar33 = (undefined1)((uint)pHVar7 >> 8);
    uVar34 = (undefined2)((uint)pHVar7 >> 0x10);
LAB_100084e0:
    SetCursor((HCURSOR)CONCAT22(uVar34,CONCAT11(uVar33,uVar32)));
    return 0;
  }
  if (DAT_100254e4 != 0) {
    return 0;
  }
  DAT_100254e4 = 1;
  if ((ushort)param_3 == 2) {
    if ((*(int *)(DAT_10024f6c + 0x24) == 4) ||
       (bVar2 = FUN_1000cb6c(local_24), CONCAT31(extraout_var,bVar2) != 0)) {
      FUN_10009295(param_1,0x400);
    }
    SetFocus((&DAT_10025680)[DAT_10024f64]);
  }
  local_28 = 0;
  local_30 = (byte *)0x0;
  local_2c = (byte *)0x0;
  local_20 = (char *)FUN_1000a39f((int)param_1);
  if (local_20 == (char *)0x0) {
    DAT_100254e4 = 0;
    return 0;
  }
  local_1c = (int)*local_20;
  param_2 = 0;
  if (0 < local_1c) {
    do {
      pcVar6 = local_20 + *(int *)(local_20 + param_2 * 4 + 1);
      local_10 = (byte *)CONCAT22(local_10._2_2_,
                                  *(undefined2 *)
                                   (local_20 + *(int *)(local_20 + param_2 * 4 + 1) + 9));
      local_14 = (byte *)(pcVar6 + 0xb);
      iVar28 = DAT_100256c0;
      if (0 < DAT_100256c0) {
        do {
          for (; *local_14 != '\0'; local_14 = local_14 + 1) {
          }
          local_14 = local_14 + 1;
          iVar28 = iVar28 + -1;
        } while (iVar28 != 0);
      }
      if (((*pcVar6 == '\x04') && ((byte)pcVar6[1] <= (ushort)param_3)) &&
         (((ushort)param_3 < (byte)pcVar6[2] && (*local_14 != '\0')))) {
        pCVar14 = FUN_100160dc((LPCSTR)local_14,0x7f);
        if (pCVar14 != (LPCSTR)0x0) {
          *pCVar14 = '\0';
        }
        uVar32 = SUB41(local_14,0);
        uVar33 = (undefined1)((uint)local_14 >> 8);
        uVar34 = (undefined2)((uint)local_14 >> 0x10);
        pcVar22 = FUN_1000c7d7((LPCSTR)local_14);
        if (pCVar14 != (LPCSTR)0x0) {
          *pCVar14 = '\x7f';
        }
        local_8 = FUN_1000a3d0((void *)CONCAT22(uVar34,CONCAT11(uVar33,uVar32)),pcVar22,
                               (byte)local_10);
        for (iVar28 = (int)pcVar6[1]; iVar28 < pcVar6[2]; iVar28 = iVar28 + 1) {
          if ((((iVar28 - pcVar6[1]) % 2 == 0) || (((uint)local_10 & 2) == 0)) &&
             (LVar15 = SendDlgItemMessageA(param_1,iVar28,0xf0,0,0), LVar15 != 0)) {
            if (((uint)local_10 & 2) == 0) {
              cVar3 = (char)iVar28 - pcVar6[1];
            }
            else {
              cVar3 = (char)((iVar28 - pcVar6[1]) / 2);
            }
            *local_8 = cVar3 + 'A';
            local_8 = local_8 + 1;
          }
        }
        *local_8 = '\0';
      }
      if ((*pcVar6 == '\x06') && (((byte)local_10 & 3) == 2)) {
        local_8 = pcVar6 + 0xb;
        iVar28 = DAT_10025528;
        if (0 < DAT_10025528) {
          do {
            for (; *local_8 != '\0'; local_8 = local_8 + 1) {
            }
            local_8 = local_8 + 1;
            iVar28 = iVar28 + -1;
          } while (iVar28 != 0);
        }
        if (((uint)param_3 & 0xffff) == (byte)pcVar6[1] + 1) {
          if ((short)local_54 == 2) {
            local_18 = (LPCSTR)SendMessageA(param_4,0x188,0,0);
            LVar15 = SendMessageA(param_4,0x199,(WPARAM)local_18,0);
            sVar20 = (short)((uint)LVar15 >> 0x10);
            if (sVar20 != 0xc) {
              SendMessageA(param_4,0x189,(WPARAM)local_18,(LPARAM)DAT_10024fe4);
              if (((sVar20 == 0xb) && (local_18 != (LPCSTR)0x0)) &&
                 (local_c = 0, pCVar14 = DAT_10024fe4, -1 < (int)local_18)) {
                do {
                  SendMessageA(param_4,0x189,local_c,(LPARAM)pCVar14);
                  iVar28 = lstrlenA(pCVar14);
                  pCVar26 = pCVar14 + iVar28 + -1;
                  if ((pCVar14[iVar28 + -1] != '\\') && ((int)local_c < (int)local_18)) {
                    pCVar26 = pCVar26 + 1;
                    *pCVar26 = '\\';
                  }
                  pCVar14 = pCVar26 + 1;
                  local_c = local_c + 1;
                } while ((int)local_c <= (int)local_18);
              }
              bVar2 = FUN_100136b2(DAT_10024fe4);
              if (CONCAT31(extraout_var_00,bVar2) == 0) {
                FUN_100129c4(param_1,(uint)param_3,local_8,local_10);
              }
            }
          }
        }
        else if ((((uint)param_3 & 0xffff) == (byte)pcVar6[1] + 2) && ((short)local_54 == 1)) {
          WVar30 = SendMessageA(param_4,0x147,0,0);
          SendMessageA(param_4,0x148,WVar30,(LPARAM)local_140);
          uVar11 = FUN_100189af();
          iVar28 = FUN_100189f2((int)local_140[0] - 0x60);
          if ((iVar28 == 0) && (DVar10 = GetCurrentDirectoryA(0x100,local_678), DVar10 != 0)) {
            bVar2 = FUN_100136b2(local_678);
            if (CONCAT31(extraout_var_01,bVar2) != 0) {
              wsprintfA(local_678,&DAT_1002176c,local_140[0]);
              FUN_100136b2(local_678);
            }
            FUN_100129c4(param_1,(uint)((int)&param_3[-1].unused + 3),local_8,local_10);
            SendDlgItemMessageA(param_1,((uint)param_3 & 0xffff) - 1,0x197,0,0);
          }
          else {
            FUN_100189f2(uVar11);
            wsprintfA(local_140,&DAT_10021518,(int)(char)((char)uVar11 + '`'));
            SendMessageA(param_4,0x14d,0xffffffff,(LPARAM)local_140);
          }
        }
      }
      cVar3 = *pcVar6;
      if ((((cVar3 == '\x06') && (((byte)local_10 & 3) == 2)) ||
          ((cVar3 == '\x01' || (cVar3 == '\x05')))) && (*local_14 != '\0')) {
        uVar32 = SUB41(DAT_10025814,0);
        uVar33 = (undefined1)((uint)DAT_10025814 >> 8);
        uVar34 = (undefined2)((uint)DAT_10025814 >> 0x10);
        WVar30 = 0xf000;
        UVar29 = 0xd;
        pHVar12 = GetDlgItem(param_1,(uint)(byte)pcVar6[1]);
        SendMessageA(pHVar12,UVar29,WVar30,CONCAT22(uVar34,CONCAT11(uVar33,uVar32)));
        FUN_10011b3b((LPCSTR)local_14,(LPCSTR)DAT_10025814);
        pbVar16 = FUN_1000c7d7((LPCSTR)local_14);
        if ((*pcVar6 == '\x05') && (((uint)local_10 & 2) != 0)) {
          pbVar16[2] = 0;
          uVar11 = FUN_1001818a(CONCAT22((char)*pbVar16 >> 7,(short)(char)*pbVar16));
          *pbVar16 = (byte)uVar11;
        }
        if ((((*pcVar6 == '\x01') && (local_28 == 0)) &&
            (iVar28 = FUN_1000925f(param_1,pcVar6[1]), iVar28 != 0)) &&
           (iVar28 = lstrlenA((LPCSTR)pbVar16), iVar28 < (int)(uint)*(ushort *)(pcVar6 + 5))) {
          local_28 = (uint)(byte)pcVar6[1];
        }
        if (((*pcVar6 == '\x05') && (*pbVar16 == 0)) &&
           ((((uint)local_10 & 1) != 0 &&
            ((local_28 == 0 && (iVar28 = FUN_1000925f(param_1,pcVar6[1]), iVar28 != 0)))))) {
          local_28 = (uint)(byte)pcVar6[1];
        }
        if ((((uint)local_10 & 0x400) != 0) && (FUN_1000a6f7(pbVar16), local_30 == (byte *)0x0)) {
          local_30 = pbVar16;
        }
        if ((((uint)local_10 & 0x800) != 0) && (local_2c == (byte *)0x0)) {
          local_2c = pbVar16;
        }
      }
      if (((*pcVar6 == '\x06') && (local_c = (uint)local_10 & 3, (short)local_c != 2)) &&
         (*local_14 != '\0')) {
        local_18 = FUN_100160dc((LPCSTR)local_14,0x7f);
        if (local_18 != (LPCSTR)0x0) {
          *local_18 = '\0';
        }
        lpString = FUN_1000c7d7((LPCSTR)local_14);
        if (local_18 != (LPCSTR)0x0) {
          *local_18 = '\x7f';
        }
        local_68 = lpString;
        if (((uint)local_10 & 0x80) != 0) {
          LVar15 = SendDlgItemMessageA(param_1,(uint)(byte)pcVar6[1],0x188,0,0);
          wsprintfA(lpString,&DAT_10021764,(char)LVar15 + '\x01');
          lpString = lpString + 2;
        }
        uVar32 = 0;
        uVar33 = 0;
        uVar34 = 0;
        WVar30 = 0;
        UVar29 = 0x18b;
        pHVar12 = GetDlgItem(param_1,(uint)(byte)pcVar6[1]);
        local_34 = SendMessageA(pHVar12,UVar29,WVar30,CONCAT22(uVar34,CONCAT11(uVar33,uVar32)));
        local_8 = (char *)0x0;
        if (0 < (int)local_34) {
          local_18 = (LPCSTR)((((short)local_c != 3) - 1 & 0x12) + 0x187);
          do {
            uVar32 = 0;
            uVar33 = 0;
            uVar34 = 0;
            pCVar14 = local_18;
            pcVar22 = local_8;
            pHVar12 = GetDlgItem(param_1,(uint)(byte)pcVar6[1]);
            LVar15 = SendMessageA(pHVar12,(UINT)pCVar14,(WPARAM)pcVar22,
                                  CONCAT22(uVar34,CONCAT11(uVar33,uVar32)));
            if (LVar15 != 0) {
              if (((uint)local_10 & 4) == 0) {
                if (lpString != local_68) {
                  *lpString = ' ';
                  lpString = lpString + 1;
                }
                uVar32 = SUB41(lpString,0);
                uVar33 = (undefined1)((uint)lpString >> 8);
                uVar34 = (undefined2)((uint)lpString >> 0x10);
                UVar29 = 0x189;
                pcVar22 = local_8;
                pHVar12 = GetDlgItem(param_1,(uint)(byte)pcVar6[1]);
                SendMessageA(pHVar12,UVar29,(WPARAM)pcVar22,CONCAT22(uVar34,CONCAT11(uVar33,uVar32))
                            );
                iVar28 = lstrlenA(lpString);
                lpString = lpString + iVar28;
              }
              else {
                *lpString = (char)local_8 + 'A';
                lpString = lpString + 1;
              }
            }
            local_8 = local_8 + 1;
          } while ((int)local_8 < (int)local_34);
        }
        *lpString = '\0';
      }
      if ((*pcVar6 == '\x03') && (*local_14 != '\0')) {
        pcVar22 = FUN_1000c7d7((LPCSTR)local_14);
        local_8 = FUN_1000a3d0(this,pcVar22,(byte)local_10);
        for (uVar11 = (uint)(byte)pcVar6[1]; (int)uVar11 < (int)(uint)(byte)pcVar6[2];
            uVar11 = uVar11 + 1) {
          uVar32 = 0;
          uVar33 = 0;
          uVar34 = 0;
          WVar30 = 0;
          UVar29 = 0xf0;
          pHVar12 = GetDlgItem(param_1,uVar11);
          LVar15 = SendMessageA(pHVar12,UVar29,WVar30,CONCAT22(uVar34,CONCAT11(uVar33,uVar32)));
          if (LVar15 == 1) break;
        }
        if ((int)uVar11 < (int)(uint)(byte)pcVar6[2]) {
          cVar3 = pcVar6[1];
          local_8[1] = '\0';
          *local_8 = ((char)uVar11 - cVar3) + 'A';
        }
      }
      param_2 = param_2 + 1;
    } while ((int)param_2 < local_1c);
  }
  pcVar6 = local_20;
  FUN_10016217(s_UPDATE_1002175c,param_1);
  if (*(int *)(DAT_10024f6c + 0x24) != 0) {
    uVar35 = 0;
    FUN_10009295(param_1,0x400);
  }
  iVar28 = (uint)uVar35 << 0x10;
  param_2 = 0;
  if (local_1c < 1) {
    DAT_100254e4 = 0;
    return 0;
  }
  piVar25 = (int *)(pcVar6 + 1);
  while( true ) {
    pbVar16 = local_30;
    pcVar27 = CharNextA_exref;
    pcVar22 = pcVar6 + *piVar25;
    pvVar24 = (void *)CONCAT22((short)((uint)iVar28 >> 0x10),*(ushort *)(pcVar22 + 9));
    local_14 = (byte *)(pcVar22 + 0xb);
    iVar28 = DAT_100256c0;
    if (0 < DAT_100256c0) {
      do {
        for (; *local_14 != 0; local_14 = local_14 + 1) {
        }
        local_14 = local_14 + 1;
        iVar28 = iVar28 + -1;
      } while (iVar28 != 0);
    }
    if ((*pcVar22 == '\x02') && ((ushort)param_3 == (byte)pcVar22[1])) break;
    FUN_1000a424(pvVar24,param_1,pcVar22,local_14);
    param_2 = param_2 + 1;
    piVar25 = piVar25 + 1;
    iVar28 = extraout_ECX;
    if (local_1c <= (int)param_2) {
      DAT_100254e4 = 0;
      return 0;
    }
  }
  cVar3 = pcVar22[4];
  if (cVar3 == '\x04') {
    FUN_10011ab8(s_HELPFILE_10021250,(LPSTR)local_578);
    if (local_578[0] == 0) {
      DAT_100254e4 = 0;
      return 1;
    }
    WinHelpA(DAT_10024f00,(LPCSTR)local_578,1,*(ULONG_PTR *)(pcVar22 + 5));
    DAT_100254e4 = 0;
    return 1;
  }
  if ((cVar3 == '\x06') || (cVar3 == '\a')) {
    bVar5 = *local_14;
    pbVar16 = local_14;
    bVar1 = bVar5;
    while (bVar1 != 0) {
      pbVar16 = pbVar16 + 1;
      bVar1 = *pbVar16;
    }
    do {
      pbVar17 = pbVar16;
      pbVar16 = pbVar17 + 1;
    } while (*pbVar16 != 0);
    pbVar17 = pbVar17 + 10;
    if (cVar3 != '\a') {
      local_578[0] = FUN_1001810a((void *)CONCAT31((int3)((uint)pvVar24 >> 8),bVar5),pbVar17);
      for (; (*pbVar17 != 0 && (*pbVar17 != 0x7f)); pbVar17 = pbVar17 + 1) {
      }
      if (*pbVar17 == 0x7f) {
        pbVar17 = pbVar17 + 1;
      }
      pbVar16 = local_578;
      while( true ) {
        pbVar16 = pbVar16 + 1;
        bVar5 = *pbVar17;
        if (bVar5 == 0) break;
        *pbVar16 = bVar5;
        if (bVar5 == 0x7f) {
          *pbVar16 = 0;
        }
        pbVar17 = pbVar17 + 1;
      }
      *pbVar16 = 0;
      FUN_10017150(local_578);
      DAT_100254e4 = 0;
      return 1;
    }
    pbVar16 = local_14;
    if (bVar5 != 0) {
      do {
        pbVar19 = pbVar16;
        pbVar16 = pbVar19 + 1;
      } while (*pbVar16 != 0);
      pbVar19 = pbVar19 + 2;
      uVar32 = SUB41(pbVar19,0);
      uVar33 = (undefined1)((uint)pbVar19 >> 8);
      uVar34 = (undefined2)((uint)pbVar19 >> 0x10);
      pbVar16 = FUN_1000c7d7((LPCSTR)local_14);
      FUN_1000a906(pbVar16,(byte *)CONCAT22(uVar34,CONCAT11(uVar33,uVar32)));
    }
    pbVar16 = local_578;
    for (; *pbVar17 != 0; pbVar17 = pbVar17 + 1) {
      *pbVar16 = *pbVar17;
      pbVar16 = pbVar16 + 1;
    }
    *pbVar16 = 0;
    FUN_10016217((LPCSTR)local_578,param_1);
    FUN_100096ce(param_1,0);
    FUN_10016217(s_UPDATE_1002175c,param_1);
    if (*(int *)(DAT_10024f6c + 0x24) == 0) {
      DAT_100254e4 = 0;
      return 1;
    }
    uVar32 = 0;
    uVar33 = 4;
    uVar34 = 0;
    goto LAB_100091ff;
  }
  if (cVar3 == '\x03') {
    bVar2 = FUN_1000cb6c(local_24);
    if (CONCAT31(extraout_var_02,bVar2) == 0) {
      DAT_100254e4 = 0;
      return 1;
    }
  }
  else {
    pvVar24 = (void *)(*(ushort *)(pcVar22 + 9) & 1);
    sVar20 = (short)pvVar24;
    if (sVar20 == 0) {
      if ((local_30 != (byte *)0x0) && (DAT_100254dc != '\x01')) {
        iVar28 = FUN_1001d4c0(local_30,&DAT_10021758,(void *)0x2);
        pvVar24 = extraout_ECX_00;
        pbVar17 = pbVar16;
        if (iVar28 == 0) {
          pbVar17 = pbVar16 + 2;
          while ((*pbVar17 != 0 && (*pbVar17 != 0x5c))) {
            pbVar17 = (byte *)CharNextA((LPCSTR)pbVar17);
            pvVar24 = extraout_ECX_01;
          }
          if (*pbVar17 == 0x5c) {
            pbVar17 = pbVar17 + 1;
          }
        }
        while ((*pbVar17 != 0 && (*pbVar17 != 0x5c))) {
          pbVar17 = (byte *)CharNextA((LPCSTR)pbVar17);
          pvVar24 = extraout_ECX_02;
        }
        if (*pbVar17 == 0x5c) {
          pbVar17 = pbVar17 + 1;
        }
        local_c = 0;
        if ((*pbVar17 == 0) && (*pbVar16 != 0)) {
          lstrcpyA((LPSTR)local_578,(LPCSTR)pbVar16);
          CVar4 = FUN_100160fb((LPCSTR)local_578);
          if (CVar4 != '\\') {
            lstrcatA((LPSTR)local_578,&DAT_1002134c);
          }
          lstrcatA((LPSTR)local_578,&DAT_10021754);
          iVar28 = FUN_100136c2((LPCSTR)local_578,0x17,local_8c0);
          if (iVar28 != 0) {
            FUN_10013d76(local_24,*(char **)(DAT_10025758 + 0x54),
                         *(undefined4 *)(DAT_10025758 + 0x48),2);
            DAT_100254e4 = 0;
            return 1;
          }
          uVar32 = SUB41(local_8c0,0);
          uVar33 = (undefined1)((uint)local_8c0 >> 8);
          uVar34 = (undefined2)((uint)local_8c0 >> 0x10);
          FUN_1001381c((int)local_8c0);
          pvVar24 = (void *)CONCAT22(uVar34,CONCAT11(uVar33,uVar32));
        }
        do {
          bVar5 = *pbVar17;
          if (bVar5 == 0) break;
          do {
            if (bVar5 == 0x5c) break;
            pbVar17 = (byte *)(*pcVar27)((char)pbVar17);
            bVar5 = *pbVar17;
          } while (bVar5 != 0);
          bVar5 = *pbVar17;
          *pbVar17 = 0;
          iVar28 = FUN_100136c2((LPCSTR)local_30,7,local_8c0);
          pvVar24 = extraout_ECX_03;
          if (iVar28 == 0) {
            bVar1 = local_7c0 & 0x10;
            uVar32 = SUB41(local_8c0,0);
            uVar33 = (undefined1)((uint)local_8c0 >> 8);
            uVar34 = (undefined2)((uint)local_8c0 >> 0x10);
            FUN_1001381c((int)local_8c0);
            pvVar24 = (void *)CONCAT22(uVar34,CONCAT11(uVar33,uVar32));
            if (bVar1 != 0) goto LAB_10008e71;
            uVar31 = *(undefined4 *)(DAT_10025758 + 0x48);
            pcVar6 = *(char **)(DAT_10025758 + 0x50);
LAB_10008e43:
            FUN_10013d76(local_24,pcVar6,uVar31,2);
            local_c = 1;
            pvVar24 = extraout_ECX_04;
          }
          else {
LAB_10008e71:
            pbVar16 = local_30;
            if ((local_30[1] != 0x3a) || (local_30[2] != 0)) {
              BVar9 = CreateDirectoryA((LPCSTR)local_30,(LPSECURITY_ATTRIBUTES)0x0);
              uVar34 = (undefined2)((uint)pbVar16 >> 0x10);
              uVar32 = SUB41(pbVar16,0);
              uVar33 = (undefined1)((uint)pbVar16 >> 8);
              if (BVar9 == 0) {
                iVar28 = FUN_10013b31((LPCSTR)pbVar16);
                pvVar24 = (void *)CONCAT22(uVar34,CONCAT11(uVar33,uVar32));
                if (iVar28 != 0) {
                  uVar31 = *(undefined4 *)(DAT_10025758 + 0x48);
                  pcVar6 = *(char **)(DAT_10025758 + 0x54);
                  goto LAB_10008e43;
                }
              }
              else if (bVar5 == 0) {
                RemoveDirectoryA((LPCSTR)pbVar16);
                pvVar24 = extraout_ECX_05;
              }
              else {
                FUN_1000c37c(pbVar16);
                pvVar24 = (void *)CONCAT22(uVar34,CONCAT11(uVar33,uVar32));
              }
            }
          }
          *pbVar17 = bVar5;
          if (bVar5 != 0) {
            pbVar17 = (byte *)CharNextA((LPCSTR)pbVar17);
            pvVar24 = extraout_ECX_06;
          }
          pcVar27 = CharNextA_exref;
        } while (local_c == 0);
        if (local_c != 0) {
          DAT_100254e4 = 0;
          return 1;
        }
      }
      pbVar16 = local_2c;
      if (local_2c != (byte *)0x0) {
        bVar2 = false;
        if (DAT_1002236c < 2) {
          uVar11 = *(ushort *)(PTR_DAT_10022160 + (char)*local_2c * 2) & 0x103;
        }
        else {
          uVar11 = FUN_10018115(pvVar24,(int)(char)*local_2c,0x103);
        }
        if (((uVar11 == 0) || (pbVar16[1] != 0x3a)) || (pbVar16[2] != 0)) {
          bVar2 = true;
        }
        iVar28 = FUN_1001d4c0(pbVar16,&DAT_10021758,(void *)0x2);
        if (iVar28 == 0) {
          for (pbVar17 = pbVar16 + 2; (*pbVar17 != 0 && (*pbVar17 != 0x5c));
              pbVar17 = (byte *)(*pcVar27)((char)pbVar17)) {
          }
          if (*pbVar17 == 0x5c) {
            pbVar17 = pbVar17 + 1;
          }
          for (; (*pbVar17 != 0 && (*pbVar17 != 0x5c)); pbVar17 = (byte *)(*pcVar27)((char)pbVar17))
          {
          }
          if (*pbVar17 == 0x5c) {
            pbVar17 = pbVar17 + 1;
          }
          if (*pbVar17 == 0) {
            bVar2 = false;
          }
        }
        if ((bVar2) && (iVar28 = FUN_10013b31((LPCSTR)pbVar16), iVar28 == 0)) {
          wsprintfA((LPSTR)local_578,*(LPCSTR *)(DAT_10025758 + 0x30),(char)pbVar16);
          IVar18 = FUN_10013d76(local_24,(char *)local_578,*(undefined4 *)(DAT_10025758 + 0x48),3);
          if (IVar18 == 3) {
            DAT_100254e4 = 0;
            return 1;
          }
        }
      }
      if (local_28 == 0) {
        pbVar16 = local_14;
        if (*local_14 != 0) {
          do {
            pbVar17 = pbVar16;
            pbVar16 = pbVar17 + 1;
          } while (*pbVar16 != 0);
          pbVar17 = pbVar17 + 2;
          uVar32 = SUB41(pbVar17,0);
          uVar33 = (undefined1)((uint)pbVar17 >> 8);
          uVar34 = (undefined2)((uint)pbVar17 >> 0x10);
          pbVar16 = FUN_1000c7d7((LPCSTR)local_14);
          FUN_1000a906(pbVar16,(byte *)CONCAT22(uVar34,CONCAT11(uVar33,uVar32)));
        }
        FUN_10016217(s_VERIFY_1002174c,param_1);
        if (*(int *)(DAT_10024f6c + 0x24) != 0) {
          FUN_10009295(param_1,0x400);
        }
        FUN_10011ab8(s_DLG_EVENT_TYPE_1002173c,(LPSTR)local_578);
        if (local_578[0] == 0) {
          DAT_100254e4 = 0;
          return 1;
        }
      }
      else {
LAB_10009050:
        if (sVar20 == 0) {
          pHVar12 = GetDlgItem(param_1,local_28);
          SetFocus(pHVar12);
          DAT_100254e4 = 0;
          return 1;
        }
      }
    }
    else if (local_28 != 0) goto LAB_10009050;
    pbVar16 = local_14;
    if (*local_14 != 0) {
      do {
        pbVar17 = pbVar16;
        pbVar16 = pbVar17 + 1;
      } while (*pbVar16 != 0);
      pbVar17 = pbVar17 + 2;
      uVar32 = SUB41(pbVar17,0);
      uVar33 = (undefined1)((uint)pbVar17 >> 8);
      uVar34 = (undefined2)((uint)pbVar17 >> 0x10);
      pbVar16 = FUN_1000c7d7((LPCSTR)local_14);
      FUN_1000a906(pbVar16,(byte *)CONCAT22(uVar34,CONCAT11(uVar33,uVar32)));
    }
    if ((pcVar22[4] == '\x05') || ((pcVar22[4] == '\x02' && (DAT_10025460 != 0)))) {
      DAT_10024f64 = DAT_10024f64 + 1;
      EnableWindow(param_1,0);
      iVar28 = FUN_1000779c(CONCAT22(pcVar22[3] >> 7,(short)pcVar22[3]));
      DAT_100254e4 = 1;
      EnableWindow(param_1,1);
      DAT_10024f64 = DAT_10024f64 + -1;
      SetFocus((&DAT_10025680)[DAT_10024f64]);
      FUN_100096ce(param_1,0);
      FUN_10016217(&DAT_10021774,param_1);
      if (*(int *)(DAT_10024f6c + 0x24) != 0) {
        FUN_10009295(param_1,0x400);
      }
      DAT_100254e4 = 0;
      if ((iVar28 < 0) || (0x3ff < iVar28)) {
        uVar32 = (undefined1)iVar28;
        uVar33 = (undefined1)((uint)iVar28 >> 8);
        uVar34 = (undefined2)((uint)iVar28 >> 0x10);
      }
      else {
        iVar28 = *(int *)((&DAT_10025784)[DAT_10024f64] + 1 + iVar28 * 4) +
                 (&DAT_10025784)[DAT_10024f64];
        if (*(char *)(iVar28 + 4) == '\x01') {
          FUN_10009295(param_1,0x800);
        }
        if (*(char *)(iVar28 + 4) != '\x03') {
          DAT_100254e4 = 0;
          return 1;
        }
        uVar32 = 0;
        uVar33 = 4;
        uVar34 = 0;
      }
      goto LAB_100091ff;
    }
  }
  uVar32 = (undefined1)param_2;
  uVar33 = (undefined1)(param_2 >> 8);
  uVar34 = (undefined2)(param_2 >> 0x10);
LAB_100091ff:
  FUN_10009295(param_1,CONCAT22(uVar34,CONCAT11(uVar33,uVar32)));
  DAT_100254e4 = 0;
  return 1;
}



/* ==== FUN_1000925f @ 1000925f ==== 
 * signature: undefined4 __cdecl FUN_1000925f(HWND param_1, byte param_2)
 * body: 1000925f-10009294
 */

undefined4 __cdecl FUN_1000925f(HWND param_1,byte param_2)

{
  HWND hWnd;
  BOOL BVar1;
  
  hWnd = GetDlgItem(param_1,(uint)param_2);
  if (hWnd == (HWND)0x0) {
    return 1;
  }
  BVar1 = IsWindowEnabled(hWnd);
  if ((BVar1 != 0) && (BVar1 = IsWindowVisible(hWnd), BVar1 != 0)) {
    return 1;
  }
  return 0;
}



/* ==== FUN_10009295 @ 10009295 ==== 
 * signature: undefined __cdecl FUN_10009295(HWND param_1, INT_PTR param_2)
 * body: 10009295-100092b2
 */

void __cdecl FUN_10009295(HWND param_1,INT_PTR param_2)

{
  if (DAT_10024f64 == 0) {
    DAT_100256fc = param_2;
  }
  EndDialog(param_1,param_2);
  return;
}



/* ==== _ListboxSubclassProc@16 @ 100092b3 ==== 
 * signature: undefined __stdcall _ListboxSubclassProc@16(HWND param_1, UINT param_2, WPARAM param_3, uint param_4)
 * body: 100092b3-100093e1
 */

void _ListboxSubclassProc_16(HWND param_1,UINT param_2,WPARAM param_3,uint param_4)

{
  LRESULT LVar1;
  HWND hWnd;
  WPARAM WVar2;
  uint uVar3;
  UINT Msg;
  LPARAM lParam;
  tagRECT local_1c;
  int local_c;
  int local_8;
  
                    /* 0x92b3  11  _ListboxSubclassProc@16 */
  local_c = 0;
  if ((param_2 == 0x201) || (param_2 == 0x102)) {
    local_8 = SendMessageA(param_1,0x1a1,0,0);
    if (param_2 == 0x201) {
      uVar3 = param_4 >> 0x10;
      if ((int)(param_4 & 0xffff) < local_8) {
        local_c = 1;
      }
      LVar1 = SendMessageA(param_1,0x18e,0,0);
      WVar2 = LVar1 + (int)uVar3 / local_8;
    }
    else {
      if (param_3 == 0x20) {
        local_c = 1;
      }
      WVar2 = SendMessageA(param_1,0x188,0,0);
      LVar1 = SendMessageA(param_1,0x18e,0,0);
      uVar3 = (WVar2 - LVar1) * local_8;
    }
    if (local_c != 0) {
      LVar1 = SendMessageA(param_1,0x199,WVar2,0);
      SendMessageA(param_1,0x19a,WVar2,1 - LVar1);
      SetRect(&local_1c,0,((int)uVar3 / local_8) * local_8,999,((int)uVar3 / local_8 + 1) * local_8)
      ;
      InvalidateRect(param_1,&local_1c,1);
      lParam = -1;
      WVar2 = 0xffff;
      Msg = 0x111;
      hWnd = GetParent(param_1);
      PostMessageA(hWnd,Msg,WVar2,lParam);
    }
  }
  CallWindowProcA(DAT_100254f4,param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_100093e2 @ 100093e2 ==== 
 * signature: undefined __cdecl FUN_100093e2(HDC param_1, short * param_2, uint param_3, uint param_4, ushort param_5, ushort param_6, int param_7, int param_8, int param_9, COLORREF param_10, int * param_11, RECT * param_12, HWND param_13)
 * body: 100093e2-100096cd
 */

void __cdecl
FUN_100093e2(HDC param_1,short *param_2,uint param_3,uint param_4,ushort param_5,ushort param_6,
            int param_7,int param_8,int param_9,COLORREF param_10,int *param_11,RECT *param_12,
            HWND param_13)

{
  int iVar1;
  HBRUSH pHVar2;
  int iVar3;
  HPEN h;
  HPEN h_00;
  HGDIOBJ h_01;
  uint DestWidth;
  uint DestHeight;
  RECT local_24;
  tagRECT local_14;
  
  FUN_10013502((int)(param_2 + 5),param_1,&DAT_10025564);
  SetRect(&local_14,param_3 & 0xffff,param_4 & 0xffff,100,100);
  MapDialogRect(param_13,&local_14);
  iVar1 = *(int *)(param_2 + 2);
  param_4 = 0;
  param_3 = 0;
  if (param_9 == 0) {
    if ((param_12 != (RECT *)0x0) && (param_7 == 0)) {
      param_3 = param_12->left;
      local_14.top = 0;
      local_14.left = 0;
      param_4 = param_12->top;
      DestWidth = param_12->right - param_3;
      DestHeight = param_12->bottom - param_4;
      goto LAB_1000958d;
    }
    DestWidth = local_14.right - local_14.left;
    DestHeight = local_14.bottom - local_14.top;
    if (param_7 == 0) goto LAB_1000958d;
    DestWidth = (uint)(((ulonglong)param_5 << 3) / 4);
    DestHeight = (uint)(((ulonglong)param_6 << 4) / 8);
    if (param_12 != (RECT *)0x0) {
      pHVar2 = CreateSolidBrush(DAT_10021034);
      FillRect(param_1,param_12,pHVar2);
      DeleteObject(pHVar2);
      param_3 = (int)((param_12->right - param_12->left) - DestWidth) / 2;
      param_4 = (int)((param_12->bottom - param_12->top) - DestHeight) / 2;
      goto LAB_1000958d;
    }
  }
  else {
    DestWidth = (uint)param_5;
    DestHeight = (uint)param_6;
    if (param_7 != 0) {
      param_3 = (int)((int)(DestWidth * local_14.right) / 0x96 - DestWidth) / 2;
      param_4 = (int)((int)(DestHeight * local_14.bottom) / 0xa3 - DestHeight) / 2;
    }
    local_24.top = local_14.top;
    local_24.left = local_14.left;
    local_24.bottom = local_14.top + param_4 * 2 + DestHeight;
    local_24.right = local_14.left + param_3 * 2 + DestWidth;
    if (param_11 != (int *)0x0) {
      param_11[2] = local_24.right;
      param_11[1] = local_14.top;
      *param_11 = local_14.left;
      param_11[3] = local_24.bottom;
    }
    if ((param_3 != 0) || (param_4 != 0)) {
      pHVar2 = CreateSolidBrush(param_10);
      FillRect(param_1,&local_24,pHVar2);
      DeleteObject(pHVar2);
    }
LAB_1000958d:
    if (param_12 != (RECT *)0x0) goto LAB_100095fa;
  }
  _param_5 = (*param_2 * 3) / 100;
  if (_param_5 < 3) {
    _param_5 = 3;
  }
  iVar3 = FUN_10018a65(DestWidth - (int)*param_2);
  if (iVar3 <= _param_5) {
    DestWidth = (uint)*param_2;
  }
  _param_5 = (param_2[1] * 3) / 100;
  if (_param_5 < 3) {
    _param_5 = 3;
  }
  iVar3 = FUN_10018a65(DestHeight - (int)param_2[1]);
  if (iVar3 <= _param_5) {
    DestHeight = (uint)param_2[1];
  }
LAB_100095fa:
  StretchDIBits(param_1,local_14.left + param_3,local_14.top + param_4,DestWidth,DestHeight,0,0,
                (int)*param_2,(int)param_2[1],(void *)(iVar1 + 10 + (int)param_2),
                (BITMAPINFO *)(param_2 + 5),0,0xcc0020);
  if (param_8 != 0) {
    h = CreatePen(0,1,0xffffff);
    h_00 = CreatePen(0,1,0x808080);
    h_01 = SelectObject(param_1,h);
    MoveToEx(param_1,local_24.right + -1,local_24.top,(LPPOINT)0x0);
    LineTo(param_1,local_24.right + -1,local_24.bottom + -1);
    LineTo(param_1,local_24.left,local_24.bottom + -1);
    SelectObject(param_1,h_00);
    LineTo(param_1,local_24.left,local_24.top);
    LineTo(param_1,local_24.right,local_24.top);
    SelectObject(param_1,h_01);
    DeleteObject(h);
    DeleteObject(h_00);
  }
  return;
}



/* ==== FUN_100096ce @ 100096ce ==== 
 * signature: undefined __cdecl FUN_100096ce(HWND param_1, int param_2)
 * body: 100096ce-100096fd
 */

void __cdecl FUN_100096ce(HWND param_1,int param_2)

{
  char cVar1;
  byte *pbVar2;
  
  pbVar2 = (byte *)0x0;
  cVar1 = *(char *)(&DAT_10025780)[DAT_10024f64];
  if (0 < cVar1) {
    do {
      FUN_100096fe(param_1,param_2,pbVar2);
      pbVar2 = pbVar2 + 1;
    } while ((int)pbVar2 < (int)cVar1);
  }
  return;
}



/* ==== FUN_100096fe @ 100096fe ==== 
 * signature: undefined __cdecl FUN_100096fe(HWND param_1, int param_2, byte * param_3)
 * body: 100096fe-1000a161
 */

void __cdecl FUN_100096fe(HWND param_1,int param_2,byte *param_3)

{
  ushort uVar1;
  bool bVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  HWND__ *pHVar7;
  HANDLE hObject;
  DWORD DVar8;
  HWND pHVar9;
  byte *pbVar10;
  uint uVar11;
  char *pcVar12;
  HWND pHVar13;
  LPCSTR pCVar14;
  HWND__ *this;
  LRESULT LVar15;
  WPARAM WVar16;
  undefined4 extraout_ECX;
  HWND__ *extraout_ECX_00;
  HWND__ *extraout_ECX_01;
  HWND__ *extraout_ECX_02;
  HWND__ *extraout_ECX_03;
  HWND__ *extraout_ECX_04;
  HWND__ *extraout_ECX_05;
  HWND__ *extraout_ECX_06;
  HWND__ *extraout_ECX_07;
  HWND__ *extraout_ECX_08;
  HWND__ *extraout_ECX_09;
  HWND__ *pHVar17;
  HWND__ *extraout_ECX_10;
  HWND__ *extraout_ECX_11;
  void *this_00;
  HWND__ *extraout_ECX_12;
  HWND__ *extraout_ECX_13;
  HWND__ *extraout_ECX_14;
  HWND__ *extraout_ECX_15;
  HWND__ *extraout_ECX_16;
  HWND__ *extraout_ECX_17;
  HWND__ *pHVar18;
  code *pcVar19;
  char *pcVar20;
  byte *pbVar21;
  UINT Msg;
  BOOL BVar22;
  code *dwNewLong;
  undefined *this_01;
  CHAR local_43c [256];
  CHAR local_33c [256];
  HWND__ local_23c [64];
  HWND__ local_13c [64];
  tagRECT local_3c;
  HWND__ *local_2c;
  int local_28;
  int local_24;
  tagPOINT local_20;
  HWND__ *local_18;
  byte *local_14;
  uint local_10;
  HWND__ *local_c;
  HWND local_8;
  
  pcVar20 = (char *)(*(int *)((&DAT_10025780)[DAT_10024f64] + 1 + (int)param_3 * 4) +
                    (&DAT_10025780)[DAT_10024f64]);
  uVar1 = *(ushort *)(pcVar20 + 9);
  pHVar17 = (HWND__ *)(pcVar20 + 0xb);
  param_3 = (byte *)CONCAT22(param_3._2_2_,uVar1);
  pbVar21 = param_3;
  iVar5 = DAT_10025528;
  iVar6 = 0;
  if (0 < DAT_10025528) {
    do {
      for (; (char)pHVar17->unused != '\0'; pHVar17 = (HWND__ *)((int)&pHVar17->unused + 1)) {
      }
      pHVar17 = (HWND__ *)((int)&pHVar17->unused + 1);
      iVar5 = iVar5 + -1;
      iVar6 = DAT_10025528;
    } while (iVar5 != 0);
  }
  pHVar18 = pHVar17;
  if (iVar6 < DAT_100256c0) {
    iVar6 = DAT_100256c0 - iVar6;
    do {
      for (; (char)pHVar18->unused != '\0'; pHVar18 = (HWND__ *)((int)&pHVar18->unused + 1)) {
      }
      pHVar18 = (HWND__ *)((int)&pHVar18->unused + 1);
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  cVar4 = *pcVar20;
  param_3._0_1_ = (byte)uVar1;
  local_2c = pHVar17;
  local_18 = pHVar18;
  local_c = pHVar17;
  if ((((cVar4 != '\x03') && (cVar4 != '\x04')) && (cVar4 != '\x05')) && (cVar4 != '\x06')) {
    local_8 = GetDlgItem(param_1,(uint)(byte)pcVar20[1]);
    cVar4 = (char)pHVar18->unused;
    pHVar7 = pHVar18;
    while (cVar4 != '\0') {
      pHVar7 = (HWND__ *)((int)&pHVar7->unused + 1);
      cVar4 = (char)pHVar7->unused;
    }
    cVar4 = *pcVar20;
    this = (HWND__ *)CONCAT31((int3)((uint)extraout_ECX >> 8),cVar4);
    pbVar21 = (byte *)((int)&pHVar7->unused + 1);
    if ((cVar4 == '\x01') && (*pbVar21 != 0)) {
      FUN_1000a906((byte *)local_13c,pbVar21);
      hObject = (HANDLE)FUN_1001383c((LPCSTR)local_13c,0,0);
      this = extraout_ECX_00;
      if (hObject != (HANDLE)0xffffffff) {
        DVar8 = FUN_100138b7(hObject,DAT_10025814,0xefff);
        if (0 < (int)DVar8) {
          *(undefined1 *)((int)&DAT_10025814->unused + DVar8) = 0;
          if ((uVar1 & 1) == 0) {
            SetWindowTextA(local_8,(LPCSTR)DAT_10025814);
          }
          else {
            FUN_1000a162(local_8,DAT_10025814);
          }
        }
        CloseHandle(hObject);
        this = extraout_ECX_01;
      }
    }
    else if ((cVar4 != '\0') || (pcVar20[4] != '\x02')) {
      FUN_1000a91c((byte *)DAT_10025814,(byte *)pHVar17,0xf000);
      if (((*pcVar20 == '\0') && (pcVar20[4] == '\0')) && ((pcVar20[3] & 2U) != 0)) {
        FUN_1000a1ed(local_8,(LPCSTR)DAT_10025814);
      }
      if ((param_2 != 0) || (this = pHVar17, iVar5 = FUN_1000a381((char *)pHVar17), iVar5 != 0)) {
        if ((*pcVar20 == '\x01') && ((uVar1 & 1) != 0)) {
          this = DAT_10025814;
          FUN_1000a162(local_8,DAT_10025814);
        }
        else {
          SetWindowTextA(local_8,(LPCSTR)DAT_10025814);
          this = extraout_ECX_02;
        }
      }
    }
    param_3._1_1_ = (char)(uVar1 >> 8);
    if ((*pcVar20 == '\0') && (param_3._1_1_ != '\0')) {
      SendMessageA(local_8,0x30,
                   *(WPARAM *)
                    (*(int *)(&DAT_10025480 + DAT_10024f64 * 4) + -4 + (uint)(uVar1 >> 8) * 4),0);
      this = extraout_ECX_03;
    }
    if (*pcVar20 == '\x02') {
      if (((uVar1 & 2) != 0) && (param_3._1_1_ != '\0')) {
        SendMessageA(local_8,0x30,
                     *(WPARAM *)
                      (*(int *)(&DAT_10025480 + DAT_10024f64 * 4) + -4 + (uint)(uVar1 >> 8) * 4),0);
        this = extraout_ECX_04;
      }
      if (*pcVar20 == '\x02') {
        if (((DAT_1002583c._1_1_ & 1) == 0) || (pcVar20[4] != '\x03')) {
          if ((char)pHVar18->unused == '\0') goto LAB_10009966;
          FUN_10011ab8((LPCSTR)pHVar18,(LPSTR)local_23c);
          if (((char)local_23c[0].unused == '!') && (local_23c[0].unused._1_1_ == '\0'))
          goto LAB_1000994a;
          BVar22 = IsWindowEnabled(local_8);
          this = extraout_ECX_05;
          if (BVar22 != 0) goto LAB_10009966;
          BVar22 = 1;
        }
        else {
LAB_1000994a:
          BVar22 = 0;
        }
        EnableWindow(local_8,BVar22);
        this = extraout_ECX_06;
      }
    }
LAB_10009966:
    if ((*pcVar20 == '\0') &&
       (((pcVar20[4] == '\x03' || (pcVar20[4] == '\x04')) &&
        (pHVar9 = GetDlgItem(param_1,(uint)(byte)pcVar20[1]), this = extraout_ECX_07,
        pHVar9 != (HWND)0x0)))) {
      ShowWindow(pHVar9,0);
      this = extraout_ECX_08;
    }
    goto LAB_1000a0fe;
  }
  pbVar10 = (byte *)FUN_100160dc((LPCSTR)pHVar18,0x7f);
  if (pbVar10 != (byte *)0x0) {
    *pbVar10 = 0;
  }
  pHVar17 = local_23c;
  local_14 = pbVar10;
  FUN_10011ab8((LPCSTR)pHVar18,(LPSTR)pHVar17);
  if (pbVar10 != (byte *)0x0) {
    *pbVar10 = 0x7f;
  }
  pcVar19 = GetDlgItem_exref;
  if (*pcVar20 == '\x06') {
    pHVar9 = GetDlgItem(param_1,(uint)(byte)pcVar20[1]);
    SendMessageA(pHVar9,0x194,0x3ff,0);
    pHVar17 = extraout_ECX_09;
  }
  cVar4 = *pcVar20;
  if ((cVar4 == '\x06') &&
     (pHVar17 = (HWND__ *)(CONCAT31((int3)((uint)pHVar17 >> 8),(byte)param_3) & 0xffffff03),
     (char)pHVar17 == '\x02')) {
    local_10 = 1;
    lstrcpyA((LPSTR)local_13c,(LPCSTR)local_c);
    pHVar17 = local_13c;
    FUN_1000a906((byte *)local_13c,(byte *)pHVar17);
    pHVar18 = local_13c;
    if (DAT_1002236c < 2) {
      uVar11 = *(ushort *)(PTR_DAT_10022160 + (char)local_13c[0].unused * 2) & 0x103;
    }
    else {
      uVar11 = FUN_10018115(pHVar17,(int)(char)local_13c[0].unused,0x103);
    }
    if ((uVar11 == 0) || (local_13c[0].unused._1_1_ != ':')) {
LAB_10009ab3:
      pcVar12 = FUN_1000c7d7(s__WIN__1002178c);
      uVar11 = FUN_1001818a((int)*pcVar12 - 0x40);
      FUN_100189f2(uVar11);
    }
    else {
      uVar11 = FUN_1001818a((int)(char)local_13c[0].unused);
      iVar5 = FUN_100189f2(uVar11 - 0x40);
      if (iVar5 == 0) {
        local_10 = 0;
      }
      pHVar18 = (HWND__ *)((int)&local_13c[0].unused + 2);
      if (local_10 != 0) goto LAB_10009ab3;
    }
    pHVar9 = GetDlgItem(param_1,(byte)pcVar20[1] + 3);
    pHVar13 = GetDlgItem(param_1,(byte)pcVar20[1] + 2);
    FUN_10012780(pHVar13,pHVar9);
    FUN_100136b2(&DAT_1002134c);
    pHVar17 = local_18;
    if ((char)pHVar18->unused != '\0') {
      if ((uVar1 & 8) == 0) {
        pCVar14 = FUN_10016116((LPCSTR)pHVar18,0x5c);
        *pCVar14 = '\0';
      }
      pHVar17 = local_18;
      if ((char)pHVar18->unused == '\\') {
        FUN_100136b2((LPCSTR)pHVar18);
        pHVar17 = local_18;
      }
    }
    for (; (char)pHVar17->unused != '\0'; pHVar17 = (HWND__ *)((int)&pHVar17->unused + 1)) {
    }
    pbVar10 = (byte *)((int)&pHVar17->unused + 1);
    FUN_1000a906(pbVar10,(byte *)local_c);
    pCVar14 = FUN_100160dc((LPCSTR)pbVar10,0xd);
    if (pCVar14 != (LPCSTR)0x0) {
      *pCVar14 = '\0';
    }
    FUN_100129c4(param_1,CONCAT22((short)((uint)pCVar14 >> 0x10),(ushort)(byte)pcVar20[1]) + 1,
                 (LPCSTR)local_c,pbVar21);
    pHVar9 = GetDlgItem(param_1,(uint)(byte)pcVar20[1]);
    GetWindowRect(pHVar9,&local_3c);
    local_20.x = local_3c.left + 1;
    local_20.y = local_3c.top;
    ScreenToClient(param_1,&local_20);
    this = extraout_ECX_10;
    if (param_2 != 0) {
      MoveWindow(pHVar9,local_20.x,local_20.y,(local_3c.right - local_3c.left) + -1,
                 local_3c.bottom - local_3c.top,1);
      this = extraout_ECX_11;
    }
  }
  else if ((cVar4 == '\x05') && ((uVar1 & 2) != 0)) {
    if (DAT_1002236c < 2) {
      uVar11 = *(ushort *)(PTR_DAT_10022160 + (char)local_23c[0].unused * 2) & 0x103;
    }
    else {
      uVar11 = FUN_10018115(pHVar17,(int)(char)local_23c[0].unused,0x103);
    }
    if (uVar11 != 0) {
      uVar11 = FUN_1001818a((int)(char)local_23c[0].unused);
      FUN_100189f2(uVar11 - 0x40);
    }
    this = GetDlgItem(param_1,(byte)pcVar20[1] + 1);
    pHVar9 = GetDlgItem(param_1,(uint)(byte)pcVar20[1]);
    FUN_10012780(pHVar9,this);
  }
  else {
    if (((cVar4 == '\x06') && (((byte)param_3 & 3) == 1)) ||
       ((cVar4 == '\x05' && ((uVar1 & 1) != 0)))) {
      FUN_1000e1ab();
    }
    else {
      FUN_1000a91c((byte *)DAT_10025814,(byte *)local_c,0xf000);
    }
    if (*pcVar20 == '\x06') {
      if ((((byte)param_3 & 3) == 3) && (param_2 != 0)) {
        dwNewLong = _ListboxSubclassProc_16;
        iVar5 = -4;
        pHVar9 = GetDlgItem(param_1,(uint)(byte)pcVar20[1]);
        DAT_100254f4 = SetWindowLongA(pHVar9,iVar5,(LONG)dwNewLong);
      }
      if ((*pcVar20 == '\x06') && (((byte)param_3 & 3) != 2)) {
        SendDlgItemMessageA(param_1,(uint)(byte)pcVar20[1],0x184,0,0);
      }
    }
    if (*pcVar20 == '\x05') {
      SendDlgItemMessageA(param_1,(uint)(byte)pcVar20[1],0x14b,0,0);
    }
    local_10 = 0;
    local_c = DAT_10025814;
    this = local_13c;
    cVar4 = (char)DAT_10025814->unused;
    bVar2 = true;
    if (cVar4 != '\0') {
      do {
        if (cVar4 == '\r') {
          *(undefined1 *)&this->unused = 0;
          for (; (cVar4 = (char)local_c->unused, cVar4 == '\r' || (cVar4 == '\n'));
              local_c = (HWND__ *)((int)&local_c->unused + 1)) {
          }
          cVar4 = *pcVar20;
          uVar11 = local_10;
          if (cVar4 == '\x03') {
LAB_10009f17:
            local_8 = GetDlgItem(param_1,(byte)pcVar20[1] + uVar11);
            SetWindowTextA(local_8,(LPCSTR)local_13c);
            uVar3 = local_10;
            pCVar14 = FUN_100160dc((LPCSTR)local_23c,local_10 + 0x41);
            if (pCVar14 == (LPCSTR)0x0) {
              if (*pcVar20 != '\x03') {
                SendDlgItemMessageA(param_1,(byte)pcVar20[1] + uVar11,0xf1,0,0);
              }
            }
            else {
              if (*pcVar20 == '\x03') {
                CheckRadioButton(param_1,(uint)(byte)pcVar20[1],(byte)pcVar20[2] - 1,
                                 uVar11 + (byte)pcVar20[1]);
              }
              else {
                SendDlgItemMessageA(param_1,(byte)pcVar20[1] + uVar11,0xf1,1,0);
              }
              bVar2 = false;
            }
            pCVar14 = FUN_100160dc((LPCSTR)local_23c,uVar3 + 0x61);
            if (pCVar14 == (LPCSTR)0x0) {
              BVar22 = IsWindowEnabled(local_8);
              if (BVar22 != 0) goto LAB_10009fde;
              BVar22 = 1;
            }
            else {
              BVar22 = 0;
            }
            EnableWindow(local_8,BVar22);
          }
          else {
            if (cVar4 == '\x04') {
              if ((uVar1 & 2) != 0) {
                uVar11 = local_10 * 2;
                local_8 = GetDlgItem(param_1,(byte)pcVar20[1] + 1 + uVar11);
                if (*local_14 != 0) {
                  local_14 = local_14 + 1;
                }
                pbVar21 = local_14;
                FUN_1000a507(this_00,local_14,&local_24);
                while ((*pbVar21 != 0 && (*pbVar21 != 0x7f))) {
                  pbVar21 = pbVar21 + 1;
                  local_14 = pbVar21;
                }
                wsprintfA(local_43c,s__ld_k_1002177c,local_24);
                SetWindowTextA(local_8,local_43c);
              }
              goto LAB_10009f17;
            }
            if ((cVar4 == '\x06') && (((byte)param_3 & 0x43) == 0x43)) {
              if (*local_14 != 0) {
                local_14 = local_14 + 1;
              }
              pbVar21 = local_14;
              FUN_1000a507(this,local_14,&local_28);
              while ((*pbVar21 != 0 && (*pbVar21 != 0x7f))) {
                pbVar21 = pbVar21 + 1;
                local_14 = pbVar21;
              }
              wsprintfA(local_33c,&DAT_10021784,local_28);
              lstrcatA((LPSTR)local_13c,local_33c);
            }
            cVar4 = *pcVar20;
            if ((((cVar4 != '\x06') || (((byte)param_3 & 3) != 1)) &&
                ((cVar4 != '\x05' || ((uVar1 & 1) == 0)))) ||
               (LVar15 = SendDlgItemMessageA(param_1,(uint)(byte)pcVar20[1],
                                             ((cVar4 != '\x06') - 1 & 0x4a) + 0x158,0xffffffff,
                                             (LPARAM)local_13c), LVar15 < 0)) {
              SendDlgItemMessageA(param_1,(uint)(byte)pcVar20[1],
                                  ((*pcVar20 != '\x06') - 1 & 0x3d) + 0x143,0,(LPARAM)local_13c);
            }
            if (*pcVar20 == '\x06') {
              if ((uVar1 & 4) == 0) {
                iVar5 = lstrcmpiA((LPCSTR)local_13c,(LPCSTR)local_23c);
                if (iVar5 == 0) goto LAB_10009e50;
              }
              else {
                pCVar14 = FUN_100160dc((LPCSTR)local_23c,local_10 + 0x41);
                if (pCVar14 != (LPCSTR)0x0) {
LAB_10009e50:
                  if ((uVar1 & 0x80) == 0) {
                    bVar2 = false;
                  }
                  if ((uVar1 & 0x10) == 0) {
                    WVar16 = local_10;
                    if (((byte)param_3 & 3) == 3) {
                      uVar11 = 1;
                      Msg = 0x19a;
                    }
                    else {
                      uVar11 = 0;
                      Msg = 0x186;
                    }
                  }
                  else {
                    uVar11 = local_10 & 0xffff;
                    Msg = 0x185;
                    WVar16 = 1;
                  }
                  SendDlgItemMessageA(param_1,(uint)(byte)pcVar20[1],Msg,WVar16,uVar11);
                }
              }
            }
          }
LAB_10009fde:
          local_10 = local_10 + 1;
          this = local_13c;
        }
        else {
          if ((int)this - (int)local_13c < 0xff) {
            *(char *)&this->unused = cVar4;
            this = (HWND__ *)((int)&this->unused + 1);
          }
          local_c = (HWND__ *)((int)&local_c->unused + 1);
        }
        cVar4 = (char)local_c->unused;
      } while (cVar4 != '\0');
      pcVar19 = GetDlgItem_exref;
      if (!bVar2) goto LAB_1000a0b0;
    }
    if (*pcVar20 == '\x03') {
      SendDlgItemMessageA(param_1,(uint)(byte)pcVar20[1],0xf1,1,0);
      this = extraout_ECX_12;
    }
    if (((bVar2) && (*pcVar20 == '\x06')) && ((uVar1 & 0x10) == 0)) {
      WVar16 = 0;
      if ((uVar1 & 0x80) != 0) {
        if (DAT_1002236c < 2) {
          uVar11 = (byte)PTR_DAT_10022160[(char)local_23c[0].unused * 2] & 4;
          this_01 = PTR_DAT_10022160;
        }
        else {
          this_01 = (undefined *)0x4;
          uVar11 = FUN_10018115(this,(int)(char)local_23c[0].unused,4);
        }
        if (uVar11 != 0) {
          iVar5 = FUN_1001810a(this_01,(byte *)local_23c);
          WVar16 = iVar5 - 1;
          if ((int)WVar16 < 0) {
            WVar16 = 0;
          }
        }
      }
      SendDlgItemMessageA(param_1,(uint)(byte)pcVar20[1],0x186,WVar16,0);
      this = extraout_ECX_13;
    }
  }
LAB_1000a0b0:
  if (*pcVar20 == '\x05') {
    pHVar9 = (HWND)(*pcVar19)(param_1,pcVar20[1]);
    if ((uVar1 & 1) == 0) {
      pHVar17 = local_23c;
      if ((uVar1 & 4) != 0) {
        WVar16 = SendMessageA(pHVar9,0x158,0xffffffff,(LPARAM)local_23c);
        this = extraout_ECX_16;
        if (WVar16 != 0xffffffff) {
          SendMessageA(pHVar9,0x14e,WVar16,0);
          this = extraout_ECX_17;
        }
        goto LAB_1000a0fe;
      }
    }
    else {
      FUN_1000a91c((byte *)DAT_10025814,(byte *)local_2c,0xf000);
      pCVar14 = FUN_100160dc((LPCSTR)DAT_10025814,0xd);
      pHVar17 = DAT_10025814;
      if (pCVar14 != (LPCSTR)0x0) {
        *pCVar14 = '\0';
        pHVar17 = DAT_10025814;
      }
    }
    SetWindowTextA(pHVar9,(LPCSTR)pHVar17);
    this = extraout_ECX_14;
  }
LAB_1000a0fe:
  if (*pcVar20 == '\x01') {
    SendDlgItemMessageA(param_1,(uint)(byte)pcVar20[1],0xc5,*(uint *)(pcVar20 + 5) >> 0x10,0);
    this = extraout_ECX_15;
  }
  FUN_1000a424(this,param_1,pcVar20,(byte *)local_18);
  return;
}



/* ==== FUN_1000a162 @ 1000a162 ==== 
 * signature: undefined __cdecl FUN_1000a162(HWND param_1, undefined4 param_2)
 * body: 1000a162-1000a195
 */

void __cdecl FUN_1000a162(HWND param_1,undefined4 param_2)

{
  undefined4 local_10;
  undefined4 local_c;
  code *local_8;
  
  local_c = 0;
  local_10 = param_2;
  DAT_10024ee0 = 0;
  local_8 = FUN_1000a196;
  SendMessageA(param_1,0x449,2,(LPARAM)&local_10);
  return;
}



/* ==== FUN_1000a196 @ 1000a196 ==== 
 * signature: undefined4 __stdcall FUN_1000a196(int param_1, undefined4 * param_2, uint param_3, uint * param_4)
 * body: 1000a196-1000a1ec
 */

undefined4 FUN_1000a196(int param_1,undefined4 *param_2,uint param_3,uint *param_4)

{
  LPCSTR lpString;
  uint uVar1;
  
  lpString = (LPCSTR)(DAT_10024ee0 + param_1);
  uVar1 = lstrlenA(lpString);
  if ((int)uVar1 < (int)param_3) {
    *param_4 = uVar1;
    if (0 < (int)uVar1) {
      FUN_10018490(param_2,(undefined4 *)lpString,uVar1);
    }
  }
  else {
    FUN_10018490(param_2,(undefined4 *)lpString,param_3);
    DAT_10024ee0 = DAT_10024ee0 + param_3;
    *param_4 = param_3;
  }
  return 0;
}



/* ==== FUN_1000a1ed @ 1000a1ed ==== 
 * signature: undefined __cdecl FUN_1000a1ed(HWND param_1, LPCSTR param_2)
 * body: 1000a1ed-1000a380
 */

void __cdecl FUN_1000a1ed(HWND param_1,LPCSTR param_2)

{
  char *pcVar1;
  int iVar2;
  LPSTR pCVar3;
  char cVar4;
  char *lpString1;
  CHAR *lpString2;
  tagSIZE *ptVar5;
  CHAR local_228 [252];
  CHAR aCStack_12c [4];
  char local_128 [255];
  undefined1 local_29;
  tagRECT local_28;
  HGDIOBJ local_18;
  tagSIZE local_14;
  HGDIOBJ local_c;
  HDC local_8;
  
  if (param_1 != (HWND)0x0) {
    GetWindowRect(param_1,&local_28);
    local_28.right = local_28.right - local_28.left;
    local_c = (HGDIOBJ)SendMessageA(param_1,0x31,0,0);
    local_8 = GetDC(param_1);
    if (local_c != (HGDIOBJ)0x0) {
      local_18 = SelectObject(local_8,local_c);
    }
    ptVar5 = &local_14;
    iVar2 = lstrlenA(param_2);
    GetTextExtentPointA(local_8,param_2,iVar2,ptVar5);
    if (local_28.right <= local_14.cx) {
      _strncpy(local_128,param_2,0x100);
      local_29 = 0;
      lpString1 = local_128;
      while ((local_128[0] != '\0' && (local_128[0] != '\\'))) {
        pcVar1 = lpString1 + 1;
        lpString1 = lpString1 + 1;
        local_128[0] = *pcVar1;
      }
      if (*lpString1 == '\\') {
        lpString1 = lpString1 + 1;
      }
      if (local_28.right <= local_14.cx) {
        do {
          pCVar3 = lpString1;
          if (*lpString1 != '.') goto LAB_1000a2d5;
          cVar4 = '.';
          do {
            if (cVar4 == '\\') break;
            cVar4 = pCVar3[1];
            pCVar3 = pCVar3 + 1;
          } while (cVar4 != '\0');
          if (*pCVar3 != '\\') goto LAB_1000a2d5;
          do {
            pCVar3 = pCVar3 + 1;
LAB_1000a2d5:
          } while ((*pCVar3 != '\0') && (*pCVar3 != '\\'));
          if ((*pCVar3 == '\0') || ((int)pCVar3 - (int)lpString1 < 4)) {
            lpString2 = &DAT_10021794;
            iVar2 = lstrlenA(local_128);
            pCVar3 = aCStack_12c + iVar2;
          }
          else {
            lstrcpyA(local_228,pCVar3);
            lstrcpyA(lpString1,&DAT_10021794);
            lpString2 = local_228;
            pCVar3 = lpString1 + 3;
          }
          lstrcpyA(pCVar3,lpString2);
          ptVar5 = &local_14;
          iVar2 = lstrlenA(local_128);
          GetTextExtentPointA(local_8,local_128,iVar2,ptVar5);
        } while (local_28.right <= local_14.cx);
      }
      lstrcpyA(param_2,local_128);
    }
    if (local_c != (HGDIOBJ)0x0) {
      SelectObject(local_8,local_18);
    }
    ReleaseDC(param_1,local_8);
  }
  return;
}



/* ==== FUN_1000a381 @ 1000a381 ==== 
 * signature: undefined4 __cdecl FUN_1000a381(char * param_1)
 * body: 1000a381-1000a39e
 */

undefined4 __cdecl FUN_1000a381(char *param_1)

{
  while( true ) {
    if (*param_1 == '\0') {
      return 0;
    }
    if ((*param_1 == '%') && (param_1 = param_1 + 1, *param_1 != '%')) break;
    param_1 = param_1 + 1;
  }
  return 1;
}



/* ==== FUN_1000a39f @ 1000a39f ==== 
 * signature: undefined4 __cdecl FUN_1000a39f(int param_1)
 * body: 1000a39f-1000a3cf
 */

undefined4 __cdecl FUN_1000a39f(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (-1 < DAT_10024f64) {
    piVar2 = &DAT_10025680;
    do {
      if (*piVar2 == param_1) break;
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 <= DAT_10024f64);
    if (iVar1 <= DAT_10024f64) {
      return (&DAT_10025780)[iVar1];
    }
  }
  return 0;
}



/* ==== FUN_1000a3d0 @ 1000a3d0 ==== 
 * signature: char * __thiscall FUN_1000a3d0(void * this, char * param_1, byte param_2)
 * body: 1000a3d0-1000a423
 */

char * __thiscall FUN_1000a3d0(void *this,char *param_1,byte param_2)

{
  uint uVar1;
  char *pcVar2;
  undefined *puVar3;
  
  pcVar2 = param_1;
  if ((param_2 & 4) != 0) {
    for (; *param_1 != '\0'; param_1 = param_1 + 1) {
      if (DAT_1002236c < 2) {
        uVar1 = (byte)PTR_DAT_10022160[*param_1 * 2] & 2;
        this = PTR_DAT_10022160;
      }
      else {
        puVar3 = (undefined *)0x2;
        uVar1 = FUN_10018115(this,(int)*param_1,2);
        this = puVar3;
      }
      if (uVar1 != 0) {
        *pcVar2 = *param_1;
        pcVar2 = pcVar2 + 1;
      }
    }
    *pcVar2 = '\0';
    return pcVar2;
  }
  return param_1;
}



/* ==== FUN_1000a424 @ 1000a424 ==== 
 * signature: undefined __thiscall FUN_1000a424(void * this, HWND param_1, char * param_2, byte * param_3)
 * body: 1000a424-1000a506
 */

void __thiscall FUN_1000a424(void *this,HWND param_1,char *param_2,byte *param_3)

{
  byte bVar1;
  char *pcVar2;
  byte *pbVar3;
  uint uVar4;
  HWND hWnd;
  int iVar5;
  void *this_00;
  CHAR local_204 [256];
  CHAR local_104 [256];
  
  pbVar3 = param_3;
  pcVar2 = param_2;
  if ((*param_2 == '\0') && (param_2[4] == '\0')) {
    param_2 = (char *)0x0;
    bVar1 = *param_3;
    if (bVar1 == 0) {
      pbVar3 = param_3 + 1;
    }
    else {
      param_3 = (byte *)FUN_1001807f(this,param_3);
      pbVar3 = FUN_1000a507(this_00,pbVar3,(int *)&param_2);
    }
    if (*pbVar3 == 0) {
      if (bVar1 == 0) {
        return;
      }
      param_2 = param_2 + -(int)param_3;
    }
    else {
      FUN_10011ab8((LPCSTR)pbVar3,local_104);
      uVar4 = FUN_10014a27(local_104,0);
      param_2 = (char *)(uVar4 - (int)param_2);
    }
    wsprintfA(local_104,s__ld_k_1002177c,param_2);
    hWnd = GetDlgItem(param_1,(uint)(byte)pcVar2[1]);
    GetWindowTextA(hWnd,local_204,0x100);
    iVar5 = lstrcmpA(local_204,local_104);
    if (iVar5 != 0) {
      SetWindowTextA(hWnd,local_104);
    }
  }
  return;
}



/* ==== FUN_1000a507 @ 1000a507 ==== 
 * signature: byte * __thiscall FUN_1000a507(void * this, byte * param_1, int * param_2)
 * body: 1000a507-1000a6f6
 */

byte * __thiscall FUN_1000a507(void *this,byte *param_1,int *param_2)

{
  LPCSTR pCVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  LPCSTR pCVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined4 *puVar9;
  byte *pbVar10;
  undefined4 local_124 [64];
  byte local_24 [32];
  
  pbVar7 = param_1;
  iVar3 = FUN_1001807f(this,param_1);
  *param_2 = iVar3;
  pbVar8 = param_1;
  while( true ) {
    if (DAT_1002236c < 2) {
      uVar4 = (byte)PTR_DAT_10022160[(char)*pbVar8 * 2] & 4;
      pbVar7 = PTR_DAT_10022160;
    }
    else {
      pbVar10 = (byte *)0x4;
      uVar4 = FUN_10018115(pbVar7,(int)(char)*pbVar8,4);
      pbVar7 = pbVar10;
    }
    if (uVar4 == 0) break;
    pbVar8 = pbVar8 + 1;
  }
  if (*pbVar8 == 0x20) {
    pbVar8 = pbVar8 + 1;
  }
  bVar2 = *pbVar8;
  if (bVar2 != 0) {
    puVar9 = local_124;
    do {
      if ((bVar2 == 9) || (bVar2 == 0x7f)) break;
      pbVar7 = local_24;
      while (((bVar2 != 0 && (bVar2 != 0x20)) && (bVar2 != 9))) {
        *pbVar7 = bVar2;
        pbVar10 = pbVar8 + 1;
        pbVar7 = pbVar7 + 1;
        pbVar8 = pbVar8 + 1;
        bVar2 = *pbVar10;
      }
      *pbVar7 = 0;
      pbVar7 = local_24;
      puVar5 = FUN_1000c7d7((LPCSTR)pbVar7);
      bVar2 = *pbVar8;
      *puVar9 = puVar5;
      if (bVar2 == 0x20) {
        pbVar8 = pbVar8 + 1;
      }
      bVar2 = *pbVar8;
      puVar9 = puVar9 + 1;
    } while (bVar2 != 0);
  }
  if (*pbVar8 == 9) {
    pbVar8 = pbVar8 + 1;
  }
  if (*pbVar8 == 0x20) {
    pbVar8 = pbVar8 + 1;
  }
  param_1 = (byte *)0x0;
  do {
    while( true ) {
      bVar2 = *pbVar8;
      if ((bVar2 == 0) || (bVar2 == 0x7f)) {
        return pbVar8 + 1;
      }
      if (DAT_1002236c < 2) {
        uVar4 = (byte)PTR_DAT_10022160[(char)bVar2 * 2] & 4;
        pbVar7 = PTR_DAT_10022160;
      }
      else {
        pbVar10 = (byte *)0x4;
        uVar4 = FUN_10018115(pbVar7,(int)(char)bVar2,4);
        pbVar7 = pbVar10;
      }
      if (uVar4 == 0) break;
      if (param_1 == (byte *)0x0) {
        pbVar10 = pbVar8;
        iVar3 = FUN_1001807f(pbVar7,pbVar8);
        pbVar7 = pbVar10;
        *param_2 = *param_2 + iVar3;
      }
      else {
        param_1 = param_1 + -1;
      }
      while( true ) {
        if (DAT_1002236c < 2) {
          uVar4 = (byte)PTR_DAT_10022160[(char)*pbVar8 * 2] & 4;
          pbVar7 = PTR_DAT_10022160;
        }
        else {
          pbVar10 = (byte *)0x4;
          uVar4 = FUN_10018115(pbVar7,(int)(char)*pbVar8,4);
          pbVar7 = pbVar10;
        }
        if (uVar4 == 0) break;
        pbVar8 = pbVar8 + 1;
      }
      if (*pbVar8 == 0x20) {
        pbVar8 = pbVar8 + 1;
      }
    }
    if ((*pbVar8 == 9) && (pbVar8 = pbVar8 + 1, 0 < (int)param_1)) {
      param_1 = param_1 + 1;
    }
    pbVar10 = pbVar8;
    iVar3 = FUN_1001810a(pbVar7,pbVar8);
    while( true ) {
      if (DAT_1002236c < 2) {
        uVar4 = (byte)PTR_DAT_10022160[(char)*pbVar8 * 2] & 4;
        pbVar10 = PTR_DAT_10022160;
      }
      else {
        pbVar7 = (byte *)0x4;
        uVar4 = FUN_10018115(pbVar10,(int)(char)*pbVar8,4);
        pbVar10 = pbVar7;
      }
      if (uVar4 == 0) break;
      pbVar8 = pbVar8 + 1;
    }
    if (*pbVar8 == 0x20) {
      pbVar8 = pbVar8 + 1;
    }
    pbVar7 = local_24;
    for (; (((bVar2 = *pbVar8, bVar2 != 0 && (bVar2 != 0x20)) && (bVar2 != 9)) && (bVar2 != 0x7f));
        pbVar8 = pbVar8 + 1) {
      *pbVar7 = bVar2;
      pbVar7 = pbVar7 + 1;
    }
    *pbVar7 = 0;
    pbVar10 = local_24;
    if (local_24[0] != 0) {
      pCVar1 = (LPCSTR)local_124[iVar3];
      do {
        pbVar7 = (byte *)(int)(char)*pbVar10;
        pCVar6 = FUN_100160dc(pCVar1,(int)pbVar7);
        if (pCVar6 != (LPCSTR)0x0) break;
        pbVar10 = pbVar10 + 1;
      } while (*pbVar10 != 0);
    }
    if ((*pbVar10 == 0) && (param_1 == (byte *)0x0)) {
      param_1 = (byte *)0x1;
    }
    for (; *pbVar8 == 0x20; pbVar8 = pbVar8 + 1) {
    }
  } while( true );
}



/* ==== FUN_1000a6f7 @ 1000a6f7 ==== 
 * signature: undefined __cdecl FUN_1000a6f7(byte * param_1)
 * body: 1000a6f7-1000a88d
 */

void __cdecl FUN_1000a6f7(byte *param_1)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte local_108 [256];
  undefined4 local_8;
  
  bVar2 = *param_1;
  pbVar6 = param_1;
  while (bVar2 == 0x20) {
    pbVar6 = pbVar6 + 1;
    bVar2 = *pbVar6;
  }
  FUN_1001616e((LPSTR)pbVar6,(uint *)&DAT_100217a0);
  lstrcpyA((LPSTR)local_108,(LPCSTR)pbVar6);
  lstrcpyA((LPSTR)param_1,(LPCSTR)local_108);
  if (DAT_1002588c == 0) {
    bVar2 = *param_1;
    pbVar6 = param_1;
    while (bVar2 != 0) {
      if (*pbVar6 == 0x20) {
        *pbVar6 = 0x5f;
      }
      pbVar6 = (byte *)CharNextA((LPCSTR)pbVar6);
      bVar2 = *pbVar6;
    }
  }
  iVar3 = FUN_1001d4c0(param_1,&DAT_10021758,(void *)0x2);
  if (iVar3 == 0) {
    return;
  }
  bVar1 = false;
  bVar2 = *param_1;
  pbVar6 = param_1;
  while (((bVar2 != 0 && (bVar2 != 0x3a)) && (bVar2 != 0x5c))) {
    pbVar6 = (byte *)CharNextA((LPCSTR)pbVar6);
    bVar2 = *pbVar6;
  }
  if (*pbVar6 != 0) {
    if (*pbVar6 == 0x3a) {
      bVar1 = true;
      pbVar6 = pbVar6 + 1;
      goto LAB_1000a7af;
    }
    if (pbVar6 == param_1) goto LAB_1000a7af;
  }
  pbVar6 = param_1;
LAB_1000a7af:
  if (*pbVar6 != 0x5c) {
    lstrcpyA((LPSTR)local_108,(LPCSTR)pbVar6);
    lstrcpyA((LPSTR)pbVar6,&DAT_1002134c);
    lstrcpyA((LPSTR)(pbVar6 + 1),(LPCSTR)local_108);
  }
  iVar3 = 0;
  if (!bVar1) {
    lstrcpyA((LPSTR)local_108,(LPCSTR)param_1);
    pbVar6 = local_108;
    iVar4 = FUN_100189af();
    wsprintfA((LPSTR)param_1,s__c__s_10021798,iVar4 + 0x40,pbVar6);
  }
  iVar4 = lstrlenA((LPCSTR)param_1);
  if (iVar4 < 4) {
    param_1[2] = 0;
  }
  else if (DAT_1002588c == 0) {
    bVar1 = false;
    pbVar6 = local_108;
    bVar2 = *param_1;
    pbVar5 = param_1;
    while (bVar2 != 0) {
      if ((((iVar3 < 3) || ((iVar3 < 8 && (!bVar1)))) || (bVar2 = *pbVar5, bVar2 == 0x5c)) ||
         (bVar2 == 0x2e)) {
        bVar2 = *pbVar5;
        *pbVar6 = bVar2;
        pbVar6 = pbVar6 + 1;
        iVar3 = iVar3 + 1;
      }
      if (bVar2 == 0x5c) {
        local_8 = 0;
        bVar1 = false;
        iVar3 = 0;
      }
      if (bVar2 == 0x2e) {
        bVar1 = true;
        iVar3 = 0;
      }
      pbVar5 = pbVar5 + 1;
      bVar2 = *pbVar5;
    }
    *pbVar6 = 0;
    lstrcpyA((LPSTR)param_1,(LPCSTR)local_108);
  }
  return;
}



/* ==== FUN_1000a88e @ 1000a88e ==== 
 * signature: undefined __stdcall FUN_1000a88e(void)
 * body: 1000a88e-1000a905
 */

void FUN_1000a88e(void)

{
  char cVar1;
  uint uVar2;
  
  cVar1 = *DAT_10024b60;
  if (cVar1 == '\x06') {
    DAT_10024b60 = DAT_10024b60 + DAT_100256c0 * 0xc + (DAT_100210c2 - 0xc);
    uVar2 = (uint)DAT_100210e6;
  }
  else {
    uVar2 = (uint)(byte)(&DAT_10021104)[cVar1] * DAT_100256c0 + (uint)(byte)(&DAT_100210e0)[cVar1];
    DAT_10024b60 = DAT_10024b60 + (byte)(&DAT_100210bc)[cVar1];
  }
  for (; uVar2 != 0; uVar2 = uVar2 - 1) {
    for (; *DAT_10024b60 != '\0'; DAT_10024b60 = DAT_10024b60 + 1) {
    }
    DAT_10024b60 = DAT_10024b60 + 1;
  }
  return;
}



/* ==== FUN_1000a906 @ 1000a906 ==== 
 * signature: undefined __cdecl FUN_1000a906(byte * param_1, byte * param_2)
 * body: 1000a906-1000a91b
 */

void __cdecl FUN_1000a906(byte *param_1,byte *param_2)

{
  FUN_1000a91c(param_1,param_2,0x100);
  return;
}



/* ==== FUN_1000a91c @ 1000a91c ==== 
 * signature: undefined __cdecl FUN_1000a91c(byte * param_1, byte * param_2, size_t param_3)
 * body: 1000a91c-1000aa8d
 */

void __cdecl FUN_1000a91c(byte *param_1,byte *param_2,size_t param_3)

{
  byte *pbVar1;
  byte *_Dest;
  void *pvVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  LPCSTR lpString;
  byte *pbVar7;
  byte *local_c;
  
  if (param_1 != param_2) {
    _strncpy((char *)param_1,(char *)param_2,param_3);
    param_1[param_3 - 1] = 0;
  }
  _Dest = (byte *)FUN_100160dc((LPCSTR)param_1,0x25);
  local_c = param_1;
  do {
    if (_Dest == (byte *)0x0) {
      return;
    }
    param_2 = (byte *)0x0;
    pbVar7 = _Dest;
    if (DAT_100256cc == 0) {
LAB_1000aa50:
      do {
        pbVar1 = pbVar7;
        pbVar7 = pbVar1 + 1;
        if (*pbVar7 == 0) break;
      } while (*pbVar7 != 0x25);
      if (*pbVar7 == 0x25) {
        pbVar7 = pbVar1 + 2;
      }
      iVar3 = lstrlenA((LPCSTR)pbVar7);
      FUN_10018b70((undefined4 *)_Dest,(undefined4 *)pbVar7,iVar3 + 1);
    }
    else {
      do {
        iVar5 = ((uint)param_2 & 0xffff) * 0x11;
        pvVar2 = (void *)lstrlenA((LPCSTR)(DAT_10025538 + iVar5));
        iVar3 = FUN_1001d4c0(_Dest,(char *)(DAT_10025538 + iVar5),pvVar2);
        if ((iVar3 == 0) && (*(char *)(iVar5 + DAT_10025538) != '\0')) break;
        param_2 = param_2 + 1;
      } while ((ushort)param_2 < DAT_100256cc);
      if (DAT_100256cc <= (ushort)param_2) goto LAB_1000aa50;
      iVar3 = lstrlenA((LPCSTR)(((uint)param_2 & 0xffff) * 0x11 + DAT_10025538));
      iVar5 = lstrlenA((LPCSTR)(_Dest + iVar3));
      iVar6 = ((uint)param_2 & 0xffff) * 0x100;
      iVar4 = lstrlenA((LPCSTR)(DAT_10024f38 + iVar6));
      pbVar7 = (byte *)(iVar5 + 1U);
      if ((int)(param_1 + (param_3 - (int)(_Dest + iVar4))) < (int)(iVar5 + 1U)) {
        pbVar7 = param_1 + (param_3 - (int)(_Dest + iVar4));
      }
      if (0 < (int)pbVar7) {
        FUN_10018b70((undefined4 *)(_Dest + iVar4),(undefined4 *)(_Dest + iVar3),(uint)pbVar7);
      }
      lpString = (LPCSTR)(iVar6 + DAT_10024f38);
      local_c = (byte *)lstrlenA(lpString);
      if ((int)(param_1 + param_3 + (-1 - (int)_Dest)) < (int)local_c) {
        param_1[param_3 - 1] = 0;
        local_c = param_1 + param_3 + (-1 - (int)_Dest);
      }
      if (0 < (int)local_c) {
        _strncpy((char *)_Dest,lpString,(size_t)local_c);
      }
      local_c = _Dest + (int)local_c;
    }
    _Dest = (byte *)FUN_100160dc((LPCSTR)local_c,0x25);
  } while( true );
}



/* ==== FUN_1000aa8e @ 1000aa8e ==== 
 * signature: bool __stdcall FUN_1000aa8e(void)
 * body: 1000aa8e-1000aaf4
 */

bool FUN_1000aa8e(void)

{
  char cVar1;
  int iVar2;
  
  cVar1 = *DAT_10024b60;
  iVar2 = 1;
  do {
    if (cVar1 == '?') break;
    FUN_1000a88e();
    cVar1 = *DAT_10024b60;
    if (((cVar1 == '\b') || ((cVar1 == '\r' && (iVar2 == 1)))) || ((cVar1 == '#' && (iVar2 == 1))))
    {
      iVar2 = iVar2 + -1;
    }
    if ((((cVar1 == '\x03') && ((DAT_10024b60[1] & 1U) != 0)) ||
        ((cVar1 == '\t' && (1 < (DAT_10024b60[1] & 3U))))) || (cVar1 == '\f')) {
      iVar2 = iVar2 + 1;
    }
  } while (iVar2 != 0);
  return *DAT_10024b60 == '?';
}



/* ==== FUN_1000aaf5 @ 1000aaf5 ==== 
 * signature: undefined4 __stdcall FUN_1000aaf5(void)
 * body: 1000aaf5-1000abcb
 */

undefined4 FUN_1000aaf5(void)

{
  byte bVar1;
  bool bVar2;
  char *pcVar3;
  uint uVar4;
  undefined3 extraout_var;
  ushort uVar5;
  undefined4 extraout_ECX;
  
  if ((DAT_10024b60[1] & 0x10U) != 0) {
    *(char **)(DAT_10025524 + (uint)DAT_10025584 * 4) = DAT_10024b60;
    DAT_10025584 = DAT_10025584 + 1;
  }
  bVar1 = DAT_10024b60[1];
  if (((bVar1 & 0x20) == 0) || ((bVar1 & 0x10) == 0)) {
    for (pcVar3 = DAT_10024b60 + 2; *pcVar3 != '\0'; pcVar3 = pcVar3 + 1) {
    }
    FUN_1000a91c(DAT_100254c4,(byte *)(pcVar3 + 1),0xf000);
    uVar4 = CONCAT31((int3)((uint)extraout_ECX >> 8),DAT_10024b60[1]) & 0xffffff0f;
    uVar5 = (ushort)(char)uVar4;
    uVar4 = FUN_1000abcc((void *)CONCAT22((short)(uVar4 >> 0x10),uVar5),(uint)uVar5,
                         (byte *)(DAT_10024b60 + 2),DAT_100254c4);
    if (uVar4 == 0) {
      bVar1 = DAT_10024b60[1];
      if ((bVar1 & 0x10) != 0) {
        DAT_10025584 = DAT_10025584 - 1;
      }
      if ((DAT_10024b60[1] & 0x40U) != 0) {
        DAT_10024b60[1] = DAT_10024b60[1] ^ 0x60;
      }
      bVar2 = FUN_1000aa8e();
      if (CONCAT31(extraout_var,bVar2) != 0) {
        return 0xffffffff;
      }
      if (((~bVar1 & 0x10) != 0) && (*DAT_10024b60 == '#')) {
        FUN_1000aaf5();
      }
    }
  }
  else {
    DAT_10024b60[1] = bVar1 ^ 0x60;
  }
  return 0;
}



/* ==== FUN_1000abcc @ 1000abcc ==== 
 * signature: uint __thiscall FUN_1000abcc(void * this, uint param_1, byte * param_2, byte * param_3)
 * body: 1000abcc-1000b1a9
 */

uint __thiscall FUN_1000abcc(void *this,uint param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  LPCSTR pCVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  void *this_00;
  byte *extraout_ECX;
  void *this_01;
  byte *extraout_ECX_00;
  void *this_02;
  void *this_03;
  byte *lpString1;
  uint *puVar6;
  byte *this_04;
  byte *pbVar7;
  undefined *puVar8;
  undefined *puVar9;
  CHAR local_218 [256];
  byte local_118 [6];
  char local_112 [249];
  undefined1 local_19;
  char local_18 [16];
  int local_8;
  
  if ((int)param_1 < 0xd) {
    this = DAT_100254d4;
    FUN_10011ab8((LPCSTR)param_2,(LPSTR)DAT_100254d4);
  }
  puVar6 = DAT_100254d4;
  uVar5 = param_1;
  switch(param_1) {
  case 0:
  case 1:
    uVar5 = lstrcmpA((LPCSTR)DAT_100254d4,(LPCSTR)param_3);
    break;
  case 2:
  case 3:
    puVar6 = FUN_10018eb0(DAT_100254d4,(char *)param_3);
    uVar5 = (uint)(puVar6 == (uint *)0x0);
    break;
  case 4:
  case 5:
    uVar5 = lstrcmpiA((LPCSTR)DAT_100254d4,(LPCSTR)param_3);
    break;
  case 6:
  case 7:
  case 8:
  case 9:
    param_2 = param_3;
    _strncpy((char *)local_118,(char *)DAT_100254d4,0x100);
    local_19 = 0;
    lpString1 = local_118;
    pCVar2 = FUN_100160dc((LPCSTR)param_3,0x2f);
    if ((pCVar2 != (LPCSTR)0x0) && (iVar3 = lstrlenA((LPCSTR)param_3), 7 < iVar3)) {
      _strncpy(local_18,(char *)param_3,5);
      _strncpy((char *)param_3,(char *)(param_3 + 6),2);
      _strncpy((char *)(param_3 + 3),local_18,5);
      if (DAT_1002236c < 2) {
        uVar5 = (byte)PTR_DAT_10022160[(char)*param_3 * 2] & 4;
      }
      else {
        uVar5 = FUN_10018115(this_00,(int)(char)*param_3,4);
      }
      if ((uVar5 != 0) && ((char)*param_3 < '6')) {
        lstrcpyA(local_218,(LPCSTR)param_3);
        *param_3 = 0x31;
        lstrcpyA((LPSTR)(param_3 + 1),local_218);
      }
    }
    this_04 = (byte *)0x2f;
    pCVar2 = FUN_100160dc((LPCSTR)local_118,0x2f);
    if ((pCVar2 != (LPCSTR)0x0) &&
       (iVar3 = lstrlenA((LPCSTR)local_118), this_04 = extraout_ECX, 7 < iVar3)) {
      _strncpy(local_18,(char *)local_118,5);
      _strncpy((char *)local_118,local_112,2);
      _strncpy((char *)(local_118 + 3),local_18,5);
      if (DAT_1002236c < 2) {
        uVar5 = (byte)PTR_DAT_10022160[(char)local_118[0] * 2] & 4;
        this_04 = PTR_DAT_10022160;
      }
      else {
        this_04 = (byte *)0x4;
        uVar5 = FUN_10018115(this_01,(int)(char)local_118[0],4);
      }
      if ((uVar5 != 0) && ((char)local_118[0] < '6')) {
        lstrcpyA(local_218,(LPCSTR)local_118);
        local_118[0] = 0x31;
        lstrcpyA((LPSTR)(local_118 + 1),local_218);
        this_04 = extraout_ECX_00;
      }
    }
    param_3 = (byte *)0x0;
    while( true ) {
      if (DAT_1002236c < 2) {
        uVar5 = (byte)PTR_DAT_10022160[(char)*param_2 * 2] & 8;
        this_04 = PTR_DAT_10022160;
      }
      else {
        pbVar7 = (byte *)0x8;
        uVar5 = FUN_10018115(this_04,(int)(char)*param_2,8);
        this_04 = pbVar7;
      }
      if (uVar5 == 0) break;
      param_2 = param_2 + 1;
    }
    while( true ) {
      if (DAT_1002236c < 2) {
        uVar5 = (byte)PTR_DAT_10022160[(char)*lpString1 * 2] & 8;
        this_04 = PTR_DAT_10022160;
      }
      else {
        pbVar7 = (byte *)0x8;
        uVar5 = FUN_10018115(this_04,(int)(char)*lpString1,8);
        this_04 = pbVar7;
      }
      if (uVar5 == 0) break;
      lpString1 = lpString1 + 1;
    }
    bVar1 = *lpString1;
    if (bVar1 != 0) {
LAB_1000ae40:
      if (*param_2 != 0) {
        if (param_3 != (byte *)0x0) goto LAB_1000b090;
        if (DAT_1002236c < 2) {
          uVar5 = *(ushort *)(PTR_DAT_10022160 + (char)bVar1 * 2) & 0x103;
          puVar8 = PTR_DAT_10022160;
        }
        else {
          puVar8 = (undefined *)0x103;
          uVar5 = FUN_10018115(this_04,(int)(char)bVar1,0x103);
        }
        if (uVar5 == 0) {
          if (DAT_1002236c < 2) {
            uVar5 = *(ushort *)(PTR_DAT_10022160 + (char)*lpString1 * 2) & 0x157;
            puVar9 = PTR_DAT_10022160;
          }
          else {
            puVar9 = (undefined *)0x157;
            uVar5 = FUN_10018115(puVar8,(int)(char)*lpString1,0x157);
          }
          if (uVar5 != 0) {
            if (DAT_1002236c < 2) {
              uVar5 = *(ushort *)(PTR_DAT_10022160 + (char)*param_2 * 2) & 0x103;
              puVar8 = PTR_DAT_10022160;
            }
            else {
              puVar8 = (undefined *)0x103;
              uVar5 = FUN_10018115(puVar9,(int)(char)*param_2,0x103);
            }
            if (uVar5 == 0) {
              if (DAT_1002236c < 2) {
                uVar5 = *(ushort *)(PTR_DAT_10022160 + (char)*param_2 * 2) & 0x157;
                puVar9 = PTR_DAT_10022160;
              }
              else {
                puVar9 = (undefined *)0x157;
                uVar5 = FUN_10018115(puVar8,(int)(char)*param_2,0x157);
              }
              if (uVar5 != 0) {
                this_04 = lpString1;
                local_8 = FUN_1001807f(puVar9,lpString1);
                iVar3 = FUN_1001807f(this_02,param_2);
                while( true ) {
                  if (DAT_1002236c < 2) {
                    uVar5 = (byte)PTR_DAT_10022160[(char)*param_2 * 2] & 4;
                    this_04 = PTR_DAT_10022160;
                  }
                  else {
                    pbVar7 = (byte *)0x4;
                    uVar5 = FUN_10018115(this_04,(int)(char)*param_2,4);
                    this_04 = pbVar7;
                  }
                  if (uVar5 == 0) break;
                  param_2 = param_2 + 1;
                }
                do {
                  if (DAT_1002236c < 2) {
                    uVar5 = (byte)PTR_DAT_10022160[(char)*param_2 * 2] & 0x10;
                    this_04 = PTR_DAT_10022160;
                  }
                  else {
                    pbVar7 = (byte *)0x10;
                    uVar5 = FUN_10018115(this_04,(int)(char)*param_2,0x10);
                    this_04 = pbVar7;
                  }
                  if (uVar5 == 0) {
                    if (DAT_1002236c < 2) {
                      uVar5 = (byte)PTR_DAT_10022160[(char)*param_2 * 2] & 8;
                      this_04 = PTR_DAT_10022160;
                    }
                    else {
                      pbVar7 = (byte *)0x8;
                      uVar5 = FUN_10018115(this_04,(int)(char)*param_2,8);
                      this_04 = pbVar7;
                    }
                    if (uVar5 == 0) goto LAB_1000afb4;
                  }
                  param_2 = param_2 + 1;
                } while( true );
              }
            }
          }
        }
        param_3 = (byte *)lstrcmpA((LPCSTR)lpString1,(LPCSTR)param_2);
      }
      goto LAB_1000b069;
    }
    goto LAB_1000b06f;
  case 10:
    uVar5 = 0;
    bVar1 = *param_3;
    while( true ) {
      if (bVar1 == 0) {
        return uVar5;
      }
      if (uVar5 != 0) break;
      pCVar2 = FUN_100160dc((LPCSTR)puVar6,(int)(char)*param_3);
      if (pCVar2 != (LPCSTR)0x0) {
        uVar5 = 1;
      }
      param_3 = param_3 + 1;
      bVar1 = *param_3;
    }
    return uVar5;
  case 0xb:
    uVar5 = 0;
    while( true ) {
      if ((char)*puVar6 == '\0') {
        return uVar5;
      }
      if (uVar5 != 0) break;
      pCVar2 = FUN_100160dc((LPCSTR)param_3,(int)(char)*puVar6);
      if (pCVar2 == (LPCSTR)0x0) {
        uVar5 = 1;
      }
      puVar6 = (uint *)((int)puVar6 + 1);
    }
    return uVar5;
  case 0xc:
    iVar3 = FUN_1001810a(this,param_3);
    iVar4 = lstrlenA((LPCSTR)puVar6);
    return (uint)(iVar4 == iVar3);
  case 0xd:
    FUN_1000f21d(this,param_3,(byte *)DAT_100254d4);
    uVar5 = FUN_1001810a(this_03,(byte *)DAT_100254d4);
    return uVar5;
  case 0xe:
  case 0xf:
    uVar5 = FUN_10013c57(this,param_3);
  }
  goto switchD_1000ac08_default;
LAB_1000afb4:
  while( true ) {
    if (DAT_1002236c < 2) {
      uVar5 = (byte)PTR_DAT_10022160[(char)*lpString1 * 2] & 4;
      this_04 = PTR_DAT_10022160;
    }
    else {
      pbVar7 = (byte *)0x4;
      uVar5 = FUN_10018115(this_04,(int)(char)*lpString1,4);
      this_04 = pbVar7;
    }
    if (uVar5 == 0) break;
    lpString1 = lpString1 + 1;
  }
  do {
    if (DAT_1002236c < 2) {
      uVar5 = (byte)PTR_DAT_10022160[(char)*lpString1 * 2] & 0x10;
      this_04 = PTR_DAT_10022160;
    }
    else {
      pbVar7 = (byte *)0x10;
      uVar5 = FUN_10018115(this_04,(int)(char)*lpString1,0x10);
      this_04 = pbVar7;
    }
    if (uVar5 == 0) {
      if (DAT_1002236c < 2) {
        uVar5 = (byte)PTR_DAT_10022160[(char)*lpString1 * 2] & 8;
        this_04 = PTR_DAT_10022160;
      }
      else {
        pbVar7 = (byte *)0x8;
        uVar5 = FUN_10018115(this_04,(int)(char)*lpString1,8);
        this_04 = pbVar7;
      }
      if (uVar5 == 0) break;
    }
    lpString1 = lpString1 + 1;
  } while( true );
  if (iVar3 < local_8) {
    param_3 = (byte *)0x1;
  }
  else if (local_8 < iVar3) {
    param_3 = (byte *)0xffffffff;
  }
  bVar1 = *lpString1;
  if (bVar1 == 0) goto LAB_1000b069;
  goto LAB_1000ae40;
LAB_1000b069:
  if (param_3 == (byte *)0x0) {
LAB_1000b06f:
    if (*lpString1 == 0) {
LAB_1000b087:
      if (*param_2 != 0) {
        param_3 = (byte *)0xffffffff;
      }
    }
    else if (*param_2 == 0) {
      param_3 = (byte *)0x1;
    }
    else if (*lpString1 == 0) goto LAB_1000b087;
  }
LAB_1000b090:
  uVar5 = 0;
  if (param_3 == (byte *)0x0) {
    if ((param_1 != 7) && (param_1 != 9)) goto switchD_1000ac08_default;
    uVar5 = 1;
  }
  if (((int)param_3 < 0) && ((param_1 == 8 || (param_1 == 9)))) {
    uVar5 = 1;
  }
  if ((0 < (int)param_3) && ((param_1 == 6 || (param_1 == 7)))) {
    uVar5 = 1;
  }
switchD_1000ac08_default:
  if ((((param_1 == 0) || (param_1 == 2)) || (param_1 == 4)) || (param_1 == 0xe)) {
    uVar5 = (uint)(uVar5 == 0);
  }
  return uVar5;
}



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



/* ==== FUN_1000b991 @ 1000b991 ==== 
 * signature: undefined __cdecl FUN_1000b991(LPCSTR param_1, char * param_2, char * param_3, uint * param_4, char * param_5, char * param_6)
 * body: 1000b991-1000bf2b
 */

void __cdecl
FUN_1000b991(LPCSTR param_1,char *param_2,char *param_3,uint *param_4,char *param_5,char *param_6)

{
  char *pcVar1;
  char *pcVar2;
  LPCSTR pCVar3;
  LPCSTR pCVar4;
  HANDLE hObject;
  DWORD DVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  LPCSTR pCVar9;
  char *pcVar10;
  uint *puVar11;
  CHAR local_520;
  char local_51f [1023];
  uint local_120 [64];
  uint local_20;
  uint local_1c;
  
  pCVar9 = param_1;
  if (DAT_10021030 == (HANDLE)0xffffffff) {
    return;
  }
  if (DAT_10025518 != 0) {
    return;
  }
  cVar6 = *DAT_10024b60;
  pCVar3 = param_1;
  if (cVar6 == '\0') {
LAB_1000bcf7:
    if (param_2 == (char *)0x0) {
      if (DAT_1002553c == 0) {
        lstrcpyA((LPSTR)local_120,param_1);
        FUN_10013984(local_120,1);
        pcVar10 = s_Overwrite_10021950;
        if (param_3 == (char *)0x0) {
          pcVar10 = &DAT_10021948;
        }
        wsprintfA(&local_520,s_File__s___s_1002193c,pcVar10,local_120);
        if ((((byte)DAT_1002583c & 0x60) == 0) ||
           ((param_4 == (uint *)0x0 && (((byte)DAT_1002583c & 0x20) == 0)))) goto LAB_1000bef0;
        param_3 = pCVar9;
        if ((param_6 != (char *)0x0) && (*param_6 != '\0')) {
          param_3 = param_6;
        }
        hObject = (HANDLE)FUN_1001383c(param_3,0,0);
        if (hObject == (HANDLE)0xffffffff) {
          pcVar10 = s_______1002190c;
        }
        else {
          FUN_1001394d(hObject,(LPWORD)((int)&param_1 + 2),(LPWORD)((int)&param_2 + 2));
          CloseHandle(hObject);
          uVar7 = ((param_1._2_2_ >> 9) + 0x50) % 100;
          if ((ushort)uVar7 < 0x3c) {
            iVar8 = uVar7 + 2000;
          }
          else {
            iVar8 = uVar7 + 0x76c;
          }
          wsprintfA((LPSTR)local_120,s____02d__02d__04d____02d__02d__02_10021914,
                    param_1._2_2_ >> 5 & 0xf,param_1._2_2_ & 0x1f,iVar8,(uint)(param_2._2_2_ >> 0xb)
                    ,param_2._2_2_ >> 5 & 0x3f,(param_2._2_2_ & 0x1f) << 1);
          pcVar10 = (char *)local_120;
        }
        lstrcatA(&local_520,pcVar10);
        lstrcpyA((LPSTR)local_120,param_3);
        FUN_10013984(local_120,0);
        iVar8 = FUN_10014e54((CHAR *)local_120,&local_20);
        if (iVar8 == 0) {
          wsprintfA((LPSTR)local_120,s__d__d__d__d_100218fc,local_20 >> 0x10,local_20 & 0xffff,
                    local_1c >> 0x10,local_1c & 0xffff);
          lstrcatA(&local_520,(LPCSTR)local_120);
        }
        if ((((byte)DAT_1002583c & 0x40) == 0) || (param_4 == (uint *)0x0)) goto LAB_1000bef0;
        wsprintfA((LPSTR)local_120,s____ld____lx_100218ec,param_5,param_4);
        puVar11 = local_120;
LAB_1000bc64:
        lstrcatA(&local_520,(LPCSTR)puVar11);
        goto LAB_1000bef0;
      }
      pcVar10 = s_In_Use___s_Not_Copied_1002195c;
    }
    else {
      pcVar10 = s_Backup_Copy___s_100218dc;
    }
  }
  else if (cVar6 == '\x04') {
    if (param_1[1] == 'A') {
      pCVar3 = FUN_100160dc(param_1,0x28);
      pCVar9 = FUN_100160dc(pCVar9,0x2c);
      *pCVar9 = '\0';
      pCVar4 = FUN_100160dc(pCVar9 + 1,0x2c);
      *pCVar4 = '\0';
      wsprintfA(&local_520,s_Icon_Name___s_Icon_Cmd___s_10021984,pCVar9 + 1,pCVar3 + 1);
      goto LAB_1000bef0;
    }
    if (param_1[1] != 'C') {
      return;
    }
    pCVar3 = FUN_100160dc(param_1,0x28);
    pCVar3 = pCVar3 + 1;
    pCVar9 = FUN_100160dc(pCVar9,0x29);
    *pCVar9 = '\0';
    pCVar9 = FUN_100160dc(pCVar3,0x2c);
    if (pCVar9 != (LPCSTR)0x0) {
      *pCVar9 = '\0';
    }
    pcVar10 = s_Icon_Group___s_10021974;
  }
  else {
    if (cVar6 == '\x05') {
      wsprintfA(&local_520,s_INI_File___s_INI_Sect___s_INI_It_100219ac,param_1,param_2,param_3,
                param_5);
      puVar11 = param_4;
      if ((char)*param_4 == '\0') goto LAB_1000bef0;
      lstrcatA(&local_520,s_INI_Old__100219a0);
      goto LAB_1000bc64;
    }
    if (cVar6 != '\n') {
      if (cVar6 != '\x12') goto LAB_1000bef0;
      goto LAB_1000bcf7;
    }
    if ((DAT_10024b60[1] & 0x80U) == 0) {
      wsprintfA(&local_520,s_RegDB_Key___s_10021a38,param_1);
      DVar5 = lstrlenA(&local_520);
      FileWrite(DAT_10021030,&local_520,DVar5);
      pcVar10 = param_2;
      do {
        wsprintfA(&local_520,s_RegDB_Val___s_10021a28,pcVar10);
        if (*param_5 == '2') {
          pcVar2 = local_51f;
          cVar6 = local_51f[1];
          while ((pcVar2 = pcVar2 + 1, cVar6 != '\0' && (cVar6 != '\r'))) {
            cVar6 = pcVar2[1];
          }
          if (*pcVar2 == '\r') {
            *pcVar2 = '\0';
          }
        }
        DVar5 = lstrlenA(&local_520);
        FileWrite(DAT_10021030,&local_520,DVar5);
        puVar11 = param_4;
        for (; (*pcVar10 != '\0' && (*pcVar10 != '\r')); pcVar10 = pcVar10 + 1) {
        }
        if ((*pcVar10 != '\r') || (pcVar10 = pcVar10 + 1, *pcVar10 == '\n')) {
          pcVar10 = pcVar10 + 1;
        }
      } while ((*param_5 == '2') && (*pcVar10 != '\0'));
      local_520 = '\0';
      if ((char)*param_4 != '\0') {
        lstrcatA(&local_520,s_RegDB_Name__10021a18);
        lstrcatA(&local_520,(LPCSTR)puVar11);
      }
      if (*param_5 != '0') {
        lstrcatA(&local_520,s_RegDB_Type__10021a08);
        lstrcatA(&local_520,param_5);
      }
      if (DAT_10024b60[1] != '\0') {
        lstrcatA(&local_520,s_RegDB_Root__100219f8);
        uVar7 = (byte)DAT_10024b60[1] & 0x1f;
        pCVar9 = &DAT_100219f4;
        iVar8 = lstrlenA(&local_520);
        wsprintfA(&local_520 + iVar8,pCVar9,uVar7);
      }
      lstrcatA(&local_520,&DAT_100213d0);
      DVar5 = lstrlenA(&local_520);
      FileWrite(DAT_10021030,&local_520,DVar5);
      pcVar10 = param_3;
      do {
        if (*pcVar10 == '\0') break;
        wsprintfA(&local_520,s_RegDB_Old___s_100219e4,pcVar10);
        if (*param_5 == '2') {
          pcVar2 = &local_520;
          cVar6 = local_520;
          while ((cVar6 != '\0' && (cVar6 != '\r'))) {
            pcVar1 = pcVar2 + 1;
            pcVar2 = pcVar2 + 1;
            cVar6 = *pcVar1;
          }
          if (*pcVar2 == '\r') {
            *pcVar2 = '\0';
          }
        }
        lstrcatA(&local_520,&DAT_100213d0);
        DVar5 = lstrlenA(&local_520);
        FileWrite(DAT_10021030,&local_520,DVar5);
        for (; (*pcVar10 != '\0' && (*pcVar10 != '\r')); pcVar10 = pcVar10 + 1) {
        }
        if ((*pcVar10 != '\r') || (pcVar10 = pcVar10 + 1, *pcVar10 == '\n')) {
          pcVar10 = pcVar10 + 1;
        }
      } while (*param_5 == '2');
      local_520 = '\0';
      goto LAB_1000bef0;
    }
    pcVar10 = s_Remove_Key___s_10021a48;
  }
  wsprintfA(&local_520,pcVar10,pCVar3);
LAB_1000bef0:
  if (local_520 != '\0') {
    lstrcatA(&local_520,&DAT_100213d0);
    DVar5 = lstrlenA(&local_520);
    FileWrite(DAT_10021030,&local_520,DVar5);
  }
  return;
}



/* ==== FUN_1000bf2c @ 1000bf2c ==== 
 * signature: undefined __cdecl FUN_1000bf2c(char * param_1)
 * body: 1000bf2c-1000bf77
 */

void __cdecl FUN_1000bf2c(char *param_1)

{
  undefined *puVar1;
  
  if (DAT_10024efc != (char *)0x0) {
    _strncpy(DAT_10024efc,param_1,0x100);
    DAT_10024efc[0xff] = '\0';
  }
  puVar1 = PTR_s_Installation_Aborted__1002104c;
  if (DAT_10025758 != 0) {
    puVar1 = *(undefined **)(DAT_10025758 + 0x44);
  }
  FUN_10013d76((HWND)0x0,param_1,puVar1,2);
  return;
}



/* ==== FUN_1000bf78 @ 1000bf78 ==== 
 * signature: undefined __cdecl FUN_1000bf78(char * param_1, LPCSTR param_2)
 * body: 1000bf78-1000bfe5
 */

void __cdecl FUN_1000bf78(char *param_1,LPCSTR param_2)

{
  int iVar1;
  CHAR local_204 [255];
  undefined1 local_105;
  
  if (param_2 != (LPCSTR)0x0) {
    lstrcpyA(local_204,param_1);
    lstrcatA(local_204,&DAT_10021268);
    iVar1 = lstrlenA(local_204);
    FUN_10017b74(param_2,local_204 + iVar1);
    local_105 = 0;
    FUN_1000bf2c(local_204);
    return;
  }
  FUN_1000bf2c(param_1);
  return;
}



/* ==== FUN_1000bfe6 @ 1000bfe6 ==== 
 * signature: undefined __cdecl FUN_1000bfe6(LPCSTR param_1)
 * body: 1000bfe6-1000c239
 */

void __cdecl FUN_1000bfe6(LPCSTR param_1)

{
  HANDLE hObject;
  DWORD DVar1;
  uint uVar2;
  int iVar3;
  CHAR local_60c [1024];
  CHAR local_20c [256];
  byte local_10c [256];
  undefined4 local_c;
  ushort local_6;
  
  DAT_10021030 = (HANDLE)FUN_1001383c(param_1,1,1);
  if (DAT_10021030 != (HANDLE)0xffffffff) {
    GetModuleFileNameA(DAT_100256dc,(LPSTR)local_10c,0x100);
    FUN_10015772(local_20c,0,1);
    wsprintfA(local_60c,s_____Installation_Started__s_____T_10021b10,local_20c,DAT_10025540,
              local_10c);
    if (((byte)DAT_1002583c & 0x40) != 0) {
      hObject = (HANDLE)FUN_1001383c((LPCSTR)local_10c,0,0);
      if (hObject != (HANDLE)0xffffffff) {
        FUN_1001394d(hObject,(LPWORD)((int)&param_1 + 2),&local_6);
        local_c = FUN_10013901(hObject,0,2);
        CloseHandle(hObject);
        uVar2 = ((param_1._2_2_ >> 9) + 0x50) % 100;
        if ((ushort)uVar2 < 0x3c) {
          iVar3 = uVar2 + 2000;
        }
        else {
          iVar3 = uVar2 + 0x76c;
        }
        wsprintfA(local_20c,s____02d__02d__04d____02d__02d__02_10021ae4,param_1._2_2_ >> 5 & 0xf,
                  param_1._2_2_ & 0x1f,iVar3,(uint)(local_6 >> 0xb),local_6 >> 5 & 0x3f,
                  (local_6 & 0x1f) << 1,local_c);
        lstrcatA(local_60c,local_20c);
      }
    }
    lstrcatA(local_60c,&DAT_100213d0);
    DVar1 = lstrlenA(local_60c);
    FileWrite(DAT_10021030,local_60c,DVar1);
    if (DAT_100255d8 != (byte *)0x0) {
      FUN_1000a906(local_10c,DAT_100255d8);
      if (local_10c[0] != 0) {
        wsprintfA(local_60c,s_Uninstall_MIF___s_Manufacturer____10021a88,local_10c,DAT_100255c8,
                  DAT_100255cc,DAT_100255d0,DAT_100255d4);
        DVar1 = lstrlenA(local_60c);
        FileWrite(DAT_10021030,local_60c,DVar1);
      }
    }
    if (*DAT_10025568 != '\0') {
      wsprintfA(local_60c,s_Per_User_ID___s_10021a74,DAT_10025568);
      DVar1 = lstrlenA(local_60c);
      FileWrite(DAT_10021030,local_60c,DVar1);
    }
    if ((DAT_1002583c._1_1_ & 2) != 0) {
      wsprintfA(local_60c,s_System_Restore__Enabled_10021a58);
      DVar1 = lstrlenA(local_60c);
      FileWrite(DAT_10021030,local_60c,DVar1);
    }
  }
  return;
}



/* ==== HandleFtp @ 1000c23a ==== 
 * signature: undefined __stdcall HandleFtp(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 1000c23a-1000c254
 */

void HandleFtp(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
                    /* 0xc23a  9  HandleFtp */
  if (DAT_10025550 != (code *)0x0) {
    (*DAT_10025550)(param_1,param_2,param_3);
  }
  return;
}



/* ==== UpdateScreen @ 1000c255 ==== 
 * signature: undefined __stdcall UpdateScreen(int param_1)
 * body: 1000c255-1000c2d5
 */

void UpdateScreen(int param_1)

{
  int iVar1;
  RECT local_14;
  
                    /* 0xc255  15  UpdateScreen */
  iVar1 = 0;
  if (DAT_10024ed8 == 0) {
    if (DAT_10025660 != (HWND)0x0) {
      local_14.top = DAT_1002559c + -1;
      local_14.bottom = DAT_10024eec + 1;
      local_14.left = DAT_10025598 + -1;
      local_14.right = DAT_10024ee8 + 1;
      InvalidateRect(DAT_10025660,&local_14,0);
    }
  }
  else {
    FUN_1001527c((LPCSTR)0x0);
  }
  FUN_10017951(1);
  if ((param_1 != 0) && (DAT_10021038 != 0)) {
    iVar1 = 1;
  }
  FUN_1000c2d6(500,iVar1);
  return;
}



/* ==== FUN_1000c2d6 @ 1000c2d6 ==== 
 * signature: undefined __cdecl FUN_1000c2d6(UINT param_1, int param_2)
 * body: 1000c2d6-1000c327
 */

void __cdecl FUN_1000c2d6(UINT param_1,int param_2)

{
  if (param_2 != 0) {
    *(undefined4 *)(DAT_10024f6c + 0x34) = 1;
    SetTimer(DAT_10024f00,0x2069,param_1,(TIMERPROC)0x0);
  }
  do {
    FUN_10014465();
  } while (*(int *)(DAT_10024f6c + 0x34) != 0);
  if (param_2 != 0) {
    KillTimer(DAT_10024f00,0x2069);
  }
  return;
}



/* ==== FUN_1000c328 @ 1000c328 ==== 
 * signature: undefined __cdecl FUN_1000c328(LPCSTR param_1)
 * body: 1000c328-1000c37b
 */

void __cdecl FUN_1000c328(LPCSTR param_1)

{
  char cVar1;
  LPCSTR lpsz;
  BOOL BVar2;
  
  lpsz = FUN_100160dc(param_1,0x5c);
  if (lpsz != (LPCSTR)0x0) {
    while (cVar1 = *lpsz, cVar1 != '\0') {
      do {
        if (cVar1 == '\\') break;
        lpsz = CharNextA(lpsz);
        cVar1 = *lpsz;
      } while (cVar1 != '\0');
      if (*lpsz == '\\') {
        *lpsz = '\0';
        BVar2 = CreateDirectoryA(param_1,(LPSECURITY_ATTRIBUTES)0x0);
        if (BVar2 != 0) {
          FUN_1000c37c(param_1);
        }
        *lpsz = '\\';
        lpsz = lpsz + 1;
      }
    }
  }
  return;
}



/* ==== FUN_1000c37c @ 1000c37c ==== 
 * signature: undefined __cdecl FUN_1000c37c(undefined4 param_1)
 * body: 1000c37c-1000c3d0
 */

void __cdecl FUN_1000c37c(undefined4 param_1)

{
  DWORD DVar1;
  CHAR local_104 [256];
  
  if ((DAT_10021030 != (HANDLE)0xffffffff) && (DAT_10025518 == 0)) {
    wsprintfA(local_104,s_Made_Dir___s_10021b4c,param_1);
    DVar1 = lstrlenA(local_104);
    FileWrite(DAT_10021030,local_104,DVar1);
  }
  return;
}



/* ==== FUN_1000c3d1 @ 1000c3d1 ==== 
 * signature: int __cdecl FUN_1000c3d1(LPCSTR param_1, LPCSTR param_2, int param_3, int param_4, int param_5, undefined4 * param_6, int * param_7)
 * body: 1000c3d1-1000c6c4
 */

int __cdecl
FUN_1000c3d1(LPCSTR param_1,LPCSTR param_2,int param_3,int param_4,int param_5,undefined4 *param_6,
            int *param_7)

{
  char *pcVar1;
  undefined4 uVar2;
  LPCSTR lpString2;
  int iVar3;
  char *pcVar4;
  DWORD DVar5;
  DWORD DVar6;
  int iVar7;
  CHAR local_10c [256];
  WORD local_c;
  WORD local_a;
  HANDLE local_8;
  
  *(undefined4 *)(DAT_10024f6c + 0x1c) = 0;
  if (param_6 != (undefined4 *)0x0) {
    uVar2 = (**(code **)(DAT_10024f6c + 0xbc))(0,0);
    *param_6 = uVar2;
  }
  if (param_7 != (int *)0x0) {
    *param_7 = 0;
  }
  local_8 = (HANDLE)FUN_1001383c(param_1,0,0);
  if (local_8 == (HANDLE)0xffffffff) {
    iVar7 = 1;
  }
  else {
    if (param_2 == (LPCSTR)0x0) {
      lpString2 = FUN_1000c6c5(param_1);
      lstrcpyA(local_10c,(LPCSTR)((uint)DAT_10024fec * 0x100 + DAT_10024f38));
      lstrcatA(local_10c,&DAT_1002134c);
      lstrcatA(local_10c,lpString2);
      iVar7 = 0;
      do {
        if (iVar7 != 0) {
          iVar3 = lstrlenA(local_10c);
          pcVar1 = local_10c + iVar3;
          pcVar4 = pcVar1;
          if (local_10c < pcVar1) {
            do {
              if ((*pcVar4 == '\\') || (*pcVar4 == '.')) break;
              pcVar4 = pcVar4 + -1;
            } while (local_10c < pcVar4);
          }
          if (*pcVar4 != '.') {
            pcVar4 = pcVar1;
          }
          wsprintfA(pcVar4,s___03d_10021b5c,iVar7);
        }
        iVar7 = iVar7 + 1;
      } while ((iVar7 < 1000) && (iVar3 = FUN_10013b31(local_10c), iVar3 == 0));
    }
    else {
      lstrcpyA(local_10c,param_2);
    }
    FUN_1000c328(local_10c);
    if (param_3 != 0) {
      lstrcpyA(param_1,local_10c);
    }
    SetFileAttributesA(local_10c,0);
    if ((param_5 == 0) ||
       (param_1 = (LPCSTR)FUN_1001383c(local_10c,1,0), param_1 == (LPCSTR)0xffffffff)) {
      param_1 = (LPCSTR)FUN_1001383c(local_10c,1,1);
      if (param_1 == (LPCSTR)0xffffffff) {
        CloseHandle(local_8);
        iVar7 = FUN_10013b31(local_10c);
        return 2 - (uint)(iVar7 != 0);
      }
    }
    else {
      FUN_10013901(param_1,0,2);
    }
    DVar5 = FUN_100138b7(local_8,DAT_10025814,0xf000);
    while (((0 < (int)DVar5 && (*(int *)(DAT_10024f6c + 0x24) == 0)) &&
           (*(char *)(DAT_10024f6c + 0x28) == '\0'))) {
      if (param_7 != (int *)0x0) {
        *param_7 = *param_7 + DVar5;
      }
      if (param_6 != (undefined4 *)0x0) {
        uVar2 = (**(code **)(DAT_10024f6c + 0xbc))(DAT_10025814,DVar5);
        *param_6 = uVar2;
      }
      if (param_4 < (int)DVar5) {
        *(int *)(DAT_10024f6c + 0x18) = *(int *)(DAT_10024f6c + 0x18) + param_4;
        *(int *)(DAT_10024f6c + 0x1c) = *(int *)(DAT_10024f6c + 0x1c) + param_4;
        param_4 = 0;
      }
      else {
        *(int *)(DAT_10024f6c + 0x18) = *(int *)(DAT_10024f6c + 0x18) + DVar5;
        *(int *)(DAT_10024f6c + 0x1c) = *(int *)(DAT_10024f6c + 0x1c) + DVar5;
        param_4 = param_4 - DVar5;
      }
      DVar6 = FileWrite(param_1,DAT_10025814,DVar5);
      if (DVar6 != DVar5) {
        *(undefined1 *)(DAT_10024f6c + 0x28) = 1;
      }
      UpdateScreen((uint)(0 < param_4));
      DVar5 = FUN_100138b7(local_8,DAT_10025814,0xf000);
    }
    *(int *)(DAT_10024f6c + 0x18) = *(int *)(DAT_10024f6c + 0x18) + param_4;
    FUN_1001394d(local_8,&local_a,&local_c);
    FUN_10013916(param_1,local_a,local_c);
    CloseHandle(local_8);
    CloseHandle(param_1);
    if ((*(int *)(DAT_10024f6c + 0x24) != 0) || (*(char *)(DAT_10024f6c + 0x28) != '\0')) {
      DeleteFileA(local_10c);
    }
    iVar7 = 0;
  }
  return iVar7;
}



/* ==== FUN_1000c6c5 @ 1000c6c5 ==== 
 * signature: LPCSTR __cdecl FUN_1000c6c5(LPCSTR param_1)
 * body: 1000c6c5-1000c6d8
 */

LPCSTR __cdecl FUN_1000c6c5(LPCSTR param_1)

{
  LPCSTR pCVar1;
  
  pCVar1 = FUN_10016116(param_1,0x5c);
  if (*pCVar1 == '\\') {
    pCVar1 = pCVar1 + 1;
  }
  return pCVar1;
}



/* ==== FUN_1000c6d9 @ 1000c6d9 ==== 
 * signature: undefined __stdcall FUN_1000c6d9(void)
 * body: 1000c6d9-1000c6f1
 */

void FUN_1000c6d9(void)

{
  for (; *DAT_10024b60 != '\0'; DAT_10024b60 = DAT_10024b60 + 1) {
  }
  DAT_10024b60 = DAT_10024b60 + 1;
  return;
}



/* ==== FUN_1000c6f2 @ 1000c6f2 ==== 
 * signature: undefined __cdecl FUN_1000c6f2(int * param_1, int param_2)
 * body: 1000c6f2-1000c716
 */

void __cdecl FUN_1000c6f2(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = DAT_10025528 * param_2;
  if (0 < iVar1) {
    do {
      while (*(char *)*param_1 != '\0') {
        *param_1 = *param_1 + 1;
      }
      *param_1 = *param_1 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}



/* ==== FUN_1000c717 @ 1000c717 ==== 
 * signature: undefined4 __cdecl FUN_1000c717(undefined4 param_1, int param_2)
 * body: 1000c717-1000c7bd
 */

undefined4 __cdecl FUN_1000c717(undefined4 param_1,int param_2)

{
  INT_PTR IVar1;
  CHAR local_204 [512];
  
  if (((param_2 != 0) && (*(int *)(DAT_10024f6c + 0x24) == 0)) && ((DAT_10024f04._1_1_ & 0x20) == 0)
     ) {
    wsprintfA(local_204,*(LPCSTR *)(DAT_10025758 + 0x58),param_1);
    IVar1 = FUN_10013d76((HWND)0x0,local_204,*(undefined4 *)(DAT_10025758 + 0x44),0x41);
    if (IVar1 == 3) {
      return 1;
    }
    if (IVar1 == 1) {
      *(undefined4 *)(DAT_10024f6c + 0x24) = 1;
      _strncpy(DAT_10024efc,local_204,0x100);
      DAT_10024efc[0xff] = '\0';
    }
    else {
      DAT_1002553c = 1;
    }
  }
  return 0;
}



/* ==== FUN_1000c7be @ 1000c7be ==== 
 * signature: undefined __cdecl FUN_1000c7be(HANDLE param_1)
 * body: 1000c7be-1000c7d6
 */

void __cdecl FUN_1000c7be(HANDLE param_1)

{
  DWORD DVar1;
  
  do {
    FUN_10014465();
    DVar1 = WaitForSingleObject(param_1,100);
  } while (DVar1 == 0x102);
  return;
}



/* ==== FUN_1000c7d7 @ 1000c7d7 ==== 
 * signature: undefined1 * __cdecl FUN_1000c7d7(LPCSTR param_1)
 * body: 1000c7d7-1000c873
 */

undefined1 * __cdecl FUN_1000c7d7(LPCSTR param_1)

{
  int iVar1;
  ushort uVar2;
  undefined1 *puVar3;
  CHAR local_24;
  CHAR local_23 [31];
  
  if (*param_1 != '%') {
    local_24 = '%';
    lstrcpyA(local_23,param_1);
    lstrcatA(&local_24,&DAT_10021850);
    param_1 = &local_24;
  }
  uVar2 = 0;
  if (DAT_100256cc != 0) {
    do {
      iVar1 = lstrcmpiA((LPCSTR)((uint)uVar2 * 0x11 + DAT_10025538),param_1);
      if (iVar1 == 0) break;
      uVar2 = uVar2 + 1;
    } while (uVar2 < DAT_100256cc);
  }
  lstrcpyA((LPSTR)((uint)uVar2 * 0x11 + DAT_10025538),param_1);
  puVar3 = (undefined1 *)((uint)uVar2 * 0x100 + DAT_10024f38);
  if (DAT_100256cc <= uVar2) {
    DAT_100256cc = DAT_100256cc + 1;
    *puVar3 = 0;
  }
  return puVar3;
}



/* ==== FUN_1000c874 @ 1000c874 ==== 
 * signature: undefined __stdcall FUN_1000c874(void)
 * body: 1000c874-1000c8cd
 */

void FUN_1000c874(void)

{
  int iVar1;
  ushort uVar2;
  
  DAT_10024fec = 0;
  uVar2 = 0;
  if (DAT_100256cc != 0) {
    do {
      iVar1 = lstrcmpiA((LPCSTR)((uint)uVar2 * 0x11 + DAT_10025538),s__BACKUPDIR__10021b64);
      if (iVar1 == 0) break;
      uVar2 = uVar2 + 1;
    } while (uVar2 < DAT_100256cc);
    if ((uVar2 < DAT_100256cc) && (*(char *)((uint)uVar2 * 0x100 + DAT_10024f38) != '\0')) {
      DAT_10024fec = (undefined1)uVar2;
    }
  }
  return;
}



/* ==== FUN_1000c8ce @ 1000c8ce ==== 
 * signature: undefined __stdcall FUN_1000c8ce(void)
 * body: 1000c8ce-1000c91e
 */

void FUN_1000c8ce(void)

{
  DAT_10025400 = 0;
  if (DAT_10024ed8 == (code *)0x0) {
    if (DAT_10025660 == (HWND)0x0) {
      DAT_10025400 = 0;
      DAT_10025660 = (HWND)0x0;
      return;
    }
    EnableWindow(DAT_10024f00,1);
    DestroyWindow(DAT_10025660);
  }
  else {
    (*DAT_10024ed8)(2,0,&DAT_10025720,0,0,0);
  }
  UpdateScreen(0);
  DAT_10025660 = (HWND)0x0;
  return;
}



/* ==== FUN_1000c91f @ 1000c91f ==== 
 * signature: uint __cdecl FUN_1000c91f(uint param_1)
 * body: 1000c91f-1000c971
 */

uint __cdecl FUN_1000c91f(uint param_1)

{
  CHAR local_21c [256];
  CHAR local_11c [256];
  CHAR local_1c [16];
  DWORD local_c;
  DWORD local_8;
  
  wsprintfA(local_1c,&DAT_1002176c,(param_1 & 0xffff) + 0x40);
  GetVolumeInformationA(local_1c,local_21c,0x100,&param_1,&local_c,&local_8,local_11c,0x100);
  return param_1;
}



/* ==== FUN_1000c972 @ 1000c972 ==== 
 * signature: char * __cdecl FUN_1000c972(char * param_1)
 * body: 1000c972-1000c97f
 */

char * __cdecl FUN_1000c972(char *param_1)

{
  for (; *param_1 != '\0'; param_1 = param_1 + 1) {
  }
  return param_1 + 1;
}



/* ==== FUN_1000c980 @ 1000c980 ==== 
 * signature: undefined4 __cdecl FUN_1000c980(LPCSTR param_1, LPCSTR param_2, int param_3, int param_4)
 * body: 1000c980-1000caae
 */

undefined4 __cdecl FUN_1000c980(LPCSTR param_1,LPCSTR param_2,int param_3,int param_4)

{
  HANDLE pvVar1;
  DWORD DVar2;
  ushort uVar3;
  undefined2 extraout_var;
  CHAR local_214 [39];
  CHAR local_1ed [473];
  undefined4 local_14;
  ushort local_e;
  ushort local_c [3];
  ushort local_6;
  
  pvVar1 = (HANDLE)FUN_1001383c(param_1,0,0);
  if (pvVar1 != (HANDLE)0xffffffff) {
    FUN_1001394d(pvVar1,&local_6,&local_e);
    CloseHandle(pvVar1);
    if (((*(byte *)(DAT_10024b60 + 1) & 0x40) == 0) || (param_3 != 0)) {
      local_14 = CONCAT22(extraout_var,*(short *)(DAT_10024b60 + 0xb));
      local_c[0] = *(ushort *)(DAT_10024b60 + 0xd);
      if ((param_3 != 0) && (*(short *)(DAT_10024b60 + 0xb) == 0)) {
        return 0;
      }
    }
    else {
      pvVar1 = (HANDLE)FUN_1001383c(param_2,0,0);
      if (pvVar1 == (HANDLE)0xffffffff) {
        return 0;
      }
      FUN_1001394d(pvVar1,(LPWORD)&local_14,local_c);
      CloseHandle(pvVar1);
    }
    uVar3 = (ushort)local_14;
    if (((uVar3 < local_6) || ((local_6 == uVar3 && (local_c[0] <= local_e)))) &&
       ((local_6 != uVar3 || ((local_e != local_c[0] || ((*(byte *)(DAT_10024b60 + 1) & 8) == 0)))))
       ) {
      if ((DAT_10021030 != (HANDLE)0xffffffff) && (DAT_10025518 == 0)) {
        lstrcpyA(local_214,s_Date_Time__Following_file_not_co_10021b84);
        if (param_4 == 0) {
          wsprintfA(local_1ed,s_File_Copy___s_10021b70,param_1);
        }
        DVar2 = lstrlenA(local_214);
        FileWrite(DAT_10021030,local_214,DVar2);
      }
      return 1;
    }
  }
  return 0;
}



/* ==== FUN_1000caaf @ 1000caaf ==== 
 * signature: undefined __cdecl FUN_1000caaf(int param_1, int param_2)
 * body: 1000caaf-1000cb37
 */

void __cdecl FUN_1000caaf(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  RECT *lpRect;
  RECT local_14;
  
  iVar1 = param_1 * 0x38 + DAT_10025510;
  if ((*(byte *)(iVar1 + 0x24) & 0x40) == 0) {
    local_14.left = *(int *)(iVar1 + 0x1c);
    local_14.top = *(int *)(iVar1 + 0x20);
    local_14.right = *(int *)(iVar1 + 0x10) + local_14.left;
    local_14.bottom = *(int *)(iVar1 + 0x14) + local_14.top;
    if (param_2 != 0) {
      uVar2 = (*(ushort *)(iVar1 + 0x24) & 0x380) >> 7;
      if (uVar2 == 2) {
        local_14.top = 0;
      }
      else if (uVar2 == 3) {
        local_14.bottom = DAT_10025580;
      }
      else if (uVar2 == 4) {
        local_14.left = 0;
      }
      else if (uVar2 == 5) {
        local_14.right = DAT_10025574;
      }
    }
    lpRect = &local_14;
  }
  else {
    lpRect = (RECT *)0x0;
  }
  InvalidateRect(DAT_10024f00,lpRect,0);
  return;
}



/* ==== FUN_1000cb38 @ 1000cb38 ==== 
 * signature: undefined __stdcall FUN_1000cb38(void)
 * body: 1000cb38-1000cb6b
 */

void FUN_1000cb38(void)

{
  LONG LVar1;
  int lOffset;
  
  lOffset = *(int *)(DAT_10024f6c + 0xc) - *(int *)(DAT_10024f6c + 0x10);
  LVar1 = _llseek(*(HFILE *)(DAT_10024f6c + 0x20),0,2);
  if ((lOffset < LVar1) && (-1 < lOffset)) {
    _llseek(*(HFILE *)(DAT_10024f6c + 0x20),lOffset,0);
  }
  return;
}



/* ==== FUN_1000cb6c @ 1000cb6c ==== 
 * signature: bool __cdecl FUN_1000cb6c(HWND param_1)
 * body: 1000cb6c-1000cbb3
 */

bool __cdecl FUN_1000cb6c(HWND param_1)

{
  char *pcVar1;
  INT_PTR IVar2;
  
  if ((DAT_1002583c._1_1_ & 1) != 0) {
    return false;
  }
  pcVar1 = *(char **)(DAT_10025758 + 0x7c);
  if ((*pcVar1 != '\0') && ((*pcVar1 != ' ' || (pcVar1[1] != '\0')))) {
    IVar2 = FUN_10013d76(param_1,pcVar1,*(undefined4 *)(DAT_10025758 + 0x48),399);
    return (bool)('\x01' - (IVar2 != 3));
  }
  return true;
}



/* ==== FUN_1000cbb4 @ 1000cbb4 ==== 
 * signature: undefined4 __stdcall FUN_1000cbb4(void)
 * body: 1000cbb4-1000ccd6
 */

undefined4 FUN_1000cbb4(void)

{
  int iVar1;
  char *pcVar2;
  LPCSTR _Source;
  char *_Dest;
  size_t _Count;
  
  _Dest = DAT_10025520;
  iVar1 = FUN_1000b1de();
  if (iVar1 != 0) {
    return 1;
  }
  while( true ) {
    if (*(int *)(DAT_10024f6c + 0x24) != 0) {
      return 0;
    }
    if (*(char *)(DAT_10024f6c + 0x28) != '\0') break;
    if (*DAT_10024b60 == '?') {
      return 0;
    }
    if (*DAT_10024b60 == '\0') {
      pcVar2 = FUN_1000c972(DAT_10024b60 + 0x2b);
      for (iVar1 = DAT_100256c0; iVar1 != 0; iVar1 = iVar1 + -1) {
        pcVar2 = FUN_1000c972(pcVar2);
      }
      if ((((DAT_10024b60[1] & 4U) == 0) && (*pcVar2 == '\0')) &&
         (((DAT_10024f04._2_1_ & 0x40) == 0 || ((DAT_10024b60[2] & 8U) != 0)))) {
        _Count = 0x40;
        _Source = FUN_1000c6c5(DAT_10024b60 + 0x2b);
        _strncpy(_Dest,_Source,_Count);
        _Dest[0x3f] = '\0';
        iVar1 = *(int *)(DAT_10024b60 + 3);
        *(int *)(_Dest + 0x40) = iVar1;
        *(int *)(_Dest + 0x44) = *(int *)(DAT_10024b60 + 7) - iVar1;
        *(uint *)(_Dest + 0x50) = (uint)*(ushort *)(DAT_10024b60 + 0xb);
        *(uint *)(_Dest + 0x54) = (uint)*(ushort *)(DAT_10024b60 + 0xd);
        *(undefined4 *)(_Dest + 0x48) = *(undefined4 *)(DAT_10024b60 + 0xf);
        *(undefined4 *)(_Dest + 0x4c) = *(undefined4 *)(DAT_10024b60 + 0x27);
        _Dest[0x58] = DAT_10024b60[1];
        DAT_100254f8 = DAT_100254f8 + 1;
        if (0xfff < DAT_100254f8) {
          return 0;
        }
        _Dest = _Dest + 0x5c;
      }
    }
    FUN_1000a88e();
  }
  return 0;
}



/* ==== DiskPrompt @ 1000ccd7 ==== 
 * signature: undefined4 __stdcall DiskPrompt(int param_1, DWORD param_2)
 * body: 1000ccd7-1000d0a4
 */

undefined4 DiskPrompt(int param_1,DWORD param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  CHAR CVar4;
  LPCSTR pCVar5;
  int iVar6;
  UINT UVar7;
  HANDLE hDevice;
  HFILE HVar8;
  HWND hWndParent;
  undefined4 uVar9;
  int iVar10;
  code *pcVar11;
  LPARAM dwInitParam;
  CHAR local_324 [257];
  CHAR aCStack_223 [263];
  char local_11c [260];
  CHAR local_18 [16];
  int local_8;
  
                    /* 0xccd7  6  DiskPrompt */
  local_8 = 0;
  if (*(int *)(DAT_10024f6c + 0x20) == -1) {
LAB_1000cd33:
    pcVar11 = wsprintfA_exref;
    if (DAT_1002558c < 1) {
      iVar10 = 1;
    }
    else {
      iVar10 = (*(int *)(DAT_10024f6c + 0xc) + DAT_10024ff0) / DAT_1002558c + 1;
    }
    wsprintfA(local_11c,&DAT_10021514,iVar10);
    FUN_10011b3b(s_DISK_NUMBER_100217ec,local_11c);
    GetModuleFileNameA(*(HMODULE *)(DAT_10024f6c + 8),DAT_100256d4,0x100);
    pCVar5 = FUN_10016116(DAT_100256d4,0x5c);
    lstrcpyA(aCStack_223 + 3,pCVar5 + 1);
    iVar6 = lstrlenA(aCStack_223 + 3);
    *(int *)(DAT_10024f6c + 0x10) = (iVar10 + -1) * DAT_1002558c;
    if (iVar10 < 2) {
      lstrcpyA(aCStack_223 + iVar6,&DAT_1002171c);
    }
    else {
      wsprintfA(aCStack_223 + iVar6,s_W_02d_10021bbc,iVar10);
      *(int *)(DAT_10024f6c + 0x10) = *(int *)(DAT_10024f6c + 0x10) - DAT_10024ff0;
    }
    do {
      FUN_10011ab8(&DAT_10021bb4,DAT_100256d4);
      if ((*DAT_100256d4 != '\0') && (CVar4 = FUN_100160fb(DAT_100256d4), CVar4 != '\\')) {
        lstrcatA(DAT_100256d4,&DAT_1002134c);
      }
      lstrcpyA(local_11c,DAT_100256d4);
      lstrcatA(local_11c,aCStack_223 + 3);
      if (DAT_10024edc != 0) {
        (*pcVar11)(local_18,&DAT_1002176c,(int)local_11c[0]);
        UVar7 = GetDriveTypeA(local_18);
        if (UVar7 == 5) {
          (*pcVar11)(local_18,s______c__10021bac,(int)local_11c[0]);
          hDevice = CreateFileA(local_18,0x80000000,3,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0)
          ;
          if (hDevice != (HANDLE)0xffffffff) {
            DeviceIoControl(hDevice,0x2d4800,(LPVOID)0x0,0,(LPVOID)0x0,0,&param_2,(LPOVERLAPPED)0x0)
            ;
            CloseHandle(hDevice);
          }
        }
      }
      HVar8 = _lopen(local_11c,0);
      *(HFILE *)(DAT_10024f6c + 0x20) = HVar8;
      if (*(int *)(DAT_10024f6c + 0x20) != -1) break;
      if (*(int *)(DAT_10024f6c + 0x38) != 0) {
        *(undefined4 *)(DAT_10024f6c + 0x24) = 1;
        return 1;
      }
      if ((DAT_10025400 != 0) && (local_8 == 0)) {
        if (DAT_10024ed8 == 0) {
          GetDlgItemTextA(DAT_10025660,0xef5,local_324,0x104);
        }
        FUN_1000c8ce();
        DAT_10025400 = 1;
        local_8 = 1;
      }
      if ((DAT_10024f04._1_1_ & 8) != 0) {
        MessageBeep(0);
      }
      uVar3 = DAT_10025704;
      uVar2 = DAT_100254cc;
      uVar1 = DAT_10025460;
      uVar9 = DAT_10024ef0;
      DAT_100254cc = DAT_10025548;
      DAT_10025460 = 0;
      DAT_10024ef0 = 0;
      iVar10 = FUN_1000779c(0);
      if (((-1 < iVar10) && (iVar10 < 0x400)) &&
         (*(char *)(*(int *)(DAT_10025780 + 1 + iVar10 * 4) + 4 + DAT_10025780) == '\x03')) {
        iVar10 = 0x400;
      }
      DAT_10024ef0 = uVar9;
      DAT_10025460 = uVar1;
      DAT_100254cc = uVar2;
      DAT_10025704 = uVar3;
      if ((iVar10 == 0x400) || (iVar10 < 0)) {
        *(undefined4 *)(DAT_10024f6c + 0x24) = 1;
        return 1;
      }
      pcVar11 = wsprintfA_exref;
    } while (*(int *)(DAT_10024f6c + 0x20) == -1);
    if (local_8 != 0) {
      if (DAT_10024ed8 == 0) {
        dwInitParam = 0;
        pcVar11 = CopyDlg;
        hWndParent = (HWND)FUN_100173c4();
        DAT_10025660 = CreateDialogParamA(DAT_1002581c,(LPCSTR)0x602,hWndParent,pcVar11,dwInitParam)
        ;
        FUN_10012317(DAT_10025660,'\x02',0);
        SetDlgItemTextA(DAT_10025660,0xef5,local_324);
        ShowWindow(DAT_10025660,5);
        EnableWindow(DAT_10024f00,0);
      }
      else {
        FUN_1001527c(&DAT_10024b64);
      }
    }
    UpdateScreen(0);
    uVar9 = 0;
  }
  else {
    if (param_1 == 0) {
      if (DAT_1002558c != 0) goto LAB_1000cd22;
    }
    else if (DAT_1002558c == 0) {
      *(undefined4 *)(DAT_10024f6c + 0x24) = 2;
      *(undefined1 *)(DAT_10024f6c + 0x28) = 2;
    }
    else {
LAB_1000cd22:
      if (param_2 != 0) {
        _lclose(*(int *)(DAT_10024f6c + 0x20));
        goto LAB_1000cd33;
      }
    }
    uVar9 = 1;
  }
  return uVar9;
}



/* ==== FUN_1000d0a5 @ 1000d0a5 ==== 
 * signature: undefined __cdecl FUN_1000d0a5(HANDLE param_1, LPCSTR param_2, int param_3)
 * body: 1000d0a5-1000d0f2
 */

void __cdecl FUN_1000d0a5(HANDLE param_1,LPCSTR param_2,int param_3)

{
  CHAR CVar1;
  DWORD DVar2;
  
  DVar2 = lstrlenA(param_2);
  if (param_3 == 0) {
    CVar1 = FUN_100160fb(param_2);
    if (CVar1 == '\n') {
      DVar2 = DVar2 - 1;
    }
  }
  if ((int)DVar2 < 1) {
    DVar2 = 1;
  }
  else {
    DVar2 = FileWrite(param_1,param_2,DVar2);
  }
  if (0 < (int)DVar2) {
    FileWrite(param_1,&DAT_100213d0,2);
  }
  return;
}



/* ==== FUN_1000d0f3 @ 1000d0f3 ==== 
 * signature: undefined __cdecl FUN_1000d0f3(HANDLE param_1, char * param_2)
 * body: 1000d0f3-1000d135
 */

void __cdecl FUN_1000d0f3(HANDLE param_1,char *param_2)

{
  DWORD DVar1;
  char cVar2;
  
  DVar1 = 0;
  cVar2 = *param_2;
  if (cVar2 != '\0') {
    do {
      if (cVar2 == '\x7f') break;
      cVar2 = param_2[DVar1 + 1];
      DVar1 = DVar1 + 1;
    } while (cVar2 != '\0');
    if (0 < (int)DVar1) {
      DVar1 = FileWrite(param_1,param_2,DVar1);
      goto LAB_1000d121;
    }
  }
  DVar1 = 1;
LAB_1000d121:
  if (0 < (int)DVar1) {
    FileWrite(param_1,&DAT_100213d0,2);
  }
  return;
}



/* ==== FUN_1000d136 @ 1000d136 ==== 
 * signature: undefined __cdecl FUN_1000d136(LPCSTR param_1)
 * body: 1000d136-1000d155
 */

void __cdecl FUN_1000d136(LPCSTR param_1)

{
  int iVar1;
  
  iVar1 = lstrlenA(param_1);
  if ((0 < iVar1) && (param_1[iVar1 + -1] == '\n')) {
    param_1[iVar1 + -1] = '\0';
  }
  return;
}



/* ==== FUN_1000d156 @ 1000d156 ==== 
 * signature: undefined4 __cdecl FUN_1000d156(int param_1, char * param_2, ushort param_3)
 * body: 1000d156-1000d71a
 */

undefined4 __cdecl FUN_1000d156(int param_1,char *param_2,ushort param_3)

{
  bool bVar1;
  bool bVar2;
  short sVar3;
  char *pcVar4;
  uint uVar5;
  undefined3 extraout_var;
  LPSTR lpString1;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  DWORD DVar10;
  void *this;
  void *this_00;
  uint *puVar11;
  undefined *puVar12;
  undefined *puVar13;
  uint local_84c [255];
  undefined1 local_44d;
  char local_44c [256];
  char local_34c [256];
  char local_24c [256];
  CHAR local_14c [256];
  byte local_4c [32];
  int local_2c;
  int local_28;
  uint local_24;
  int local_20;
  char *local_1c;
  int local_18;
  uint local_14;
  char *local_10;
  HANDLE local_c;
  HANDLE local_8;
  
  if (*(char *)(param_1 + 0x18) == '\x01') {
LAB_1000d714:
    uVar6 = 0;
  }
  else {
    pcVar4 = FUN_10011eb0((char *)local_4c,*(char **)(param_1 + 0x20));
    uVar5 = FUN_1001810a(this,local_4c);
    local_14 = uVar5;
    local_1c = FUN_10011eb0(local_24c,pcVar4);
    pcVar4 = FUN_10011eb0(DAT_100254d4,local_1c);
    pcVar4 = FUN_10011eb0(local_34c,pcVar4);
    pcVar4 = FUN_10011eb0(local_44c,pcVar4);
    FUN_10011eb0((char *)local_4c,pcVar4);
    local_2c = FUN_1001810a(this_00,local_4c);
    local_24 = uVar5 & 1;
    local_10 = DAT_100254d4;
    if (local_24 == 0) {
      CharUpperA(local_34c);
    }
    bVar1 = false;
    if (param_2 == (char *)0x0) {
      lstrcpyA(local_14c,local_24c);
      local_8 = (HANDLE)FUN_1001383c(local_24c,0,0);
      if (-1 < (int)local_8) {
        lpString1 = FUN_10016116(local_14c,0x5c);
        if (*lpString1 == '\\') {
          lpString1 = lpString1 + 1;
        }
        lstrcpyA(lpString1,s__GLBS383_TMP_10021bd8);
      }
      local_c = (HANDLE)FUN_1001383c(local_14c,1,1);
      if (-1 < (int)local_c) goto LAB_1000d2a8;
      param_2 = local_24c;
    }
    else {
      bVar2 = FUN_10011ce1(param_2,(int *)&local_8,local_24c,(int *)&local_c,local_14c);
      if (CONCAT31(extraout_var,bVar2) == 0) {
LAB_1000d2a8:
        local_18 = 0;
        if ((int)local_8 < 0) {
LAB_1000d688:
          FUN_1000d0f3(local_c,local_1c);
        }
        else {
          FUN_10014921(local_8);
          if ((param_2 != (char *)0x0) &&
             (iVar7 = FUN_10014940(local_10,0xf000,local_8), iVar7 != 0)) {
            do {
              pcVar4 = local_10;
              if (bVar1) goto LAB_1000d34d;
              puVar12 = &DAT_10021bd0;
              FUN_1001616e(local_10,(uint *)&DAT_10021bd0);
              while( true ) {
                if (DAT_1002236c < 2) {
                  uVar5 = (byte)PTR_DAT_10022160[*pcVar4 * 2] & 8;
                  puVar12 = PTR_DAT_10022160;
                }
                else {
                  puVar13 = (undefined *)0x8;
                  uVar5 = FUN_10018115(puVar12,(int)*pcVar4,8);
                  puVar12 = puVar13;
                }
                if (uVar5 == 0) break;
                pcVar4 = pcVar4 + 1;
              }
              iVar7 = lstrcmpiA(pcVar4,local_1c);
              if (iVar7 == 0) {
                bVar1 = true;
              }
              iVar7 = FUN_10014940(local_10,0xf000,local_8);
            } while (iVar7 != 0);
            if (bVar1) {
LAB_1000d34d:
              FUN_100125fb(local_8,local_c,local_14c);
              goto LAB_1000d714;
            }
          }
          if (local_34c[0] == '\0') {
LAB_1000d591:
            FUN_10013901(local_c,0,0);
            iVar7 = 1;
            FUN_10014921(local_8);
            iVar9 = FUN_10014940(local_10,0xf000,local_8);
            while (iVar9 != 0) {
              if ((local_2c < 1) || (local_2c != iVar7)) {
LAB_1000d5f4:
                iVar9 = FUN_1000d0a5(local_c,local_10,0);
                if (iVar9 < 0) goto LAB_1000d648;
              }
              else {
                iVar9 = FUN_1000d0f3(local_c,local_1c);
                if (iVar9 < 0) {
LAB_1000d648:
                  FUN_10012621(local_24c,0);
                  FUN_100125fb(local_8,local_c,local_14c);
                  return 1;
                }
                local_18 = 1;
                if ((local_34c[0] != '\0') || (((byte)local_14 & 0x18) != 8)) goto LAB_1000d5f4;
              }
              iVar7 = iVar7 + 1;
              iVar9 = FUN_10014940(local_10,0xf000,local_8);
            }
          }
          else {
            FUN_10014921(local_8);
            iVar7 = FUN_10014940(local_10,0xf000,local_8);
            if (iVar7 == 0) goto LAB_1000d591;
            do {
              local_28 = 1;
              local_20 = 0;
              _strncpy((char *)local_84c,local_10,0x3ff);
              local_44d = 0;
              if (local_24 == 0) {
                CharUpperA((LPSTR)local_84c);
              }
              uVar5 = local_14;
              if (local_18 == 0) {
                puVar11 = local_84c;
                if ((local_14 & 2) == 0) {
                  iVar7 = lstrlenA((LPCSTR)local_84c);
                  *(undefined1 *)((int)local_84c + iVar7 + -1) = 0;
                }
                else {
                  puVar12 = &DAT_10021bd0;
                  FUN_1001616e((LPSTR)local_84c,(uint *)&DAT_10021bd0);
                  puVar11 = local_84c;
                  while( true ) {
                    if (DAT_1002236c < 2) {
                      uVar8 = (byte)PTR_DAT_10022160[(char)*puVar11 * 2] & 8;
                      puVar12 = PTR_DAT_10022160;
                    }
                    else {
                      puVar13 = (undefined *)0x8;
                      uVar8 = FUN_10018115(puVar12,(int)(char)*puVar11,8);
                      puVar12 = puVar13;
                    }
                    if (uVar8 == 0) break;
                    puVar11 = (uint *)((int)puVar11 + 1);
                  }
                }
                if ((uVar5 & 0x60) == 0x40) {
                  iVar7 = lstrlenA((LPCSTR)puVar11);
                  iVar9 = lstrlenA(local_34c);
                  if (0 < iVar7 - iVar9) {
                    puVar11 = (uint *)((int)puVar11 + (iVar7 - iVar9));
                  }
                }
                pcVar4 = local_34c;
                if ((uVar5 & 0x60) != 0x20) {
                  if ((char)*puVar11 != '\0') {
                    do {
                      if ((*pcVar4 == '\0') || (pcVar4[(int)puVar11 - (int)local_34c] != *pcVar4))
                      break;
                      pcVar4 = pcVar4 + 1;
                    } while (pcVar4[(int)puVar11 - (int)local_34c] != '\0');
                  }
                  if (*pcVar4 == '\0') goto LAB_1000d4bc;
                  goto LAB_1000d52b;
                }
                puVar11 = FUN_10018eb0(puVar11,pcVar4);
                if (puVar11 == (uint *)0x0) goto LAB_1000d52b;
LAB_1000d4bc:
                local_20 = 1;
                uVar5 = local_14 & 0x18;
                if (uVar5 == 0x10) {
                  if (local_44c[0] != '\0') {
                    DVar10 = lstrlenA(local_44c);
                    FileWrite(local_c,local_44c,DVar10);
                  }
                  iVar7 = FUN_1000d0a5(local_c,local_10,0);
                  if (iVar7 < 0) goto LAB_1000d619;
                }
                if (uVar5 != 0) {
                  local_28 = 0;
                }
                iVar7 = FUN_1000d0f3(local_c,local_1c);
                if (iVar7 < 0) {
LAB_1000d619:
                  FUN_10012621(local_24c,0);
                  FUN_100125fb(local_8,local_c,local_14c);
                  return 1;
                }
                local_18 = 1;
                if (local_28 != 0) goto LAB_1000d52b;
              }
              else {
LAB_1000d52b:
                if ((local_44c[0] != '\0') && (local_20 != 0)) {
                  DVar10 = lstrlenA(local_44c);
                  FileWrite(local_c,local_44c,DVar10);
                }
                iVar7 = FUN_1000d0a5(local_c,local_10,0);
                if (iVar7 < 0) goto LAB_1000d648;
              }
              iVar7 = FUN_10014940(local_10,0xf000,local_8);
            } while (iVar7 != 0);
            if (local_18 == 0) goto LAB_1000d591;
          }
          CloseHandle(local_8);
          if ((local_18 == 0) || ((int)local_8 < 0)) goto LAB_1000d688;
        }
        CloseHandle(local_c);
        if (param_2 == (char *)0x0) {
          if (-1 < (int)local_8) {
            FUN_100124c7(local_24c,local_14c,(byte)~(byte)(local_14 >> 2) & 1);
          }
        }
        else {
          if (((*(ushort *)(param_1 + 0x28) & param_3) == 0) && ((local_14 & 4) != 0)) {
            sVar3 = 0;
          }
          else {
            sVar3 = 1;
          }
          FUN_100124c7(local_24c,local_14c,sVar3);
          *(ushort *)(param_1 + 0x28) = *(ushort *)(param_1 + 0x28) | param_3;
          FUN_10011b3b(s_RESTART_10021bc4,&DAT_10021bcc);
        }
        goto LAB_1000d714;
      }
    }
    uVar6 = FUN_10012621(param_2,0);
  }
  return uVar6;
}



/* ==== f0 @ 1000d71b ==== 
 * signature: undefined4 __stdcall f0(int param_1)
 * body: 1000d71b-1000dcbf
 */

undefined4 f0(int param_1)

{
  code *pcVar1;
  bool bVar2;
  LSTATUS LVar3;
  int iVar4;
  undefined3 extraout_var;
  undefined4 uVar5;
  uint uVar6;
  void *this;
  byte *this_00;
  void *this_01;
  undefined *extraout_ECX;
  undefined *extraout_ECX_00;
  BYTE *lpString1;
  BYTE *pBVar7;
  code *pcVar8;
  byte *pbVar9;
  LPCSTR pCVar10;
  byte *pbVar11;
  undefined *puVar12;
  undefined *puVar13;
  CHAR local_aa0 [512];
  CHAR local_8a0 [512];
  BYTE local_6a0 [512];
  CHAR local_4a0 [512];
  byte local_2a0 [4];
  byte abStack_29c [508];
  char local_a0 [64];
  CHAR local_60 [64];
  DWORD local_20;
  uint local_1c;
  HANDLE local_18;
  HANDLE local_14;
  DWORD local_10;
  HKEY local_c;
  LPCSTR local_8;
  
                    /* 0xd71b  18  f0 */
  if (*(char *)(param_1 + 0x18) == '\x01') {
    return 0;
  }
  local_8 = FUN_10011eb0((char *)local_2a0,*(char **)(param_1 + 0x20));
  local_1c = FUN_1001810a(this,local_2a0);
  if ((DAT_1002588c != 0) && (DAT_1002580c == 0)) {
    lpString1 = local_6a0;
    pBVar7 = local_6a0;
    LVar3 = RegOpenKeyExA(DAT_10021160,s_System_CurrentControlSet_Control_10021c2c,0,3,&local_c);
    if (LVar3 != 0) {
      return 0;
    }
    local_10 = 0x400;
    LVar3 = RegQueryValueExA(local_c,&DAT_10021c24,(LPDWORD)0x0,&local_20,local_6a0,&local_10);
    if (LVar3 == 0) {
      bVar2 = false;
      pCVar10 = local_8;
      while (local_8 = pCVar10, local_6a0[0] != '\0') {
        if (*pBVar7 == ';') {
          *pBVar7 = '\0';
          iVar4 = lstrcmpiA((LPCSTR)lpString1,pCVar10);
          if (iVar4 == 0) {
            bVar2 = true;
          }
          *pBVar7 = ';';
          lpString1 = pBVar7 + 1;
          pBVar7 = lpString1;
        }
        pBVar7 = pBVar7 + 1;
        pCVar10 = local_8;
        local_6a0[0] = *pBVar7;
      }
      iVar4 = lstrcmpiA((LPCSTR)lpString1,pCVar10);
      pcVar8 = lstrcatA_exref;
      pcVar1 = lstrcpyA_exref;
      if (iVar4 == 0) {
        bVar2 = true;
      }
      if (!bVar2) {
        if ((local_1c & 1) == 0) {
          lstrcatA((LPSTR)local_6a0,&DAT_10021c20);
          pCVar10 = local_8;
        }
        else {
          lstrcpyA(local_aa0,local_8);
          lstrcatA(local_aa0,&DAT_10021c20);
          lstrcatA(local_aa0,(LPCSTR)local_6a0);
          pcVar8 = pcVar1;
          pCVar10 = local_aa0;
        }
        (*pcVar8)(local_6a0,pCVar10);
        iVar4 = lstrlenA((LPCSTR)local_6a0);
        RegSetValueExA(local_c,&DAT_10021c24,0,DAT_10021170,local_6a0,iVar4 + 1);
        DAT_100255a0 = 1;
      }
    }
    RegCloseKey(local_c);
    return 0;
  }
  bVar2 = FUN_10011ce1(s_AUTOEXEC_BAT_10021c10,(int *)&local_14,local_a0,(int *)&local_18,local_60);
  if (CONCAT31(extraout_var,bVar2) != 0) {
    uVar5 = FUN_10012621(s_AUTOEXEC_BAT_10021c10,0);
    return uVar5;
  }
  local_c = (HKEY)0x0;
  local_10 = 0;
  if (-1 < (int)local_14) {
    FUN_10014921(local_14);
    iVar4 = FUN_10014940((char *)local_2a0,0x200,local_14);
    while (iVar4 != 0) {
      this_00 = local_2a0;
      FUN_1000d136((LPCSTR)this_00);
      pbVar9 = local_2a0;
      while( true ) {
        if (DAT_1002236c < 2) {
          uVar6 = (byte)PTR_DAT_10022160[(char)*pbVar9 * 2] & 8;
          this_00 = PTR_DAT_10022160;
        }
        else {
          pbVar11 = (byte *)0x8;
          uVar6 = FUN_10018115(this_00,(int)(char)*pbVar9,8);
          this_00 = pbVar11;
        }
        if ((uVar6 == 0) && (*pbVar9 != 0x40)) break;
        pbVar9 = pbVar9 + 1;
      }
      iVar4 = FUN_1001d4c0(pbVar9,&DAT_10021c08,(void *)0x4);
      if ((iVar4 == 0) && ((local_10 == 0 || ((local_1c & 2) == 0)))) {
        if (DAT_1002236c < 2) {
          uVar6 = (byte)PTR_DAT_10022160[(char)pbVar9[4] * 2] & 8;
          puVar12 = PTR_DAT_10022160;
        }
        else {
          puVar12 = (undefined *)0x8;
          uVar6 = FUN_10018115(this_01,(int)(char)pbVar9[4],8);
        }
        if ((uVar6 != 0) || (pbVar9[4] == 0x3d)) {
          pbVar9 = pbVar9 + 5;
          while( true ) {
            if (DAT_1002236c < 2) {
              uVar6 = (byte)PTR_DAT_10022160[(char)*pbVar9 * 2] & 8;
              puVar12 = PTR_DAT_10022160;
            }
            else {
              puVar13 = (undefined *)0x8;
              uVar6 = FUN_10018115(puVar12,(int)(char)*pbVar9,8);
              puVar12 = puVar13;
            }
            if (uVar6 == 0) break;
            pbVar9 = pbVar9 + 1;
          }
          iVar4 = FUN_10011e4d((char *)pbVar9,local_8);
          if (iVar4 == 0) {
            local_c = (HKEY)0x1;
          }
          else {
            if ((local_1c & 1) == 0) {
              lstrcatA((LPSTR)local_2a0,&DAT_10021c20);
              lstrcatA((LPSTR)local_2a0,local_8);
            }
            else {
              lstrcpyA(local_8a0,local_8);
              lstrcatA(local_8a0,&DAT_10021c20);
              lstrcatA(local_8a0,(LPCSTR)pbVar9);
              lstrcpyA((LPSTR)pbVar9,local_8a0);
            }
            local_10 = 1;
          }
        }
      }
      iVar4 = FUN_1001d4c0(pbVar9,&DAT_10021c00,(void *)0x4);
      if ((iVar4 == 0) && ((local_10 == 0 || ((local_1c & 2) == 0)))) {
        pbVar9 = pbVar9 + 4;
        puVar12 = extraout_ECX;
        while( true ) {
          if (DAT_1002236c < 2) {
            uVar6 = (byte)PTR_DAT_10022160[(char)*pbVar9 * 2] & 8;
            puVar12 = PTR_DAT_10022160;
          }
          else {
            puVar13 = (undefined *)0x8;
            uVar6 = FUN_10018115(puVar12,(int)(char)*pbVar9,8);
            puVar12 = puVar13;
          }
          if (uVar6 == 0) break;
          pbVar9 = pbVar9 + 1;
        }
        iVar4 = FUN_1001d4c0(pbVar9,&DAT_10021c08,(void *)0x4);
        if (iVar4 == 0) {
          pbVar9 = pbVar9 + 4;
          puVar12 = extraout_ECX_00;
          while( true ) {
            if (DAT_1002236c < 2) {
              uVar6 = (byte)PTR_DAT_10022160[(char)*pbVar9 * 2] & 8;
              puVar12 = PTR_DAT_10022160;
            }
            else {
              puVar13 = (undefined *)0x8;
              uVar6 = FUN_10018115(puVar12,(int)(char)*pbVar9,8);
              puVar12 = puVar13;
            }
            if (uVar6 == 0) break;
            pbVar9 = pbVar9 + 1;
          }
          if (*pbVar9 == 0x3d) {
            do {
              pbVar9 = pbVar9 + 1;
              if (DAT_1002236c < 2) {
                uVar6 = (byte)PTR_DAT_10022160[(char)*pbVar9 * 2] & 8;
                puVar12 = PTR_DAT_10022160;
              }
              else {
                puVar13 = (undefined *)0x8;
                uVar6 = FUN_10018115(puVar12,(int)(char)*pbVar9,8);
                puVar12 = puVar13;
              }
            } while (uVar6 != 0);
            iVar4 = FUN_10011e4d((char *)pbVar9,local_8);
            if (iVar4 == 0) {
              local_c = (HKEY)0x1;
            }
            else {
              if ((local_1c & 1) == 0) {
                lstrcatA((LPSTR)local_2a0,&DAT_10021c20);
                lstrcatA((LPSTR)local_2a0,local_8);
              }
              else {
                lstrcpyA(local_4a0,local_8);
                lstrcatA(local_4a0,&DAT_10021c20);
                lstrcatA(local_4a0,(LPCSTR)pbVar9);
                lstrcpyA((LPSTR)pbVar9,local_4a0);
              }
              local_10 = 1;
            }
          }
        }
      }
      iVar4 = FUN_1000d0a5(local_18,(LPCSTR)local_2a0,1);
      if (iVar4 < 0) goto LAB_1000dc4b;
      iVar4 = FUN_10014940((char *)local_2a0,0x200,local_14);
    }
    CloseHandle(local_14);
    if ((local_10 != 0) || (local_c != (HKEY)0x0)) goto LAB_1000dc70;
  }
  wsprintfA((LPSTR)local_2a0,s_SET_PATH__s___PATH___10021be8,local_8);
  iVar4 = FUN_1000d0a5(local_18,(LPCSTR)local_2a0,1);
  if (iVar4 < 0) {
LAB_1000dc4b:
    FUN_10012621(s_AUTOEXEC_BAT_10021c10,0);
    FUN_100125fb(local_14,local_18,local_60);
    return 1;
  }
LAB_1000dc70:
  CloseHandle(local_18);
  if (local_c == (HKEY)0x0) {
    FUN_100124c7(local_a0,local_60,*(byte *)(param_1 + 0x28) & 1);
    *(byte *)(param_1 + 0x28) = *(byte *)(param_1 + 0x28) | 1;
    FUN_10011b3b(s_RESTART_10021bc4,&DAT_10021bcc);
  }
  else {
    DeleteFileA(local_60);
  }
  return 0;
}



/* ==== f1 @ 1000dcc0 ==== 
 * signature: undefined __stdcall f1(int param_1)
 * body: 1000dcc0-1000dcd5
 */

void f1(int param_1)

{
                    /* 0xdcc0  27  f1 */
  FUN_1000d156(param_1,s_AUTOEXEC_BAT_10021c10,1);
  return;
}



/* ==== f2 @ 1000dcd6 ==== 
 * signature: undefined __stdcall f2(int param_1)
 * body: 1000dcd6-1000dceb
 */

void f2(int param_1)

{
                    /* 0xdcd6  36  f2 */
  FUN_1000d156(param_1,s_CONFIG_SYS_10021c6c,2);
  return;
}



/* ==== f3 @ 1000dcec ==== 
 * signature: undefined4 __stdcall f3(int param_1)
 * body: 1000dcec-1000e0d7
 */

undefined4 f3(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  CHAR CVar3;
  int iVar4;
  undefined4 uVar5;
  char *lpString2;
  char local_818 [256];
  CHAR local_718 [256];
  CHAR local_618 [256];
  CHAR local_518 [256];
  char local_418;
  CHAR local_417 [245];
  CHAR aCStack_322 [10];
  CHAR local_318 [256];
  CHAR local_218 [256];
  char local_118;
  CHAR local_117 [255];
  int local_18;
  byte *local_14;
  HANDLE local_10;
  int local_c;
  HANDLE local_8;
  
                    /* 0xdcec  44  f3 */
  iVar2 = param_1;
  if (*(char *)(param_1 + 0x18) == '\x01') {
LAB_1000e0cf:
    uVar5 = 0;
  }
  else {
    GetWindowsDirectoryA(local_218,0x100);
    CVar3 = FUN_100160fb(local_218);
    if (CVar3 != '\\') {
      lstrcatA(local_218,&DAT_1002134c);
    }
    lstrcatA(local_218,s_SYSTEM_INI_10021cb0);
    lstrcpyA(local_318,local_218);
    lpString2 = s__GLBS382_TMP_10021ca0;
    iVar4 = lstrlenA(local_318);
    lstrcpyA(aCStack_322 + iVar4,lpString2);
    local_8 = (HANDLE)FUN_1001383c(local_218,0,0);
    if (-1 < (int)local_8) {
      local_10 = (HANDLE)FUN_1001383c(local_318,1,1);
      if (-1 < (int)local_10) {
        FUN_10014921(local_8);
        puVar1 = (undefined4 *)(param_1 + 0x20);
        param_1 = 0;
        local_c = 0;
        FUN_1000e0d8(&local_418,(LPSTR)*puVar1);
        iVar4 = FUN_10014940(&local_118,0x100,local_8);
        if (iVar4 != 0) {
          do {
            local_14 = (byte *)FUN_1000e0d8(local_818,&local_118);
            if (param_1 == 1) {
              if (local_418 != ';') {
                iVar4 = lstrcmpiA((LPCSTR)local_14,&local_418);
                if (iVar4 == 0) {
                  iVar4 = lstrcmpiA(&local_118,*(LPCSTR *)(iVar2 + 0x20));
                  if (iVar4 == 0) {
                    param_1 = 0;
                    goto LAB_1000ded9;
                  }
                  lstrcpyA(local_618,&local_118);
                  local_118 = ';';
                  lstrcpyA(local_117,local_618);
                  local_c = 1;
                }
                if (local_418 != ';') goto LAB_1000ded9;
              }
              iVar4 = lstrcmpiA((LPCSTR)local_14,local_417);
              if (iVar4 == 0) {
                lstrcpyA(local_618,&local_118);
                local_118 = ';';
                lstrcpyA(local_117,local_618);
                local_c = 1;
              }
            }
LAB_1000ded9:
            local_18 = 0;
            if ((param_1 == 1) && (*local_14 == 0x5b)) {
              if (local_418 != ';') {
                local_18 = FUN_1000d0a5(local_10,*(LPCSTR *)(iVar2 + 0x20),1);
                local_c = 1;
              }
              param_1 = 2;
            }
            iVar4 = FUN_1001d4c0(local_14,s__386Enh__10021c94,(void *)0x8);
            if (iVar4 == 0) {
              param_1 = 1;
            }
            if ((local_18 < 0) || (iVar4 = FUN_1000d0a5(local_10,&local_118,1), iVar4 < 0)) {
              FUN_10012621(s_SYSTEM_INI_10021cb0,0);
              CloseHandle(local_8);
              CloseHandle(local_10);
              DeleteFileA(local_318);
              return 1;
            }
            iVar4 = FUN_10014940(&local_118,0x100,local_8);
          } while (iVar4 != 0);
          if ((param_1 == 1) && (**(LPCSTR *)(iVar2 + 0x20) != ';')) {
            FUN_1000d0a5(local_10,*(LPCSTR *)(iVar2 + 0x20),1);
            local_c = 1;
          }
        }
        CloseHandle(local_8);
        CloseHandle(local_10);
        if (local_c == 0) {
          DeleteFileA(local_318);
        }
        else {
          iVar4 = FUN_1001d4c0(*(byte **)(iVar2 + 0x20),s_device__10021c8c,(void *)0x7);
          if (iVar4 == 0) {
            lstrcpyA(local_518,s_Add_Device__10021c7c);
            if ((*(char *)(*(int *)(iVar2 + 0x20) + 8) != ':') &&
               (*(char *)(*(int *)(iVar2 + 0x20) + 7) != '\\')) {
              GetSystemDirectoryA(local_718,0x100);
              lstrcatA(local_518,local_718);
              CVar3 = FUN_100160fb(local_718);
              if (CVar3 != '\\') {
                lstrcatA(local_518,&DAT_1002134c);
              }
            }
            lstrcatA(local_518,(LPCSTR)(*(int *)(iVar2 + 0x20) + 7));
            FUN_100029a8(local_518);
          }
          FUN_100124c7(local_218,local_318,*(byte *)(iVar2 + 0x28) & 4);
          *(byte *)(iVar2 + 0x28) = *(byte *)(iVar2 + 0x28) | 4;
          FUN_10011ab8(s_RESTART_10021bc4,&local_118);
          if (local_118 != 'S') {
            FUN_10011b3b(s_RESTART_10021bc4,&DAT_10021c78);
          }
        }
        goto LAB_1000e0cf;
      }
      CloseHandle(local_8);
    }
    uVar5 = FUN_10012621(s_SYSTEM_INI_10021cb0,0);
  }
  return uVar5;
}



/* ==== FUN_1000e0d8 @ 1000e0d8 ==== 
 * signature: char * __cdecl FUN_1000e0d8(char * param_1, LPSTR param_2)
 * body: 1000e0d8-1000e1aa
 */

char * __cdecl FUN_1000e0d8(char *param_1,LPSTR param_2)

{
  LPCSTR pCVar1;
  uint *puVar2;
  LPCSTR pCVar3;
  uint uVar4;
  undefined *extraout_ECX;
  undefined *extraout_ECX_00;
  undefined *this;
  undefined *puVar5;
  CHAR local_104 [256];
  
  FUN_1001616e(param_2,(uint *)&DAT_10021bd0);
  lstrcpyA(param_1,param_2);
  if (*param_1 != ';') {
    pCVar1 = FUN_100160dc(param_1,0x3b);
    if (pCVar1 != (LPCSTR)0x0) {
      *pCVar1 = '\0';
    }
    pCVar1 = FUN_1001613b(param_1,(uint *)&DAT_10021bd0);
    puVar2 = FUN_10019020((uint *)&DAT_10021bd0,*pCVar1);
    if (puVar2 == (uint *)0x0) {
      pCVar1 = pCVar1 + 1;
    }
    *pCVar1 = '\0';
    for (; param_1 <= pCVar1; pCVar1 = pCVar1 + -1) {
      if (*pCVar1 == '\\') goto LAB_1000e14a;
    }
    this = extraout_ECX;
    if (*pCVar1 == '\\') {
LAB_1000e14a:
      this = (undefined *)0x3d;
      pCVar3 = FUN_100160dc(param_1,0x3d);
      if (pCVar3 != (LPCSTR)0x0) {
        lstrcpyA(local_104,pCVar1 + 1);
        lstrcpyA(pCVar3 + 1,local_104);
        this = extraout_ECX_00;
      }
    }
    while( true ) {
      if (DAT_1002236c < 2) {
        uVar4 = (byte)PTR_DAT_10022160[*param_1 * 2] & 8;
        this = PTR_DAT_10022160;
      }
      else {
        puVar5 = (undefined *)0x8;
        uVar4 = FUN_10018115(this,(int)*param_1,8);
        this = puVar5;
      }
      if (uVar4 == 0) break;
      param_1 = param_1 + 1;
    }
  }
  return param_1;
}



/* ==== FUN_1000e1ab @ 1000e1ab ==== 
 * signature: undefined __stdcall FUN_1000e1ab(void)
 * body: 1000e1ab-1000e332
 */

void FUN_1000e1ab(void)

{
  char *pcVar1;
  LSTATUS LVar2;
  int iVar3;
  HSZ pHVar4;
  HCONV hConv;
  HDDEDATA hData;
  LPBYTE lpString1;
  char local_374 [256];
  byte local_274;
  BYTE local_12c [256];
  char local_2c [32];
  int local_c;
  int local_8;
  
  *DAT_10025814 = '\0';
  if (DAT_10024f70 != 0) {
    local_c = 0;
    local_8 = 0;
    lpString1 = DAT_10025814;
    do {
      if (local_8 == 0) {
        pcVar1 = s_Programs_10021d08;
      }
      else {
        if ((local_8 != 1) || (DAT_10024edc == 0)) goto LAB_1000e2b8;
        pcVar1 = s_Common_Programs_10021d14;
      }
      LVar2 = FUN_10005221((local_8 != 0) + 1,(HKEY)s_Software_Microsoft_Windows_Curre_10021cc4,
                           local_12c,pcVar1,local_2c,0x100,0);
      if (LVar2 == 0) {
        lstrcatA((LPSTR)local_12c,&DAT_100215d0);
        iVar3 = FUN_100136c2((LPCSTR)local_12c,0x11,local_374);
        while (iVar3 == 0) {
          if (((local_274 & 0x10) != 0) && (local_374[0] != '.')) {
            lstrcpyA((LPSTR)lpString1,local_374);
            lstrcatA((LPSTR)lpString1,&DAT_100213d0);
            iVar3 = lstrlenA((LPCSTR)lpString1);
            lpString1 = lpString1 + iVar3;
            local_c = 1;
          }
          iVar3 = FUN_100137d6(local_374);
        }
        FUN_1001381c((int)local_374);
      }
      local_8 = local_8 + 1;
    } while( true );
  }
LAB_1000e2bd:
  if (DAT_10024f5c != 0) {
    pHVar4 = DdeCreateStringHandleA(DAT_10024f5c,s_PROGMAN_10021440,0x3ec);
    hConv = DdeConnect(DAT_10024f5c,pHVar4,pHVar4,(PCONVCONTEXT)0x0);
    if (hConv != (HCONV)0x0) {
      pHVar4 = DdeCreateStringHandleA(DAT_10024f5c,s_GROUPS_10021cbc,0x3ec);
      hData = DdeClientTransaction((LPBYTE)0x0,0,hConv,pHVar4,1,0x20b0,5000,(LPDWORD)0x0);
      if (hData != (HDDEDATA)0x0) {
        DdeGetData(hData,DAT_10025814,0xf000,0);
      }
      DdeDisconnect(hConv);
    }
  }
  return;
LAB_1000e2b8:
  if (local_c != 0) {
    return;
  }
  goto LAB_1000e2bd;
}



/* ==== f8 @ 1000e333 ==== 
 * signature: undefined4 __stdcall f8(int param_1)
 * body: 1000e333-1000e3ee
 */

undefined4 f8(int param_1)

{
  char *pcVar1;
  char local_144 [256];
  char local_44 [32];
  char local_24 [32];
  
                    /* 0xe333  45  f8 */
  pcVar1 = FUN_10011eb0(local_44,*(char **)(param_1 + 0x20));
  pcVar1 = FUN_10011eb0(local_24,pcVar1);
  pcVar1 = FUN_10011eb0(&DAT_10025200,pcVar1);
  pcVar1 = FUN_10011eb0(&DAT_10025300,pcVar1);
  pcVar1 = FUN_10011eb0(&DAT_10025000,pcVar1);
  FUN_10011eb0(&DAT_10025100,pcVar1);
  GetPrivateProfileStringA(&DAT_10025300,&DAT_10025000,&DAT_10024b64,local_144,0x100,&DAT_10025200);
  if (local_144[0] == '\0') {
    lstrcpyA(local_144,&DAT_10025100);
  }
  else if (local_44[0] != '0') {
    FUN_100122f8(local_144);
  }
  FUN_10011b3b(local_24,local_144);
  return 0;
}



/* ==== f9 @ 1000e3ef ==== 
 * signature: undefined4 __stdcall f9(int param_1)
 * body: 1000e3ef-1000e556
 */

undefined4 f9(int param_1)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  HMODULE hModule;
  FARPROC pFVar4;
  LSTATUS LVar5;
  void *this;
  char local_448 [256];
  byte local_348 [256];
  HKEY__ local_248 [64];
  char local_148 [256];
  byte local_48 [32];
  char local_28 [32];
  char local_8 [4];
  
                    /* 0xe3ef  46  f9 */
  pcVar1 = FUN_10011eb0((char *)local_48,*(char **)(param_1 + 0x20));
  uVar2 = FUN_1001810a(this,local_48);
  pcVar1 = FUN_10011eb0(local_28,pcVar1);
  pcVar1 = FUN_10011eb0((char *)local_248,pcVar1);
  pcVar1 = FUN_10011eb0(local_448,pcVar1);
  FUN_10011eb0(local_148,pcVar1);
  if (((uVar2 == 2) || (uVar2 == 4)) &&
     (iVar3 = lstrcmpiA((LPCSTR)local_248,s_Software_Microsoft_Windows_Curre_10021cc4), iVar3 == 0))
  {
    FUN_1000a906(local_348,(byte *)s__TEMP___W32INST_PATH___10021d28);
    hModule = LoadLibraryExA((LPCSTR)local_348,(HANDLE)0x0,0);
    if (hModule != (HMODULE)0x0) {
      pFVar4 = GetProcAddress(hModule,&DAT_10021d24);
      if (pFVar4 != (FARPROC)0x0) {
        *DAT_100254c4 = '\0';
        (*pFVar4)(local_148,DAT_100254c4);
        if (*DAT_100254c4 != '\0') {
          FUN_10011b3b(local_28,(LPCSTR)DAT_100254c4);
          FreeLibrary(hModule);
          return 0;
        }
      }
      FreeLibrary(hModule);
    }
  }
  LVar5 = FUN_10005221((int)uVar2 >> 1,local_248,DAT_100254c4,local_148,local_8,0xf000,0);
  if (LVar5 == 0) {
    if ((uVar2 & 1) != 0) {
      FUN_100122f8((LPCSTR)DAT_100254c4);
    }
  }
  else {
    lstrcpyA((LPSTR)DAT_100254c4,local_448);
  }
  FUN_10011b3b(local_28,(LPCSTR)DAT_100254c4);
  return 0;
}



/* ==== f10 @ 1000e557 ==== 
 * signature: undefined4 __stdcall f10(int param_1)
 * body: 1000e557-1000e7dd
 */

undefined4 f10(int param_1)

{
  char *lpKeyName;
  int iVar1;
  LPCSTR pCVar2;
  int iVar3;
  char local_30c [252];
  CHAR aCStack_210 [4];
  HKEY__ local_20c [64];
  CHAR aCStack_10c [4];
  BYTE local_108 [260];
  
                    /* 0xe557  19  f10 */
  if (*(char *)(param_1 + 0x18) == '\x01') {
    return 0;
  }
  lpKeyName = FUN_10011eb0(local_30c,*(char **)(param_1 + 0x20));
  lstrcpyA((LPSTR)local_108,local_30c);
  if (DAT_1002588c == 0) {
LAB_1000e5c5:
    iVar1 = lstrlenA(local_30c);
    if (4 < iVar1) {
      pCVar2 = &DAT_10021d90;
      iVar1 = lstrlenA(local_30c);
      iVar1 = lstrcmpiA(local_30c + iVar1 + -4,pCVar2);
      if (iVar1 == 0) {
        GetSystemDirectoryA((LPSTR)local_108,0x104);
        wsprintfA((LPSTR)local_20c,s__s__s_100212f0,local_108,local_30c);
        pCVar2 = &DAT_10021d88;
        iVar1 = lstrlenA((LPCSTR)local_20c);
        lstrcpyA(aCStack_210 + iVar1,pCVar2);
        CreateScalableFontResourceA(0,(LPCSTR)local_20c,local_30c,(LPCSTR)local_108);
        lstrcpyA((LPSTR)local_108,local_30c);
        pCVar2 = &DAT_10021d88;
        iVar1 = lstrlenA((LPCSTR)local_108);
        lstrcpyA(aCStack_10c + iVar1,pCVar2);
      }
    }
LAB_1000e698:
    if (DAT_10024f70 == 0) goto LAB_1000e730;
  }
  else {
    if (DAT_1002580c != 0) goto LAB_1000e698;
    if (DAT_10024f70 == 0) goto LAB_1000e5c5;
  }
  GetWindowsDirectoryA((LPSTR)local_108,0x104);
  wsprintfA((LPSTR)local_20c,s__s_Fonts__s_10021d7c,local_108,local_30c);
  iVar1 = FUN_10013b31((LPCSTR)local_20c);
  if (iVar1 == 0) {
    lstrcpyA((LPSTR)local_108,local_30c);
  }
  else {
    GetSystemDirectoryA((LPSTR)local_20c,0x104);
    wsprintfA((LPSTR)local_108,s__s__s_100212f0,local_20c,local_30c);
  }
LAB_1000e730:
  AddFontResourceA((LPCSTR)local_108);
  if (*lpKeyName != '\0') {
    if (DAT_1002588c == 0) {
      WriteProfileStringA(s_Fonts_10021d40,lpKeyName,(LPCSTR)local_108);
    }
    else {
      lstrcpyA((LPSTR)local_20c,s_Software_Microsoft_Windows_10021d60);
      if (DAT_1002580c == 0) {
        lstrcatA((LPSTR)local_20c,&DAT_10021570);
      }
      lstrcatA((LPSTR)local_20c,s__CurrentVersion_Fonts_10021d48);
      iVar3 = 0;
      iVar1 = lstrlenA((LPCSTR)local_108);
      FUN_100051a1(2,local_20c,lpKeyName,0,local_108,iVar1 + 1,iVar3);
    }
    SendMessageA((HWND)&DAT_0000ffff,0x1d,0,0);
  }
  return 0;
}



/* ==== f11 @ 1000e7de ==== 
 * signature: undefined4 __stdcall f11(int param_1)
 * body: 1000e7de-1000e821
 */

undefined4 f11(int param_1)

{
  CHAR local_124 [256];
  char local_24 [32];
  
                    /* 0xe7de  20  f11 */
  FUN_10011eb0(local_24,*(char **)(param_1 + 0x20));
  GetSystemDirectoryA(local_124,0x100);
  FUN_10011b3b(local_24,local_124);
  return 0;
}



/* ==== f12 @ 1000e822 ==== 
 * signature: int __stdcall f12(int param_1)
 * body: 1000e822-1000ea76
 */

int f12(int param_1)

{
  HDC hdc;
  int iVar1;
  int iVar2;
  char *pcVar3;
  UINT UVar4;
  void *this;
  HDC pHVar5;
  uint uVar6;
  bool bVar7;
  HWND hWnd;
  byte local_234 [512];
  _MEMORYSTATUS local_34;
  char *local_14;
  uint local_10;
  int local_c;
  int local_8;
  
                    /* 0xe822  21  f12 */
  local_14 = FUN_10011eb0((char *)local_234,*(char **)(param_1 + 0x20));
  local_10 = FUN_1001810a(this,local_234);
  uVar6 = local_10 & 0x1f;
  if ((local_10 & 0xffffffc0) == 0xc0) {
    uVar6 = ((int)local_10 >> 2 & 7U) + 0x20;
  }
  local_8 = 0;
  switch(uVar6) {
  case 0:
    bVar7 = DAT_10024edc == 0;
    break;
  case 1:
  case 0x21:
  case 0x22:
    hdc = GetDC(*(HWND *)(param_1 + 4));
    if (hdc == (HDC)0x0) goto switchD_1000e887_caseD_4;
    if (uVar6 == 1) {
      pHVar5 = (HDC)0x8;
    }
    else if (uVar6 == 0x21) {
      pHVar5 = (HDC)0x10;
    }
    else {
      pHVar5 = hdc;
      if (uVar6 == 0x22) {
        pHVar5 = (HDC)0x18;
      }
    }
    local_c = GetDeviceCaps(hdc,0xe);
    iVar2 = GetDeviceCaps(hdc,0xc);
    if ((int)pHVar5 <= local_c * iVar2) {
      local_8 = 1;
    }
    hWnd = *(HWND *)(param_1 + 4);
    goto LAB_1000e97d;
  case 2:
  case 0xb:
  case 0xc:
  case 0x23:
    if (uVar6 == 2) {
      local_c = 0x1e0;
      iVar2 = 0x280;
    }
    else if (uVar6 == 0xb) {
      local_c = 600;
      iVar2 = 800;
    }
    else if (uVar6 == 0xc) {
      local_c = 0x300;
      iVar2 = 0x400;
    }
    else {
      iVar2 = param_1;
      if (uVar6 == 0x23) {
        local_c = 0x400;
        iVar2 = 0x500;
      }
    }
    hdc = GetDC(*(HWND *)(param_1 + 4));
    if (hdc == (HDC)0x0) goto switchD_1000e887_caseD_4;
    iVar1 = GetDeviceCaps(hdc,8);
    if ((iVar2 <= iVar1) && (iVar2 = GetDeviceCaps(hdc,10), local_c <= iVar2)) {
      local_8 = 1;
    }
    hWnd = *(HWND *)(param_1 + 4);
LAB_1000e97d:
    ReleaseDC(hWnd,hdc);
    goto switchD_1000e887_caseD_4;
  case 3:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
    goto switchD_1000e887_caseD_3;
  default:
    goto switchD_1000e887_caseD_4;
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
    local_34.dwLength = 0x20;
    GlobalMemoryStatus(&local_34);
    if (local_34.dwTotalPhys < (uVar6 + 0xff4) * 0x100000) goto switchD_1000e887_caseD_4;
    goto switchD_1000e887_caseD_3;
  case 0x19:
    goto switchD_1000e887_caseD_19;
  case 0x1a:
    if (DAT_10024edc != 0) {
      local_8 = 1;
    }
    goto switchD_1000e887_caseD_19;
  case 0x1b:
    bVar7 = DAT_10024f70 == 0;
    break;
  case 0x1c:
    UVar4 = waveOutGetNumDevs();
    goto LAB_1000ea22;
  case 0x1d:
    goto switchD_1000e887_caseD_1d;
  case 0x1e:
    UVar4 = waveOutGetNumDevs();
    if (UVar4 == 0) goto switchD_1000e887_caseD_4;
switchD_1000e887_caseD_1d:
    UVar4 = midiOutGetNumDevs();
LAB_1000ea22:
    if (UVar4 == 0) goto switchD_1000e887_caseD_4;
    goto switchD_1000e887_caseD_3;
  case 0x1f:
    local_8 = FUN_1000eadd();
    goto switchD_1000e887_caseD_4;
  case 0x20:
    bVar7 = DAT_10025808 == 0;
    break;
  case 0x24:
    bVar7 = DAT_1002557c == 0;
    break;
  case 0x25:
    bVar7 = DAT_10025894 == 0;
  }
LAB_1000ea65:
  if (!bVar7) {
switchD_1000e887_caseD_3:
    local_8 = 1;
  }
switchD_1000e887_caseD_4:
  if ((local_10 & 0x20) == 0) {
    local_8 = 1 - local_8;
  }
  if (((local_8 != 0) && (*local_14 != '\0')) && (*local_14 != '\x7f')) {
    pcVar3 = FUN_10011eb0((char *)local_234,local_14);
    FUN_10011eb0(&DAT_10025200,pcVar3);
    FUN_10013d76((HWND)0x0,(char *)local_234,&DAT_10025200,2);
  }
  return local_8;
switchD_1000e887_caseD_19:
  bVar7 = DAT_1002580c == 0;
  goto LAB_1000ea65;
}



/* ==== FUN_1000eadd @ 1000eadd ==== 
 * signature: undefined4 __stdcall FUN_1000eadd(void)
 * body: 1000eadd-1000eb44
 */

undefined4 FUN_1000eadd(void)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  undefined4 uVar3;
  byte local_104 [256];
  
  uVar3 = 0;
  if (DAT_10024edc == 0) {
    uVar3 = 1;
  }
  else {
    FUN_1000a906(local_104,(byte *)s__TEMP___W32INST_PATH___10021d28);
    hModule = LoadLibraryExA((LPCSTR)local_104,(HANDLE)0x0,0);
    if (hModule != (HMODULE)0x0) {
      pFVar1 = GetProcAddress(hModule,s_IsAdmin_10021d98);
      if (pFVar1 != (FARPROC)0x0) {
        iVar2 = (*pFVar1)();
        if (iVar2 != 0) {
          uVar3 = 1;
        }
      }
      FreeLibrary(hModule);
    }
  }
  return uVar3;
}



/* ==== f13 @ 1000eb45 ==== 
 * signature: undefined4 __stdcall f13(int param_1)
 * body: 1000eb45-1000ecda
 */

undefined4 f13(int param_1)

{
  char *pcVar1;
  LPCSTR pCVar2;
  int iVar3;
  void *this;
  int iVar4;
  char local_264 [256];
  CHAR local_164 [256];
  byte local_64 [32];
  CHAR local_44 [32];
  char local_24 [32];
  
                    /* 0xeb45  22  f13 */
  pcVar1 = FUN_10011eb0((char *)local_64,*(char **)(param_1 + 0x20));
  DAT_10024f58 = FUN_1001810a(this,local_64);
  pcVar1 = FUN_10011eb0(local_24,pcVar1);
  pcVar1 = FUN_10011eb0(&DAT_10025000,pcVar1);
  pcVar1 = FUN_10011eb0(local_264,pcVar1);
  FUN_10011eb0(&DAT_10025200,pcVar1);
  *DAT_10025814 = '\0';
  DAT_10025838 = DAT_10024f58 >> 3 & 0xf;
  if (((DAT_10025200 == '\0') || (*(int *)(DAT_10024f6c + 0x38) != 0)) || ((DAT_10024f58 & 6) == 6))
  {
    if ((DAT_10024f58 & 6) == 6) {
      pCVar2 = FUN_1000c6c5(&DAT_10025000);
      if (((*pCVar2 != '\0') && (&DAT_10025000 < pCVar2)) && (pCVar2[-1] == '\\')) {
        pCVar2[-1] = '\0';
        wsprintfA(local_164,s__s_____10021da0,&DAT_10025000);
        FUN_1001213e(local_164,pCVar2,1,'\0');
      }
    }
    else {
      DAT_10025300 = '\0';
      iVar4 = 0x41;
      do {
        if (DAT_10025300 != '\0') break;
        iVar3 = FUN_100135c1(iVar4 + -0x41);
        if ((iVar3 == 3) && ((DAT_10024f58 & 2) == 0)) {
LAB_1000ec91:
          wsprintfA(local_44,s__c______10021500,iVar4);
          FUN_1001213e(local_44,&DAT_10025000,1,'\0');
        }
        else {
          iVar3 = FUN_100135c1(iVar4 + -0x41);
          if ((iVar3 == 4) && ((DAT_10024f58 & 6) != 0)) goto LAB_1000ec91;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < 0x5b);
    }
  }
  else {
    DAT_10025475 = 0;
    DialogBoxParamA(DAT_1002581c,(LPCSTR)0x67,*(HWND *)(param_1 + 4),SearchDlg,0);
  }
  pCVar2 = DAT_10025814;
  if (*DAT_10025814 == '\0') {
    pCVar2 = local_264;
  }
  FUN_10011b3b(local_24,pCVar2);
  return 0;
}



/* ==== f15 @ 1000ecdb ==== 
 * signature: undefined4 __stdcall f15(int param_1)
 * body: 1000ecdb-1000ee5f
 */

undefined4 f15(int param_1)

{
  HANDLE hObject;
  char *pcVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  DWORD DVar5;
  DWORD DVar6;
  void *this;
  void *this_00;
  void *this_01;
  byte local_268 [512];
  byte local_68 [64];
  char local_28 [32];
  HANDLE local_8;
  
                    /* 0xecdb  23  f15 */
  pcVar1 = FUN_10011eb0((char *)local_268,*(char **)(param_1 + 0x20));
  uVar2 = FUN_1001810a(this,local_268);
  if ((*(char *)(param_1 + 0x18) != '\x01') || ((uVar2 & 1) != 0)) {
    pcVar1 = FUN_10011eb0((char *)local_268,pcVar1);
    local_8 = (HANDLE)FUN_1001383c((LPCSTR)local_268,~uVar2 & 1,0);
    if (local_8 == (HANDLE)0xffffffff) {
      uVar3 = FUN_10012621((LPCSTR)local_268,0);
      return uVar3;
    }
    pcVar1 = FUN_10011eb0(local_28,pcVar1);
    FUN_10011ab8(local_28,(LPSTR)local_268);
    pcVar1 = FUN_10011eb0((char *)local_68,pcVar1);
    iVar4 = FUN_1001807f(this_00,local_68);
    FUN_10011eb0((char *)local_68,pcVar1);
    DVar5 = FUN_1001810a(this_01,local_68);
    hObject = local_8;
    FUN_10013901(local_8,iVar4,0);
    if ((uVar2 & 1) == 0) {
      if ((0 < (int)DVar5) && ((int)DVar5 < 0x200)) {
        local_268[DVar5] = 0;
      }
      DVar5 = lstrlenA((LPCSTR)local_268);
      if ((uVar2 & 2) != 0) {
        DVar5 = DVar5 + 1;
      }
      if (local_268[0] != 0) {
        FileWrite(hObject,local_268,DVar5);
      }
    }
    else {
      DVar6 = FUN_100138b7(hObject,local_268,DVar5);
      local_268[DVar5] = 0;
      if (((int)DVar6 < (int)DVar5) && (-1 < (int)DVar6)) {
        local_268[DVar6] = 0;
      }
      if (local_268[0] != 0) {
        FUN_1001616e((LPSTR)local_268,(uint *)&DAT_10021268);
      }
      FUN_10011b3b(local_28,(LPCSTR)local_268);
    }
    CloseHandle(hObject);
  }
  return 0;
}



/* ==== f16 @ 1000ee60 ==== 
 * signature: undefined4 __stdcall f16(int param_1)
 * body: 1000ee60-1000f1fc
 */

undefined4 f16(int param_1)

{
  byte *lpString2;
  char cVar1;
  byte bVar2;
  CHAR CVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  LPCSTR pCVar7;
  void *this;
  uint *extraout_ECX;
  void *this_00;
  char *pcVar8;
  undefined *puVar9;
  undefined *puVar10;
  uint *this_01;
  char local_214 [256];
  byte local_114 [256];
  uint *local_14;
  int local_10;
  HANDLE local_c;
  byte local_5;
  
                    /* 0xee60  24  f16 */
  pcVar4 = FUN_10011eb0((char *)local_114,*(char **)(param_1 + 0x20));
  bVar2 = FUN_1001810a(this,local_114);
  local_14 = (uint *)FUN_10011eb0((char *)local_114,pcVar4);
  local_5 = bVar2 & 1;
  if ((local_5 == 0) || ((bVar2 & 0x3c) == 0x20)) {
    *(undefined1 *)DAT_100254d4 = 0;
  }
  else {
    FUN_10011ab8((LPCSTR)local_114,(LPSTR)DAT_100254d4);
  }
  local_10 = 0;
  if ((((bVar2 & 0x80) == 0) || (DAT_10025804 == (LPCSTR)0x0)) ||
     (local_c = (HANDLE)FUN_1001383c(DAT_10025804,0,0), (int)local_c < 0)) {
LAB_1000f063:
    this_01 = local_14;
    iVar5 = lstrlenA((LPCSTR)DAT_100254d4);
    FUN_10011eb0((char *)(iVar5 + (int)DAT_100254d4),(char *)this_01);
  }
  else {
    FUN_10014921(local_c);
    iVar5 = FUN_10014940(local_214,0x100,local_c);
    while ((iVar5 != 0 && (local_10 == 0))) {
      puVar9 = &DAT_10021bd0;
      FUN_1001616e(local_214,(uint *)&DAT_10021bd0);
      pcVar4 = local_214;
      while( true ) {
        if (DAT_1002236c < 2) {
          uVar6 = (byte)PTR_DAT_10022160[*pcVar4 * 2] & 8;
          puVar9 = PTR_DAT_10022160;
        }
        else {
          puVar10 = (undefined *)0x8;
          uVar6 = FUN_10018115(puVar9,(int)*pcVar4,8);
          puVar9 = puVar10;
        }
        if (uVar6 == 0) break;
        pcVar4 = pcVar4 + 1;
      }
      if (DAT_1002236c < 2) {
        uVar6 = *(ushort *)(PTR_DAT_10022160 + *pcVar4 * 2) & 0x103;
        puVar10 = PTR_DAT_10022160;
      }
      else {
        puVar10 = (undefined *)0x103;
        uVar6 = FUN_10018115(puVar9,(int)*pcVar4,0x103);
      }
      if (uVar6 != 0) {
        pCVar7 = pcVar4;
        for (puVar9 = (undefined *)CONCAT31((int3)((uint)puVar10 >> 8),*pcVar4);
            ((char)puVar9 != '\0' && ((char)puVar9 != '='));
            puVar9 = (undefined *)CONCAT31((int3)((uint)puVar9 >> 8),*pcVar8)) {
          pcVar8 = pCVar7 + 1;
          pCVar7 = pCVar7 + 1;
        }
        if (*pCVar7 == '=') {
          *pCVar7 = '\0';
          lpString2 = (byte *)(pCVar7 + 1);
          cVar1 = *pcVar4;
          pcVar8 = pcVar4;
          puVar10 = PTR_DAT_10022160;
          while (PTR_DAT_10022160 = puVar10, cVar1 != '\0') {
            if (DAT_1002236c < 2) {
              uVar6 = (byte)puVar10[*pcVar8 * 2] & 8;
            }
            else {
              puVar10 = (undefined *)0x8;
              uVar6 = FUN_10018115(puVar9,(int)*pcVar8,8);
            }
            if (uVar6 != 0) break;
            pcVar8 = pcVar8 + 1;
            puVar9 = puVar10;
            puVar10 = PTR_DAT_10022160;
            cVar1 = *pcVar8;
          }
          *pcVar8 = '\0';
          iVar5 = lstrcmpiA(pcVar4,(LPCSTR)local_114);
          if (iVar5 == 0) {
            FUN_1000a906(lpString2,lpString2);
            lstrcatA((LPSTR)DAT_100254d4,(LPCSTR)lpString2);
            local_10 = 1;
          }
        }
      }
      iVar5 = FUN_10014940(local_214,0x100,local_c);
    }
    CloseHandle(local_c);
    this_01 = extraout_ECX;
    if (local_10 == 0) goto LAB_1000f063;
  }
  if (((bVar2 & 2) != 0) && (this_01 = DAT_100254d4, (char)*DAT_100254d4 != '\0')) {
    this_01 = (uint *)0x5c;
    pCVar7 = FUN_10016116((LPCSTR)DAT_100254d4,0x5c);
    if (*pCVar7 == '\\') {
      *pCVar7 = '\0';
    }
  }
  switch(bVar2 >> 2 & 0xf) {
  case 1:
    iVar5 = FUN_1001807f(this_01,(byte *)DAT_100254d4);
    iVar5 = iVar5 + 1;
    goto LAB_1000f0d9;
  case 2:
    iVar5 = FUN_1001807f(this_01,(byte *)DAT_100254d4);
    iVar5 = iVar5 + -1;
LAB_1000f0d9:
    wsprintfA((LPSTR)DAT_100254d4,&DAT_10021514,iVar5);
    break;
  case 3:
    while (CVar3 = FUN_100160fb((LPCSTR)DAT_100254d4), CVar3 == '\\') {
      iVar5 = lstrlenA((LPCSTR)DAT_100254d4);
      *(undefined1 *)(iVar5 + -1 + (int)DAT_100254d4) = 0;
    }
    break;
  case 4:
    iVar5 = 1;
    goto LAB_1000f125;
  case 5:
    iVar5 = 0;
LAB_1000f125:
    FUN_10013984(DAT_100254d4,iVar5);
    break;
  case 6:
    CharUpperA((LPSTR)DAT_100254d4);
    break;
  case 7:
    CharLowerA((LPSTR)DAT_100254d4);
    break;
  case 8:
    FUN_1000f21d(this_01,(byte *)DAT_100254d4,DAT_10025814);
    if (local_5 == 0) {
      lstrcpyA((LPSTR)DAT_100254d4,(LPCSTR)DAT_10025814);
    }
    else {
      FUN_10011ab8((LPCSTR)local_114,(LPSTR)DAT_100254d4);
      lstrcatA((LPSTR)DAT_100254d4,(LPCSTR)DAT_10025814);
    }
  }
  if ((((local_114[0] == 0x57) && ((char)*DAT_100254d4 != '\0')) &&
      (iVar5 = lstrcmpA((LPCSTR)local_114,s_WISEPROGMAXBAR_10021da8), iVar5 == 0)) &&
     (iVar5 = FUN_1001807f(this_00,(byte *)DAT_100254d4), 0 < iVar5)) {
    DAT_10025570 = iVar5;
  }
  FUN_10011b3b((LPCSTR)local_114,(LPCSTR)DAT_100254d4);
  return 0;
}



/* ==== FUN_1000f21d @ 1000f21d ==== 
 * signature: undefined __thiscall FUN_1000f21d(void * this, byte * param_1, byte * param_2)
 * body: 1000f21d-1000f8ff
 */

void __thiscall FUN_1000f21d(void *this,byte *param_1,byte *param_2)

{
  byte bVar1;
  char cVar2;
  uint *puVar3;
  byte *pbVar4;
  int iVar5;
  uint *puVar6;
  byte *pbVar7;
  uint uVar8;
  LPCSTR lpString2;
  int iVar9;
  void *this_00;
  void *this_01;
  void *this_02;
  void *this_03;
  void *this_04;
  void *this_05;
  void *this_06;
  void *this_07;
  void *this_08;
  void *this_09;
  void *this_10;
  char *pcVar10;
  byte *extraout_ECX;
  byte *extraout_ECX_00;
  char *pcVar11;
  byte *pbVar12;
  undefined4 auStack_22c [128];
  byte local_2c [32];
  byte *local_c;
  int local_8;
  
  local_8 = 0;
  bVar1 = *param_1;
  pbVar12 = param_2;
  pbVar4 = param_1;
  if (bVar1 != 0) {
    do {
      iVar9 = local_8;
      auStack_22c[local_8] = pbVar12;
      if (bVar1 < 0x80) {
        if (bVar1 == 0x22) {
          while( true ) {
            pbVar7 = param_1 + 1;
            bVar1 = *pbVar7;
            this = (void *)CONCAT31((int3)((uint)this >> 8),bVar1);
            if ((bVar1 == 0) || ((bVar1 == 0x22 && (param_1[2] != 0x22)))) break;
            *pbVar12 = bVar1;
            if ((*pbVar7 == 0x22) && (this = param_1 + 2, param_1[2] == 0x22)) {
              pbVar7 = this;
            }
            pbVar12 = pbVar12 + 1;
            param_1 = pbVar7;
          }
          *pbVar12 = 0;
          param_1 = param_1 + 2;
          local_8 = iVar9 + 1;
          goto LAB_1000f7b8;
        }
        if (DAT_1002236c < 2) {
          uVar8 = (byte)PTR_DAT_10022160[(char)bVar1 * 2] & 4;
          this = PTR_DAT_10022160;
        }
        else {
          pbVar7 = (byte *)0x4;
          uVar8 = FUN_10018115(this,(int)(char)bVar1,4);
          this = pbVar7;
        }
        if (uVar8 == 0) {
          if (DAT_1002236c < 2) {
            uVar8 = *(ushort *)(PTR_DAT_10022160 + (char)*param_1 * 2) & 0x103;
          }
          else {
            uVar8 = FUN_10018115(this,(int)(char)*param_1,0x103);
          }
          if (uVar8 == 0) goto switchD_1000f26a_caseD_84;
          pbVar7 = local_2c;
          for (; (bVar1 = *param_1, bVar1 != 0 && (bVar1 != 0x20)); param_1 = param_1 + 1) {
            *pbVar7 = bVar1;
            pbVar7 = pbVar7 + 1;
          }
          *pbVar7 = 0;
          lpString2 = FUN_1000c7d7((LPCSTR)local_2c);
          lstrcpyA((LPSTR)pbVar12,lpString2);
          iVar9 = lstrlenA((LPCSTR)pbVar12);
          pbVar12 = pbVar12 + iVar9 + 1;
          this = extraout_ECX_00;
        }
        else {
          while( true ) {
            if (DAT_1002236c < 2) {
              uVar8 = (byte)PTR_DAT_10022160[(char)*param_1 * 2] & 4;
              this = PTR_DAT_10022160;
            }
            else {
              pbVar7 = (byte *)0x4;
              uVar8 = FUN_10018115(this,(int)(char)*param_1,4);
              this = pbVar7;
            }
            if (uVar8 == 0) break;
            bVar1 = *param_1;
            param_1 = param_1 + 1;
            *pbVar12 = bVar1;
            pbVar12 = pbVar12 + 1;
          }
          *pbVar12 = 0;
          pbVar12 = pbVar12 + 1;
        }
        local_8 = local_8 + 1;
        goto LAB_1000f8d7;
      }
      switch(bVar1) {
      case 0x80:
        pbVar4 = (byte *)lstrlenA((LPCSTR)auStack_22c[iVar9 + -1]);
        break;
      case 0x81:
        puVar3 = (uint *)auStack_22c[iVar9 + -1];
        puVar6 = puVar3;
        if ((char)*puVar3 == ' ') {
          do {
            puVar6 = (uint *)((int)puVar6 + 1);
          } while (*(char *)puVar6 == ' ');
          if (puVar6 != puVar3) {
            for (; (char)*puVar6 != '\0'; puVar6 = (uint *)((int)puVar6 + 1)) {
              *(char *)puVar3 = (char)*puVar6;
              puVar3 = (uint *)((int)puVar3 + 1);
            }
            goto LAB_1000f747;
          }
        }
        break;
      case 0x82:
        iVar5 = FUN_1001807f(this,(byte *)auStack_22c[iVar9 + -1]);
        goto LAB_1000f3f7;
      case 0x83:
        pcVar10 = (char *)auStack_22c[iVar9 + -1];
        pcVar11 = (char *)0x0;
        cVar2 = *pcVar10;
        if (cVar2 != '\0') {
          do {
            if (DAT_1002236c < 2) {
              uVar8 = (byte)PTR_DAT_10022160[cVar2 * 2] & 8;
              this = PTR_DAT_10022160;
            }
            else {
              pbVar12 = (byte *)0x8;
              uVar8 = FUN_10018115(this,(int)cVar2,8);
              this = pbVar12;
            }
            if (uVar8 == 0) {
              pcVar11 = pcVar10;
            }
            cVar2 = pcVar10[1];
            pcVar10 = pcVar10 + 1;
          } while (cVar2 != '\0');
          if (pcVar11 != (char *)0x0) {
            pcVar11[1] = '\0';
          }
        }
        break;
      default:
        goto switchD_1000f26a_caseD_84;
      case 0x85:
        CharUpperA((LPSTR)auStack_22c[iVar9 + -1]);
        break;
      case 0x87:
        CharLowerA((LPSTR)auStack_22c[iVar9 + -1]);
        break;
      case 0x9e:
        pbVar12 = (byte *)auStack_22c[local_8 + -2];
        iVar5 = FUN_1001807f(this,pbVar12);
        if (iVar5 != 0) {
LAB_1000f323:
          iVar9 = FUN_1001807f(pbVar12,(byte *)auStack_22c[iVar9 + -1]);
          if (iVar9 != 0) goto LAB_1000f330;
        }
        pbVar4 = (byte *)0x0;
        break;
      case 0x9f:
        if ((*(char *)auStack_22c[iVar9 + -1] != '\0') &&
           (puVar3 = FUN_10018eb0((uint *)auStack_22c[local_8 + -2],(char *)auStack_22c[iVar9 + -1])
           , puVar3 != (uint *)0x0)) goto LAB_1000f707;
        break;
      case 0xa0:
        pbVar12 = (byte *)auStack_22c[local_8 + -2];
        iVar5 = FUN_1001807f(this,pbVar12);
        if (iVar5 == 0) goto LAB_1000f323;
LAB_1000f330:
        pbVar4 = (byte *)0x1;
        break;
      case 0xa1:
        local_c = (byte *)auStack_22c[iVar9 + -1];
        if (*local_c != 0) {
          puVar3 = (uint *)auStack_22c[local_8 + -2];
          puVar6 = FUN_10018eb0(puVar3,(char *)local_c);
          if (puVar6 != (uint *)0x0) {
            iVar9 = lstrlenA((LPCSTR)local_c);
            for (pcVar10 = (char *)((int)puVar6 + iVar9); *pcVar10 != '\0'; pcVar10 = pcVar10 + 1) {
              *(char *)puVar3 = *pcVar10;
              puVar3 = (uint *)((int)puVar3 + 1);
            }
          }
LAB_1000f747:
          *(char *)puVar3 = '\0';
        }
        break;
      case 0xa2:
        pbVar12 = (byte *)auStack_22c[iVar9 + -2];
        local_c = pbVar12;
        for (pbVar4 = pbVar12; bVar1 = *pbVar4, bVar1 != 0; pbVar4 = pbVar4 + 1) {
          if (DAT_1002236c < 2) {
            uVar8 = (byte)PTR_DAT_10022160[(char)bVar1 * 2] & 4;
            this = PTR_DAT_10022160;
          }
          else {
            pbVar7 = (byte *)0x4;
            uVar8 = FUN_10018115(this,(int)(char)bVar1,4);
            this = pbVar7;
          }
          if (uVar8 == 0) break;
        }
        if (*pbVar4 == 0) {
          for (pcVar10 = (char *)auStack_22c[iVar9 + -1]; cVar2 = *pcVar10, cVar2 != '\0';
              pcVar10 = pcVar10 + 1) {
            if (DAT_1002236c < 2) {
              uVar8 = (byte)PTR_DAT_10022160[cVar2 * 2] & 4;
              this = PTR_DAT_10022160;
            }
            else {
              pbVar4 = (byte *)0x4;
              uVar8 = FUN_10018115(this,(int)cVar2,4);
              this = pbVar4;
            }
            if (uVar8 == 0) break;
          }
          if (((*pcVar10 == '\0') && (*pbVar12 != 0)) &&
             (pbVar4 = (byte *)auStack_22c[iVar9 + -1], pbVar12 = local_c, *pbVar4 != 0)) {
            iVar5 = FUN_1001807f(this,local_c);
            iVar9 = FUN_1001807f(this_04,pbVar4);
            iVar5 = iVar5 - iVar9;
            goto LAB_1000f3f7;
          }
        }
        iVar5 = lstrcmpA((LPCSTR)pbVar12,(LPCSTR)auStack_22c[iVar9 + -1]);
LAB_1000f3f7:
        pbVar4 = (byte *)(uint)(iVar5 == 0);
        break;
      case 0xa3:
        pbVar4 = (byte *)FUN_1001807f(this,(byte *)auStack_22c[iVar9 + -1]);
        puVar3 = (uint *)auStack_22c[local_8 + -2];
        for (; ((char)*puVar3 != '\0' && (0 < (int)pbVar4)); pbVar4 = pbVar4 + -1) {
          puVar3 = (uint *)((int)puVar3 + 1);
        }
LAB_1000f707:
        *(char *)puVar3 = '\0';
        break;
      case 0xa4:
        iVar5 = FUN_1001807f(this,(byte *)auStack_22c[local_8 + -2]);
        iVar9 = FUN_1001807f(this_05,(byte *)auStack_22c[iVar9 + -1]);
        pbVar4 = (byte *)(uint)(iVar5 < iVar9);
        break;
      case 0xa5:
        pbVar12 = (byte *)auStack_22c[iVar9 + -1];
        pbVar4 = (byte *)FUN_1001807f(this,pbVar12);
        pbVar7 = (byte *)auStack_22c[local_8 + -2];
        if (((int)pbVar4 < (int)(pbVar12 + (-1 - (int)pbVar7))) && (-1 < (int)pbVar4)) {
          bVar1 = pbVar12[-1 - (int)pbVar4];
          if (bVar1 != 0) {
            iVar9 = -(int)pbVar7;
            do {
              *pbVar7 = bVar1;
              bVar1 = pbVar7[(int)(pbVar12 + (iVar9 - (int)pbVar4))];
              pbVar7 = pbVar7 + 1;
            } while (bVar1 != 0);
          }
          *pbVar7 = 0;
        }
        break;
      case 0xa6:
        iVar5 = FUN_1001807f(this,(byte *)auStack_22c[local_8 + -2]);
        iVar9 = FUN_1001807f(this_06,(byte *)auStack_22c[iVar9 + -1]);
        pbVar4 = (byte *)(uint)(iVar9 < iVar5);
        break;
      case 0xa7:
        for (pcVar10 = (char *)auStack_22c[iVar9 + -1]; *pcVar10 != '\0'; pcVar10 = pcVar10 + 1) {
          pcVar10[-1] = *pcVar10;
        }
        pcVar10[-1] = '\0';
        break;
      case 0xa8:
        pbVar12 = (byte *)auStack_22c[iVar9 + -2];
        for (pbVar4 = pbVar12; bVar1 = *pbVar4, bVar1 != 0; pbVar4 = pbVar4 + 1) {
          if (DAT_1002236c < 2) {
            uVar8 = (byte)PTR_DAT_10022160[(char)bVar1 * 2] & 4;
            this = PTR_DAT_10022160;
          }
          else {
            pbVar7 = (byte *)0x4;
            uVar8 = FUN_10018115(this,(int)(char)bVar1,4);
            this = pbVar7;
          }
          if (uVar8 == 0) break;
        }
        if (*pbVar4 == 0) {
          for (pcVar10 = (char *)auStack_22c[iVar9 + -1]; cVar2 = *pcVar10, cVar2 != '\0';
              pcVar10 = pcVar10 + 1) {
            if (DAT_1002236c < 2) {
              uVar8 = (byte)PTR_DAT_10022160[cVar2 * 2] & 4;
              this = PTR_DAT_10022160;
            }
            else {
              pbVar4 = (byte *)0x4;
              uVar8 = FUN_10018115(this,(int)cVar2,4);
              this = pbVar4;
            }
            if (uVar8 == 0) break;
          }
          if (((*pcVar10 == '\0') && (*pbVar12 != 0)) &&
             (pbVar4 = (byte *)auStack_22c[iVar9 + -1], *pbVar4 != 0)) {
            iVar9 = FUN_1001807f(this,pbVar12);
            iVar5 = FUN_1001807f(this_07,pbVar4);
            pbVar4 = (byte *)(uint)(iVar9 != iVar5);
            break;
          }
        }
        pbVar4 = (byte *)lstrcmpA((LPCSTR)pbVar12,(LPCSTR)auStack_22c[iVar9 + -1]);
        break;
      case 0xaa:
        iVar5 = FUN_1001807f(this,(byte *)auStack_22c[local_8 + -2]);
        iVar9 = FUN_1001807f(this_09,(byte *)auStack_22c[iVar9 + -1]);
        pbVar4 = (byte *)(uint)(iVar5 <= iVar9);
        break;
      case 0xac:
        iVar5 = FUN_1001807f(this,(byte *)auStack_22c[local_8 + -2]);
        iVar9 = FUN_1001807f(this_08,(byte *)auStack_22c[iVar9 + -1]);
        pbVar4 = (byte *)(uint)(iVar9 <= iVar5);
        break;
      case 0xae:
        iVar5 = FUN_1001807f(this,(byte *)auStack_22c[local_8 + -2]);
        iVar9 = FUN_1001807f(this_00,(byte *)auStack_22c[iVar9 + -1]);
        pbVar4 = (byte *)(iVar5 + iVar9);
        break;
      case 0xb0:
        iVar5 = FUN_1001807f(this,(byte *)auStack_22c[local_8 + -2]);
        iVar9 = FUN_1001807f(this_01,(byte *)auStack_22c[iVar9 + -1]);
        pbVar4 = (byte *)(iVar5 - iVar9);
        break;
      case 0xb2:
        iVar5 = FUN_1001807f(this,(byte *)auStack_22c[local_8 + -2]);
        iVar9 = FUN_1001807f(this_02,(byte *)auStack_22c[iVar9 + -1]);
        pbVar4 = (byte *)(iVar5 * iVar9);
        break;
      case 0xb4:
        iVar5 = FUN_1001807f(this,(byte *)auStack_22c[local_8 + -2]);
        iVar9 = FUN_1001807f(this_03,(byte *)auStack_22c[iVar9 + -1]);
        pbVar4 = (byte *)(iVar5 / iVar9);
        break;
      case 0xb6:
        pbVar4 = (byte *)0x0;
        puVar3 = (uint *)auStack_22c[local_8 + -2];
        puVar6 = FUN_10018eb0(puVar3,(char *)auStack_22c[iVar9 + -1]);
        if (puVar6 != (uint *)0x0) {
          pbVar4 = (byte *)((int)puVar6 + (1 - (int)puVar3));
        }
        break;
      case 0xbd:
        pbVar4 = (byte *)FUN_1001807f(this,(byte *)auStack_22c[iVar9 + -1]);
        iVar9 = local_8;
        iVar5 = FUN_1001807f(this_10,(byte *)auStack_22c[local_8 + -2]);
        iVar5 = iVar5 + -1;
        if (iVar5 < 0) {
          iVar5 = 0;
        }
        pcVar10 = (char *)auStack_22c[iVar9 + -3];
        for (pcVar11 = pcVar10; (0 < iVar5 && (*pcVar11 != '\0')); pcVar11 = pcVar11 + 1) {
          iVar5 = iVar5 + -1;
        }
        for (; (*pcVar11 != '\0' && (0 < (int)pbVar4)); pbVar4 = pbVar4 + -1) {
          *pcVar10 = *pcVar11;
          pcVar10 = pcVar10 + 1;
          pcVar11 = pcVar11 + 1;
        }
        *pcVar10 = '\0';
      }
      iVar9 = local_8 + (int)(*param_1 - 0x80) / -0x1e;
      this = (byte *)0x2;
      local_8 = iVar9;
      if ((uint)*param_1 % 2 == 0) {
        wsprintfA((LPSTR)auStack_22c[iVar9 + -1],&DAT_10021514,pbVar4);
        this = extraout_ECX;
      }
      for (pbVar12 = (byte *)auStack_22c[iVar9 + -1]; *pbVar12 != 0; pbVar12 = pbVar12 + 1) {
      }
      param_1 = param_1 + 1;
LAB_1000f7b8:
      pbVar12 = pbVar12 + 1;
LAB_1000f8d7:
      bVar1 = *param_1;
      while (bVar1 == 0x20) {
        param_1 = param_1 + 1;
        bVar1 = *param_1;
      }
      bVar1 = *param_1;
    } while (bVar1 != 0);
    if (local_8 == 1) {
      return;
    }
  }
switchD_1000f26a_caseD_84:
  *param_2 = 0;
  return;
}



/* ==== f17 @ 1000f9a6 ==== 
 * signature: undefined4 __stdcall f17(int param_1)
 * body: 1000f9a6-1000fa43
 */

undefined4 f17(int param_1)

{
  char *pcVar1;
  LPCSTR lpString2;
  char local_244 [256];
  uchar local_144 [256];
  char local_44 [32];
  char local_24 [32];
  
                    /* 0xf9a6  25  f17 */
  pcVar1 = FUN_10011eb0(local_44,*(char **)(param_1 + 0x20));
  pcVar1 = FUN_10011eb0(local_24,pcVar1);
  pcVar1 = FUN_10011eb0((char *)local_144,pcVar1);
  FUN_10011eb0(local_244,pcVar1);
  lpString2 = (LPCSTR)FUN_10017ef8(local_144);
  if (lpString2 == (LPCSTR)0x0) {
    lstrcpyA(&DAT_10025200,local_244);
  }
  else {
    lstrcpynA(&DAT_10025200,lpString2,0xff);
    DAT_100252ff = 0;
    if (local_44[0] != '0') {
      FUN_100122f8(&DAT_10025200);
    }
  }
  FUN_10011b3b(local_24,&DAT_10025200);
  return 0;
}



/* ==== f19 @ 1000fa44 ==== 
 * signature: undefined4 __stdcall f19(uint param_1)
 * body: 1000fa44-1000fc40
 */

undefined4 f19(uint param_1)

{
  byte bVar1;
  byte bVar2;
  char *pcVar3;
  HANDLE hObject;
  int iVar4;
  INT_PTR IVar5;
  undefined4 uVar6;
  void *this;
  CHAR local_550 [256];
  byte local_450;
  undefined1 local_308 [256];
  byte local_208 [512];
  char *local_8;
  
                    /* 0xfa44  26  f19 */
  pcVar3 = FUN_10011eb0((char *)local_208,*(char **)(param_1 + 0x20));
  bVar1 = FUN_1001810a(this,local_208);
  local_8 = FUN_10011eb0((char *)local_208,pcVar3);
  param_1 = 0;
  SetErrorMode(0x8001);
  bVar2 = bVar1 & 0xc1;
  if (bVar2 < 2) {
    param_1 = FUN_10013b31((LPCSTR)local_208);
    if ((bVar1 & 1) == 0) {
      param_1 = (uint)(param_1 == 0);
    }
  }
  else if (0x3f < bVar2) {
    if (bVar2 < 0x42) {
      iVar4 = FUN_100136c2((LPCSTR)local_208,0x17,local_550);
      if (iVar4 == 0) {
        if (((bVar1 & 1) == 0) && ((local_450 & 0x10) == 0)) {
          param_1 = 1;
        }
        if (((bVar1 & 1) != 0) && ((local_450 & 0x10) != 0)) {
          param_1 = 1;
        }
        FUN_1001381c((int)local_550);
      }
    }
    else if (bVar2 == 0x80) {
      lstrcatA((LPSTR)local_208,&DAT_1002134c);
      lstrcatA((LPSTR)local_208,PTR_s_GLBSINST____10021040);
      lstrcatA((LPSTR)local_208,&DAT_10021628);
      hObject = (HANDLE)FUN_1001383c((LPCSTR)local_208,1,1);
      if ((int)hObject < 0) {
        param_1 = 1;
      }
      else {
        CloseHandle(hObject);
        DeleteFileA((LPCSTR)local_208);
      }
    }
    else if (bVar2 == 0x81) {
      FUN_1000a906(local_308,(byte *)s__TEMP___PSAPI_PATH___10021db8);
      param_1 = FUN_100174c7((LPCSTR)local_208,(FARPROC)local_308);
    }
  }
  SetErrorMode(0x8000);
  if (param_1 == 0) {
    uVar6 = 0;
  }
  else {
    pcVar3 = FUN_10011eb0((char *)local_208,local_8);
    if (local_208[0] != 0) {
      FUN_10011eb0(&DAT_10025200,pcVar3);
      IVar5 = FUN_10013d76((HWND)0x0,(char *)local_208,&DAT_10025200,-(uint)((bVar1 & 6) != 6) & 2);
      if (IVar5 == 2) {
        *(undefined4 *)(DAT_10024f6c + 0x24) = 1;
      }
    }
    uVar6 = 1;
  }
  return uVar6;
}



/* ==== f20 @ 1000fc41 ==== 
 * signature: undefined4 __stdcall f20(int param_1)
 * body: 1000fc41-1000fc9e
 */

undefined4 f20(int param_1)

{
  char *pcVar1;
  uint uVar2;
  void *this;
  byte local_104 [256];
  
                    /* 0xfc41  28  f20 */
  if (*(char *)(param_1 + 0x18) != '\x01') {
    pcVar1 = FUN_10011eb0((char *)local_104,*(char **)(param_1 + 0x20));
    uVar2 = FUN_1001810a(this,local_104);
    FUN_10011eb0((char *)local_104,pcVar1);
    FUN_100118a2((LPCSTR)local_104,uVar2,0);
  }
  return 0;
}



/* ==== f21 @ 1000fc9f ==== 
 * signature: undefined4 __stdcall f21(int param_1)
 * body: 1000fc9f-10010084
 */

undefined4 f21(int param_1)

{
  byte bVar1;
  bool bVar2;
  char *pcVar3;
  undefined3 extraout_var;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  void *this;
  void *this_00;
  undefined *extraout_ECX;
  undefined *extraout_ECX_00;
  undefined *extraout_ECX_01;
  undefined *extraout_ECX_02;
  undefined *puVar7;
  byte *pbVar8;
  byte *pbVar9;
  undefined *puVar10;
  byte *pbVar11;
  char local_1b8 [64];
  byte local_178 [256];
  CHAR local_78 [64];
  CHAR local_38 [32];
  HANDLE local_18;
  int local_14;
  int local_10;
  HANDLE local_c;
  byte local_6;
  char local_5;
  
                    /* 0xfc9f  29  f21 */
  pcVar3 = FUN_10011eb0((char *)local_178,*(char **)(param_1 + 0x20));
  local_14 = FUN_1001810a(this,local_178);
  FUN_10011eb0((char *)local_178,pcVar3);
  local_10 = FUN_1001810a(this_00,local_178);
  if (*(char *)(param_1 + 0x18) != '\x01') {
    bVar2 = FUN_10011ce1(s_CONFIG_SYS_10021c6c,(int *)&local_c,local_1b8,(int *)&local_18,local_78);
    if (CONCAT31(extraout_var,bVar2) != 0) {
      uVar4 = FUN_10012621(s_CONFIG_SYS_10021c6c,0);
      return uVar4;
    }
    local_5 = '\0';
    local_6 = 0;
    if ((int)local_c < 0) {
      if (0 < local_14) {
        wsprintfA(local_38,s_Files__d_10021ddc,local_14);
        FUN_1000d0a5(local_18,local_38,0);
      }
      if (0 < local_10) {
        wsprintfA(local_38,s_Buffers__d_10021dd0,local_10);
        FUN_1000d0a5(local_18,local_38,0);
      }
      local_5 = '\x01';
    }
    else {
      FUN_10014921(local_c);
      iVar5 = FUN_10014940((char *)local_178,0x100,local_c);
      puVar7 = extraout_ECX;
      while (iVar5 != 0) {
        pbVar8 = local_178;
        while( true ) {
          if (DAT_1002236c < 2) {
            uVar6 = (byte)PTR_DAT_10022160[(char)*pbVar8 * 2] & 8;
            puVar7 = PTR_DAT_10022160;
          }
          else {
            puVar10 = (undefined *)0x8;
            uVar6 = FUN_10018115(puVar7,(int)(char)*pbVar8,8);
            puVar7 = puVar10;
          }
          if (uVar6 == 0) break;
          pbVar8 = pbVar8 + 1;
        }
        iVar5 = FUN_1001d4c0(pbVar8,s_files_10021df0,(void *)0x5);
        if (iVar5 == 0) {
          local_6 = local_6 | 1;
        }
        iVar5 = FUN_1001d4c0(pbVar8,s_buffers_10021de8,(void *)0x7);
        if (iVar5 == 0) {
          local_6 = local_6 | 2;
        }
        iVar5 = FUN_10014940((char *)local_178,0x100,local_c);
        puVar7 = extraout_ECX_00;
      }
      FUN_10014921(local_c);
      if (((local_6 & 1) == 0) && (0 < local_14)) {
        wsprintfA(local_38,s_Files__d_10021ddc,local_14);
        FUN_1000d0a5(local_18,local_38,0);
        local_5 = '\x01';
      }
      if (((local_6 & 2) == 0) && (0 < local_10)) {
        wsprintfA(local_38,s_Buffers__d_10021dd0,local_10);
        FUN_1000d0a5(local_18,local_38,0);
        local_5 = '\x01';
      }
      while (iVar5 = FUN_10014940((char *)local_178,0x100,local_c), iVar5 != 0) {
        pbVar9 = local_178;
        FUN_1000d136((LPCSTR)pbVar9);
        pbVar8 = local_178;
        while( true ) {
          if (DAT_1002236c < 2) {
            uVar6 = (byte)PTR_DAT_10022160[(char)*pbVar8 * 2] & 8;
            pbVar9 = PTR_DAT_10022160;
          }
          else {
            pbVar11 = (byte *)0x8;
            uVar6 = FUN_10018115(pbVar9,(int)(char)*pbVar8,8);
            pbVar9 = pbVar11;
          }
          if (uVar6 == 0) break;
          pbVar8 = pbVar8 + 1;
        }
        iVar5 = FUN_1001d4c0(pbVar8,s_files_10021df0,(void *)0x5);
        if ((iVar5 == 0) && (0 < local_14)) {
          puVar7 = extraout_ECX_01;
          for (pbVar9 = pbVar8 + 5; bVar1 = *pbVar9, bVar1 != 0; pbVar9 = pbVar9 + 1) {
            if (DAT_1002236c < 2) {
              uVar6 = (byte)PTR_DAT_10022160[(char)bVar1 * 2] & 4;
              puVar7 = PTR_DAT_10022160;
            }
            else {
              puVar10 = (undefined *)0x4;
              uVar6 = FUN_10018115(puVar7,(int)(char)bVar1,4);
              puVar7 = puVar10;
            }
            if (uVar6 != 0) break;
          }
          if ((*pbVar9 != 0) && (iVar5 = FUN_1001810a(puVar7,pbVar9), iVar5 < local_14)) {
            wsprintfA((LPSTR)pbVar9,&DAT_100219f4,local_14);
            local_5 = '\x01';
          }
        }
        iVar5 = FUN_1001d4c0(pbVar8,s_buffers_10021de8,(void *)0x7);
        if ((iVar5 == 0) && (0 < local_10)) {
          puVar7 = extraout_ECX_02;
          for (pbVar8 = pbVar8 + 7; bVar1 = *pbVar8, bVar1 != 0; pbVar8 = pbVar8 + 1) {
            if (DAT_1002236c < 2) {
              uVar6 = (byte)PTR_DAT_10022160[(char)bVar1 * 2] & 4;
              puVar7 = PTR_DAT_10022160;
            }
            else {
              puVar10 = (undefined *)0x4;
              uVar6 = FUN_10018115(puVar7,(int)(char)bVar1,4);
              puVar7 = puVar10;
            }
            if (uVar6 != 0) break;
          }
          if ((*pbVar8 != 0) && (iVar5 = FUN_1001810a(puVar7,pbVar8), iVar5 < local_10)) {
            wsprintfA((LPSTR)pbVar8,&DAT_100219f4,local_10);
            local_5 = '\x01';
          }
        }
        iVar5 = FUN_1000d0a5(local_18,(LPCSTR)local_178,1);
        if (iVar5 < 0) {
          FUN_10012621(s_CONFIG_SYS_10021c6c,0);
          FUN_100125fb(local_c,local_18,local_78);
          return 1;
        }
      }
      CloseHandle(local_c);
    }
    CloseHandle(local_18);
    if (local_5 == '\0') {
      DeleteFileA(local_78);
    }
    else {
      FUN_100124c7(local_1b8,local_78,*(byte *)(param_1 + 0x28) & 2);
      *(byte *)(param_1 + 0x28) = *(byte *)(param_1 + 0x28) | 2;
      FUN_10011b3b(s_RESTART_10021bc4,&DAT_10021bcc);
    }
  }
  return 0;
}



/* ==== f22 @ 10010085 ==== 
 * signature: undefined4 __stdcall f22(int param_1)
 * body: 10010085-10010151
 */

undefined4 f22(int param_1)

{
  char *pcVar1;
  void *this;
  char local_144 [256];
  char local_44 [32];
  char local_24 [32];
  
                    /* 0x10085  30  f22 */
  pcVar1 = FUN_10011eb0(local_44,*(char **)(param_1 + 0x20));
  pcVar1 = FUN_10011eb0(local_24,pcVar1);
  pcVar1 = FUN_10011eb0(&DAT_10025000,pcVar1);
  pcVar1 = FUN_10011eb0(local_144,pcVar1);
  pcVar1 = FUN_10011eb0(&DAT_10025100,pcVar1);
  FUN_10011eb0(&DAT_10025200,pcVar1);
  DAT_10025300 = '\0';
  if (DAT_10025200 == '\0') {
    FUN_10012695(this,&DAT_10025000,&DAT_10025300);
  }
  else {
    DAT_10025475 = 1;
    DialogBoxParamA(DAT_1002581c,(LPCSTR)0x67,*(HWND *)(param_1 + 4),SearchDlg,0);
  }
  if (DAT_10025300 == '\0') {
    pcVar1 = local_144;
  }
  else {
    if (local_44[0] != '0') {
      FUN_100122f8(&DAT_10025300);
    }
    pcVar1 = &DAT_10025300;
  }
  FUN_10011b3b(local_24,pcVar1);
  return 0;
}



/* ==== f23 @ 10010152 ==== 
 * signature: undefined4 __stdcall f23(int param_1)
 * body: 10010152-100106e6
 */

undefined4 f23(int param_1)

{
  byte bVar1;
  bool bVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  LPCSTR pCVar8;
  INT_PTR IVar9;
  undefined3 extraout_var;
  void *this;
  void *this_00;
  byte *pbVar10;
  byte *extraout_ECX;
  byte *extraout_ECX_00;
  byte *extraout_ECX_01;
  byte *pbVar11;
  int iVar12;
  DWORD DVar13;
  DWORD *pDVar14;
  int *piVar15;
  LPCSTR pCVar16;
  int aiStack_620 [128];
  undefined4 auStack_420 [64];
  char local_320 [256];
  CHAR local_220 [256];
  DWORD local_120 [26];
  int local_b8 [26];
  byte local_50 [32];
  byte local_30 [32];
  byte *local_10;
  uint local_c;
  byte *local_8;
  
                    /* 0x10152  31  f23 */
  *(undefined4 *)(DAT_10024f6c + 0x18) = 0;
  pcVar3 = FUN_10011eb0((char *)local_30,*(char **)(param_1 + 0x20));
  local_c = FUN_1001810a(this,local_30);
  pcVar3 = FUN_10011eb0((char *)local_30,pcVar3);
  if ((DAT_10024f04._2_1_ & 1) != 0) {
    iVar4 = FUN_1001807f(this_00,local_30);
    DAT_10025570 = -iVar4;
  }
  local_10 = (byte *)FUN_10011eb0((char *)local_30,pcVar3);
  if (local_30[0] != 0) {
    FUN_10011b3b((LPCSTR)local_30,&DAT_10024b64);
  }
  pDVar14 = local_120;
  for (iVar4 = 0x1a; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pDVar14 = 0;
    pDVar14 = pDVar14 + 1;
  }
LAB_100101df:
  pbVar11 = local_10;
  local_8 = local_10;
  iVar12 = 0;
  bVar1 = *local_10;
  bVar2 = false;
  piVar15 = local_b8;
  for (iVar4 = 0x1a; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar15 = 0;
    piVar15 = piVar15 + 1;
  }
  pbVar10 = (byte *)0x0;
  while (((pbVar6 = PTR_DAT_10022160, PTR_DAT_10022160 = pbVar6, bVar1 != 0 &&
          (bVar1 = *pbVar11, bVar1 != 9)) && (bVar1 != 0x7f))) {
    pbVar10 = local_50;
    while (((bVar1 != 0 && (bVar1 != 0x20)) && (bVar1 != 9))) {
      *pbVar10 = bVar1;
      pbVar10 = pbVar10 + 1;
      pbVar11 = pbVar11 + 1;
      local_8 = pbVar11;
      bVar1 = *pbVar11;
    }
    *pbVar10 = 0;
    if (DAT_1002236c < 2) {
      uVar5 = *(ushort *)(pbVar6 + (char)local_50[0] * 2) & 0x103;
    }
    else {
      pbVar6 = (byte *)0x103;
      uVar5 = FUN_10018115(pbVar10,(int)(char)local_50[0],0x103);
      pbVar11 = local_8;
    }
    if (uVar5 != 0) {
      pbVar11 = local_50;
      pcVar3 = FUN_1000c7d7((LPCSTR)pbVar11);
      *(char **)((int)auStack_420 + iVar12) = pcVar3;
      if (DAT_1002236c < 2) {
        uVar5 = *(ushort *)(PTR_DAT_10022160 + *pcVar3 * 2) & 0x103;
      }
      else {
        uVar5 = FUN_10018115(pbVar11,(int)*pcVar3,0x103);
      }
      if ((uVar5 == 0) || (pcVar3[1] != ':')) {
        FUN_10011ab8(&DAT_10021438,local_320);
        uVar5 = FUN_1001818a((int)local_320[0]);
        pbVar6 = extraout_ECX;
      }
      else {
        pbVar6 = (byte *)(int)*pcVar3;
        uVar5 = FUN_1001818a((uint)pbVar6);
      }
      pbVar11 = local_8;
      *(uint *)((int)aiStack_620 + iVar12) = uVar5 - 0x41;
      iVar12 = iVar12 + 4;
    }
    if (*pbVar11 == 0x20) {
      pbVar11 = pbVar11 + 1;
      local_8 = pbVar11;
    }
    bVar1 = *pbVar11;
    pbVar10 = pbVar6;
  }
  if (*pbVar11 == 9) {
    pbVar11 = pbVar11 + 1;
    local_8 = pbVar11;
  }
  while( true ) {
    if (*pbVar11 == 0x20) {
      pbVar11 = pbVar11 + 1;
      local_8 = pbVar11;
    }
    if ((*pbVar11 == 0) || (*pbVar11 == 10)) break;
    iVar4 = FUN_1001810a(pbVar10,pbVar11);
    while( true ) {
      if (DAT_1002236c < 2) {
        uVar5 = (byte)PTR_DAT_10022160[(char)*local_8 * 2] & 4;
        pbVar11 = PTR_DAT_10022160;
      }
      else {
        pbVar10 = (byte *)0x4;
        uVar5 = FUN_10018115(pbVar11,(int)(char)*local_8,4);
        pbVar11 = pbVar10;
      }
      if (uVar5 == 0) break;
      local_8 = local_8 + 1;
    }
    if (*local_8 == 0x20) {
      local_8 = local_8 + 1;
    }
    iVar4 = aiStack_620[iVar4];
    iVar12 = FUN_100106e7(pbVar11,&local_8,local_120,iVar4);
    pbVar11 = local_8;
    local_b8[iVar4] = local_b8[iVar4] + iVar12;
    pbVar10 = extraout_ECX_00;
    while( true ) {
      if (DAT_1002236c < 2) {
        uVar5 = (byte)PTR_DAT_10022160[(char)*pbVar11 * 2] & 4;
        pbVar10 = PTR_DAT_10022160;
      }
      else {
        pbVar6 = (byte *)0x4;
        uVar5 = FUN_10018115(pbVar10,(int)(char)*pbVar11,4);
        pbVar10 = pbVar6;
        pbVar11 = local_8;
      }
      if (((uVar5 == 0) && (*pbVar11 != 0x2c)) && (*pbVar11 != 0x2d)) break;
      pbVar11 = pbVar11 + 1;
      local_8 = pbVar11;
    }
  }
  if (*pbVar11 == 10) {
    pbVar11 = pbVar11 + 1;
    local_8 = pbVar11;
  }
  iVar4 = 0;
  while (bVar1 = *pbVar11, bVar1 != 0) {
    if (DAT_1002236c < 2) {
      uVar5 = (byte)PTR_DAT_10022160[(char)bVar1 * 2] & 4;
      pbVar10 = PTR_DAT_10022160;
    }
    else {
      pbVar11 = (byte *)0x4;
      uVar5 = FUN_10018115(pbVar10,(int)(char)bVar1,4);
      pbVar10 = pbVar11;
      pbVar11 = local_8;
    }
    if (uVar5 == 0) {
      if ((*pbVar11 == 9) && (pbVar11 = pbVar11 + 1, local_8 = pbVar11, 0 < iVar4)) {
        iVar4 = iVar4 + 1;
      }
      iVar12 = FUN_1001810a(pbVar10,pbVar11);
      while( true ) {
        if (DAT_1002236c < 2) {
          uVar5 = (byte)PTR_DAT_10022160[(char)*local_8 * 2] & 4;
          pbVar11 = PTR_DAT_10022160;
        }
        else {
          pbVar10 = (byte *)0x4;
          uVar5 = FUN_10018115(pbVar11,(int)(char)*local_8,4);
          pbVar11 = pbVar10;
        }
        if (uVar5 == 0) break;
        local_8 = local_8 + 1;
      }
      if (*local_8 == 0x20) {
        local_8 = local_8 + 1;
      }
      pbVar10 = local_50;
      for (; ((pbVar11 = local_8, bVar1 = *local_8, bVar1 != 0 && (bVar1 != 0x20)) && (bVar1 != 9));
          local_8 = local_8 + 1) {
        *pbVar10 = bVar1;
        pbVar10 = pbVar10 + 1;
      }
      *pbVar10 = 0;
      pbVar6 = local_50;
      if (local_50[0] != 0) {
        pCVar16 = (LPCSTR)auStack_420[iVar12];
        do {
          pbVar10 = (byte *)(int)(char)*pbVar6;
          pCVar8 = FUN_100160dc(pCVar16,(int)pbVar10);
          pbVar11 = local_8;
          if (pCVar8 != (LPCSTR)0x0) break;
          pbVar6 = pbVar6 + 1;
        } while (*pbVar6 != 0);
      }
      if ((*pbVar6 == 0) && (iVar4 == 0)) {
        iVar4 = 1;
      }
      while (*pbVar11 == 0x20) {
        pbVar11 = pbVar11 + 1;
        local_8 = pbVar11;
      }
    }
    else {
      while ((*pbVar11 != 0 && (*pbVar11 != 10))) {
        iVar12 = FUN_1001810a(pbVar10,pbVar11);
        pbVar10 = pbVar11;
        while( true ) {
          if (DAT_1002236c < 2) {
            uVar5 = (byte)PTR_DAT_10022160[(char)*local_8 * 2] & 4;
            pbVar10 = PTR_DAT_10022160;
          }
          else {
            pbVar11 = (byte *)0x4;
            uVar5 = FUN_10018115(pbVar10,(int)(char)*local_8,4);
            pbVar10 = pbVar11;
          }
          if (uVar5 == 0) break;
          local_8 = local_8 + 1;
        }
        if (*local_8 == 0x20) {
          local_8 = local_8 + 1;
        }
        if (iVar4 == 0) {
          iVar12 = aiStack_620[iVar12];
          iVar7 = FUN_100106e7(pbVar10,&local_8,local_120,iVar12);
          pbVar11 = local_8;
          local_b8[iVar12] = local_b8[iVar12] + iVar7;
          pbVar10 = extraout_ECX_01;
          while( true ) {
            if (DAT_1002236c < 2) {
              uVar5 = (byte)PTR_DAT_10022160[(char)*pbVar11 * 2] & 4;
              pbVar10 = PTR_DAT_10022160;
            }
            else {
              pbVar6 = (byte *)0x4;
              uVar5 = FUN_10018115(pbVar10,(int)(char)*pbVar11,4);
              pbVar10 = pbVar6;
              pbVar11 = local_8;
            }
            if ((uVar5 == 0) && (*pbVar11 != 0x2c)) break;
            pbVar11 = pbVar11 + 1;
            local_8 = pbVar11;
          }
        }
        else {
          for (; (*local_8 != 0 && (*local_8 != 10)); local_8 = local_8 + 1) {
          }
          iVar4 = iVar4 + -1;
          pbVar11 = local_8;
        }
        if (*pbVar11 == 0x20) {
          pbVar11 = pbVar11 + 1;
          local_8 = pbVar11;
        }
      }
      if (*pbVar11 == 10) {
        pbVar11 = pbVar11 + 1;
        local_8 = pbVar11;
      }
      if (*pbVar11 == 0x20) {
        pbVar11 = pbVar11 + 1;
        local_8 = pbVar11;
      }
    }
  }
  DVar13 = 0;
  piVar15 = local_b8;
LAB_100105d1:
  if (!bVar2) {
    iVar4 = *piVar15;
    if (0 < iVar4) {
      uVar5 = FUN_10014a27((LPCSTR)0x0,DVar13);
      iVar4 = uVar5 - iVar4;
      *piVar15 = iVar4;
      if (iVar4 < 0) {
        wsprintfA(local_220,*(LPCSTR *)(DAT_10025758 + 0x2c),-iVar4,DVar13 + 0x41);
        do {
          if (*(int *)(DAT_10024f6c + 0x38) == 0) {
LAB_10010635:
            IVar9 = FUN_10013d76((HWND)0x0,local_220,*(undefined4 *)(DAT_10025758 + 0x48),0x41);
            if (IVar9 != 1) goto LAB_10010671;
          }
          else {
            if ((local_c & 1) != 0) goto LAB_100106c8;
            if (*(int *)(DAT_10024f6c + 0x38) == 0) goto LAB_10010635;
          }
          if ((*(int *)(DAT_10024f6c + 0x38) != 0) ||
             (bVar2 = FUN_1000cb6c(DAT_10024f00), CONCAT31(extraout_var,bVar2) != 0)) {
            _strncpy(DAT_10024efc,local_220,0x100);
            DAT_10024efc[0xff] = '\0';
            return 1;
          }
        } while( true );
      }
    }
    goto LAB_1001067f;
  }
  goto LAB_100101df;
code_r0x1001068c:
  if (!bVar2) {
    return 0;
  }
  goto LAB_100101df;
LAB_10010671:
  if (IVar9 == 3) {
    if (local_30[0] == 0) {
      bVar2 = true;
LAB_1001067f:
      DVar13 = DVar13 + 1;
      piVar15 = piVar15 + 1;
      if (0x19 < (int)DVar13) goto code_r0x1001068c;
      goto LAB_100105d1;
    }
    pCVar16 = &DAT_10021df8;
  }
  else {
LAB_100106c8:
    if (local_30[0] == 0) {
      return 0;
    }
    pCVar16 = &DAT_10021604;
  }
  FUN_10011b3b((LPCSTR)local_30,pCVar16);
  return 0;
}



/* ==== FUN_100106e7 @ 100106e7 ==== 
 * signature: undefined __thiscall FUN_100106e7(void * this, undefined4 * param_1, LPDWORD param_2, int param_3)
 * body: 100106e7-10010812
 */

void __thiscall FUN_100106e7(void *this,undefined4 *param_1,LPDWORD param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  undefined3 extraout_var;
  uint uVar3;
  DWORD DVar4;
  byte *pbVar5;
  LPDWORD pDVar6;
  DWORD local_14 [2];
  int local_c;
  int local_8;
  
  pbVar5 = (byte *)*param_1;
  if ((DAT_10024f04._2_1_ & 1) != 0) {
    iVar2 = FUN_1001807f(this,pbVar5);
    DAT_10025570 = DAT_10025570 + iVar2;
  }
  pDVar6 = param_2 + param_3;
  if (param_2[param_3] == 0) {
    param_2 = local_14;
    bVar1 = FUN_100157e8(param_3 + 1,param_2);
    if (CONCAT31(extraout_var,bVar1) == 0) {
      local_8 = local_8 * local_c;
    }
    else {
      local_8 = 0;
    }
    if (local_8 < 0x401) {
      *pDVar6 = 1;
    }
    else if (local_8 < 0x801) {
      *pDVar6 = 2;
    }
    else if (local_8 < 0x1001) {
      *pDVar6 = 3;
    }
    else if (local_8 < 0x2001) {
      *pDVar6 = 4;
    }
    else if (local_8 < 0x4001) {
      *pDVar6 = 5;
    }
    else {
      param_2 = (LPDWORD)((0x8000 < local_8) + 6);
      *pDVar6 = (DWORD)param_2;
    }
  }
  DVar4 = *pDVar6;
  while( true ) {
    if (DAT_1002236c < 2) {
      uVar3 = (byte)PTR_DAT_10022160[(char)*pbVar5 * 2] & 4;
      param_2 = (LPDWORD)PTR_DAT_10022160;
    }
    else {
      pDVar6 = (LPDWORD)0x4;
      uVar3 = FUN_10018115(param_2,(int)(char)*pbVar5,4);
      param_2 = pDVar6;
    }
    if ((((uVar3 == 0) && (*pbVar5 != 0x2c)) && (*pbVar5 != 0x2d)) || ((int)DVar4 < 1)) break;
    while( true ) {
      if (DAT_1002236c < 2) {
        uVar3 = (byte)PTR_DAT_10022160[(char)*pbVar5 * 2] & 4;
        param_2 = (LPDWORD)PTR_DAT_10022160;
      }
      else {
        pDVar6 = (LPDWORD)0x4;
        uVar3 = FUN_10018115(param_2,(int)(char)*pbVar5,4);
        param_2 = pDVar6;
      }
      if ((uVar3 == 0) && (*pbVar5 != 0x2d)) break;
      pbVar5 = pbVar5 + 1;
    }
    if (*pbVar5 == 0x2c) {
      pbVar5 = pbVar5 + 1;
    }
    DVar4 = DVar4 - 1;
  }
  *param_1 = pbVar5;
  FUN_1001807f(param_2,pbVar5);
  return;
}



/* ==== f25 @ 10010813 ==== 
 * signature: undefined __stdcall f25(int param_1)
 * body: 10010813-10010825
 */

void f25(int param_1)

{
                    /* 0x10813  32  f25 */
  FUN_1000d156(param_1,(char *)0x0,0);
  return;
}



/* ==== f27 @ 10010826 ==== 
 * signature: undefined4 __stdcall f27(int param_1)
 * body: 10010826-10010a6a
 */

undefined4 f27(int param_1)

{
  CHAR CVar1;
  byte bVar2;
  char *pcVar3;
  int iVar4;
  LPSTR _Str1;
  int iVar5;
  void *this;
  void *this_00;
  byte bVar6;
  byte local_150 [256];
  char local_50 [32];
  byte local_30 [32];
  size_t local_10;
  int local_c;
  int local_8;
  
                    /* 0x10826  33  f27 */
  pcVar3 = FUN_10011eb0((char *)local_30,*(char **)(param_1 + 0x20));
  bVar2 = FUN_1001810a(this,local_30);
  pcVar3 = FUN_10011eb0(DAT_100254d4,pcVar3);
  pcVar3 = FUN_10011eb0((char *)local_150,pcVar3);
  pcVar3 = FUN_10011eb0((char *)local_30,pcVar3);
  FUN_10011eb0(local_50,pcVar3);
  if (local_30[0] != 0) {
    FUN_10011b3b((LPCSTR)local_30,&DAT_10024b64);
  }
  if (local_50[0] != '\0') {
    FUN_10011b3b(local_50,&DAT_10024b64);
  }
  if (local_150[0] == 0) {
    return 0;
  }
  if (*DAT_100254d4 == '\0') {
    return 0;
  }
  lstrcpyA(DAT_10025814,DAT_100254d4);
  if ((bVar2 & 2) != 0) {
    CharUpperA((LPSTR)local_150);
    CharUpperA(DAT_10025814);
  }
  iVar4 = lstrlenA(DAT_100254d4);
  local_c = iVar4;
  local_10 = lstrlenA((LPCSTR)local_150);
  bVar6 = bVar2 & 0xc;
  if (7 < bVar6) {
    local_8 = 0;
    iVar5 = FUN_1001810a(this_00,local_150);
    if (bVar6 != 8) {
      iVar5 = iVar4 - iVar5;
    }
    if (iVar5 < 0) {
      iVar5 = 0;
    }
    if (iVar4 < iVar5) {
      iVar5 = iVar4;
    }
    goto LAB_100109c8;
  }
  local_8 = lstrlenA((LPCSTR)local_150);
  _Str1 = DAT_10025814;
  if (bVar6 == 0) {
    while ((*_Str1 != '\0' && (iVar4 = _strncmp(_Str1,(char *)local_150,local_10), iVar4 != 0))) {
      _Str1 = CharNextA(_Str1);
    }
LAB_10010956:
    iVar5 = (int)_Str1 - (int)DAT_10025814;
  }
  else {
    _Str1 = (char *)0x0;
    pcVar3 = DAT_10025814;
    if (*DAT_10025814 != '\0') {
      do {
        iVar4 = _strncmp(pcVar3,(char *)local_150,local_10);
        if (iVar4 == 0) {
          _Str1 = pcVar3;
        }
        pcVar3 = CharNextA(pcVar3);
      } while (*pcVar3 != '\0');
      if (_Str1 != (char *)0x0) goto LAB_10010956;
    }
    local_8 = 0;
    iVar5 = 0;
  }
LAB_100109c8:
  CVar1 = DAT_100254d4[iVar5];
  DAT_100254d4[iVar5] = '\0';
  if (local_30[0] != 0) {
    if ((bVar2 & 1) == 0) {
      lstrcpyA(DAT_10025814,DAT_100254d4);
    }
    else {
      FUN_1001186a(DAT_10025814,DAT_100254d4);
    }
    FUN_10011b3b((LPCSTR)local_30,DAT_10025814);
  }
  DAT_100254d4[iVar5] = CVar1;
  iVar4 = iVar5 + local_8;
  if (local_c < iVar5 + local_8) {
    iVar4 = local_c;
  }
  if (local_50[0] != '\0') {
    if ((bVar2 & 1) == 0) {
      lstrcpyA(DAT_10025814,DAT_100254d4 + iVar4);
    }
    else {
      FUN_1001186a(DAT_10025814,DAT_100254d4 + iVar4);
    }
    FUN_10011b3b(local_50,DAT_10025814);
  }
  return 0;
}



/* ==== f28 @ 10010a6b ==== 
 * signature: undefined4 __stdcall f28(void)
 * body: 10010a6b-10010a8f
 */

undefined4 f28(void)

{
                    /* 0x10a6b  34  f28 */
  if (DAT_100254dc != '\x01') {
    _lclose(*(HFILE *)(DAT_10024f6c + 0x20));
    *(undefined4 *)(DAT_10024f6c + 0x20) = 0xffffffff;
  }
  return 0;
}



/* ==== f29 @ 10010a90 ==== 
 * signature: undefined4 __stdcall f29(int param_1)
 * body: 10010a90-10010b1e
 */

undefined4 f29(int param_1)

{
  char *pcVar1;
  HWND hWndParent;
  code *lpDialogFunc;
  LPARAM dwInitParam;
  char local_104 [256];
  
                    /* 0x10a90  35  f29 */
  pcVar1 = FUN_10011eb0(local_104,*(char **)(param_1 + 0x20));
  FUN_10011eb0(&DAT_10025200,pcVar1);
  if (local_104[0] == '1') {
    FUN_1001787e(&DAT_10025200);
  }
  else if (((DAT_10025200 == '\0') || (*(int *)(DAT_10024f6c + 0x38) != 0)) || (DAT_1002582c == 0))
  {
    FUN_1000717f();
  }
  else {
    FUN_1000c8ce();
    dwInitParam = 0;
    lpDialogFunc = SearchDlg;
    DAT_10025475 = 2;
    hWndParent = (HWND)FUN_100173c4();
    DialogBoxParamA(DAT_1002581c,(LPCSTR)0x67,hWndParent,lpDialogFunc,dwInitParam);
  }
  return 0;
}



/* ==== f30 @ 10010b1f ==== 
 * signature: undefined4 __stdcall f30(int param_1)
 * body: 10010b1f-10010d16
 */

undefined4 f30(int param_1)

{
  char *pcVar1;
  uint uVar2;
  HMODULE hModule;
  FARPROC pFVar3;
  int iVar4;
  void *this;
  void *this_00;
  CHAR local_608 [512];
  byte local_408 [256];
  CHAR local_308 [256];
  char local_208 [256];
  byte local_108 [256];
  undefined4 local_8;
  
                    /* 0x10b1f  37  f30 */
  local_8 = 0;
  pcVar1 = FUN_10011eb0((char *)local_108,*(char **)(param_1 + 0x20));
  uVar2 = FUN_1001810a(this,local_108);
  if ((uVar2 & 0x40) != 0) {
    uVar2 = uVar2 & 0xffffffbf | 0x200;
  }
  pcVar1 = FUN_10011eb0((char *)local_408,pcVar1);
  pcVar1 = FUN_10011eb0((char *)local_108,pcVar1);
  FUN_10011eb0(local_208,pcVar1);
  if ((local_208[0] != 0x30) && (local_208[0] != 0)) {
    uVar2 = FUN_1001807f(this_00,(byte *)local_208);
  }
  if ((((uVar2 & 0x3fffff7f) == 0) || (*(char *)(param_1 + 0x18) == '\x01')) || (DAT_1002588c == 0))
  {
    return 0;
  }
  FUN_1000a906(local_408,local_408);
  FUN_1000a906(local_108,local_108);
  lstrcpyA(local_308,(LPCSTR)local_108);
  FUN_100122f8(local_308);
  FUN_1001884b((uint *)local_208,0x100);
  FUN_100187c5(local_308);
  hModule = LoadLibraryExA((LPCSTR)local_108,(HANDLE)0x0,0);
  if (hModule == (HMODULE)0x0) {
    wsprintfA(local_608,*(LPCSTR *)(DAT_10025758 + 0x18),local_108);
    FUN_1000bf2c(local_608);
    local_8 = 1;
    goto LAB_10010cfc;
  }
  pFVar3 = GetProcAddress(hModule,s_DirectXSetup_10021e34);
  if ((pFVar3 == (FARPROC)0x0) &&
     (pFVar3 = GetProcAddress(hModule,s_DirectXSetupA_10021e24), pFVar3 == (FARPROC)0x0)) {
    iVar4 = -999;
LAB_10010c87:
    wsprintfA(local_308,s_DirectX__Could_not_install__erro_10021dfc,iVar4);
    FUN_100029a8(local_308);
  }
  else {
    iVar4 = (*pFVar3)(DAT_10024f00,local_408,uVar2);
    if (iVar4 < 0) goto LAB_10010c87;
    if (iVar4 == 1) {
      FUN_10011b3b(s_RESTART_10021bc4,&DAT_10021bcc);
    }
  }
  FreeLibrary(hModule);
LAB_10010cfc:
  FUN_100187c5(local_208);
  return local_8;
}



/* ==== f31 @ 10010d17 ==== 
 * signature: undefined4 __stdcall f31(char * param_1)
 * body: 10010d17-100110a5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 f31(char *param_1)

{
  char *pcVar1;
  int iVar2;
  SIZE_T SVar3;
  LPCSTR pCVar4;
  LPCSTR pCVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  void *this;
  void *this_00;
  void *this_01;
  void *this_02;
  void *this_03;
  void *this_04;
  void *this_05;
  void *this_06;
  byte *this_07;
  byte *pbVar9;
  byte local_450 [256];
  byte local_350 [256];
  char local_250 [256];
  byte local_150 [256];
  byte local_50 [32];
  byte local_30 [32];
  int local_10;
  int local_c;
  int local_8;
  
                    /* 0x10d17  38  f31 */
  if (*(int *)(DAT_10024f6c + 0x38) != 0) {
    return 0;
  }
  pcVar1 = FUN_10011eb0((char *)local_30,*(char **)(param_1 + 0x20));
  DAT_100256c4 = FUN_1001810a(this,local_30);
  pcVar1 = FUN_10011eb0((char *)local_30,pcVar1);
  FUN_10011ab8((LPCSTR)local_30,local_250);
  local_c = 0;
  if (local_250[0] == 'B') {
    local_8 = 0;
  }
  else {
    if ((local_250[0] != 'N') && (DAT_10025460 != 0)) {
      return 1;
    }
    local_8 = 1;
  }
  pcVar1 = FUN_10011eb0((char *)local_30,pcVar1);
  FUN_10011ab8((LPCSTR)local_30,local_250);
  pcVar1 = FUN_10011eb0((char *)local_150,pcVar1);
  DAT_100256ec = FUN_1001810a(this_00,local_150);
  pcVar1 = FUN_10011eb0((char *)local_150,pcVar1);
  DAT_10024fe0 = FUN_1001810a(this_01,local_150);
  pcVar1 = FUN_10011eb0((char *)local_150,pcVar1);
  _DAT_10025754 = FUN_1001807f(this_02,local_150);
  DAT_1002589c = _DAT_10025754;
  pcVar1 = FUN_10011eb0((char *)local_150,pcVar1);
  iVar2 = FUN_1001807f(this_03,local_150);
  pcVar1 = FUN_10011eb0((char *)local_150,pcVar1);
  local_10 = FUN_1001807f(this_04,local_150);
  param_1 = FUN_10011eb0((char *)local_150,pcVar1);
  SVar3 = FUN_1001807f(this_05,local_150);
  iVar7 = _DAT_10025750;
  if (DAT_10025460 == 0) {
    if (SVar3 == 0) {
      if (DAT_10024ef0 != 0) {
        FUN_1001553a(DAT_10025704);
        DAT_10025704 = (HGLOBAL)0x0;
        DAT_10024ef0 = 0;
        _DAT_10025750 = 0;
        iVar7 = _DAT_10025750;
      }
    }
    else {
      _DAT_10025750 = 0;
      if (DAT_10024ef0 != 0) {
        FUN_1001553a(DAT_10025704);
      }
      DAT_10024ef0 = FUN_10015520(SVar3,&DAT_10025704);
      iVar7 = DAT_10024ef0;
      if (DAT_10024ef0 != 0) {
        *(int *)(DAT_10024f6c + 0xc) = DAT_10024ee4 + iVar2;
        FUN_1000cb38();
        *(int *)(DAT_10024f6c + 0xb0) = DAT_10024ef0;
        DAT_100255dc = 0;
        FUN_1001483b(*(undefined4 *)(DAT_10024f6c + 0x20),(HANDLE)0x0,local_10,0);
        *(undefined4 *)(DAT_10024f6c + 0xb0) = 0;
        iVar7 = DAT_10024ef0;
      }
    }
  }
  _DAT_10025750 = iVar7;
  DAT_10025460 = 1;
  local_150[0] = 0;
LAB_10010f52:
  do {
    if (*param_1 == '\0') {
      if (DAT_10024ef4 != (HWND)0x0) {
        EnableWindow(DAT_10024f00,1);
        DestroyWindow(DAT_10024ef4);
        DAT_10024ef4 = (HWND)0x0;
      }
      DAT_10025460 = 0;
      FUN_10011b3b((LPCSTR)local_30,&DAT_10024b64);
      return 0;
    }
    param_1 = FUN_10011eb0((char *)local_350,param_1);
    pCVar4 = FUN_100160dc((LPCSTR)local_350,9);
    if (pCVar4 == (LPCSTR)0x0) break;
    *pCVar4 = '\0';
    pCVar5 = FUN_100160dc(pCVar4 + 1,9);
    if (pCVar5 == (LPCSTR)0x0) break;
    *pCVar5 = '\0';
    lstrcpyA((LPSTR)local_50,pCVar4 + 1);
    pCVar4 = FUN_100160dc(pCVar5 + 1,9);
    if (pCVar4 == (LPCSTR)0x0) break;
    *pCVar4 = '\0';
    lstrcpyA((LPSTR)local_450,pCVar5 + 1);
    pbVar9 = local_450;
    this_07 = (byte *)(pCVar4 + 1);
    pbVar8 = local_50;
    uVar6 = FUN_1001810a(this_06,this_07);
    uVar6 = FUN_1000abcc(this_07,uVar6,pbVar8,pbVar9);
  } while (uVar6 != 0);
  if ((local_250[0] != '\0') && ((local_8 == 0 || (local_c == 0)))) {
    iVar7 = lstrcmpiA(local_250,(LPCSTR)local_350);
    if (iVar7 == 0) {
      if (local_8 == 0) {
        if (local_150[0] == 0) {
          return 1;
        }
        pbVar8 = local_150;
        goto LAB_10011046;
      }
      local_c = 1;
    }
    lstrcpyA((LPSTR)local_150,(LPCSTR)local_350);
    goto LAB_10010f52;
  }
  pbVar8 = local_350;
LAB_10011046:
  FUN_10011b3b((LPCSTR)local_30,(LPCSTR)pbVar8);
  return 1;
}



/* ==== f33 @ 100110a6 ==== 
 * signature: undefined4 __stdcall f33(uint param_1)
 * body: 100110a6-10011414
 */

undefined4 f33(uint param_1)

{
  char cVar1;
  char *pcVar2;
  HANDLE hObject;
  size_t _Count;
  DWORD DVar3;
  DWORD DVar4;
  void *this;
  void *this_00;
  void *this_01;
  char *pcVar5;
  char *pcVar6;
  HANDLE hObject_00;
  CHAR local_550 [512];
  char local_350 [256];
  byte local_250 [256];
  CHAR local_150 [256];
  char local_50 [32];
  byte local_30 [32];
  HANDLE local_10;
  char *local_c;
  byte local_5;
  
                    /* 0x110a6  39  f33 */
  local_c = FUN_1000c972((char *)(DAT_10024b60 + 2));
  local_c = FUN_1000c972(local_c);
  local_c = FUN_1000c972(local_c);
  local_c = FUN_1000c972(local_c);
  FUN_1000c6f2((int *)&local_c,1);
  local_c = FUN_10011eb0((char *)local_250,local_c);
  local_c = FUN_10011eb0((char *)local_250,local_c);
  local_c = FUN_10011eb0((char *)local_250,local_c);
  pcVar2 = FUN_10011eb0((char *)local_250,*(char **)(param_1 + 0x20));
  local_5 = FUN_1001810a(this,local_250);
  pcVar2 = FUN_10011eb0(local_50,pcVar2);
  pcVar2 = FUN_10011eb0(local_350,pcVar2);
  if (*local_c == ' ') {
    hObject_00 = (HANDLE)0x0;
    hObject = (HANDLE)FUN_1001383c(local_350,0,0);
    local_10 = hObject;
    if ((int)hObject < 0) {
      wsprintfA(local_550,*(LPCSTR *)(DAT_10025758 + 0x68),local_350);
      FUN_1000bf2c(local_550);
      *(undefined4 *)(DAT_10024f6c + 0x24) = 1;
      return 0;
    }
    local_150[0] = '\0';
    param_1 = CONCAT13(local_5,(undefined3)param_1) & 0x1ffffff;
    if ((local_5 & 1) != 0) {
      FUN_10015002(local_150,local_350);
      hObject_00 = (HANDLE)FUN_1001383c(local_150,1,1);
      if ((int)hObject_00 < 0) {
        CloseHandle(hObject);
LAB_1001132f:
        FUN_1000bf2c(*(char **)(DAT_10025758 + 8));
        *(undefined1 *)(DAT_10024f6c + 0x28) = 1;
        return 0;
      }
    }
    wsprintfA(local_550,&DAT_10021e44,hObject,hObject_00,local_150);
    _Count = lstrlenA(local_550);
    _strncpy(local_c,local_550,_Count);
  }
  else {
    pcVar2 = FUN_10011eb0((char *)local_30,pcVar2);
    local_10 = (HANDLE)FUN_1001807f(this_00,local_30);
    pcVar2 = FUN_10011eb0((char *)local_30,pcVar2);
    hObject_00 = (HANDLE)FUN_1001807f(this_01,local_30);
    FUN_10011eb0(local_150,pcVar2);
    param_1 = CONCAT13(local_5,(undefined3)param_1) & 0x1ffffff;
    if ((local_5 & 1) != 0) {
      FUN_10011ab8(local_50,DAT_100254d4);
      lstrcatA(DAT_100254d4,&DAT_100213d0);
      DVar3 = lstrlenA(DAT_100254d4);
      DVar4 = FileWrite(hObject_00,DAT_100254d4,DVar3);
      if (DVar4 != DVar3) {
        CloseHandle(local_10);
        CloseHandle(hObject_00);
        goto LAB_1001132f;
      }
    }
  }
  DVar3 = FUN_100138b7(local_10,DAT_100254d4,0x40);
  if ((int)DVar3 < 1) {
    CloseHandle(local_10);
    if (param_1._3_1_ != '\0') {
      CloseHandle(hObject_00);
    }
    *local_c = ' ';
    if (param_1._3_1_ != '\0') {
      FUN_100124c7(local_350,local_150,(ushort)((byte)~local_5 >> 1 & 1));
    }
    return 0;
  }
  DAT_100254d4[DVar3] = '\0';
  pcVar2 = DAT_100254d4;
  while( true ) {
    cVar1 = *pcVar2;
    pcVar5 = pcVar2;
    while (((cVar1 != '\0' && (cVar1 != '\r')) && (cVar1 != '\n'))) {
      pcVar6 = pcVar5 + 1;
      pcVar5 = pcVar5 + 1;
      cVar1 = *pcVar6;
    }
    if (*pcVar5 != '\0') break;
    pcVar2 = pcVar2 + DVar3;
    DVar3 = FUN_100138b7(local_10,pcVar2,0x40);
    pcVar2[DVar3] = '\0';
    pcVar6 = pcVar5;
    if ((int)DVar3 < 1) {
LAB_100113a2:
      FUN_10013901(local_10,(LONG)(pcVar6 + (-DVar3 - (int)pcVar2)),1);
      FUN_10011b3b(local_50,DAT_100254d4);
      return 1;
    }
  }
  *pcVar5 = '\0';
  cVar1 = pcVar5[1];
  pcVar6 = pcVar5 + 1;
  if (cVar1 == '\0') {
    DVar4 = FUN_100138b7(local_10,(LPVOID)((int)&param_1 + 2),1);
    if ((DVar4 == 1) && (param_1._2_1_ != '\n')) {
      pcVar6 = pcVar5;
    }
  }
  else if ((cVar1 == '\r') || (cVar1 == '\n')) {
    pcVar6 = pcVar5 + 2;
  }
  goto LAB_100113a2;
}



/* ==== f34 @ 10011415 ==== 
 * signature: undefined4 __stdcall f34(int param_1)
 * body: 10011415-100114b3
 */

undefined4 f34(int param_1)

{
  char *pcVar1;
  int iVar2;
  byte *pbVar3;
  void *this;
  byte local_104 [256];
  
                    /* 0x11415  40  f34 */
  if (DAT_100254dc != '\x01') {
    pcVar1 = FUN_10011eb0((char *)local_104,*(char **)(param_1 + 0x20));
    iVar2 = FUN_1001810a(this,local_104);
    pbVar3 = (byte *)FUN_10011eb0((char *)local_104,pcVar1);
    FUN_1000a906(local_104,local_104);
    FUN_1000a91c(DAT_10025814,pbVar3,0xf000);
    iVar2 = FUN_1001554f(local_104,(LPCSTR)DAT_10025814,-1 - iVar2,0,0,0,0,0,(LPSTR)0x0);
    if (iVar2 != 0) {
      return 1;
    }
  }
  return 0;
}



/* ==== f35 @ 100114b4 ==== 
 * signature: int __stdcall f35(int param_1)
 * body: 100114b4-100116ac
 */

int f35(int param_1)

{
  char *pcVar1;
  bool bVar2;
  char *pcVar3;
  uint uVar4;
  LPCSTR lpString2;
  int iVar5;
  byte *pbVar6;
  void *this;
  char *pcVar8;
  char cVar9;
  byte local_a90 [2048];
  char local_290 [256];
  CHAR local_190 [256];
  char local_90 [32];
  char local_70 [32];
  DWORD local_50;
  HWND local_4c;
  HINSTANCE local_48;
  char *local_44;
  byte *local_34;
  DWORD local_30;
  CHAR *local_24;
  char *local_20;
  uint local_1c;
  char *local_14;
  byte *pbVar7;
  
                    /* 0x114b4  41  f35 */
  pcVar3 = FUN_10011eb0((char *)local_a90,*(char **)(param_1 + 0x20));
  uVar4 = FUN_1001810a(this,local_a90);
  pcVar3 = FUN_10011eb0(local_70,pcVar3);
  pcVar3 = FUN_10011eb0(local_90,pcVar3);
  pcVar3 = FUN_10011eb0(local_290,pcVar3);
  bVar2 = true;
  cVar9 = *pcVar3;
  pcVar8 = DAT_10025814;
  while ((cVar9 != '\0' && (cVar9 != '\x7f'))) {
    if ((bVar2) && (cVar9 == ';')) {
      *pcVar8 = '\0';
      bVar2 = false;
    }
    else if (cVar9 == '\r') {
      *pcVar8 = '\0';
      if (pcVar3[1] == '\n') {
        pcVar3 = pcVar3 + 1;
      }
      bVar2 = true;
    }
    else {
      *pcVar8 = cVar9;
    }
    pcVar1 = pcVar3 + 1;
    pcVar3 = pcVar3 + 1;
    pcVar8 = pcVar8 + 1;
    cVar9 = *pcVar1;
  }
  *pcVar8 = '\0';
  pcVar8[1] = '\0';
  _memset(&local_50,0,0x4c);
  local_4c = *(HWND *)(param_1 + 4);
  local_50 = 0x4c;
  local_48 = DAT_100256dc;
  local_30 = 0x800;
  local_a90[0] = 0;
  FUN_10011ab8(local_70,local_190);
  lpString2 = FUN_10016116(local_190,0x5c);
  if (*lpString2 == '\\') {
    *lpString2 = '\0';
    lpString2 = lpString2 + 1;
  }
  lstrcpyA((LPSTR)local_a90,lpString2);
  if (lpString2 == local_190) {
    local_190[0] = '\0';
  }
  local_34 = local_a90;
  local_1c = 0x80004;
  local_44 = DAT_10025814;
  local_20 = local_290;
  local_14 = local_90;
  local_24 = local_190;
  if ((uVar4 & 2) != 0) {
    local_1c = 0x80204;
  }
  if ((uVar4 & 4) != 0) {
    local_1c = local_1c | 0x1000;
  }
  if ((uVar4 & 8) != 0) {
    local_1c = local_1c | 0x10000;
  }
  if ((uVar4 & 0x10) != 0) {
    local_1c = local_1c | 0x100;
  }
  if ((uVar4 & 0x20) != 0) {
    local_1c = local_1c | 0x800;
  }
  if ((uVar4 & 0x40) != 0) {
    local_1c = local_1c | 0x2000;
  }
  if ((uVar4 & 0x80) != 0) {
    local_1c = local_1c | 2;
  }
  if ((uVar4 & 1) == 0) {
    iVar5 = GetOpenFileNameA((LPOPENFILENAMEA)&local_50);
  }
  else {
    iVar5 = GetSaveFileNameA((LPOPENFILENAMEA)&local_50);
  }
  if (iVar5 != 0) {
    FUN_10011b3b(local_70,(LPCSTR)local_a90);
    if ((uVar4 & 2) != 0) {
      pbVar6 = local_a90;
      if (local_a90[0] != 0) {
        do {
          pbVar7 = pbVar6;
          if (*pbVar6 == 0) {
            pbVar7 = pbVar6 + 1;
            if (pbVar6[1] != 0) {
              *pbVar6 = 0x2c;
            }
            if (*pbVar7 == 0) break;
          }
          pbVar6 = pbVar7 + 1;
        } while( true );
      }
      FUN_10011b3b(local_70,(LPCSTR)local_a90);
    }
  }
  return iVar5;
}



/* ==== f36 @ 100116ad ==== 
 * signature: undefined4 __stdcall f36(int param_1)
 * body: 100116ad-1001175b
 */

undefined4 f36(int param_1)

{
  char *pcVar1;
  int iVar2;
  SC_HANDLE hService;
  void *this;
  byte local_124 [256];
  _SERVICE_STATUS local_24;
  SC_HANDLE local_8;
  
                    /* 0x116ad  42  f36 */
  pcVar1 = FUN_10011eb0((char *)local_124,*(char **)(param_1 + 0x20));
  iVar2 = FUN_1001810a(this,local_124);
  FUN_10011eb0((char *)local_124,pcVar1);
  if (local_124[0] != 0) {
    local_8 = OpenSCManagerA((LPCSTR)0x0,(LPCSTR)0x0,1);
    if (local_8 != (SC_HANDLE)0x0) {
      hService = OpenServiceA(local_8,(LPCSTR)local_124,0x30);
      if (hService != (SC_HANDLE)0x0) {
        if (iVar2 == 0) {
          StartServiceA(hService,0,(LPCSTR *)0x0);
        }
        else {
          ControlService(hService,1,&local_24);
        }
        Sleep(0x2ee);
        CloseServiceHandle(hService);
      }
      CloseServiceHandle(local_8);
    }
  }
  return 0;
}



/* ==== f38 @ 1001175c ==== 
 * signature: undefined4 __stdcall f38(int param_1)
 * body: 1001175c-10011869
 */

undefined4 f38(int param_1)

{
  char *pcVar1;
  int iVar2;
  undefined1 local_a04 [1024];
  CHAR local_604 [1024];
  char local_204 [256];
  char local_104 [64];
  char local_c4 [64];
  char local_84 [64];
  char local_44 [64];
  
                    /* 0x1175c  43  f38 */
  pcVar1 = FUN_10011eb0(local_204,*(char **)(param_1 + 0x20));
  pcVar1 = FUN_10011eb0(local_84,pcVar1);
  pcVar1 = FUN_10011eb0(local_104,pcVar1);
  pcVar1 = FUN_10011eb0(local_c4,pcVar1);
  FUN_10011eb0(local_44,pcVar1);
  param_1 = 0;
  local_604[0] = '\0';
  local_a04[0] = 0;
  iVar2 = FUN_1001554f(local_204,(LPCSTR)0x0,0,0,0,0,&param_1,local_a04,local_604);
  DeleteFileA(s_C___GLHTTP1_TMP_10021e50);
  if (local_84[0] != '\0') {
    FUN_10011b3b(local_84,local_604);
  }
  wsprintfA(local_204,&DAT_100219f4,iVar2);
  if (local_104[0] != '\0') {
    FUN_10011b3b(local_104,local_204);
  }
  if (local_c4[0] != '\0') {
    FUN_10011b3b(local_c4,&DAT_10024b64);
  }
  if (local_44[0] != '\0') {
    FUN_10011b3b(local_44,&DAT_10024b64);
  }
  return 0;
}



/* ==== FUN_1001186a @ 1001186a ==== 
 * signature: undefined __cdecl FUN_1001186a(LPSTR param_1, LPCSTR param_2)
 * body: 1001186a-100118a1
 */

void __cdecl FUN_1001186a(LPSTR param_1,LPCSTR param_2)

{
  char cVar1;
  
  *param_1 = '\0';
  cVar1 = *param_2;
  if (cVar1 != '\0') {
    while (cVar1 == ' ') {
      param_2 = param_2 + 1;
      cVar1 = *param_2;
    }
    lstrcpyA(param_1,param_2);
    if (*param_1 != '\0') {
      FUN_1001616e(param_1,(uint *)&DAT_10021268);
    }
  }
  return;
}



/* ==== FUN_100118a2 @ 100118a2 ==== 
 * signature: undefined __cdecl FUN_100118a2(LPCSTR param_1, uint param_2, int param_3)
 * body: 100118a2-10011ab7
 */

void __cdecl FUN_100118a2(LPCSTR param_1,uint param_2,int param_3)

{
  int iVar1;
  LPSTR lpString1;
  uint dwFileAttributes;
  LPCSTR pCVar2;
  char *lpString2;
  char local_44c [256];
  byte local_34c;
  CHAR aCStack_207 [259];
  CHAR local_104 [256];
  
  iVar1 = FUN_100136c2(param_1,7,local_44c);
  while (iVar1 == 0) {
    lstrcpyA(local_104,param_1);
    lpString1 = FUN_10016116(local_104,0x5c);
    if (*lpString1 == '\\') {
      lpString1 = lpString1 + 1;
    }
    lstrcpyA(lpString1,local_44c);
    if (param_3 == 0) {
      if (local_44c[0] != '.') {
        dwFileAttributes = 0x20;
        if ((param_2 & 1) != 0) {
          dwFileAttributes = 0x21;
        }
        if ((param_2 & 2) != 0) {
          dwFileAttributes = dwFileAttributes | 2;
        }
        if ((param_2 & 4) != 0) {
          dwFileAttributes = dwFileAttributes | 4;
        }
        if ((param_2 & 0x10) != 0) {
          dwFileAttributes = dwFileAttributes & 0xffffffdf;
        }
        SetFileAttributesA(local_104,dwFileAttributes);
      }
    }
    else if ((local_34c & 0x10) == 0) {
      SetFileAttributesA(local_104,0);
      if (DAT_10024fec != '\0') {
        FUN_1000c3d1(local_104,(LPCSTR)0x0,0,0,0,(undefined4 *)0x0,(int *)0x0);
      }
      DeleteFileA(local_104);
    }
    iVar1 = FUN_100137d6(local_44c);
  }
  FUN_1001381c((int)local_44c);
  if ((param_2 & 8) != 0) {
    lstrcpyA(local_104,param_1);
    pCVar2 = FUN_10016116(local_104,0x5c);
    lstrcpyA(pCVar2,&DAT_100215d0);
    iVar1 = FUN_100136c2(local_104,0x10,local_44c);
    while (iVar1 == 0) {
      if (((local_34c & 0x10) != 0) && (local_44c[0] != '.')) {
        pCVar2 = FUN_10016116(param_1,0x5c);
        lstrcpyA(aCStack_207 + 3,local_104);
        lpString2 = local_44c;
        iVar1 = lstrlenA(aCStack_207 + 3);
        lstrcpyA(aCStack_207 + iVar1,lpString2);
        lstrcatA(aCStack_207 + 3,pCVar2);
        pCVar2 = FUN_1000c6c5(aCStack_207 + 3);
        FUN_100118a2(aCStack_207 + 3,param_2,param_3);
        if ((param_3 != 0) && ((param_2 & 4) != 0)) {
          pCVar2[-1] = '\0';
          RemoveDirectoryA(aCStack_207 + 3);
        }
      }
      iVar1 = FUN_100137d6(local_44c);
    }
    FUN_1001381c((int)local_44c);
  }
  return;
}



/* ==== FUN_10011ab8 @ 10011ab8 ==== 
 * signature: undefined __cdecl FUN_10011ab8(LPCSTR param_1, LPSTR param_2)
 * body: 10011ab8-10011b3a
 */

void __cdecl FUN_10011ab8(LPCSTR param_1,LPSTR param_2)

{
  int iVar1;
  ushort uVar2;
  CHAR local_24;
  CHAR local_23 [31];
  
  *param_2 = '\0';
  if (*param_1 != '\0') {
    local_24 = '%';
    lstrcpyA(local_23,param_1);
    lstrcatA(&local_24,&DAT_10021850);
    uVar2 = 0;
    if (DAT_100256cc != 0) {
      do {
        iVar1 = lstrcmpiA((LPCSTR)((uint)uVar2 * 0x11 + DAT_10025538),&local_24);
        if (iVar1 == 0) break;
        uVar2 = uVar2 + 1;
      } while (uVar2 < DAT_100256cc);
      if (uVar2 < DAT_100256cc) {
        lstrcpyA(param_2,(LPCSTR)((uint)uVar2 * 0x100 + DAT_10024f38));
      }
    }
  }
  return;
}



/* ==== FUN_10011b3b @ 10011b3b ==== 
 * signature: undefined __cdecl FUN_10011b3b(LPCSTR param_1, LPCSTR param_2)
 * body: 10011b3b-10011ce0
 */

void __cdecl FUN_10011b3b(LPCSTR param_1,LPCSTR param_2)

{
  int iVar1;
  LPCSTR pCVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  CHAR local_30;
  CHAR local_2f [31];
  uint local_10;
  LPCSTR local_c;
  uint local_8;
  
  local_30 = '%';
  lstrcpyA(local_2f,param_1);
  lstrcatA(&local_30,&DAT_10021850);
  iVar1 = lstrlenA(param_2);
  local_8 = (iVar1 + 0x100) / 0x100;
  if ((short)local_8 == 0) {
    local_8 = 1;
  }
  param_1 = (LPCSTR)0x0;
  if (DAT_100256cc != 0) {
    do {
      iVar1 = lstrcmpiA((LPCSTR)(((uint)param_1 & 0xffff) * 0x11 + DAT_10025538),&local_30);
      if (iVar1 == 0) break;
      param_1 = param_1 + 1;
    } while ((ushort)param_1 < DAT_100256cc);
    pCVar2 = param_1;
    if ((ushort)param_1 < DAT_100256cc) {
      do {
        pCVar2 = pCVar2 + 1;
        if (DAT_100256cc <= (ushort)pCVar2) break;
      } while (*(char *)(((uint)pCVar2 & 0xffff) * 0x11 + DAT_10025538) == '\0');
      uVar3 = local_8 & 0xffff;
      uVar4 = (uint)param_1 & 0xffff;
      local_10 = (uint)pCVar2 & 0xffff;
      uVar5 = uVar3 + uVar4;
      local_c = pCVar2;
      if (local_10 != uVar5) {
        if ((ushort)pCVar2 < DAT_100256cc) {
          FUN_10018b70((undefined4 *)(uVar5 * 0x100 + DAT_10024f38),
                       (undefined4 *)(local_10 * 0x100 + DAT_10024f38),
                       (local_10 * 0xffffff + (uint)DAT_100256cc) * 0x100);
          FUN_10018b70((undefined4 *)(uVar5 * 0x11 + DAT_10025538),
                       (undefined4 *)(((uint)local_c & 0xffff) * 0x11 + DAT_10025538),
                       (uint)DAT_100256cc * 0x11 + ((uint)local_c & 0xffff) * -0x11);
        }
        DAT_100256cc = DAT_100256cc + ((ushort)param_1 - (short)local_c) + (short)local_8;
      }
      goto LAB_10011caf;
    }
  }
  uVar4 = (uint)param_1 & 0xffff;
  uVar3 = local_8 & 0xffff;
  uVar5 = uVar3 + uVar4;
  if (0x20c < uVar5) {
    return;
  }
  lstrcpyA((LPSTR)(uVar4 * 0x11 + DAT_10025538),&local_30);
  DAT_100256cc = DAT_100256cc + (ushort)local_8;
LAB_10011caf:
  if (1 < (ushort)local_8) {
    iVar6 = uVar5 * 0x11;
    iVar1 = uVar3 - 1;
    do {
      iVar6 = iVar6 + -0x11;
      *(undefined1 *)(iVar6 + DAT_10025538) = 0;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  lstrcpyA((LPSTR)(uVar4 * 0x100 + DAT_10024f38),param_2);
  return;
}



/* ==== FUN_10011ce1 @ 10011ce1 ==== 
 * signature: bool __cdecl FUN_10011ce1(LPCSTR param_1, int * param_2, char * param_3, int * param_4, LPSTR param_5)
 * body: 10011ce1-10011e4c
 */

bool __cdecl FUN_10011ce1(LPCSTR param_1,int *param_2,char *param_3,int *param_4,LPSTR param_5)

{
  char *_Source;
  uint uVar1;
  int iVar2;
  HANDLE hObject;
  char *this;
  
  this = s_COMSPEC_10021260;
  *param_3 = '\0';
  _Source = (char *)FUN_10017ef8((uchar *)s_COMSPEC_10021260);
  if (_Source != (char *)0x0) {
    if (DAT_1002236c < 2) {
      uVar1 = *(ushort *)(PTR_DAT_10022160 + *_Source * 2) & 0x103;
    }
    else {
      uVar1 = FUN_10018115(this,(int)*_Source,0x103);
    }
    if (((uVar1 != 0) && (_Source[1] == ':')) && (_Source[2] == '\\')) {
      _strncpy(param_3,_Source,3);
      param_3[3] = '\0';
    }
  }
  if (*param_3 == '\0') {
    lstrcpyA(param_3,&DAT_10021e60);
  }
  uVar1 = FUN_1001818a((int)*param_3);
  *param_3 = (char)uVar1;
  lstrcatA(param_3,param_1);
  iVar2 = FUN_1001383c(param_3,0,0);
  *param_2 = iVar2;
  if (iVar2 < 0) {
    *param_3 = 'C';
    iVar2 = FUN_1001383c(param_3,0,0);
    *param_2 = iVar2;
    if (iVar2 < 0) {
      lstrcpyA(param_3 + 3,s__GLBS382_TMP_10021ca0);
      hObject = (HANDLE)FUN_1001383c(param_3,1,1);
      *param_4 = (int)hObject;
      if ((int)hObject < 0) {
        *param_3 = 'A';
        lstrcpyA(param_3 + 3,param_1);
        iVar2 = FUN_1001383c(param_3,0,0);
        *param_2 = iVar2;
        if (-1 < iVar2) goto LAB_10011e14;
        lstrcpyA(param_3 + 3,s__GLBS382_TMP_10021ca0);
        hObject = (HANDLE)FUN_1001383c(param_3,1,1);
        *param_4 = (int)hObject;
        if ((int)hObject < 0) {
          return true;
        }
      }
      CloseHandle(hObject);
    }
  }
LAB_10011e14:
  lstrcpyA(param_5,param_3);
  lstrcpyA(param_5 + 3,s__GLBS382_TMP_10021ca0);
  lstrcpyA(param_3 + 3,param_1);
  iVar2 = FUN_1001383c(param_5,1,1);
  *param_4 = iVar2;
  return iVar2 < 0;
}



/* ==== FUN_10011e4d @ 10011e4d ==== 
 * signature: undefined4 __cdecl FUN_10011e4d(char * param_1, LPCSTR param_2)
 * body: 10011e4d-10011eaf
 */

undefined4 __cdecl FUN_10011e4d(char *param_1,LPCSTR param_2)

{
  char cVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  
  pvVar2 = (void *)lstrlenA(param_2);
  iVar4 = 0;
  cVar1 = *param_1;
  while( true ) {
    if (cVar1 == '\0') {
      return 1;
    }
    iVar3 = FUN_1001d4c0((byte *)(param_1 + iVar4),param_2,pvVar2);
    if (((iVar3 == 0) &&
        (((cVar1 = param_1[iVar4 + -1], cVar1 == ' ' || (cVar1 == ';')) || (cVar1 == '=')))) &&
       (((cVar1 = param_1[iVar4 + (int)pvVar2], cVar1 == ' ' || (cVar1 == ';')) || (cVar1 == '\0')))
       ) break;
    iVar4 = iVar4 + 1;
    cVar1 = param_1[iVar4];
  }
  return 0;
}



/* ==== FUN_10011eb0 @ 10011eb0 ==== 
 * signature: char * __cdecl FUN_10011eb0(char * param_1, char * param_2)
 * body: 10011eb0-10011ed7
 */

char * __cdecl FUN_10011eb0(char *param_1,char *param_2)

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



/* ==== SearchDlg @ 10011ed8 ==== 
 * signature: undefined4 __stdcall SearchDlg(HWND param_1, int param_2)
 * body: 10011ed8-1001213d
 */

undefined4 SearchDlg(HWND param_1,int param_2)

{
  int iVar1;
  HDC pHVar2;
  HGDIOBJ h;
  HICON hIcon;
  undefined4 uVar3;
  void *this;
  int iVar4;
  tagSIZE *lpsz;
  tagPAINTSTRUCT local_9c;
  CHAR local_5c [32];
  tagSIZE local_3c;
  tagRECT local_34;
  HGDIOBJ local_24;
  tagPOINT local_20;
  tagRECT local_18;
  HWND local_8;
  
                    /* 0x11ed8  14  SearchDlg */
  if (param_2 == 0xf) {
    pHVar2 = BeginPaint(param_1,&local_9c);
    hIcon = LoadIconA(DAT_100256dc,&DAT_0000006c);
    if (hIcon != (HICON)0x0) {
      GetClientRect(param_1,&local_18);
      iVar4 = ((local_18.bottom - local_18.top) + -0x20) / 2;
      DrawIcon(pHVar2,iVar4,iVar4,hIcon);
      DestroyIcon(hIcon);
    }
    EndPaint(param_1,&local_9c);
LAB_10012135:
    uVar3 = 0;
  }
  else {
    if (param_2 == 0x110) {
      FUN_100144b9(param_1,(int *)0x0);
      local_8 = GetDlgItem(param_1,0x3ed);
      pHVar2 = GetDC(param_1);
      h = (HGDIOBJ)SendMessageA(local_8,0x31,0,0);
      if (h != (HGDIOBJ)0x0) {
        local_24 = SelectObject(pHVar2,h);
        lpsz = &local_3c;
        iVar4 = lstrlenA(&DAT_10025200);
        GetTextExtentPointA(pHVar2,&DAT_10025200,iVar4,lpsz);
        GetClientRect(param_1,&local_18);
        GetWindowRect(local_8,&local_34);
        local_20.x = local_34.left;
        local_20.y = local_34.top;
        ScreenToClient(param_1,&local_20);
        local_18.right = (local_18.bottom - local_18.top) + local_3c.cx + -0x20 + local_20.x;
        SetWindowPos(param_1,(HWND)0x0,0,0,local_18.right,local_18.bottom,6);
        SetWindowPos(local_8,(HWND)0x0,0,0,local_18.right,local_34.bottom - local_34.top,6);
        SelectObject(pHVar2,local_24);
      }
      ReleaseDC(param_1,pHVar2);
      FUN_10012317(param_1,'\0',0);
      SetDlgItemTextA(param_1,0x3ed,&DAT_10025200);
      SetTimer(param_1,0xef1,0xfa,(TIMERPROC)0x0);
    }
    else if (param_2 != 0x111) {
      if (param_2 == 0x113) {
        KillTimer(param_1,0xef1);
        DAT_10025300 = '\0';
        if (DAT_10025475 == '\x02') {
          FUN_1000717f();
        }
        else if (DAT_10025475 == '\x01') {
          FUN_10012695(this,&DAT_10025000,&DAT_10025300);
        }
        else {
          iVar4 = 0x41;
          do {
            if (DAT_10025300 != '\0') break;
            iVar1 = FUN_100135c1(iVar4 + -0x41);
            if ((iVar1 == 3) && ((DAT_10024f58 & 2) == 0)) {
LAB_10011f7f:
              wsprintfA(local_5c,s__c______10021500,iVar4);
              FUN_1001213e(local_5c,&DAT_10025000,1,'\0');
            }
            else {
              iVar1 = FUN_100135c1(iVar4 + -0x41);
              if ((iVar1 == 4) && ((DAT_10024f58 & 6) != 0)) goto LAB_10011f7f;
            }
            iVar4 = iVar4 + 1;
          } while (iVar4 < 0x5b);
        }
        EndDialog(param_1,1);
      }
      goto LAB_10012135;
    }
    uVar3 = 1;
  }
  return uVar3;
}



/* ==== FUN_1001213e @ 1001213e ==== 
 * signature: undefined __cdecl FUN_1001213e(LPCSTR param_1, LPCSTR param_2, int param_3, char param_4)
 * body: 1001213e-100122f7
 */

void __cdecl FUN_1001213e(LPCSTR param_1,LPCSTR param_2,int param_3,char param_4)

{
  int iVar1;
  LPSTR lpString1;
  char *lpString2;
  char local_358 [256];
  byte local_258;
  undefined1 auStack_113 [3];
  CHAR local_110 [260];
  undefined1 *local_c;
  char *local_8;
  
  if (((DAT_10024f58 & 0x80) != 0) || (*DAT_10025814 == '\0')) {
    lstrcpyA(local_110,param_1);
    local_c = auStack_113;
    iVar1 = lstrlenA(local_110);
    lpString1 = local_c + iVar1;
    lstrcpyA(lpString1,param_2);
    local_8 = DAT_10025814;
    iVar1 = FUN_100136c2(local_110,7,local_358);
    while (iVar1 == 0) {
      iVar1 = lstrlenA(local_8);
      local_8 = local_8 + iVar1;
      if (0xeeff < (int)local_8 - (int)DAT_10025814) break;
      lstrcpyA(lpString1,local_358);
      if ((DAT_10024f58 & 1) != 0) {
        lpString1[-1] = '\0';
      }
      if (*DAT_10025814 != '\0') {
        lstrcpyA(local_8,&DAT_100213d0);
      }
      lstrcatA(local_8,local_110);
      if ((DAT_10024f58 & 1) != 0) {
        lpString1[-1] = '\\';
      }
      if ((DAT_10024f58 & 0x80) == 0) break;
      iVar1 = FUN_100137d6(local_358);
    }
    FUN_1001381c((int)local_358);
    if ((param_3 != 0) && ((DAT_10025838 == 0 || ((byte)(param_4 + 1U) < DAT_10025838)))) {
      iVar1 = FUN_100136c2(param_1,0x17,local_358);
      while (iVar1 == 0) {
        if (((local_258 & 0x10) != 0) && (local_358[0] != '.')) {
          lstrcpyA(local_110,param_1);
          lpString2 = local_358;
          iVar1 = lstrlenA(local_110);
          lstrcpyA(local_c + iVar1,lpString2);
          lstrcatA(local_110,&DAT_100215d0);
          FUN_1001213e(local_110,param_2,param_3,param_4 + 1U);
        }
        iVar1 = FUN_100137d6(local_358);
      }
      FUN_1001381c((int)local_358);
    }
  }
  return;
}



/* ==== FUN_100122f8 @ 100122f8 ==== 
 * signature: undefined __cdecl FUN_100122f8(LPCSTR param_1)
 * body: 100122f8-10012316
 */

void __cdecl FUN_100122f8(LPCSTR param_1)

{
  int iVar1;
  LPCSTR pCVar2;
  
  iVar1 = lstrlenA(param_1);
  if (iVar1 != 0) {
    pCVar2 = FUN_10016116(param_1,0x5c);
    *pCVar2 = '\0';
  }
  return;
}



/* ==== FUN_10012317 @ 10012317 ==== 
 * signature: undefined __cdecl FUN_10012317(HWND param_1, char param_2, ushort param_3)
 * body: 10012317-100124c6
 */

void __cdecl FUN_10012317(HWND param_1,char param_2,ushort param_3)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int X;
  tagRECT local_1c;
  int local_c;
  int local_8;
  
  GetWindowRect(param_1,&local_1c);
  local_c = local_1c.right - local_1c.left;
  local_8 = local_1c.bottom - local_1c.top;
  if (((param_2 == '\0') || (DAT_100256d8 == 0)) && (param_2 != '\x02')) {
    X = (DAT_10025574 - local_c) / 2;
    iVar2 = (DAT_10025580 - local_8) / 2;
  }
  else {
    X = (int)(((DAT_10025824 & 0xf) % 3 + 1) * DAT_10025574) / 4 - local_c / 2;
    iVar2 = (int)(((DAT_10025824 & 0xf) / 3 + 1) * DAT_10025580) / 4 - local_8 / 2;
    if (DAT_10025574 < X + local_c) {
      X = DAT_10025574 - local_c;
    }
    if (DAT_10025580 < iVar2 + local_8) {
      iVar2 = DAT_10025580 - local_8;
    }
    if (X < 0) {
      X = 0;
    }
    if (iVar2 < 0) {
      iVar2 = 0;
    }
  }
  uVar3 = param_3 & 0xf;
  if (uVar3 == 1) {
LAB_10012449:
    X = 0;
  }
  else if ((param_3 & 0xf) != 0) {
    if (uVar3 < 5) {
      X = (int)(((param_3 - 2 & 0xf) % 3 + 1) * DAT_10025574) / 4 - local_c / 2;
      if (DAT_10025574 < X + local_c) {
        X = DAT_10025574 - local_c;
      }
      if (X < 0) goto LAB_10012449;
    }
    else if (uVar3 == 5) {
      X = DAT_10025574 - local_c;
    }
  }
  uVar1 = param_3 >> 4;
  uVar3 = (uint)uVar1;
  if (uVar3 != 1) {
    if (uVar1 < 2) goto LAB_100124af;
    if (4 < uVar1) {
      if (uVar3 == 5) {
        iVar2 = GetSystemMetrics(4);
        iVar2 = iVar2 + (DAT_10025580 - local_8);
      }
      goto LAB_100124af;
    }
    iVar2 = (((int)((uVar3 & 0xf) - 2) % 3 + 1) * DAT_10025580) / 4 - local_8 / 2;
    if (DAT_10025580 < iVar2 + local_8) {
      iVar2 = DAT_10025580 - local_8;
    }
    if (-1 < iVar2) goto LAB_100124af;
  }
  iVar2 = 0;
LAB_100124af:
  MoveWindow(param_1,X,iVar2,local_c,local_8,0);
  return;
}



/* ==== FUN_100124c7 @ 100124c7 ==== 
 * signature: undefined __cdecl FUN_100124c7(LPCSTR param_1, LPCSTR param_2, short param_3)
 * body: 100124c7-100125fa
 */

void __cdecl FUN_100124c7(LPCSTR param_1,LPCSTR param_2,short param_3)

{
  LPCSTR pCVar1;
  LPCSTR pCVar2;
  int iVar3;
  DWORD DVar4;
  CHAR *pCVar5;
  CHAR local_304 [512];
  CHAR local_104 [256];
  
  if (param_3 == 0) {
    lstrcpyA(local_104,param_1);
    pCVar1 = FUN_10016116(local_104,0x5c);
    pCVar2 = FUN_10016116(local_104,0x2e);
    if (pCVar1 < pCVar2) {
      pCVar1 = pCVar2;
    }
    if (*pCVar1 == '.') {
      pCVar5 = pCVar1 + 1;
    }
    else {
      lstrcatA(local_104,&DAT_10021e90);
      iVar3 = lstrlenA(local_104);
      pCVar5 = local_104 + iVar3;
    }
    _param_3 = 0;
    do {
      _param_3 = _param_3 + 1;
      wsprintfA(pCVar5,&DAT_10021e88,_param_3);
      iVar3 = FUN_10013b31(local_104);
      if (iVar3 != 0) break;
    } while (_param_3 < 999);
    DeleteFileA(local_104);
    MoveFileA(param_1,local_104);
    MoveFileA(param_2,param_1);
    if (DAT_10021030 != (HANDLE)0xffffffff) {
      wsprintfA(local_304,s_File_Edit___s_Backup_Copy___s_10021e64,param_1,local_104);
      DVar4 = lstrlenA(local_304);
      FileWrite(DAT_10021030,local_304,DVar4);
    }
  }
  else {
    DeleteFileA(param_1);
    MoveFileA(param_2,param_1);
  }
  return;
}



/* ==== FUN_100125fb @ 100125fb ==== 
 * signature: undefined __cdecl FUN_100125fb(HANDLE param_1, HANDLE param_2, LPCSTR param_3)
 * body: 100125fb-10012620
 */

void __cdecl FUN_100125fb(HANDLE param_1,HANDLE param_2,LPCSTR param_3)

{
  if (-1 < (int)param_1) {
    CloseHandle(param_1);
  }
  CloseHandle(param_2);
  DeleteFileA(param_3);
  return;
}



/* ==== FUN_10012621 @ 10012621 ==== 
 * signature: undefined4 __cdecl FUN_10012621(LPCSTR param_1, int param_2)
 * body: 10012621-10012694
 */

undefined4 __cdecl FUN_10012621(LPCSTR param_1,int param_2)

{
  LPCSTR pCVar1;
  LPCSTR pCVar2;
  CHAR local_304 [512];
  uint local_104 [64];
  
  pCVar1 = (LPCSTR)GetLastError();
  lstrcpyA((LPSTR)local_104,param_1);
  if (param_2 == 0) {
    FUN_10013984(local_104,1);
    pCVar2 = (LPCSTR)DAT_10025758[0x1a];
  }
  else {
    pCVar2 = (LPCSTR)*DAT_10025758;
  }
  wsprintfA(local_304,pCVar2,local_104);
  FUN_1000bf78(local_304,pCVar1);
  return 1;
}



/* ==== FUN_10012695 @ 10012695 ==== 
 * signature: undefined __thiscall FUN_10012695(void * this, LPCSTR param_1, LPSTR param_2)
 * body: 10012695-1001277f
 */

void __thiscall FUN_10012695(void *this,LPCSTR param_1,LPSTR param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  char *extraout_ECX;
  char *pcVar4;
  char *pcVar5;
  CHAR local_24c [584];
  
  *param_2 = '\0';
  if (DAT_10025100 == '\0') {
    this = &DAT_10021e94;
    pcVar4 = (char *)FUN_10017ef8(&DAT_10021e94);
    if (pcVar4 == (char *)0x0) {
      return;
    }
  }
  else {
    pcVar4 = &DAT_10025100;
  }
  cVar1 = *pcVar4;
  do {
    if (cVar1 == '\0') {
      *param_2 = '\0';
      return;
    }
    while( true ) {
      if (DAT_1002236c < 2) {
        uVar2 = (byte)PTR_DAT_10022160[*pcVar4 * 2] & 8;
        this = PTR_DAT_10022160;
      }
      else {
        pcVar5 = (char *)0x8;
        uVar2 = FUN_10018115(this,(int)*pcVar4,8);
        this = pcVar5;
      }
      if ((uVar2 == 0) && (*pcVar4 != ';')) break;
      pcVar4 = pcVar4 + 1;
    }
    cVar1 = *pcVar4;
    this = param_2;
    if (cVar1 != '\0') {
      do {
        if (cVar1 == ';') break;
        pcVar4 = pcVar4 + 1;
        *(char *)this = cVar1;
        this = (void *)((int)this + 1);
        cVar1 = *pcVar4;
      } while (cVar1 != '\0');
      if ((this != param_2) && (*(char *)((int)this + -1) == '\\')) {
        this = (char *)((int)this + -1);
      }
    }
    *(char *)this = '\0';
    if (this != param_2) {
      lstrcatA(param_2,&DAT_1002134c);
      lstrcatA(param_2,param_1);
      iVar3 = FUN_100136c2(param_2,7,local_24c);
      FUN_1001381c((int)local_24c);
      this = extraout_ECX;
      if (iVar3 == 0) {
        return;
      }
    }
    cVar1 = *pcVar4;
  } while( true );
}



/* ==== FUN_10012780 @ 10012780 ==== 
 * signature: undefined __cdecl FUN_10012780(HWND param_1, HWND param_2)
 * body: 10012780-100129c3
 */

void __cdecl FUN_10012780(HWND param_1,HWND param_2)

{
  int iVar1;
  uint uVar2;
  CHAR local_3e8 [8];
  char local_3e0;
  CHAR local_3df [575];
  CHAR local_1a0 [128];
  CHAR local_120 [128];
  CHAR local_a0 [2];
  char local_9e;
  uint local_20;
  uint local_1c;
  DWORD local_18;
  WPARAM local_14;
  WPARAM local_10;
  uint local_c;
  char local_5;
  
  if (param_1 != (HWND)0x0) {
    SendMessageA(param_1,0x14b,0,0);
    SendMessageA(param_2,0x184,0,0);
    SendMessageA(param_2,0x18d,0xc000,0x10021ea8);
    iVar1 = FUN_100189af();
    local_1c = iVar1 - 1;
    local_20 = SendMessageA(param_2,0x18b,0,0);
    local_10 = 0;
    if (local_20 != 0) {
      do {
        SendMessageA(param_2,0x189,local_10,(LPARAM)local_a0);
        CharLowerA(local_a0);
        uVar2 = (int)local_9e - 0x61;
        local_c = FUN_100135c1(uVar2);
        if (1 < local_c) {
          wsprintfA(local_120,&DAT_10021e9c,(int)local_9e,&DAT_10021ea4);
          if ((local_c == 3) || (local_c == 6)) {
            wsprintfA(local_a0,s__c______10021500,(int)local_9e);
            iVar1 = FUN_100136c2(local_a0,8,local_3e8);
            if (iVar1 == 0) {
              CharLowerA(local_3e8);
              local_5 = local_3e0;
              local_3e0 = '\0';
              lstrcatA(local_120,local_3e8);
              if ((local_5 == '.') && (iVar1 = lstrlenA(local_3e8), iVar1 == 8)) {
                lstrcatA(local_120,local_3df);
              }
              FUN_1001381c((int)local_3e8);
            }
          }
          if (local_c == 4) {
            local_1a0[0] = '\0';
            local_18 = 0x80;
            wsprintfA(local_a0,&DAT_10021518,(int)local_9e);
            CharUpperA(local_a0);
            WNetGetConnectionA(local_a0,local_1a0,&local_18);
            CharLowerA(local_1a0);
            lstrcatA(local_120,local_1a0);
          }
          local_14 = SendMessageA(param_1,0x143,0,(LPARAM)local_120);
          SendMessageA(param_1,0x151,local_14,local_c << 0x10 | uVar2 & 0xffff);
          if (uVar2 == local_1c) {
            SendMessageA(param_1,0x14e,local_14,0);
          }
        }
        local_10 = local_10 + 1;
      } while (local_10 < local_20);
    }
  }
  return;
}



/* ==== FUN_100129c4 @ 100129c4 ==== 
 * signature: undefined __cdecl FUN_100129c4(HWND param_1, uint param_2, LPCSTR param_3, byte * param_4)
 * body: 100129c4-10012ebe
 */

/* WARNING: Type propagation algorithm not settling */

void __cdecl FUN_100129c4(HWND param_1,uint param_2,LPCSTR param_3,byte *param_4)

{
  byte bVar1;
  char cVar2;
  WPARAM wParam;
  CHAR CVar3;
  int iVar4;
  LPCSTR pCVar5;
  HWND pHVar6;
  uint uVar7;
  WPARAM wParam_00;
  uint uVar8;
  void *this;
  undefined *extraout_ECX;
  undefined *this_00;
  LPSTR extraout_ECX_00;
  LPSTR this_01;
  char *pcVar9;
  byte *lpString1;
  bool bVar10;
  CHAR *lpString;
  undefined *puVar11;
  LPSTR pCVar12;
  char local_560 [256];
  byte local_460;
  char local_318 [255];
  char acStack_219 [257];
  CHAR local_118 [256];
  int local_18;
  HWND local_14;
  WPARAM local_10;
  HWND local_c;
  uint local_8;
  
  local_18 = 1;
  GetCurrentDirectoryA(0x100,acStack_219 + 1);
  FUN_10013984((uint *)(acStack_219 + 1),1);
  local_c = GetDlgItem(param_1,param_2 & 0xffff);
  local_14 = GetDlgItem(param_1,(param_2 & 0xffff) + 2);
  if (local_c == (HWND)0x0) {
    return;
  }
  if (&stack0x00000000 == (undefined1 *)0x218) {
    return;
  }
  lstrcpyA(local_118,acStack_219 + 1);
  local_8 = (DAT_100256c0 - DAT_10025528) + 1;
  uVar8 = local_8;
  if (local_8 == 0) {
    local_8 = 0;
  }
  else {
    do {
      for (; *param_3 != '\0'; param_3 = param_3 + 1) {
      }
      param_3 = param_3 + 1;
      local_8 = local_8 - 1;
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
  }
  if (((((uint)param_4 & 8) != 0) && (iVar4 = lstrlenA(local_118), 3 < iVar4)) || (*param_3 == '\0')
     ) goto LAB_10012b3b;
  iVar4 = lstrlenA(local_118);
  if (iVar4 < 4) {
    if (DAT_1002236c < 2) {
      uVar8 = *(ushort *)(PTR_DAT_10022160 + *param_3 * 2) & 0x103;
    }
    else {
      uVar8 = FUN_10018115(this,(int)*param_3,0x103);
    }
    if ((uVar8 == 0) || (pcVar9 = param_3 + 2, param_3[1] != ':')) {
      pcVar9 = param_3;
    }
    bVar10 = *pcVar9 == '\\';
LAB_10012b07:
    if (bVar10) goto LAB_10012b09;
  }
  else {
    pcVar9 = FUN_10016116(param_3,0x5c);
    pCVar5 = FUN_10016116(param_3,0x3a);
    if (pcVar9 < pCVar5) {
      pcVar9 = pCVar5;
    }
    if (*pcVar9 != '\\') {
      bVar10 = *pcVar9 == ':';
      goto LAB_10012b07;
    }
LAB_10012b09:
    pcVar9 = pcVar9 + 1;
  }
  CVar3 = FUN_100160fb(local_118);
  if (CVar3 != '\\') {
    lstrcatA(local_118,&DAT_1002134c);
  }
  lstrcatA(local_118,pcVar9);
LAB_10012b3b:
  lpString = local_118;
  pHVar6 = GetDlgItem(param_1,(param_2 & 0xffff) - 1);
  SetWindowTextA(pHVar6,lpString);
  iVar4 = lstrlenA(acStack_219 + 1);
  if (acStack_219[iVar4] == '\\') {
    acStack_219[iVar4] = '\0';
  }
  SendMessageA(local_c,0xb,0,0);
  SendMessageA(local_c,0x184,0,0);
  SendMessageA(local_14,0x184,0,0);
  lpString1 = (byte *)(acStack_219 + 1);
  SetWindowTextA(local_c,acStack_219 + 1);
  wsprintfA(local_118,s__s_____10021da0,acStack_219 + 1);
  do {
    param_4 = (byte *)FUN_100160dc((LPCSTR)lpString1,0x5c);
    if (param_4 == (byte *)0x0) {
      if ((lpString1 == (byte *)(acStack_219 + 1)) && (local_18 != 0)) {
        lstrcatA((LPSTR)lpString1,&DAT_1002134c);
      }
    }
    else {
      if (local_18 != 0) {
        param_4 = param_4 + 1;
      }
      bVar1 = *param_4;
      *param_4 = 0;
      param_2 = (uint)bVar1 << 0x18;
    }
    lstrcpyA(local_318,(LPCSTR)lpString1);
    pcVar9 = local_318;
    puVar11 = extraout_ECX;
    this_00 = PTR_DAT_10022160;
    cVar2 = local_318[0];
    while (PTR_DAT_10022160 = this_00, cVar2 != '\0') {
      if (DAT_1002236c < 2) {
        uVar8 = (byte)this_00[*pcVar9 * 2] & 1;
      }
      else {
        this_00 = (undefined *)0x1;
        uVar8 = FUN_10018115(puVar11,(int)*pcVar9,1);
      }
      if (uVar8 == 0) {
        if (DAT_1002236c < 2) {
          uVar8 = *(ushort *)(PTR_DAT_10022160 + *pcVar9 * 2) & 0x103;
          this_00 = PTR_DAT_10022160;
        }
        else {
          puVar11 = (undefined *)0x103;
          uVar8 = FUN_10018115(this_00,(int)*pcVar9,0x103);
          this_00 = puVar11;
        }
        if (uVar8 != 0) break;
      }
      pcVar9 = pcVar9 + 1;
      puVar11 = this_00;
      this_00 = PTR_DAT_10022160;
      cVar2 = *pcVar9;
    }
    if (*pcVar9 == '\0') {
      CharLowerA(local_318);
    }
    pHVar6 = local_c;
    local_10 = SendMessageA(local_c,0x180,0,(LPARAM)local_318);
    local_8 = 0xc - (param_4 != (byte *)0x0);
    SendMessageA(pHVar6,0x19a,local_10,local_8 * 0x10000 | local_10 & 0xffff);
    wParam = local_10;
    if (param_4 == (byte *)0x0) {
      uVar8 = local_10 + 1;
      SendMessageA(local_14,0x184,0,0);
      local_8 = FUN_100136c2(local_118,0x10,local_560);
      pCVar12 = extraout_ECX_00;
      do {
        if (local_8 != 0) {
          FUN_1001381c((int)local_560);
          uVar7 = SendMessageA(local_14,0x18b,0,0);
          local_8 = 0;
          if (uVar7 != 0) {
            do {
              SendMessageA(local_14,0x189,local_8,(LPARAM)local_118);
              local_10 = SendMessageA(pHVar6,0x180,0,(LPARAM)local_118);
              SendMessageA(pHVar6,0x19a,local_10,uVar8 & 0xffff | 0xa0000);
              local_8 = local_8 + 1;
            } while (local_8 < uVar7);
          }
          SendMessageA(pHVar6,0xb,1,0);
          InvalidateRect(pHVar6,(RECT *)0x0,1);
          GetScrollRange(pHVar6,1,(LPINT)&local_8,(LPINT)&local_10);
          if ((local_8 != 0) || (local_10 != 0)) {
            wParam_00 = wParam - 1;
            if ((int)wParam_00 < 1) {
              wParam_00 = 0;
            }
            SendMessageA(pHVar6,0x197,wParam_00,0);
          }
          SendMessageA(pHVar6,0x186,wParam,0);
          return;
        }
        local_8 = 0;
        if ((local_560[0] != '.') && ((local_460 & 0x10) != 0)) {
          pcVar9 = local_560;
          this_01 = PTR_DAT_10022160;
          cVar2 = local_560[0];
          while (PTR_DAT_10022160 = this_01, cVar2 != '\0') {
            if (DAT_1002236c < 2) {
              uVar7 = (byte)this_01[*pcVar9 * 2] & 1;
            }
            else {
              this_01 = (LPSTR)0x1;
              uVar7 = FUN_10018115(pCVar12,(int)*pcVar9,1);
            }
            if (uVar7 == 0) {
              if (DAT_1002236c < 2) {
                uVar7 = *(ushort *)(PTR_DAT_10022160 + *pcVar9 * 2) & 0x103;
                this_01 = PTR_DAT_10022160;
              }
              else {
                pCVar12 = (LPSTR)0x103;
                uVar7 = FUN_10018115(this_01,(int)*pcVar9,0x103);
                this_01 = pCVar12;
              }
              if (uVar7 != 0) break;
            }
            pcVar9 = pcVar9 + 1;
            pCVar12 = this_01;
            this_01 = PTR_DAT_10022160;
            cVar2 = *pcVar9;
          }
          if (*pcVar9 == '\0') {
            CharLowerA(local_560);
          }
          SendMessageA(local_14,0x180,0,(LPARAM)local_560);
          pHVar6 = local_c;
        }
        pCVar12 = local_560;
        local_8 = FUN_100137d6(pCVar12);
      } while( true );
    }
    *param_4 = param_2._3_1_;
    bVar10 = local_18 == 0;
    local_18 = 0;
    lpString1 = param_4 + bVar10;
  } while( true );
}



/* ==== FUN_10012ebf @ 10012ebf ==== 
 * signature: undefined __cdecl FUN_10012ebf(int param_1)
 * body: 10012ebf-10013231
 */

void __cdecl FUN_10012ebf(int param_1)

{
  DWORD DVar1;
  int iVar2;
  UINT UVar3;
  int iVar4;
  int iVar5;
  INT *pIVar6;
  CHAR local_474 [1024];
  tagTEXTMETRICA local_74;
  COLORREF local_3c;
  COLORREF local_38;
  HGDIOBJ local_34;
  HBRUSH local_30;
  HPEN local_2c;
  LPCSTR local_28;
  LPCSTR local_24;
  HPEN local_20;
  HPEN local_1c;
  tagRECT local_18;
  LPCSTR local_8;
  
  if (-1 < (int)*(WPARAM *)(param_1 + 8)) {
    local_24 = (LPCSTR)SendMessageA(*(HWND *)(param_1 + 0x14),0x199,*(WPARAM *)(param_1 + 8),0);
    SendMessageA(*(HWND *)(param_1 + 0x14),0x189,*(WPARAM *)(param_1 + 8),(LPARAM)local_474);
    if ((*(byte *)(param_1 + 0xc) & 3) != 0) {
      if ((*(byte *)(param_1 + 0x10) & 1) != 0) {
        DVar1 = GetSysColor(0xe);
        local_38 = SetTextColor(*(HDC *)(param_1 + 0x18),DVar1);
        DVar1 = GetSysColor(0xd);
        local_3c = SetBkColor(*(HDC *)(param_1 + 0x18),DVar1);
      }
      iVar4 = *(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x20);
      iVar5 = iVar4 + -4;
      GetTextMetricsA(*(HDC *)(param_1 + 0x18),&local_74);
      iVar2 = ((*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x20)) - local_74.tmHeight) / 2;
      local_8 = FUN_100160dc(local_474,0x7f);
      if (local_8 != (LPCSTR)0x0) {
        *local_8 = '\0';
      }
      pIVar6 = (INT *)0x0;
      UVar3 = lstrlenA(local_474);
      ExtTextOutA(*(HDC *)(param_1 + 0x18),iVar4 + ((RECT *)(param_1 + 0x1c))->left,
                  *(int *)(param_1 + 0x20) + iVar2,6,(RECT *)(param_1 + 0x1c),local_474,UVar3,pIVar6
                 );
      if (local_8 != (LPCSTR)0x0) {
        local_20 = (HPEN)SetTextAlign(*(HDC *)(param_1 + 0x18),2);
        local_1c = (HPEN)(local_8 + 1);
        pIVar6 = (INT *)0x0;
        UVar3 = lstrlenA((LPCSTR)local_1c);
        ExtTextOutA(*(HDC *)(param_1 + 0x18),*(int *)(param_1 + 0x24) + -4,
                    *(int *)(param_1 + 0x20) + iVar2,4,(RECT *)(param_1 + 0x1c),(LPCSTR)local_1c,
                    UVar3,pIVar6);
        SetTextAlign(*(HDC *)(param_1 + 0x18),(UINT)local_20);
      }
      DVar1 = GetSysColor(5);
      local_30 = CreateSolidBrush(DVar1);
      local_2c = CreatePen(0,1,0x808080);
      local_20 = CreatePen(0,1,0xc0c0c0);
      local_1c = CreatePen(0,1,0);
      local_34 = SelectObject(*(HDC *)(param_1 + 0x18),local_2c);
      iVar2 = *(int *)(param_1 + 0x20) + iVar2;
      SetRect(&local_18,*(int *)(param_1 + 0x1c) + 2,iVar2 + 1,*(int *)(param_1 + 0x1c) + 1 + iVar5,
              iVar2 + iVar5);
      FillRect(*(HDC *)(param_1 + 0x18),&local_18,local_30);
      MoveToEx(*(HDC *)(param_1 + 0x18),local_18.left,local_18.bottom,(LPPOINT)0x0);
      LineTo(*(HDC *)(param_1 + 0x18),local_18.left,local_18.top);
      LineTo(*(HDC *)(param_1 + 0x18),local_18.right + 1,local_18.top);
      SelectObject(*(HDC *)(param_1 + 0x18),local_20);
      MoveToEx(*(HDC *)(param_1 + 0x18),local_18.right,local_18.top + 1,(LPPOINT)0x0);
      LineTo(*(HDC *)(param_1 + 0x18),local_18.right,local_18.bottom);
      LineTo(*(HDC *)(param_1 + 0x18),local_18.left,local_18.bottom);
      SelectObject(*(HDC *)(param_1 + 0x18),local_1c);
      MoveToEx(*(HDC *)(param_1 + 0x18),local_18.left + 1,local_18.bottom + -1,(LPPOINT)0x0);
      LineTo(*(HDC *)(param_1 + 0x18),local_18.left + 1,local_18.top + 1);
      LineTo(*(HDC *)(param_1 + 0x18),local_18.right,local_18.top + 1);
      if (local_24 != (LPCSTR)0x0) {
        local_8 = (LPCSTR)(local_18.left + 3);
        iVar2 = (local_18.bottom - local_18.top) / 2 + 2 + local_18.top;
        MoveToEx(*(HDC *)(param_1 + 0x18),(int)local_8,iVar2,(LPPOINT)0x0);
        local_28 = local_8 + 2;
        LineTo(*(HDC *)(param_1 + 0x18),(int)local_28,iVar2 + 2);
        local_24 = local_8 + 7;
        LineTo(*(HDC *)(param_1 + 0x18),(int)local_24,iVar2 + -3);
        MoveToEx(*(HDC *)(param_1 + 0x18),(int)local_8,iVar2 + -1,(LPPOINT)0x0);
        LineTo(*(HDC *)(param_1 + 0x18),(int)local_28,iVar2 + 1);
        LineTo(*(HDC *)(param_1 + 0x18),(int)local_24,iVar2 + -4);
        MoveToEx(*(HDC *)(param_1 + 0x18),(int)local_8,iVar2 + -2,(LPPOINT)0x0);
        LineTo(*(HDC *)(param_1 + 0x18),(int)local_28,iVar2);
        LineTo(*(HDC *)(param_1 + 0x18),(int)local_24,iVar2 + -5);
      }
      SelectObject(*(HDC *)(param_1 + 0x18),local_34);
      if ((*(byte *)(param_1 + 0x10) & 1) != 0) {
        SetTextColor(*(HDC *)(param_1 + 0x18),local_38);
        SetBkColor(*(HDC *)(param_1 + 0x18),local_3c);
      }
      if (((*(byte *)(param_1 + 0xc) & 4) != 0) || ((*(byte *)(param_1 + 0x10) & 0x10) != 0)) {
        DrawFocusRect(*(HDC *)(param_1 + 0x18),(RECT *)(param_1 + 0x1c));
      }
      DeleteObject(local_30);
      DeleteObject(local_2c);
      DeleteObject(local_20);
      DeleteObject(local_1c);
    }
  }
  return;
}



/* ==== FUN_10013232 @ 10013232 ==== 
 * signature: undefined __cdecl FUN_10013232(uint param_1, int param_2)
 * body: 10013232-10013386
 */

void __cdecl FUN_10013232(uint param_1,int param_2)

{
  RECT *lprect;
  uint uVar1;
  DWORD DVar2;
  HANDLE h;
  UINT c;
  int iVar3;
  INT *lpDx;
  CHAR local_124 [256];
  undefined1 local_24 [4];
  int local_20;
  COLORREF local_c;
  COLORREF local_8;
  
  uVar1 = param_1;
  iVar3 = 0;
  if (-1 < (int)*(WPARAM *)(param_1 + 8)) {
    if (param_2 != 0) {
      param_1 = SendMessageA(*(HWND *)(param_1 + 0x14),0x150,*(WPARAM *)(param_1 + 8),0);
    }
    SendMessageA(*(HWND *)(uVar1 + 0x14),(-(uint)(param_2 != 0) & 0xffffffbf) + 0x189,
                 *(WPARAM *)(uVar1 + 8),(LPARAM)local_124);
    if ((*(byte *)(uVar1 + 0xc) & 3) != 0) {
      if ((*(byte *)(uVar1 + 0x10) & 1) != 0) {
        DVar2 = GetSysColor(0xe);
        local_c = SetTextColor(*(HDC *)(uVar1 + 0x18),DVar2);
        DVar2 = GetSysColor(0xd);
        local_8 = SetBkColor(*(HDC *)(uVar1 + 0x18),DVar2);
      }
      if (param_2 == 0) {
        iVar3 = (uint)*(ushort *)(uVar1 + 0x2c) * 4 + 4;
        h = *(HANDLE *)(&DAT_10025648 + (*(uint *)(uVar1 + 0x2c) >> 0x10) * 4);
      }
      else {
        h = *(HANDLE *)(&DAT_10024f18 + (param_1 >> 0x10) * 4);
      }
      GetObjectA(h,0x18,local_24);
      lpDx = (INT *)0x0;
      lprect = (RECT *)(uVar1 + 0x1c);
      c = lstrlenA(local_124);
      ExtTextOutA(*(HDC *)(uVar1 + 0x18),local_20 + iVar3 + 4 + lprect->left,*(int *)(uVar1 + 0x20),
                  6,lprect,local_124,c,lpDx);
      FUN_10013387(*(HDC *)(uVar1 + 0x18),iVar3 + lprect->left,*(int *)(uVar1 + 0x20),h,0xff0000);
      if ((*(byte *)(uVar1 + 0x10) & 1) != 0) {
        SetTextColor(*(HDC *)(uVar1 + 0x18),local_c);
        SetBkColor(*(HDC *)(uVar1 + 0x18),local_8);
      }
    }
    if (((*(byte *)(uVar1 + 0xc) & 4) != 0) || ((*(byte *)(uVar1 + 0x10) & 0x10) != 0)) {
      DrawFocusRect(*(HDC *)(uVar1 + 0x18),(RECT *)(uVar1 + 0x1c));
    }
  }
  return;
}



/* ==== FUN_10013387 @ 10013387 ==== 
 * signature: undefined __cdecl FUN_10013387(HDC param_1, int param_2, int param_3, HANDLE param_4, COLORREF param_5)
 * body: 10013387-10013501
 */

void __cdecl FUN_10013387(HDC param_1,int param_2,int param_3,HANDLE param_4,COLORREF param_5)

{
  HDC hdc;
  COLORREF CVar1;
  COLORREF color;
  undefined1 local_38 [4];
  int local_34;
  int local_30;
  HBITMAP local_20;
  HBITMAP local_1c;
  HBRUSH local_18;
  HGDIOBJ local_14;
  HDC local_10;
  HDC local_c;
  HDC local_8;
  
  if (param_4 != (HANDLE)0x0) {
    GetObjectA(param_4,0x18,local_38);
    local_c = CreateCompatibleDC(param_1);
    local_10 = CreateCompatibleDC(param_1);
    local_8 = CreateCompatibleDC(param_1);
    SelectObject(local_c,param_4);
    local_20 = CreateCompatibleBitmap(local_10,local_34,local_30);
    SelectObject(local_10,local_20);
    local_1c = CreateCompatibleBitmap(param_1,local_34,local_30);
    SelectObject(local_8,local_1c);
    CVar1 = SetBkColor(local_c,param_5);
    BitBlt(local_10,0,0,local_34,local_30,local_c,0,0,0xcc0020);
    SetBkColor(local_c,CVar1);
    BitBlt(local_8,0,0,local_34,local_30,local_c,0,0,0xcc0020);
    CVar1 = GetBkColor(param_1);
    local_18 = CreateSolidBrush(CVar1);
    local_14 = SelectObject(local_8,local_18);
    CVar1 = SetTextColor(local_8,0);
    color = SetBkColor(local_8,0xffffff);
    BitBlt(local_8,0,0,local_34,local_30,local_10,0,0,0xe20746);
    BitBlt(param_1,param_2,param_3,local_34,local_30,local_8,0,0,0xcc0020);
    hdc = local_8;
    SetTextColor(local_8,CVar1);
    SetBkColor(hdc,color);
    SelectObject(hdc,local_14);
    DeleteObject(local_18);
    DeleteDC(hdc);
    DeleteDC(local_c);
    DeleteDC(local_10);
    DeleteObject(local_1c);
    DeleteObject(local_20);
  }
  return;
}



/* ==== FUN_10013502 @ 10013502 ==== 
 * signature: undefined __cdecl FUN_10013502(int param_1, HDC param_2, undefined4 * param_3)
 * body: 10013502-100135c0
 */

void __cdecl FUN_10013502(int param_1,HDC param_2,undefined4 *param_3)

{
  HGDIOBJ ho;
  HGLOBAL hMem;
  LOGPALETTE *plpal;
  HPALETTE pHVar1;
  BYTE *pBVar2;
  BYTE *pBVar3;
  WORD WVar4;
  int iVar5;
  
  if (*(short *)(param_1 + 0xe) == 8) {
    if (*(int *)(param_1 + 0x20) == 0) {
      WVar4 = 0x100;
    }
    else {
      WVar4 = *(WORD *)(param_1 + 0x20);
    }
    if (WVar4 != 0) {
      iVar5 = (int)(short)WVar4;
      hMem = GlobalAlloc(0x42,iVar5 * 4 + 8);
      plpal = GlobalLock(hMem);
      plpal->palNumEntries = WVar4;
      plpal->palVersion = 0x300;
      if (0 < (short)WVar4) {
        pBVar2 = &plpal->palPalEntry[0].peGreen;
        pBVar3 = (BYTE *)(param_1 + 0x29);
        do {
          ((PALETTEENTRY *)(pBVar2 + -1))->peRed = pBVar3[1];
          *pBVar2 = *pBVar3;
          pBVar2[1] = pBVar3[-1];
          pBVar2[2] = '\0';
          pBVar3 = pBVar3 + 4;
          pBVar2 = pBVar2 + 4;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
      ho = (HGDIOBJ)*param_3;
      pHVar1 = CreatePalette(plpal);
      *param_3 = pHVar1;
      FUN_1001553a(hMem);
      SelectPalette(param_2,(HPALETTE)*param_3,0);
      if (ho != (HGDIOBJ)0x0) {
        DeleteObject(ho);
      }
      RealizePalette(param_2);
    }
  }
  return;
}



/* ==== FUN_100135c1 @ 100135c1 ==== 
 * signature: undefined __cdecl FUN_100135c1(int param_1)
 * body: 100135c1-100135eb
 */

void __cdecl FUN_100135c1(int param_1)

{
  CHAR local_14 [16];
  
  wsprintfA(local_14,&DAT_1002176c,param_1 + 0x41);
  GetDriveTypeA(local_14);
  return;
}



/* ==== FUN_100135ec @ 100135ec ==== 
 * signature: undefined __stdcall FUN_100135ec(void)
 * body: 100135ec-100136b1
 */

void FUN_100135ec(void)

{
  HMODULE hModule;
  _OSVERSIONINFOA local_98;
  
  DAT_1002588c = 1;
  local_98.dwOSVersionInfoSize = 0x94;
  GetVersionExA(&local_98);
  if (3 < local_98.dwMajorVersion) {
    DAT_10024f70 = 1;
  }
  if (local_98.dwPlatformId == 1) {
    DAT_1002580c = 1;
    if (9 < local_98.dwMinorVersion) {
      DAT_10025808 = 1;
    }
    if (0x59 < local_98.dwMinorVersion) {
      DAT_10025894 = 1;
      goto LAB_1001368b;
    }
    if ((local_98.dwMinorVersion < 10) || ((ushort)local_98.dwBuildNumber < 3000))
    goto LAB_1001368b;
    DAT_10025894 = 1;
  }
  if ((local_98.dwPlatformId == 2) && (DAT_10024edc = 1, 4 < local_98.dwMajorVersion)) {
    DAT_1002557c = 1;
  }
LAB_1001368b:
  hModule = LoadLibraryExA(s_KERNEL32_DLL_10021ec0,(HANDLE)0x0,0);
  if (hModule != (HMODULE)0x0) {
    DAT_100254d8 = GetProcAddress(hModule,s_GetDiskFreeSpaceExA_10021eac);
  }
  return;
}



/* ==== FUN_100136b2 @ 100136b2 ==== 
 * signature: bool __cdecl FUN_100136b2(LPCSTR param_1)
 * body: 100136b2-100136c1
 */

bool __cdecl FUN_100136b2(LPCSTR param_1)

{
  BOOL BVar1;
  
  BVar1 = SetCurrentDirectoryA(param_1);
  return (bool)('\x01' - (BVar1 != 0));
}



/* ==== FUN_100136c2 @ 100136c2 ==== 
 * signature: undefined4 __cdecl FUN_100136c2(LPCSTR param_1, int param_2, LPCSTR param_3)
 * body: 100136c2-100137d5
 */

undefined4 __cdecl FUN_100136c2(LPCSTR param_1,int param_2,LPCSTR param_3)

{
  char *pcVar1;
  char *pcVar2;
  BOOL BVar3;
  int iVar4;
  HANDLE pvVar5;
  char local_104;
  char local_103;
  char local_102 [254];
  
  if (DAT_1002588c != 0) {
    if (param_2 == 8) {
      param_3[0x104] = -1;
      param_3[0x105] = -1;
      param_3[0x106] = -1;
      param_3[0x107] = -1;
      *param_3 = '\0';
      lstrcpyA(&local_104,param_1);
      pcVar2 = &local_104;
      if (local_104 != '\\') goto LAB_1001373c;
      if (local_103 != '\\') goto LAB_1001373c;
      pcVar2 = local_102;
      while ((local_102[0] != '\0' && (local_102[0] != '\\'))) {
        pcVar1 = pcVar2 + 1;
        pcVar2 = pcVar2 + 1;
        local_102[0] = *pcVar1;
      }
      if (*pcVar2 != '\\') goto LAB_1001373c;
      do {
        pcVar2 = pcVar2 + 1;
LAB_1001373c:
      } while ((*pcVar2 != '\0') && (*pcVar2 != '\\'));
      if (*pcVar2 == '\\') {
        pcVar2 = pcVar2 + 1;
      }
      *pcVar2 = '\0';
      BVar3 = GetVolumeInformationA
                        (&local_104,param_3,0x20,(LPDWORD)0x0,(LPDWORD)0x0,(LPDWORD)0x0,(LPSTR)0x0,0
                        );
      if (BVar3 == 0) {
        *param_3 = '\0';
      }
      iVar4 = lstrlenA(param_3);
      if (8 < iVar4) {
        lstrcpyA(&local_104,param_3 + 8);
        param_3[8] = '.';
        lstrcpyA(param_3 + 9,&local_104);
      }
      return 0;
    }
    pvVar5 = FindFirstFileA(param_1,(LPWIN32_FIND_DATAA)(param_3 + 0x108));
    *(HANDLE *)(param_3 + 0x104) = pvVar5;
    if (pvVar5 != (HANDLE)0xffffffff) {
      lstrcpyA(param_3,param_3 + 0x134);
      *(DWORD *)(param_3 + 0x100) = ((LPWIN32_FIND_DATAA)(param_3 + 0x108))->dwFileAttributes;
      return 0;
    }
  }
  return 1;
}



/* ==== FUN_100137d6 @ 100137d6 ==== 
 * signature: undefined4 __cdecl FUN_100137d6(LPSTR param_1)
 * body: 100137d6-1001381b
 */

undefined4 __cdecl FUN_100137d6(LPSTR param_1)

{
  BOOL BVar1;
  
  if (DAT_1002588c != 0) {
    BVar1 = FindNextFileA(*(HANDLE *)(param_1 + 0x104),(LPWIN32_FIND_DATAA)(param_1 + 0x108));
    if (BVar1 != 0) {
      lstrcpyA(param_1,param_1 + 0x134);
      *(DWORD *)(param_1 + 0x100) = ((LPWIN32_FIND_DATAA)(param_1 + 0x108))->dwFileAttributes;
      return 0;
    }
  }
  return 1;
}



/* ==== FUN_1001381c @ 1001381c ==== 
 * signature: undefined __cdecl FUN_1001381c(int param_1)
 * body: 1001381c-1001383b
 */

void __cdecl FUN_1001381c(int param_1)

{
  if ((DAT_1002588c != 0) && (*(HANDLE *)(param_1 + 0x104) != (HANDLE)0xffffffff)) {
    FindClose(*(HANDLE *)(param_1 + 0x104));
  }
  return;
}



/* ==== FUN_1001383c @ 1001383c ==== 
 * signature: undefined __cdecl FUN_1001383c(LPCSTR param_1, int param_2, int param_3)
 * body: 1001383c-100138b6
 */

void __cdecl FUN_1001383c(LPCSTR param_1,int param_2,int param_3)

{
  HFILE hFile;
  DWORD dwDesiredAccess;
  
  if (DAT_1002588c != 0) {
    if (param_2 != 0) {
      dwDesiredAccess = (-(uint)(param_2 != 1) & 0x80000000) + 0x40000000;
    }
    else {
      dwDesiredAccess = 0x80000000;
    }
    CreateFileA(param_1,dwDesiredAccess,(uint)(param_2 == 0),(LPSECURITY_ATTRIBUTES)0x0,
                3 - (param_3 != 0),0x80,(HANDLE)0x0);
    return;
  }
  if (param_3 != 0) {
    hFile = _lcreat(param_1,0);
    if (hFile != -1) {
      _lclose(hFile);
    }
  }
  _lopen(param_1,param_2);
  return;
}



/* ==== FUN_100138b7 @ 100138b7 ==== 
 * signature: DWORD __cdecl FUN_100138b7(HANDLE param_1, LPVOID param_2, DWORD param_3)
 * body: 100138b7-100138da
 */

DWORD __cdecl FUN_100138b7(HANDLE param_1,LPVOID param_2,DWORD param_3)

{
  BOOL BVar1;
  
  BVar1 = ReadFile(param_1,param_2,param_3,&param_3,(LPOVERLAPPED)0x0);
  if (BVar1 == 0) {
    param_3 = 0;
  }
  return param_3;
}



/* ==== FileWrite @ 100138db ==== 
 * signature: DWORD __stdcall FileWrite(HANDLE param_1, LPCVOID param_2, DWORD param_3)
 * body: 100138db-10013900
 */

DWORD FileWrite(HANDLE param_1,LPCVOID param_2,DWORD param_3)

{
  BOOL BVar1;
  
                    /* 0x138db  8  FileWrite */
  BVar1 = WriteFile(param_1,param_2,param_3,&param_3,(LPOVERLAPPED)0x0);
  if (BVar1 == 0) {
    param_3 = 0;
  }
  return param_3;
}



/* ==== FUN_10013901 @ 10013901 ==== 
 * signature: undefined __cdecl FUN_10013901(HANDLE param_1, LONG param_2, DWORD param_3)
 * body: 10013901-10013915
 */

void __cdecl FUN_10013901(HANDLE param_1,LONG param_2,DWORD param_3)

{
  SetFilePointer(param_1,param_2,(PLONG)0x0,param_3);
  return;
}



/* ==== FUN_10013916 @ 10013916 ==== 
 * signature: undefined __cdecl FUN_10013916(HANDLE param_1, WORD param_2, WORD param_3)
 * body: 10013916-1001394c
 */

void __cdecl FUN_10013916(HANDLE param_1,WORD param_2,WORD param_3)

{
  _FILETIME local_14;
  _FILETIME local_c;
  
  DosDateTimeToFileTime(param_2,param_3,&local_c);
  LocalFileTimeToFileTime(&local_c,&local_14);
  SetFileTime(param_1,(FILETIME *)0x0,(FILETIME *)0x0,&local_14);
  return;
}



/* ==== FUN_1001394d @ 1001394d ==== 
 * signature: undefined __cdecl FUN_1001394d(HANDLE param_1, LPWORD param_2, LPWORD param_3)
 * body: 1001394d-10013983
 */

void __cdecl FUN_1001394d(HANDLE param_1,LPWORD param_2,LPWORD param_3)

{
  _FILETIME local_14;
  _FILETIME local_c;
  
  GetFileTime(param_1,(LPFILETIME)0x0,(LPFILETIME)0x0,&local_c);
  FileTimeToLocalFileTime(&local_c,&local_14);
  FileTimeToDosDateTime(&local_14,param_2,param_3);
  return;
}



/* ==== FUN_10013984 @ 10013984 ==== 
 * signature: undefined __cdecl FUN_10013984(uint * param_1, int param_2)
 * body: 10013984-10013b30
 */

void __cdecl FUN_10013984(uint *param_1,int param_2)

{
  char cVar1;
  CHAR CVar2;
  LPCSTR pCVar3;
  uint uVar4;
  LPCSTR pCVar5;
  int iVar6;
  void *extraout_ECX;
  uint *lpString;
  char *lpString_00;
  void *this;
  CHAR local_64c [1024];
  CHAR local_24c [568];
  char local_14 [16];
  
  if ((((char)*param_1 == '\0') || (*(char *)((int)param_1 + 1) != ':')) ||
     (*(char *)((int)param_1 + 2) != '\0')) {
    this = (void *)0x5c;
    pCVar3 = FUN_100160dc((LPCSTR)param_1,0x5c);
    if (pCVar3 == (LPCSTR)0x0) {
      lstrcpyA(local_64c,(LPCSTR)param_1);
      FUN_1001884b(param_1,0x100);
      OemToCharA((LPCSTR)param_1,(LPSTR)param_1);
      CVar2 = FUN_100160fb((LPCSTR)param_1);
      if (CVar2 != '\\') {
        lstrcatA((LPSTR)param_1,&DAT_1002134c);
      }
      lstrcatA((LPSTR)param_1,local_64c);
      this = extraout_ECX;
    }
    if (DAT_1002236c < 2) {
      uVar4 = *(ushort *)(PTR_DAT_10022160 + (char)*param_1 * 2) & 0x103;
    }
    else {
      uVar4 = FUN_10018115(this,(int)(char)*param_1,0x103);
    }
    if ((uVar4 != 0) && (*(char *)((int)param_1 + 1) == ':')) {
      uVar4 = FUN_1001818a((int)(char)*param_1);
      *(char *)param_1 = (char)uVar4;
    }
    lpString = param_1;
    if (((char)*param_1 == '\\') && (*(char *)((int)param_1 + 1) == '\\')) {
      pCVar3 = (LPCSTR)((int)param_1 + 2);
      pCVar5 = FUN_100160dc(pCVar3,0x5c);
      if (pCVar5 == (LPCSTR)0x0) {
        iVar6 = lstrlenA(pCVar3);
        lpString = (uint *)(pCVar3 + iVar6);
      }
      else {
        lpString = (uint *)(pCVar5 + 1);
      }
    }
    pCVar3 = FUN_100160dc((LPCSTR)lpString,0x5c);
    if (pCVar3 == (LPCSTR)0x0) {
      iVar6 = lstrlenA((LPCSTR)lpString);
      lpString_00 = (char *)((int)lpString + iVar6);
    }
    else {
      lpString_00 = pCVar3 + 1;
    }
    cVar1 = *lpString_00;
    while (cVar1 != '\0') {
      pCVar3 = FUN_100160dc(lpString_00,0x5c);
      if (pCVar3 == (LPCSTR)0x0) {
        iVar6 = lstrlenA(lpString_00);
        pCVar3 = lpString_00 + iVar6;
      }
      lstrcpyA(local_64c,pCVar3);
      *pCVar3 = '\0';
      iVar6 = FUN_100136c2((LPCSTR)param_1,0x17,local_24c);
      if (iVar6 == 0) {
        if (((param_2 != 0) || (DAT_1002588c == 0)) || (pCVar3 = local_14, local_14[0] == '\0')) {
          pCVar3 = local_24c;
        }
        lstrcpyA(lpString_00,pCVar3);
      }
      FUN_1001381c((int)local_24c);
      iVar6 = lstrlenA((LPCSTR)param_1);
      lpString_00 = (char *)(iVar6 + (int)param_1);
      lstrcatA((LPSTR)param_1,local_64c);
      if (*lpString_00 == '\\') {
        lpString_00 = lpString_00 + 1;
      }
      cVar1 = *lpString_00;
    }
  }
  return;
}



/* ==== FUN_10013b31 @ 10013b31 ==== 
 * signature: int __cdecl FUN_10013b31(LPCSTR param_1)
 * body: 10013b31-10013b46
 */

int __cdecl FUN_10013b31(LPCSTR param_1)

{
  DWORD DVar1;
  
  DVar1 = GetFileAttributesA(param_1);
  return (DVar1 != 0xffffffff) - 1;
}



/* ==== FUN_10013b47 @ 10013b47 ==== 
 * signature: undefined4 __cdecl FUN_10013b47(byte param_1)
 * body: 10013b47-10013c56
 */

undefined4 __cdecl FUN_10013b47(byte param_1)

{
  int iVar1;
  HWND hWndParent;
  INT_PTR IVar2;
  void *this;
  void *this_00;
  code *lpDialogFunc;
  LPARAM dwInitParam;
  
  if (((param_1 & 0x80) != 0) && ((*DAT_10025514 != '\0' || ((DAT_1002583c & 1) != 0)))) {
    FUN_10011ab8(s_PASSWORD_10021ed4,(LPSTR)DAT_100256d4);
    iVar1 = FUN_10013c57(this,DAT_100256d4);
    while (iVar1 != 0) {
      if (*DAT_100256d4 != 0) {
        FUN_10013d76((HWND)0x0,*(char **)(DAT_10025758 + 0x88),*(undefined4 *)(DAT_10025758 + 0x44),
                     2);
      }
      lstrcpyA(DAT_10025668,*(LPCSTR *)(DAT_10025758 + 0x80));
      lstrcpyA(DAT_10024f48,DAT_10025668);
      lstrcatA(DAT_10024f48,&DAT_10021ed0);
      lstrcpyA(DAT_10025534,*(LPCSTR *)(DAT_10025758 + 0x84));
      dwInitParam = 0;
      lpDialogFunc = PathNameDlg;
      hWndParent = (HWND)FUN_100173c4();
      IVar2 = DialogBoxParamA(DAT_1002581c,&DAT_00000603,hWndParent,lpDialogFunc,dwInitParam);
      if (IVar2 == 2) {
        return 1;
      }
      FUN_10011b3b(s_PASSWORD_10021ed4,(LPCSTR)DAT_100256d4);
      iVar1 = FUN_10013c57(this_00,DAT_100256d4);
    }
    DAT_1002583c = DAT_1002583c & 0xfffffffe;
  }
  return 0;
}



/* ==== FUN_10013c57 @ 10013c57 ==== 
 * signature: undefined4 __thiscall FUN_10013c57(void * this, byte * param_1)
 * body: 10013c57-10013d32
 */

undefined4 __thiscall FUN_10013c57(void *this,byte *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  
  if (((byte)DAT_1002583c & 1) == 0) {
    iVar1 = 0;
    if (*DAT_10025514 != '\0') {
      while (param_1[iVar1] != 0) {
        uVar4 = FUN_1001818a((uint)(byte)~DAT_10025514[iVar1]);
        uVar5 = FUN_1001818a((int)(char)param_1[iVar1]);
        if ((uVar4 != uVar5) || (iVar1 = iVar1 + 1, DAT_10025514[iVar1] == '\0')) break;
      }
    }
    if ((DAT_10025514[iVar1] == '\0') && (param_1[iVar1] == 0)) {
      return 0;
    }
  }
  else {
    iVar1 = FUN_1001807f(this,param_1);
    if ((DAT_1002575c <= iVar1) && (iVar1 <= DAT_1002556c)) {
      iVar2 = (DAT_1002556c - DAT_1002575c) + 1;
      if (((byte)DAT_1002583c & 2) != 0) {
        iVar2 = iVar2 * 2;
      }
      iVar2 = iVar2 / DAT_10025588;
      DAT_100256e0 = DAT_1002575c + iVar2;
      iVar3 = DAT_1002556c;
      iVar6 = DAT_1002575c;
      while (iVar6 <= iVar3) {
        if (iVar6 == iVar1) {
          return 0;
        }
        if (((byte)DAT_1002583c & 2) == 0) {
          iVar6 = iVar6 + iVar2;
        }
        else {
          iVar3 = FUN_10013d33(iVar2);
          iVar6 = iVar6 + iVar3;
          iVar3 = DAT_1002556c;
        }
      }
    }
  }
  return 1;
}



/* ==== FUN_10013d33 @ 10013d33 ==== 
 * signature: int __cdecl FUN_10013d33(int param_1)
 * body: 10013d33-10013d75
 */

int __cdecl FUN_10013d33(int param_1)

{
  DAT_100256e0 = (DAT_100256e0 % 0xadc8) * 0xbc8f + (DAT_100256e0 / 0xadc8) * -0xd47;
  if (DAT_100256e0 < 0) {
    DAT_100256e0 = DAT_100256e0 + 0x7fffffff;
  }
  return DAT_100256e0 % param_1 + 1;
}



/* ==== FUN_10013d76 @ 10013d76 ==== 
 * signature: INT_PTR __cdecl FUN_10013d76(HWND param_1, char * param_2, undefined4 param_3, uint param_4)
 * body: 10013d76-10013e8b
 */

INT_PTR __cdecl FUN_10013d76(HWND param_1,char *param_2,undefined4 param_3,uint param_4)

{
  INT_PTR IVar1;
  
  if (*(int *)(DAT_10024f6c + 0x38) == 0) {
    if (((param_1 == (HWND)0x0) && (param_1 = DAT_10024ef4, DAT_10024ef4 == (HWND)0x0)) &&
       (param_1 = DAT_10025660, DAT_10025660 == (HWND)0x0)) {
      param_1 = DAT_10024f00;
    }
    while( true ) {
      DAT_10025830 = param_4;
      DAT_10025404 = param_3;
      DAT_100254c8 = param_2;
      IVar1 = DialogBoxParamA(DAT_1002581c,(LPCSTR)0x72,param_1,MessageBoxDlg,0);
      DAT_10025828 = 0;
      if (*(int *)(DAT_10024f6c + 0x24) == 4) break;
      if (IVar1 != 2) {
        DAT_10025828 = 0;
        return IVar1;
      }
      if ((((param_4 & 0x40) == 0) && ((param_4 & 0x80) == 0)) &&
         (**(char **)(DAT_10025758 + 0x7c) != '\0')) {
        DAT_10025404 = *(undefined4 *)(DAT_10025758 + 0x48);
        DAT_10025830 = 0x10f;
        DAT_100254c8 = *(char **)(DAT_10025758 + 0x7c);
        IVar1 = DialogBoxParamA(DAT_1002581c,(LPCSTR)0x72,param_1,MessageBoxDlg,0);
        if (IVar1 == 3) {
          return 2;
        }
      }
      if ((param_4 & 0x40) != 0) {
        return 2;
      }
      if ((param_4 & 0x80) != 0) {
        return 2;
      }
    }
  }
  return 1;
}



/* ==== MessageBoxDlg @ 10013e8c ==== 
 * signature: undefined4 __stdcall MessageBoxDlg(HWND param_1, int param_2, uint param_3)
 * body: 10013e8c-10014406
 */

undefined4 MessageBoxDlg(HWND param_1,int param_2,uint param_3)

{
  HWND pHVar1;
  uint uVar2;
  int iVar3;
  HANDLE h;
  int c;
  BOOL BVar4;
  HMENU hMenu;
  UINT UVar5;
  UINT uIDEnableItem;
  LPCSTR pCVar6;
  int iVar7;
  tagRECT *ptVar8;
  tagSIZE *lpsz;
  CHAR local_1c8 [256];
  tagPAINTSTRUCT local_c8;
  LOGFONTA local_88;
  tagRECT local_4c;
  tagSIZE local_3c;
  HGDIOBJ local_34;
  uint local_30;
  uint local_2c;
  tagRECT local_28;
  HWND local_18;
  LPCSTR local_14;
  int local_10;
  HWND local_c;
  HWND local_8;
  
                    /* 0x13e8c  12  MessageBoxDlg */
  if (param_2 == 2) {
    if (DAT_100254fc != (HGDIOBJ)0x0) {
      DeleteObject(DAT_100254fc);
    }
    return 0;
  }
  if (param_2 == 0xf) {
    BeginPaint(param_1,&local_c8);
    if (DAT_10025504 != (HICON)0x0) {
      DrawIcon(local_c8.hdc,8,0xc,DAT_10025504);
    }
    EndPaint(param_1,&local_c8);
    return 0;
  }
  if (param_2 != 0x110) {
    if (param_2 != 0x111) {
      return 0;
    }
    EndDialog(param_1,param_3);
    return 1;
  }
  SetForegroundWindow(param_1);
  DAT_10025828 = param_1;
  FUN_100144a7(param_1);
  local_18 = GetDlgItem(param_1,1);
  local_c = GetDlgItem(param_1,3);
  pHVar1 = GetDlgItem(param_1,2);
  param_3 = 0x7000000;
  param_2 = 0x4000000;
  if (((byte)DAT_10025830 & 3) < 2) {
    if ((DAT_10025830 & 0x40) == 0) {
      pCVar6 = *(LPCSTR *)(DAT_10025758 + 0x70);
    }
    else {
      pCVar6 = *(LPCSTR *)(DAT_10025758 + 0xa0);
    }
    SetWindowTextA(pHVar1,pCVar6);
  }
  else {
    ShowWindow(pHVar1,0);
    param_3 = 0x3000000;
    param_2 = 0x3000000;
  }
  if ((DAT_10025830 & 1) == 0) {
    if (DAT_10025758 == 0) {
      pCVar6 = &DAT_10021ee0;
    }
    else {
      pCVar6 = *(LPCSTR *)(DAT_10025758 + 0x6c);
    }
    SetWindowTextA(local_18,pCVar6);
    ShowWindow(local_c,0);
    param_3 = param_3 & 0x5ffffff;
    param_2 = (uint)(byte)(param_2._3_1_ - 1) << 0x18;
  }
  else {
    if ((DAT_10025830 & 0x100) == 0) {
      if ((DAT_10025830 & 0x40) == 0) {
        pCVar6 = *(LPCSTR *)(DAT_10025758 + 0x8c);
        local_14 = *(LPCSTR *)(DAT_10025758 + 0x90);
      }
      else {
        pCVar6 = *(LPCSTR *)(DAT_10025758 + 0x98);
        local_14 = *(LPCSTR *)(DAT_10025758 + 0x9c);
      }
    }
    else {
      pCVar6 = *(LPCSTR *)(DAT_10025758 + 0xb4);
      local_14 = *(LPCSTR *)(DAT_10025758 + 0xb8);
    }
    SetWindowTextA(local_18,pCVar6);
    SetWindowTextA(local_c,local_14);
  }
  uVar2 = DAT_10025830 & 0x1c;
  DAT_10025504 = (HICON)0x0;
  if (uVar2 == 4) {
    pCVar6 = (LPCSTR)0x7f04;
  }
  else if (uVar2 == 8) {
    pCVar6 = (LPCSTR)0x7f03;
  }
  else if (uVar2 == 0xc) {
    pCVar6 = (LPCSTR)0x7f02;
  }
  else {
    if (uVar2 != 0x10) goto LAB_10014020;
    pCVar6 = (LPCSTR)0x7f01;
  }
  DAT_10025504 = LoadIconA((HINSTANCE)0x0,pCVar6);
LAB_10014020:
  SetWindowTextA(param_1,DAT_10025404);
  local_8 = GetDlgItem(param_1,0x3ed);
  SetWindowTextA(local_8,DAT_100254c8);
  FUN_10014407(param_1,local_8,&local_28);
  local_10 = local_28.right - local_28.left;
  local_14 = (LPCSTR)(local_28.bottom - local_28.top);
  local_c = (HWND)GetDC(local_8);
  iVar7 = 0x48;
  iVar3 = GetDeviceCaps((HDC)local_c,0x5a);
  iVar3 = MulDiv((uint)DAT_10024f50,iVar3,iVar7);
  DAT_100254fc = (HFONT)0x0;
  h = (HANDLE)SendMessageA(param_1,0x31,0,0);
  if ((h != (HANDLE)0x0) && (iVar7 = GetObjectA(h,0x3c,&local_88), iVar7 != 0)) {
    local_88.lfWeight = (-(uint)(DAT_100254d0 != 0) & 0xfffffe70) + 700;
    local_88.lfHeight = -iVar3;
    lstrcpyA(local_88.lfFaceName,DAT_10025544);
    local_88.lfCharSet = DAT_100254e9;
    DAT_100254fc = CreateFontIndirectA(&local_88);
    SendMessageA(local_8,0x30,(WPARAM)DAT_100254fc,0);
  }
  local_18 = SelectObject((HDC)local_c,DAT_100254fc);
  DrawTextA((HDC)local_c,DAT_100254c8,-1,&local_28,0xc50);
  SelectObject((HDC)local_c,local_18);
  ReleaseDC(local_8,(HDC)local_c);
  ptVar8 = &local_4c;
  pHVar1 = GetDlgItem(param_1,1);
  FUN_10014407(param_1,pHVar1,ptVar8);
  local_2c = (uint)param_2 >> 0x18;
  iVar3 = (local_2c - 1) * (local_4c.right - local_4c.left) + (local_4c.right - local_4c.left) / 2;
  if (local_28.right - local_28.left < iVar3) {
    local_28.right = iVar3 + local_28.left;
  }
  local_10 = (local_28.right - local_28.left) - local_10;
  local_14 = (LPCSTR)((local_28.bottom - local_28.top) - (int)local_14);
  if ((DAT_10025830 & 0x1c) != 0) {
    local_28.left = local_28.left + 0x18;
    local_28.right = local_28.right + 0x18;
    local_10 = local_10 + 0x18;
  }
  MoveWindow(local_8,local_28.left,local_28.top,local_28.right - local_28.left,
             local_28.bottom - local_28.top,0);
  GetWindowRect(param_1,&local_28);
  iVar3 = (local_28.right - local_28.left) + local_10;
  MoveWindow(param_1,local_28.left,local_28.top,iVar3,
             (local_28.bottom - local_28.top) + (int)local_14,0);
  local_30 = param_3 >> 0x18;
  local_8 = (HWND)0x0;
  local_18 = (HWND)0x1;
  do {
    iVar7 = 1;
    if ((local_30 & 1 << ((byte)local_8 & 0x1f)) != 0) {
      if (local_8 != (HWND)0x0) {
        iVar7 = (local_8 != (HWND)0x2) + 2;
      }
      pHVar1 = GetDlgItem(param_1,iVar7);
      SendMessageA(pHVar1,0x30,(WPARAM)DAT_100254fc,0);
      FUN_10014407(param_1,pHVar1,&local_28);
      iVar7 = 0;
      local_10 = (iVar3 / (int)local_2c) * (int)local_18 - (local_28.right - local_28.left) / 2;
      if (local_8 == (HWND)0x0) {
        if (param_2._3_1_ == '\x04') {
          local_10 = local_10 + -0x14;
          goto LAB_10014288;
        }
      }
      else {
LAB_10014288:
        if ((local_8 == (HWND)0x2) && (param_2._3_1_ == '\x04')) {
          local_10 = local_10 + 0x14;
        }
      }
      local_c = (HWND)GetDC(pHVar1);
      local_34 = SelectObject((HDC)local_c,DAT_100254fc);
      GetWindowTextA(pHVar1,local_1c8,0x100);
      lpsz = &local_3c;
      c = lstrlenA(local_1c8);
      BVar4 = GetTextExtentPointA((HDC)local_c,local_1c8,c,lpsz);
      if ((BVar4 != 0) && (iVar7 = (local_3c.cx - local_28.right) + 4 + local_28.left, iVar7 < 0)) {
        iVar7 = 0;
      }
      SelectObject((HDC)local_c,local_34);
      ReleaseDC(pHVar1,(HDC)local_c);
      MoveWindow(pHVar1,local_10,local_28.top + (int)local_14,
                 (iVar7 - local_28.left) + local_28.right,local_28.bottom - local_28.top,0);
      local_18 = (HWND)((int)local_18 + 1);
    }
    local_8 = (HWND)((int)local_8 + 1);
    if (2 < (int)local_8) {
      FUN_10012317(param_1,'\x01',0);
      hMenu = GetSystemMenu(param_1,0);
      if (hMenu != (HMENU)0x0) {
        iVar3 = GetMenuItemCount(hMenu);
        uIDEnableItem = 0;
        if (0 < iVar3) {
          do {
            UVar5 = GetMenuItemID(hMenu,uIDEnableItem);
            if (UVar5 == 0xf060) {
              EnableMenuItem(hMenu,uIDEnableItem,((DAT_10025830 & 0x60) != 0) + 0x400);
            }
            uIDEnableItem = uIDEnableItem + 1;
          } while ((int)uIDEnableItem < iVar3);
        }
      }
      return 1;
    }
  } while( true );
}



/* ==== FUN_10014407 @ 10014407 ==== 
 * signature: undefined __cdecl FUN_10014407(HWND param_1, HWND param_2, LPRECT param_3)
 * body: 10014407-10014464
 */

void __cdecl FUN_10014407(HWND param_1,HWND param_2,LPRECT param_3)

{
  tagPOINT local_c;
  
  GetWindowRect(param_2,param_3);
  local_c.x = param_3->left;
  local_c.y = param_3->top;
  ScreenToClient(param_1,&local_c);
  param_3->left = local_c.x;
  param_3->top = local_c.y;
  local_c.x = param_3->right;
  local_c.y = param_3->bottom;
  ScreenToClient(param_1,&local_c);
  param_3->right = local_c.x;
  param_3->bottom = local_c.y;
  return;
}



/* ==== FUN_10014465 @ 10014465 ==== 
 * signature: undefined __stdcall FUN_10014465(void)
 * body: 10014465-100144a6
 */

void FUN_10014465(void)

{
  BOOL BVar1;
  tagMSG local_20;
  
  while( true ) {
    BVar1 = PeekMessageA(&local_20,(HWND)0x0,0,0,1);
    if (BVar1 == 0) break;
    TranslateMessage(&local_20);
    DispatchMessageA(&local_20);
  }
  return;
}



/* ==== FUN_100144a7 @ 100144a7 ==== 
 * signature: undefined __cdecl FUN_100144a7(undefined4 param_1)
 * body: 100144a7-100144b8
 */

void __cdecl FUN_100144a7(undefined4 param_1)

{
  if (DAT_10025700 != (code *)0x0) {
    (*DAT_10025700)(param_1,0x38);
  }
  return;
}



/* ==== FUN_100144b9 @ 100144b9 ==== 
 * signature: undefined __cdecl FUN_100144b9(HWND param_1, int * param_2)
 * body: 100144b9-10014607
 */

void __cdecl FUN_100144b9(HWND param_1,int *param_2)

{
  HWND hWnd;
  HANDLE h;
  int iVar1;
  HFONT pHVar2;
  int nDenominator;
  LOGFONTA local_54;
  tagRECT local_18;
  HDC local_8;
  
  hWnd = param_1;
  GetWindowRect(param_1,&local_18);
  local_18.left = local_18.left + local_18.left / 6;
  local_18.right = local_18.right + local_18.right / 6;
  MoveWindow(param_1,local_18.left,local_18.top,local_18.right - local_18.left,
             local_18.bottom - local_18.top,0);
  FUN_100144a7(param_1);
  iVar1 = DAT_100257c0;
  if (DAT_100254d0 != 0) {
    if (param_2 == (int *)0x0) {
      param_1 = (HWND)&DAT_100257c0;
    }
    else {
      param_1 = (HWND)param_2;
    }
    if (param_1->unused == 0) {
      param_1->unused = 0;
      h = (HANDLE)SendMessageA(hWnd,0x31,0,0);
      if (h != (HANDLE)0x0) {
        iVar1 = GetObjectA(h,0x3c,&local_54);
        if (iVar1 != 0) {
          local_54.lfWeight = 300;
          local_54.lfCharSet = DAT_100254e9;
          if (DAT_100254e9 != '\0') {
            local_8 = GetDC(hWnd);
            nDenominator = 0x48;
            iVar1 = GetDeviceCaps(local_8,0x5a);
            iVar1 = MulDiv((uint)DAT_10024f50,iVar1,nDenominator);
            ReleaseDC(hWnd,local_8);
            local_54.lfHeight = -iVar1;
            lstrcpyA(local_54.lfFaceName,DAT_10025544);
          }
          pHVar2 = CreateFontIndirectA(&local_54);
          param_1->unused = (int)pHVar2;
        }
      }
    }
    iVar1 = DAT_100257c0;
    if (param_2 == (int *)0x0) {
      if (DAT_100257c0 != 0) {
        EnumChildWindows(hWnd,FUN_10014608,(LPARAM)hWnd);
        iVar1 = DAT_100257c0;
      }
    }
    else {
      DAT_100257c0 = *param_2;
      if (DAT_100257c0 != 0) {
        EnumChildWindows(hWnd,FUN_10014608,(LPARAM)hWnd);
      }
    }
  }
  DAT_100257c0 = iVar1;
  return;
}



/* ==== FUN_10014608 @ 10014608 ==== 
 * signature: undefined4 __stdcall FUN_10014608(HWND param_1, HWND param_2)
 * body: 10014608-100146a9
 */

undefined4 FUN_10014608(HWND param_1,HWND param_2)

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
  if (hWnd == param_2) {
    MoveWindow(param_1,local_c.x,local_c.y,local_14.x - local_c.x,local_14.y - local_c.y,0);
  }
  SendMessageA(param_1,0x30,DAT_100257c0,0);
  return 1;
}



/* ==== FUN_100146aa @ 100146aa ==== 
 * signature: undefined4 __cdecl FUN_100146aa(LPCSTR param_1, DWORD param_2, LPCSTR param_3, LPCSTR param_4, LPCSTR param_5, LPSTR param_6, PUINT param_7, LPSTR param_8, PUINT param_9)
 * body: 100146aa-100146da
 */

undefined4 __cdecl
FUN_100146aa(LPCSTR param_1,DWORD param_2,LPCSTR param_3,LPCSTR param_4,LPCSTR param_5,LPSTR param_6
            ,PUINT param_7,LPSTR param_8,PUINT param_9)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10014f7a(param_1);
  VerFindFileA(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return uVar1;
}



/* ==== FUN_100146db @ 100146db ==== 
 * signature: DWORD __cdecl FUN_100146db(int param_1, DWORD param_2, LPCSTR param_3, LPCSTR param_4, uint * param_5, uint * param_6, uint * param_7, LPSTR param_8, PUINT param_9)
 * body: 100146db-1001483a
 */

DWORD __cdecl
FUN_100146db(int param_1,DWORD param_2,LPCSTR param_3,LPCSTR param_4,uint *param_5,uint *param_6,
            uint *param_7,LPSTR param_8,PUINT param_9)

{
  int iVar1;
  uint *puVar2;
  LPCSTR szDestFileName;
  DWORD DVar3;
  BOOL BVar4;
  uint local_304 [64];
  uint local_204 [64];
  uint local_104 [64];
  
  if (param_1 == 0) {
    if (DAT_1002588c != 0) {
      lstrcpyA((LPSTR)local_204,(LPCSTR)param_5);
      FUN_10013984(local_204,0);
      param_5 = local_204;
      lstrcpyA((LPSTR)local_104,(LPCSTR)param_6);
      FUN_10013984(local_104,0);
      param_6 = local_104;
      lstrcpyA((LPSTR)local_304,(LPCSTR)param_7);
      FUN_10013984(local_304,0);
      param_7 = local_304;
    }
    DVar3 = VerInstallFileA(param_2,param_3,param_4,(LPCSTR)param_5,(LPCSTR)param_6,(LPCSTR)param_7,
                            param_8,param_9);
  }
  else {
    param_9 = (PUINT)*param_9;
    wsprintfA((LPSTR)local_104,s__s__s_100212f0,param_6,param_4);
    iVar1 = FUN_10013b31((LPCSTR)local_104);
    if (iVar1 == 0) {
      FUN_10013984(local_104,0);
      puVar2 = local_104;
    }
    else {
      FUN_10015002((LPSTR)local_204,(LPCSTR)local_104);
      puVar2 = local_204;
    }
    szDestFileName = FUN_1000c6c5((LPCSTR)puVar2);
    DVar3 = VerInstallFileA(param_2,param_3,szDestFileName,(LPCSTR)param_5,(LPCSTR)param_6,
                            (LPCSTR)param_7,param_8,(PUINT)&param_9);
    if ((iVar1 != 0) && (BVar4 = MoveFileA((LPCSTR)local_204,(LPCSTR)local_104), BVar4 == 0)) {
      DVar3 = DVar3 | 0x80;
    }
  }
  return DVar3;
}



/* ==== FUN_1001483b @ 1001483b ==== 
 * signature: undefined __cdecl FUN_1001483b(undefined4 param_1, HANDLE param_2, undefined4 param_3, undefined4 param_4)
 * body: 1001483b-10014920
 */

void __cdecl FUN_1001483b(undefined4 param_1,HANDLE param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  bool bVar3;
  INT_PTR IVar4;
  int iVar5;
  
  uVar2 = *(undefined4 *)(DAT_10024f6c + 0xc);
  do {
    SetErrorMode(0);
    (**(code **)(DAT_10024f6c + 0xb8))(param_1,param_2,param_3,param_4);
    SetErrorMode(0x8000);
    bVar3 = false;
    if (*(char *)(DAT_10024f6c + 0x28) != '\x02') {
      return;
    }
    if (DAT_10025758 == 0) {
      FUN_1000bf2c(PTR_s_Internal_Error_10021048);
    }
    else {
      IVar4 = FUN_10013d76((HWND)0x0,*(char **)(DAT_10025758 + 0x94),
                           *(undefined4 *)(DAT_10025758 + 0x48),0x43);
      if (IVar4 == 3) {
        bVar3 = true;
        *(undefined4 *)(DAT_10024f6c + 0x24) = 0;
        *(undefined1 *)(DAT_10024f6c + 0x28) = 0;
        *(undefined4 *)(DAT_10024f6c + 0xc) = uVar2;
        FUN_1000cb38();
      }
    }
    if (param_2 != (HANDLE)0x0) {
      if ((DAT_10024f04._2_1_ & 1) != 0) {
        piVar1 = (int *)(DAT_10024f6c + 0x18);
        iVar5 = FUN_10013901(param_2,0,2);
        *piVar1 = *piVar1 - iVar5;
      }
      FUN_10013901(param_2,0,0);
    }
  } while (bVar3);
  return;
}



/* ==== FUN_10014921 @ 10014921 ==== 
 * signature: undefined __cdecl FUN_10014921(HANDLE param_1)
 * body: 10014921-1001493f
 */

void __cdecl FUN_10014921(HANDLE param_1)

{
  FUN_10013901(param_1,0,0);
  DAT_100256e8 = 0;
  DAT_1002554c = 0;
  return;
}



/* ==== FUN_10014940 @ 10014940 ==== 
 * signature: undefined4 __cdecl FUN_10014940(char * param_1, int param_2, HANDLE param_3)
 * body: 10014940-1001496f
 */

undefined4 __cdecl FUN_10014940(char *param_1,int param_2,HANDLE param_3)

{
  FUN_10014970(param_1,param_2,param_3);
  if ((*param_1 == '\0') && (DAT_100256e8 <= DAT_1002554c)) {
    return 0;
  }
  return 1;
}



/* ==== FUN_10014970 @ 10014970 ==== 
 * signature: undefined __cdecl FUN_10014970(char * param_1, int param_2, HANDLE param_3)
 * body: 10014970-10014a26
 */

void __cdecl FUN_10014970(char *param_1,int param_2,HANDLE param_3)

{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = param_1;
  if ((int)DAT_100256e8 <= DAT_1002554c) {
    DAT_1002554c = 0;
    DAT_100256e8 = FUN_100138b7(param_3,DAT_10025814,0xf000);
    if ((int)DAT_100256e8 < 1) {
      *param_1 = '\0';
      return;
    }
  }
  do {
    do {
      cVar1 = *(char *)((int)DAT_10025814 + DAT_1002554c);
      if (cVar1 == '\r') {
        DAT_1002554c = DAT_1002554c + 1;
        *pcVar2 = '\n';
        pcVar2[1] = '\0';
        return;
      }
      if ((cVar1 != '\n') && (*pcVar2 = cVar1, (int)pcVar2 - (int)param_1 < param_2 + -2)) {
        pcVar2 = pcVar2 + 1;
      }
      DAT_1002554c = DAT_1002554c + 1;
    } while (DAT_1002554c < (int)DAT_100256e8);
    DAT_1002554c = 0;
    DAT_100256e8 = FUN_100138b7(param_3,DAT_10025814,0xf000);
  } while (0 < (int)DAT_100256e8);
  *pcVar2 = '\0';
  return;
}



/* ==== FUN_10014a27 @ 10014a27 ==== 
 * signature: uint __cdecl FUN_10014a27(LPCSTR param_1, DWORD param_2)
 * body: 10014a27-10014ba5
 */

uint __cdecl FUN_10014a27(LPCSTR param_1,DWORD param_2)

{
  char *pcVar1;
  int iVar2;
  BOOL BVar3;
  uint uVar4;
  undefined3 extraout_var;
  CHAR *lpString;
  char *pcVar5;
  bool bVar6;
  byte local_13c [2];
  char local_13a [254];
  CHAR local_3c [16];
  undefined1 local_2c [8];
  DWORD local_24;
  DWORD local_20;
  int local_1c;
  int local_18;
  int local_14;
  uint local_10;
  int local_c;
  DWORD local_8;
  
  lpString = param_1;
  if (param_1 == (LPCSTR)0x0) {
    wsprintfA(local_3c,&DAT_1002176c,param_2 + 0x41);
    lpString = local_3c;
  }
  if (DAT_1002588c == 0) {
    if (lpString[1] == ':') {
      uVar4 = FUN_1001818a((int)*lpString);
      iVar2 = uVar4 - 0x40;
    }
    else {
      iVar2 = 0;
    }
    bVar6 = FUN_100157e8(iVar2,&local_20);
    if (CONCAT31(extraout_var,bVar6) == 0) {
      return (local_14 * local_18 * local_1c) / 0x400;
    }
  }
  else {
    iVar2 = lstrlenA(lpString);
    if (1 < iVar2) {
      lstrcpyA((LPSTR)local_13c,lpString);
      if (iVar2 == 2) {
        lstrcatA((LPSTR)local_13c,&DAT_1002134c);
      }
      pcVar5 = local_13a;
      while ((local_13a[0] != '\0' && (local_13a[0] != '\\'))) {
        pcVar1 = pcVar5 + 1;
        pcVar5 = pcVar5 + 1;
        local_13a[0] = *pcVar1;
      }
      iVar2 = FUN_1001d4c0(local_13c,&DAT_10021758,(void *)0x2);
      if (iVar2 == 0) {
        bVar6 = *pcVar5 == '\0';
        while (!bVar6) {
          pcVar1 = pcVar5 + 1;
          pcVar5 = pcVar5 + 1;
          if (*pcVar1 == '\0') break;
          bVar6 = *pcVar1 == '\\';
        }
      }
      if (*pcVar5 == '\\') {
        pcVar5 = pcVar5 + 1;
      }
      *pcVar5 = '\0';
      if ((DAT_100254d8 != (code *)0x0) &&
         (iVar2 = (*DAT_100254d8)(local_13c,&local_10,&local_18,local_2c), iVar2 != 0)) {
        return local_c << 0x16 | local_10 >> 10;
      }
      BVar3 = GetDiskFreeSpaceA((LPCSTR)local_13c,&param_2,&local_8,(LPDWORD)&param_1,&local_24);
      if (BVar3 != 0) {
        uVar4 = param_2 * local_8;
        if ((0x1ff < uVar4) && ((uVar4 & 0x1ff) == 0)) {
          return (uVar4 >> 9) * (int)param_1 >> 1;
        }
        return uVar4 * (int)param_1 >> 10;
      }
    }
  }
  return 0;
}



/* ==== FUN_10014ba6 @ 10014ba6 ==== 
 * signature: undefined4 __cdecl FUN_10014ba6(int param_1, int param_2, CHAR * param_3, CHAR * param_4)
 * body: 10014ba6-10014dd7
 */

undefined4 __cdecl FUN_10014ba6(int param_1,int param_2,CHAR *param_3,CHAR *param_4)

{
  int iVar1;
  HANDLE hObject;
  DWORD DVar2;
  undefined4 uVar3;
  LPCSTR pCVar4;
  CHAR local_704 [512];
  CHAR local_504 [256];
  char local_404 [512];
  uint local_204 [64];
  uint local_104 [64];
  
  if ((DAT_10024f04._1_1_ & 0x20) == 0) {
LAB_10014dd2:
    uVar3 = 0;
  }
  else {
    if (param_1 != 0) {
      iVar1 = FUN_10014dd8(param_3,param_4,(uint *)0x0,0);
      if (iVar1 == 0) goto LAB_10014dd2;
      if (param_2 != 0) {
        FUN_10015002(local_504,param_4);
        iVar1 = FUN_1000c3d1(param_3,local_504,0,0,0,(undefined4 *)0x0,(int *)0x0);
        if (iVar1 != 0) {
          wsprintfA(local_704,*(LPCSTR *)(DAT_10025758 + 0x68),param_3);
          FUN_1000bf2c(local_704);
          return 0xfffffffe;
        }
        if (param_2 != 0) {
          param_3 = local_504;
        }
      }
    }
    lstrcpyA((LPSTR)local_204,param_3);
    lstrcpyA((LPSTR)local_104,param_4);
    FUN_10013984(local_204,0);
    FUN_10013984(local_104,0);
    uVar3 = 1;
    if (DAT_10024edc == 0) {
      if (DAT_1002580c == 0) {
        DAT_10024f40 = 1;
        pCVar4 = FUN_1000c6c5((LPCSTR)local_104);
        wsprintfA(local_404,s_del__s_rename__s__s_10021ef8,local_104,local_204,pCVar4);
        lstrcpyA((LPSTR)local_104,s__WIN___MSSETUP_BAT_10021ee4);
        FUN_1000a906((byte *)local_104,(byte *)local_104);
        hObject = (HANDLE)FUN_1001383c((LPCSTR)local_104,1,0);
        if (hObject == (HANDLE)0xffffffff) {
          hObject = (HANDLE)FUN_1001383c((LPCSTR)local_104,1,1);
        }
        else {
          FUN_10013901(hObject,0,2);
        }
        if (hObject != (HANDLE)0xffffffff) {
          DVar2 = lstrlenA(local_404);
          FileWrite(hObject,local_404,DVar2);
          CloseHandle(hObject);
        }
      }
      else {
        WritePrivateProfileStringA
                  (s_rename_10021f10,(LPCSTR)local_104,(LPCSTR)local_204,s_WININIT_INI_10021f18);
      }
      FUN_10011ab8(s_RESTART_10021bc4,local_404);
      if (local_404[0] == 'S') {
        return 1;
      }
      if (local_404[0] == 'E') {
        return 1;
      }
      pCVar4 = &DAT_10021c78;
    }
    else {
      if (DAT_1002588c == 0) {
        return 1;
      }
      MoveFileExA((LPCSTR)local_204,param_4,5);
      pCVar4 = &DAT_10021bcc;
    }
    FUN_10011b3b(s_RESTART_10021bc4,pCVar4);
  }
  return uVar3;
}



/* ==== FUN_10014dd8 @ 10014dd8 ==== 
 * signature: undefined4 __cdecl FUN_10014dd8(CHAR * param_1, CHAR * param_2, uint * param_3, int param_4)
 * body: 10014dd8-10014e53
 */

undefined4 __cdecl FUN_10014dd8(CHAR *param_1,CHAR *param_2,uint *param_3,int param_4)

{
  int iVar1;
  uint local_3c [7];
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_8;
  
  iVar1 = FUN_10014e54(param_2,&local_20);
  if (iVar1 == 0) {
    if (param_3 == (uint *)0x0) {
      iVar1 = FUN_10014e54(param_1,local_3c);
      if (iVar1 != 0) {
        return 1;
      }
      param_3 = local_3c;
    }
    else {
      param_3[6] = local_8;
    }
    if (((*param_3 < local_20) || ((*param_3 == local_20 && (param_3[1] <= local_1c)))) ||
       ((param_4 == 0 &&
        ((((param_3[2] != local_18 || (param_3[3] != local_14)) || (param_3[4] != local_10)) ||
         (param_3[6] != local_8)))))) {
      return 0;
    }
  }
  return 1;
}



/* ==== FUN_10014e54 @ 10014e54 ==== 
 * signature: undefined4 __cdecl FUN_10014e54(CHAR * param_1, undefined4 * param_2)
 * body: 10014e54-10014f79
 */

undefined4 __cdecl FUN_10014e54(CHAR *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  CHAR *lptstrFilename;
  int iVar2;
  DWORD dwLen;
  BOOL BVar3;
  char *lpSubBlock;
  CHAR local_54 [64];
  DWORD local_14;
  LPVOID local_10;
  uint local_c;
  CHAR local_8 [4];
  
  lptstrFilename = param_1;
  local_8[0] = '\0';
  local_8[1] = '\0';
  local_8[2] = '\0';
  local_8[3] = '\0';
  iVar2 = FUN_10014f7a(param_1);
  if (iVar2 == 0) {
    BVar3 = GetFileVersionInfoA(lptstrFilename,0,0xf000,DAT_10025814);
    if (BVar3 != 0) {
      lstrcpyA(local_54,&DAT_1002134c);
      BVar3 = VerQueryValueA(DAT_10025814,local_54,&local_10,&local_c);
      if (BVar3 != 0) {
        lstrcpyA(local_54,s__VarFileInfo_Translation_10021f24);
        lpSubBlock = local_54;
        goto LAB_10014f2a;
      }
    }
  }
  else {
    dwLen = GetFileVersionInfoSizeA(lptstrFilename,&local_14);
    if ((((dwLen != 0) && (dwLen < 0xf000)) &&
        (BVar3 = GetFileVersionInfoA(lptstrFilename,0,dwLen,DAT_10025814), BVar3 != 0)) &&
       (BVar3 = VerQueryValueA(DAT_10025814,&DAT_1002134c,&local_10,&local_c), BVar3 != 0)) {
      lpSubBlock = s__VarFileInfo_Translation_10021f24;
LAB_10014f2a:
      BVar3 = VerQueryValueA(DAT_10025814,lpSubBlock,&param_1,&local_c);
      if (BVar3 == 0) {
        param_1 = local_8;
      }
      *param_2 = *(undefined4 *)((int)local_10 + 8);
      param_2[1] = *(undefined4 *)((int)local_10 + 0xc);
      param_2[2] = *(undefined4 *)((int)local_10 + 0x20);
      param_2[3] = *(undefined4 *)((int)local_10 + 0x24);
      param_2[4] = *(undefined4 *)((int)local_10 + 0x28);
      uVar1 = *(undefined4 *)param_1;
      param_2[6] = iVar2;
      param_2[5] = uVar1;
      return 0;
    }
  }
  return 1;
}



/* ==== FUN_10014f7a @ 10014f7a ==== 
 * signature: undefined4 __cdecl FUN_10014f7a(LPCSTR param_1)
 * body: 10014f7a-10015001
 */

undefined4 __cdecl FUN_10014f7a(LPCSTR param_1)

{
  HANDLE hObject;
  undefined4 uVar1;
  LONG local_8;
  
  uVar1 = 0;
  if (DAT_1002588c != 0) {
    hObject = (HANDLE)FUN_1001383c(param_1,0,0);
    if (-1 < (int)hObject) {
      FUN_100138b7(hObject,(LPVOID)((int)&param_1 + 2),2);
      if (param_1._2_2_ == 0x5a4d) {
        FUN_10013901(hObject,0x3c,0);
        FUN_100138b7(hObject,&local_8,4);
        FUN_10013901(hObject,local_8,0);
        FUN_100138b7(hObject,(LPVOID)((int)&param_1 + 2),2);
        if ((param_1._2_2_ == 0x4550) || (param_1._2_2_ == 0x454c)) {
          uVar1 = 1;
        }
      }
      CloseHandle(hObject);
    }
  }
  return uVar1;
}



/* ==== FUN_10015002 @ 10015002 ==== 
 * signature: undefined __cdecl FUN_10015002(LPSTR param_1, LPCSTR param_2)
 * body: 10015002-10015044
 */

void __cdecl FUN_10015002(LPSTR param_1,LPCSTR param_2)

{
  LPCSTR pCVar1;
  int iVar2;
  
  do {
    lstrcpyA(param_1,param_2);
    pCVar1 = FUN_1000c6c5(param_1);
    wsprintfA(pCVar1,s__GLH_04x_TMP_10021f40,(uint)(ushort)DAT_1002546c);
    DAT_1002546c = DAT_1002546c + 1;
    iVar2 = FUN_10013b31(param_1);
  } while (iVar2 == 0);
  return;
}



/* ==== FUN_10015045 @ 10015045 ==== 
 * signature: LPVOID __cdecl FUN_10015045(int param_1, SIZE_T param_2)
 * body: 10015045-1001506a
 */

LPVOID __cdecl FUN_10015045(int param_1,SIZE_T param_2)

{
  HGLOBAL hMem;
  LPVOID pvVar1;
  
  pvVar1 = (LPVOID)0x0;
  hMem = GlobalAlloc(0,param_2);
  *(HGLOBAL *)(param_1 + 0x30) = hMem;
  if (hMem != (HGLOBAL)0x0) {
    pvVar1 = GlobalLock(hMem);
  }
  return pvVar1;
}



/* ==== FUN_1001506b @ 1001506b ==== 
 * signature: undefined __cdecl FUN_1001506b(undefined4 * param_1)
 * body: 1001506b-1001508e
 */

void __cdecl FUN_1001506b(undefined4 *param_1)

{
  if ((*(byte *)((int)param_1 + 0x25) & 4) == 0) {
    FUN_1001553a((HGLOBAL)param_1[0xc]);
  }
  else {
    DeleteMetaFile((HMETAFILE)param_1[0xd]);
  }
  *param_1 = 0;
  return;
}



/* ==== FUN_1001508f @ 1001508f ==== 
 * signature: undefined __stdcall FUN_1001508f(void)
 * body: 1001508f-1001515c
 */

void FUN_1001508f(void)

{
  undefined4 uVar1;
  int iVar2;
  byte local_108 [256];
  uint local_8;
  
  if (DAT_10021030 != (HANDLE)0xffffffff) {
    if (DAT_10024edc != 0) {
      iVar2 = FUN_1000eadd();
      if (iVar2 != 0) {
        FileWrite(DAT_10021030,s_User_Rights__Admin_10021f50,0x14);
      }
    }
    CloseHandle(DAT_10021030);
    FUN_1000a906(local_108,DAT_100254f0);
    if (((local_108[0] != 0) && (DAT_100254dc != '\x01')) && (DAT_10025518 == 0)) {
      uVar1 = *(undefined4 *)(DAT_10024f6c + 0x24);
      local_8 = (uint)*(byte *)(DAT_10024f6c + 0x28);
      *(undefined1 *)(DAT_10024f6c + 0x28) = 0;
      *(undefined4 *)(DAT_10024f6c + 0x24) = 0;
      FUN_1000c3d1(DAT_1002555c,(LPCSTR)local_108,0,0,1,(undefined4 *)0x0,(int *)0x0);
      *(undefined4 *)(DAT_10024f6c + 0x24) = uVar1;
      *(undefined1 *)(DAT_10024f6c + 0x28) = (undefined1)local_8;
    }
    DeleteFileA(DAT_1002555c);
  }
  return;
}



/* ==== FUN_1001515d @ 1001515d ==== 
 * signature: uint __cdecl FUN_1001515d(undefined4 param_1, FARPROC param_2)
 * body: 1001515d-1001527b
 */

uint __cdecl FUN_1001515d(undefined4 param_1,FARPROC param_2)

{
  HMODULE pHVar1;
  FARPROC pFVar2;
  int iVar3;
  uint uVar4;
  FARPROC pFVar5;
  undefined4 local_10;
  undefined4 local_c;
  FARPROC local_8;
  
  if (DAT_1002588c != 0) {
    local_8 = (FARPROC)0x0;
    pHVar1 = LoadLibraryExA(s_MPR_DLL_10021fc0,(HANDLE)0x0,0);
    if (pHVar1 != (HMODULE)0x0) {
      pFVar2 = GetProcAddress(pHVar1,s_WNetGetUserA_10021fb0);
      if (pFVar2 != (FARPROC)0x0) {
        local_10 = 0x100;
        iVar3 = (*pFVar2)(param_2,param_1,&local_10);
        if (iVar3 == 0) {
          local_8 = (FARPROC)0x1;
        }
      }
      FreeLibrary(pHVar1);
      if (local_8 != (FARPROC)0x0) {
        return (uint)local_8;
      }
    }
  }
  local_c = 0x100;
  pHVar1 = LoadLibraryA(s_USER_EXE_10021fa4);
  local_8 = GetProcAddress(pHVar1,s_WNETGETUSER_10021f98);
  param_2 = GetProcAddress(pHVar1,s_WNETGETCAPS_10021f8c);
  FreeLibrary(pHVar1);
  pFVar2 = param_2;
  if (local_8 == (FARPROC)0x0) {
LAB_10015263:
    uVar4 = 0;
  }
  else {
    if (param_2 == (FARPROC)0x0) {
      uVar4 = 0;
    }
    else {
      uVar4 = (*param_2)(2);
    }
    if ((uVar4 & 0x8000) != 0) {
      pHVar1 = (HMODULE)0x0;
      if (pFVar2 != (FARPROC)0x0) {
        uVar4 = (*pFVar2)(0xffff);
        pHVar1 = (HMODULE)(uVar4 & 0xffff);
      }
      pFVar2 = GetProcAddress(pHVar1,s_MNETNETWORKENUM_10021f7c);
      pFVar5 = GetProcAddress(pHVar1,s_MNETSETNEXTTARGET_10021f68);
      if ((pFVar2 != (FARPROC)0x0) && (pFVar5 != (FARPROC)0x0)) {
        param_2 = (FARPROC)0x0;
        while (iVar3 = (*pFVar2)(&param_2), (short)iVar3 == 0) {
          (*pFVar5)(param_2);
          iVar3 = (*local_8)(param_1,&local_c);
          if ((short)iVar3 == 0) {
            return 1;
          }
        }
        goto LAB_10015263;
      }
    }
    iVar3 = (*local_8)(param_1,&local_c);
    uVar4 = (uint)((short)iVar3 == 0);
  }
  return uVar4;
}



/* ==== FUN_1001527c @ 1001527c ==== 
 * signature: undefined __cdecl FUN_1001527c(LPCSTR param_1)
 * body: 1001527c-10015375
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_1001527c(LPCSTR param_1)

{
  bool bVar1;
  int iVar2;
  HWND pHVar3;
  undefined3 extraout_var;
  uint uVar4;
  uint local_c;
  int local_8;
  
  uVar4 = 1;
  DAT_10025400 = 1;
  if (DAT_10024ed8 == (code *)0x0) {
    SetDlgItemTextA(DAT_10025660,0xef5,param_1);
  }
  else {
    DAT_1002572e = DAT_100256cc;
    _DAT_1002573c = DAT_10021030;
    _DAT_10025740 = &DAT_10024b64;
    FUN_10015376(&local_8,&local_c);
    if (DAT_100255dc == 0) {
      iVar2 = 0;
    }
    else {
      if ((DAT_10024f04._2_1_ & 1) == 0) {
        iVar2 = *(int *)(DAT_10024f6c + 0x1c);
      }
      else {
        iVar2 = *(int *)(DAT_10024f6c + 0x18);
      }
      if (2000000 < (uint)(iVar2 - DAT_10025508)) {
        uVar4 = 10;
      }
      iVar2 = ((((uint)(iVar2 - DAT_10025508) / uVar4) * 1000) / DAT_100255dc) * uVar4;
    }
    pHVar3 = (HWND)(*DAT_10024ed8)(1,(byte)DAT_10025824 & 0xf,&DAT_10025720,param_1,
                                   (uint)(local_8 * 1000) / local_c,iVar2);
    if (pHVar3 != (HWND)0x0) {
      bVar1 = FUN_1000cb6c(pHVar3);
      if (CONCAT31(extraout_var,bVar1) != 0) {
        *(undefined4 *)(DAT_10024f6c + 0x24) = 1;
      }
    }
    DAT_10025660 = DAT_10025578;
  }
  return;
}



/* ==== FUN_10015376 @ 10015376 ==== 
 * signature: undefined __cdecl FUN_10015376(int * param_1, uint * param_2)
 * body: 10015376-1001551f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_10015376(int *param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = DAT_10025570;
  if ((DAT_10024f04 & 0x10000) == 0) {
    if ((DAT_10024f04 & 0x40) == 0) {
      iVar2 = (*(int *)(DAT_10024f6c + 0x18) + *(int *)(DAT_10024f6c + 0xc)) - DAT_10024ee4;
    }
    else {
      iVar2 = (DAT_10024b60 - DAT_1002565c) + _DAT_100254c0;
      uVar4 = DAT_10025760;
    }
  }
  else {
    iVar2 = *(int *)(DAT_10024f6c + 0x18);
  }
  for (; 2000000 < iVar2; iVar2 = iVar2 / 10) {
    uVar4 = (int)uVar4 / 10;
  }
  if (uVar4 == 0) {
    uVar4 = 1;
  }
  if (iVar2 < 0) {
    iVar2 = 0;
  }
  *param_2 = uVar4;
  *param_1 = iVar2;
  uVar1 = (uint)(iVar2 * 100) / uVar4;
  DAT_10024f7c = (byte)uVar1;
  if ((uVar4 / 200 <= iVar2 - ((uVar1 & 0xff) * uVar4) / 100) && (DAT_10024f7c < 100)) {
    DAT_10024f7c = DAT_10024f7c + 1;
  }
  if ((DAT_10021156 <= DAT_10024f7c) && (DAT_10021156 = 0xff, DAT_10025510[0x1b2] != 0)) {
    iVar2 = 0;
    piVar3 = DAT_10025510;
    do {
      if ((*piVar3 == 0) || (piVar3[10] != 0)) break;
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 0xe;
    } while (iVar2 < 0x20);
    if (DAT_10025510[iVar2 * 0xe] != 0) {
      FUN_1000caaf(iVar2,0);
      FUN_1001506b(DAT_10025510 + iVar2 * 0xe);
      FUN_10018490(DAT_10025510 + iVar2 * 0xe,DAT_10025510 + 0x1b2,0x38);
      FUN_1000caaf(iVar2,1);
      iVar5 = 0x690;
      iVar2 = 0x1e;
      do {
        if (*(int *)(iVar5 + (int)DAT_10025510) == 0) break;
        FUN_10018490((undefined4 *)(iVar5 + 0x38 + (int)DAT_10025510),
                     (undefined4 *)(iVar5 + (int)DAT_10025510),0x38);
        iVar2 = iVar2 + -1;
        iVar5 = iVar5 + -0x38;
      } while (-1 < iVar5);
      DAT_10025510[(iVar2 + 1) * 0xe] = 0;
      if (iVar2 == 0x1e) {
        DAT_10021156 = 0xff;
      }
      else {
        DAT_10021156 = (char)((int)(100 - (uint)DAT_10024f7c) / (0x1f - iVar2)) + DAT_10024f7c;
      }
    }
  }
  return;
}



/* ==== FUN_10015520 @ 10015520 ==== 
 * signature: undefined __cdecl FUN_10015520(SIZE_T param_1, undefined4 * param_2)
 * body: 10015520-10015539
 */

void __cdecl FUN_10015520(SIZE_T param_1,undefined4 *param_2)

{
  HGLOBAL hMem;
  
  hMem = GlobalAlloc(2,param_1);
  *param_2 = hMem;
  GlobalLock(hMem);
  return;
}



/* ==== FUN_1001553a @ 1001553a ==== 
 * signature: undefined __cdecl FUN_1001553a(HGLOBAL param_1)
 * body: 1001553a-1001554e
 */

void __cdecl FUN_1001553a(HGLOBAL param_1)

{
  GlobalUnlock(param_1);
  GlobalFree(param_1);
  return;
}



/* ==== FUN_1001554f @ 1001554f ==== 
 * signature: int __cdecl FUN_1001554f(undefined4 param_1, LPCSTR param_2, int param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, LPSTR param_9)
 * body: 1001554f-10015771
 */

int __cdecl
FUN_1001554f(undefined4 param_1,LPCSTR param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,LPSTR param_9)

{
  int iVar1;
  INT_PTR IVar2;
  HFILE hFile;
  LONG LVar3;
  CHAR local_c0c [2048];
  CHAR local_40c [512];
  CHAR local_20c [512];
  int local_c;
  int local_8;
  
  do {
    local_c = 1;
    local_c0c[0] = '\0';
    if (DAT_10024f80 == (HMODULE)0x0) {
      if (((DAT_10024ef8 != (LPCSTR)0x0) && (DAT_1002588c != 0)) &&
         (DAT_10024f80 = LoadLibraryExA(DAT_10024ef8,(HANDLE)0x0,0), DAT_10024f80 != (HMODULE)0x0))
      {
        DAT_10024f34 = GetProcAddress(DAT_10024f80,&DAT_10021ff0);
        DAT_10025550 = GetProcAddress(DAT_10024f80,&DAT_10021fec);
        if (DAT_10024f80 != (HMODULE)0x0) goto LAB_100155cc;
      }
      iVar1 = -0xb;
    }
    else {
LAB_100155cc:
      SetTimer(DAT_10024f00,0x4d2,0xfa,(TIMERPROC)0x0);
      iVar1 = (*DAT_10024f34)(DAT_10024f6c + 0x24,param_1,param_2,DAT_10024f00,DAT_10024f6c + 0x18,
                              param_3,param_4,param_5,param_6,local_c0c);
      if (param_9 != (LPSTR)0x0) {
        lstrcpyA(param_9,local_c0c);
      }
      KillTimer(DAT_10024f00,0x4d2);
    }
    if (param_2 != (LPCSTR)0x0) {
      if (iVar1 < 0) {
        wsprintfA(local_20c,*(LPCSTR *)(DAT_10025758 + 0x3c),-iVar1);
        lstrcatA(local_20c,local_c0c);
        FUN_10011b3b(PTR_s_INSTALL_RESULT_1002103c,local_20c);
        if (((param_3 != -1) && (param_3 != -3)) &&
           (IVar2 = FUN_10013d76((HWND)0x0,local_20c,*(undefined4 *)(DAT_10025758 + 0x48),0x43),
           IVar2 == 3)) {
          local_c = 0;
        }
        local_8 = 2;
        iVar1 = local_8;
      }
      else {
        local_8 = 0;
        if (param_3 < 1) {
          return 0;
        }
        hFile = _lopen(param_2,0);
        if (hFile == -1) {
          return local_8;
        }
        LVar3 = _llseek(hFile,0,2);
        if (LVar3 < param_3) {
          wsprintfA(local_40c,*(LPCSTR *)(DAT_10025758 + 0x3c),0);
          lstrcatA(local_40c,s_File_not_completely_downloaded__10021fc8);
          FUN_10011b3b(PTR_s_INSTALL_RESULT_1002103c,local_40c);
          IVar2 = FUN_10013d76((HWND)0x0,local_40c,*(undefined4 *)(DAT_10025758 + 0x48),0x43);
          if (IVar2 == 3) {
            local_c = 0;
          }
          local_8 = 2;
        }
        _lclose(hFile);
        iVar1 = local_8;
      }
    }
    local_8 = iVar1;
    if (local_c != 0) {
      return local_8;
    }
  } while( true );
}



/* ==== FUN_10015772 @ 10015772 ==== 
 * signature: undefined __cdecl FUN_10015772(LPSTR param_1, int param_2, int param_3)
 * body: 10015772-100157e7
 */

void __cdecl FUN_10015772(LPSTR param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  _SYSTEMTIME local_14;
  
  GetLocalTime(&local_14);
  uVar1 = (uint)local_14.wYear;
  if (param_3 == 0) {
    uVar1 = uVar1 % 100;
    pcVar3 = s__02d__02d__02d__d__02d__02d_10021580;
  }
  else {
    pcVar3 = s__02d__02d__04d__d__02d__02d_1002159c;
  }
  wsprintfA(param_1,pcVar3,(uint)local_14.wMonth,(uint)local_14.wDay,uVar1,(uint)local_14.wHour,
            (uint)local_14.wMinute,(uint)local_14.wSecond);
  if (param_2 == 0) {
    iVar2 = lstrlenA(param_1);
    param_1[iVar2 + -3] = '\0';
  }
  return;
}



/* ==== FUN_100157e8 @ 100157e8 ==== 
 * signature: bool __cdecl FUN_100157e8(int param_1, LPDWORD param_2)
 * body: 100157e8-1001582f
 */

bool __cdecl FUN_100157e8(int param_1,LPDWORD param_2)

{
  BOOL BVar1;
  LPCSTR lpRootPathName;
  CHAR local_14 [16];
  
  if (param_1 == 0) {
    lpRootPathName = (LPCSTR)0x0;
  }
  else {
    wsprintfA(local_14,&DAT_1002176c,param_1 + 0x40);
    lpRootPathName = local_14;
  }
  BVar1 = GetDiskFreeSpaceA(lpRootPathName,param_2 + 2,param_2 + 3,param_2 + 1,param_2);
  return (bool)('\x01' - (BVar1 != 0));
}



/* ==== FUN_10015830 @ 10015830 ==== 
 * signature: bool __cdecl FUN_10015830(undefined4 * param_1, int param_2, int param_3)
 * body: 10015830-10015921
 */

bool __cdecl FUN_10015830(undefined4 *param_1,int param_2,int param_3)

{
  CHAR CVar1;
  LPSTR lpFileName;
  int iVar2;
  HANDLE hObject;
  LPCSTR lpString2;
  CHAR local_108 [256];
  CHAR local_8 [3];
  undefined1 local_5;
  
  lpFileName = _malloc(0x100);
  *param_1 = lpFileName;
  if (param_2 == 0) {
    GetWindowsDirectoryA(local_108,0x100);
    CVar1 = FUN_100160fb(local_108);
    if (CVar1 != '\\') {
      lstrcatA(local_108,&DAT_1002134c);
    }
    FUN_10015002(lpFileName,local_108);
  }
  else {
    local_5 = 0;
    local_8[0] = 'G';
    local_8[1] = 0x4c;
    local_8[2] = (CHAR)param_2;
    FUN_10003d65(lpFileName,local_8);
    if (param_2 == 0x5f) {
      DeleteFileA(lpFileName);
      lpString2 = &DAT_1002171c;
      iVar2 = lstrlenA(lpFileName);
      lstrcpyA(lpFileName + iVar2 + -3,lpString2);
    }
  }
  hObject = (HANDLE)FUN_1001383c(lpFileName,1,1);
  if (-1 < (int)hObject) {
    FUN_1001483b(*(undefined4 *)(DAT_10024f6c + 0x20),hObject,
                 *(undefined4 *)(DAT_10024f6c + 0x54 + param_3 * 4),0);
    CloseHandle(hObject);
  }
  else {
    FUN_1000bf2c(PTR_s_Internal_Error_10021048);
  }
  return -1 >= (int)hObject;
}



/* ==== FUN_10015922 @ 10015922 ==== 
 * signature: undefined __cdecl FUN_10015922(int param_1, int param_2)
 * body: 10015922-10015c20
 */

void __cdecl FUN_10015922(int param_1,int param_2)

{
  CHAR CVar1;
  HMODULE hModule;
  int iVar2;
  HANDLE hObject;
  DWORD DVar3;
  LPCSTR pCVar4;
  CHAR local_908 [256];
  CHAR local_808 [256];
  byte local_708 [256];
  CHAR local_608 [256];
  CHAR local_508 [256];
  CHAR local_408 [256];
  CHAR local_308 [512];
  byte local_108 [256];
  FARPROC local_8;
  
  if ((DAT_100255c0 != (byte *)0x0) && (FUN_1000a906(local_108,DAT_100255c0), local_108[0] != 0)) {
    FUN_10011ab8(&DAT_10021438,local_308);
    CVar1 = FUN_100160fb(local_308);
    if (CVar1 != '\\') {
      lstrcatA(local_308,&DAT_1002134c);
    }
    lstrcatA(local_308,(LPCSTR)local_108);
    FUN_1000a906(local_108,DAT_100255c8);
    FUN_10011b3b(&DAT_100217f8,(LPCSTR)local_108);
    FUN_1000a906(local_108,DAT_100255cc);
    FUN_10011b3b(&DAT_10022060,(LPCSTR)local_108);
    FUN_1000a906(local_108,DAT_100255d0);
    FUN_10011b3b(&DAT_1002205c,(LPCSTR)local_108);
    FUN_1000a906(local_108,DAT_100255d4);
    FUN_10011b3b(&DAT_10022058,(LPCSTR)local_108);
    FUN_10015772((LPSTR)local_108,1,0);
    FUN_10011b3b(&DAT_10022054,(LPCSTR)local_108);
    if ((param_2 == -1) && (param_1 == 0)) {
      param_2 = 1;
      FUN_10011b3b(&DAT_10022048,s_Success_1002204c);
      FUN_10011b3b(&DAT_10022044,&DAT_10024b64);
    }
    else {
      param_2 = 0;
      FUN_10011b3b(&DAT_10022048,s_Failed_1002203c);
      pCVar4 = DAT_10024efc;
      if (*DAT_10024efc == '\0') {
        if (*(char *)(DAT_10024f6c + 0x28) == '\0') {
          pCVar4 = *(LPCSTR *)(DAT_10025758 + 4);
        }
        else if (*(char *)(DAT_10024f6c + 0x28) == '\x01') {
          pCVar4 = *(LPCSTR *)(DAT_10025758 + 8);
        }
        else {
          pCVar4 = *(LPCSTR *)(DAT_10025758 + 0x1c);
        }
      }
      FUN_10011b3b(&DAT_10022044,pCVar4);
      if (param_1 != 0) {
        FUN_10011b3b(&DAT_10022044,s_Installation_terminated_abnormal_10022018);
      }
    }
    FUN_1000a91c(DAT_10025814,DAT_100255c4,0xf000);
    hModule = LoadLibraryA(s_ismif32_dll_1002200c);
    if (hModule != (HMODULE)0x0) {
      local_8 = GetProcAddress(hModule,s_InstallStatusMIF_10021ff8);
      if (local_8 != (FARPROC)0x0) {
        FUN_1000a906(local_708,DAT_100255c0);
        FUN_10011ab8(&DAT_100217f8,local_508);
        FUN_10011ab8(&DAT_10022060,local_808);
        FUN_10011ab8(&DAT_1002205c,local_408);
        FUN_10011ab8(&DAT_10022058,local_908);
        FUN_10011ab8(&DAT_10022044,local_608);
        iVar2 = (*local_8)(local_708,local_508,local_808,local_408,&DAT_10021ff4,local_908,local_608
                           ,param_2);
        if (iVar2 != 0) {
          FreeLibrary(hModule);
          return;
        }
      }
      FreeLibrary(hModule);
    }
    hObject = (HANDLE)FUN_1001383c(local_308,1,1);
    if (-1 < (int)hObject) {
      DVar3 = lstrlenA((LPCSTR)DAT_10025814);
      FileWrite(hObject,DAT_10025814,DVar3);
      CloseHandle(hObject);
    }
  }
  return;
}



/* ==== FUN_10015c21 @ 10015c21 ==== 
 * signature: undefined4 __cdecl FUN_10015c21(HKEY param_1, LPBYTE param_2)
 * body: 10015c21-10015fbe
 */

undefined4 __cdecl FUN_10015c21(HKEY param_1,LPBYTE param_2)

{
  byte bVar1;
  byte *pbVar2;
  LSTATUS LVar3;
  int iVar4;
  uint cbData;
  CHAR *lpString2;
  byte local_910 [1024];
  HKEY__ local_510 [128];
  CHAR local_310 [256];
  uint local_210 [64];
  char local_110 [256];
  char *local_10;
  CHAR local_c [4];
  HKEY local_8;
  
  if (DAT_100254dc == '\x01') {
    return 0;
  }
  bVar1 = *(byte *)(DAT_10024b60 + 1);
  cbData = bVar1 & 0x1f;
  FUN_1000a91c((byte *)param_1,(byte *)(DAT_10024b60 + 3),0x200);
  pbVar2 = (byte *)FUN_1000c972((char *)(DAT_10024b60 + 3));
  FUN_1000a91c(DAT_10025814,pbVar2,0xf000);
  pbVar2 = (byte *)FUN_1000c972((char *)pbVar2);
  FUN_1000a906((byte *)local_210,pbVar2);
  if ((*(byte *)(DAT_10024b60 + 1) & 0x80) != 0) {
    if (((bVar1 & 0x1f) == 0) || (DAT_1002588c != 0)) {
      if ((*(byte *)(DAT_10024b60 + 1) & 0x40) == 0) {
        FUN_10004d5f(param_1,cbData);
      }
      else {
        LVar3 = RegOpenKeyExA(*(HKEY *)(&DAT_10021158 + cbData * 4),(LPCSTR)param_1,0,0x1f,&local_8)
        ;
        if (LVar3 == 0) {
          RegDeleteValueA(local_8,(LPCSTR)local_210);
          RegCloseKey(local_8);
        }
      }
    }
    goto LAB_10015f67;
  }
  lstrcpyA(local_c,&DAT_100214fc);
  local_10 = (char *)FUN_10005221(cbData,param_1,param_2,(char *)local_210,local_c,0x400,0);
  if (local_10 == (char *)0x0) {
    if ((*(byte *)(DAT_10024b60 + 1) & 0x20) != 0) {
      return 0;
    }
  }
  else {
    *param_2 = '\0';
    local_c[0] = '0';
  }
  if (DAT_1002588c == 0) {
    if (((bVar1 & 0x1f) == 0) && (*(char *)(DAT_10024b60 + 2) == '\0')) {
      RegSetValueA((HKEY)0x80000000,(LPCSTR)param_1,1,(LPCSTR)DAT_10025814,cbData);
    }
    goto LAB_10015f67;
  }
  DAT_100255a0 = 1;
  FUN_10015fbf((int)*(char *)(DAT_10024b60 + 2),DAT_10025814,(int *)&local_8);
  lpString2 = (CHAR *)(~-(uint)((*(byte *)(DAT_10024b60 + 1) & 0x40) != 0) & (uint)local_210);
  iVar4 = FUN_100051a1(cbData,param_1,lpString2,(int)*(char *)(DAT_10024b60 + 2),DAT_10025814,
                       (DWORD)local_8,1);
  if (iVar4 != 0) {
    return 1;
  }
  if ((*DAT_10025568 != '\0') && (cbData == 1)) {
    iVar4 = (int)local_c[0];
    wsprintfA((LPSTR)local_510,s__s__s_Registry__s_10022070,
              PTR_s_Software_Wise_Solutions_WAMUser_10021054,DAT_10025568,param_1);
    FUN_100051a1(2,local_510,lpString2,(int)*(char *)(DAT_10024b60 + 2),DAT_10025814,(DWORD)local_8,
                 0);
    if (lpString2 == (LPCSTR)0x0) {
LAB_10015eda:
      lstrcpyA((LPSTR)local_910,(LPCSTR)param_2);
      FUN_10015fbf(iVar4 + -0x30,local_910,(int *)&local_8);
      FUN_100051a1(1,local_510,lpString2,iVar4 + -0x30,local_910,(DWORD)local_8,0);
    }
    else {
      wsprintfA(local_310,&DAT_10022068,lpString2);
      lstrcpyA(local_110,lpString2);
      if (local_110[0] == '*') {
        wsprintfA(local_110,&DAT_10022064,lpString2);
      }
      if (local_10 == (char *)0x0) {
        if (*lpString2 == '*') {
          lpString2 = local_110;
          local_10 = local_310;
        }
      }
      else {
        lpString2 = local_310;
        local_10 = local_110;
      }
      LVar3 = FUN_10005221(1,local_510,local_910,lpString2,local_c,0x400,0);
      if ((LVar3 != 0) &&
         (LVar3 = FUN_10005221(1,local_510,local_910,local_10,local_c,0x400,0), LVar3 != 0))
      goto LAB_10015eda;
    }
    DAT_10024fe8 = 1;
  }
  if (*(char *)(DAT_10024b60 + 2) == '\x03') {
    wsprintfA((LPSTR)DAT_10025814,&DAT_100214f8,*(undefined4 *)DAT_10025814);
  }
LAB_10015f67:
  if ((*(byte *)(DAT_10024b60 + 1) & 0x80) == 0) {
    if (*(char *)(DAT_10024b60 + 2) == '\x04') {
      pbVar2 = (byte *)FUN_1000c972((char *)(DAT_10024b60 + 3));
      FUN_1000a91c(DAT_10025814,pbVar2,0xf000);
    }
    FUN_1000b991((LPCSTR)param_1,(char *)DAT_10025814,(char *)param_2,local_210,local_c,(char *)0x0)
    ;
  }
  return 0;
}



/* ==== FUN_10015fbf @ 10015fbf ==== 
 * signature: undefined __cdecl FUN_10015fbf(int param_1, byte * param_2, int * param_3)
 * body: 10015fbf-100160db
 */

void __cdecl FUN_10015fbf(int param_1,byte *param_2,int *param_3)

{
  char cVar1;
  bool bVar2;
  byte bVar3;
  int iVar4;
  byte *pbVar5;
  void *this;
  uint uVar6;
  void *this_00;
  byte *pbVar7;
  
  iVar4 = lstrlenA((LPCSTR)param_2);
  *param_3 = iVar4 + 1;
  if (param_1 == 3) {
    iVar4 = FUN_1001807f(this_00,param_2);
    *(int *)param_2 = iVar4;
    *param_3 = 4;
  }
  else if (param_1 == 2) {
    bVar3 = *param_2;
    pbVar7 = param_2;
    pbVar5 = param_2;
    while (bVar3 != 0) {
      bVar3 = *pbVar7;
      if (bVar3 == 0x7f) {
        *pbVar5 = 0;
      }
      else if (bVar3 == 0xd) {
        *pbVar5 = 0;
        if (pbVar7[1] == 10) {
          pbVar7 = pbVar7 + 1;
        }
      }
      else {
        *pbVar5 = bVar3;
      }
      pbVar7 = pbVar7 + 1;
      pbVar5 = pbVar5 + 1;
      bVar3 = *pbVar7;
    }
    *pbVar5 = 0;
    *param_3 = (int)(pbVar5 + (1 - (int)param_2));
    if ((param_2 + 1 < pbVar5) && (pbVar5[-1] != 0)) {
      pbVar5[1] = 0;
      *param_3 = *param_3 + 1;
    }
  }
  else if (param_1 == 4) {
    bVar2 = false;
    param_1 = 0;
    *param_3 = 0;
    for (pbVar7 = param_2; *pbVar7 != 0; pbVar7 = pbVar7 + 1) {
      this = (void *)(int)(char)*pbVar7;
      uVar6 = FUN_1001818a((uint)this);
      bVar3 = (byte)uVar6;
      *pbVar7 = bVar3;
      if (DAT_1002236c < 2) {
        uVar6 = (byte)PTR_DAT_10022160[(char)bVar3 * 2] & 4;
      }
      else {
        uVar6 = FUN_10018115(this,(int)(char)bVar3,4);
      }
      if ((uVar6 != 0) || (('@' < (char)*pbVar7 && ((char)*pbVar7 < 'G')))) {
        bVar3 = *pbVar7;
        if (bVar2) {
          if ((char)bVar3 < ':') {
            cVar1 = -0x30;
          }
          else {
            cVar1 = -0x37;
          }
          *param_2 = param_1._3_1_ << 4 | bVar3 + cVar1;
          *param_3 = *param_3 + 1;
          bVar2 = false;
          param_2 = param_2 + 1;
        }
        else {
          if ((char)bVar3 < ':') {
            bVar3 = bVar3 - 0x30;
          }
          else {
            bVar3 = bVar3 - 0x37;
          }
          param_1 = (uint)bVar3 << 0x18;
          bVar2 = true;
        }
      }
    }
  }
  return;
}



/* ==== FUN_100160dc @ 100160dc ==== 
 * signature: LPCSTR __cdecl FUN_100160dc(LPCSTR param_1, int param_2)
 * body: 100160dc-100160fa
 */

LPCSTR __cdecl FUN_100160dc(LPCSTR param_1,int param_2)

{
  while( true ) {
    if (*param_1 == '\0') {
      return (LPCSTR)0x0;
    }
    if (*param_1 == param_2) break;
    param_1 = CharNextA(param_1);
  }
  return param_1;
}



/* ==== FUN_100160fb @ 100160fb ==== 
 * signature: CHAR __cdecl FUN_100160fb(LPCSTR param_1)
 * body: 100160fb-10016115
 */

CHAR __cdecl FUN_100160fb(LPCSTR param_1)

{
  LPCSTR lpsz;
  LPCSTR pCVar1;
  
  pCVar1 = param_1;
  while (lpsz = param_1, *lpsz != '\0') {
    param_1 = CharNextA(lpsz);
    pCVar1 = lpsz;
  }
  return *pCVar1;
}



/* ==== FUN_10016116 @ 10016116 ==== 
 * signature: LPCSTR __cdecl FUN_10016116(LPCSTR param_1, int param_2)
 * body: 10016116-1001613a
 */

LPCSTR __cdecl FUN_10016116(LPCSTR param_1,int param_2)

{
  LPCSTR pCVar1;
  
  pCVar1 = param_1;
  for (; *param_1 != '\0'; param_1 = CharNextA(param_1)) {
    if (*param_1 == param_2) {
      pCVar1 = param_1;
    }
  }
  return pCVar1;
}



/* ==== FUN_1001613b @ 1001613b ==== 
 * signature: LPCSTR __cdecl FUN_1001613b(LPSTR param_1, uint * param_2)
 * body: 1001613b-1001616d
 */

LPCSTR __cdecl FUN_1001613b(LPSTR param_1,uint *param_2)

{
  uint *puVar1;
  LPCSTR pCVar2;
  
  pCVar2 = param_1;
  for (; *param_1 != '\0'; param_1 = CharNextA(param_1)) {
    puVar1 = FUN_10019020(param_2,*param_1);
    if (puVar1 == (uint *)0x0) {
      pCVar2 = param_1;
    }
  }
  return pCVar2;
}



/* ==== FUN_1001616e @ 1001616e ==== 
 * signature: undefined __cdecl FUN_1001616e(LPSTR param_1, uint * param_2)
 * body: 1001616e-1001619f
 */

void __cdecl FUN_1001616e(LPSTR param_1,uint *param_2)

{
  LPCSTR lpsz;
  uint *puVar1;
  
  lpsz = FUN_1001613b(param_1,param_2);
  puVar1 = FUN_10019020(param_2,*lpsz);
  if (puVar1 == (uint *)0x0) {
    lpsz = CharNextA(lpsz);
  }
  *lpsz = '\0';
  return;
}



/* ==== FUN_100161a0 @ 100161a0 ==== 
 * signature: undefined __stdcall FUN_100161a0(void)
 * body: 100161a0-10016216
 */

void FUN_100161a0(void)

{
  int iVar1;
  int *piVar2;
  
  if (DAT_10025764 != 0) {
    if ((DAT_100255e0 != (int *)0x0) && (DAT_10025554 == 0)) {
      iVar1 = *DAT_100255e0;
      piVar2 = DAT_100255e0;
      while ((-1 < iVar1 && (DAT_100256e4 == 0))) {
        if (DAT_10024b60 - DAT_1002565c == *piVar2) {
          DAT_100256e4 = 1;
        }
        piVar2 = piVar2 + 1;
        iVar1 = *piVar2;
      }
      if (*DAT_100255e0 == -1) {
        DAT_100256e4 = 1;
      }
    }
    while ((*(int *)(DAT_10024f6c + 0x24) == 0 && (DAT_100256e4 != 0))) {
      FUN_10014465();
    }
  }
  return;
}



/* ==== FUN_10016217 @ 10016217 ==== 
 * signature: undefined __cdecl FUN_10016217(LPCSTR param_1, HWND param_2)
 * body: 10016217-10016665
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_10016217(LPCSTR param_1,HWND param_2)

{
  char *pcVar1;
  char cVar2;
  LPCSTR pCVar3;
  bool bVar4;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  int iVar5;
  INT_PTR IVar6;
  HWND pHVar7;
  byte *pbVar8;
  uint uVar9;
  byte bVar10;
  char *pcVar11;
  uint nIDDlgItem;
  tagRECT *ptVar12;
  byte local_9a0 [2048];
  byte local_1a0 [256];
  HINSTANCE__ local_a0 [32];
  tagRECT local_20;
  int local_10;
  int local_c;
  byte *local_8;
  
  FUN_10011b3b(s_DLG_EVENT_TYPE_1002173c,param_1);
  pHVar7 = param_2;
  if (*(int *)(&DAT_10024fa0 + DAT_10024f64 * 4) != 0) {
    local_10 = FUN_1000a39f((int)param_2);
    param_1 = (LPCSTR)((uint)param_1 & 0xffffff);
    DAT_10024f60 = *(char **)(&DAT_10024fa0 + DAT_10024f64 * 4);
    cVar2 = *DAT_10024f60;
    pCVar3 = param_1;
    while (cVar2 != '\x0e') {
      local_c = 1;
      cVar2 = *DAT_10024f60;
      param_1 = pCVar3;
      switch(cVar2) {
      case '\0':
        bVar10 = (byte)DAT_10024f60[1] >> 6;
        if (bVar10 == 3) {
          bVar10 = DAT_10024f60[1] & 3;
        }
        local_8 = (byte *)(DAT_10024f60 + 2);
        FUN_1000c6f2((int *)&local_8,1);
        wsprintfA((LPSTR)local_9a0,&DAT_10022090,(uint)(byte)DAT_10024f60[1],local_8);
        _DAT_10025740 = local_9a0;
        iVar5 = f12(0x10025720);
        if (iVar5 == 0) {
          bVar4 = bVar10 == 2;
          goto LAB_100162f5;
        }
        break;
      case '\x01':
        FUN_10005412((DWORD)DAT_10024f60);
        break;
      case '\x02':
        FUN_1001669e((int)local_a0,(byte *)((int)&param_1 + 3),&local_c);
        break;
      case '\x03':
        if (DAT_10024f60[1] == '\0') goto switchD_1001628a_caseD_8;
        param_1._3_1_ = (char)((uint)pCVar3 >> 0x18);
        bVar10 = param_1._3_1_ - 1;
        param_1 = (LPCSTR)CONCAT13(bVar10,(int3)pCVar3);
        local_c = 0;
        DAT_10024f60 = (char *)local_a0[bVar10].unused;
        goto LAB_10016648;
      case '\x04':
        goto switchD_1001628a_caseD_4;
      case '\x05':
        wsprintfA((LPSTR)local_9a0,&DAT_10022090,(uint)(byte)DAT_10024f60[1],DAT_10024f60 + 2);
        FUN_1000a91c(local_9a0,local_9a0,0x400);
        _DAT_10025740 = local_9a0;
        f16(0x10025720);
        for (pcVar11 = DAT_10024f60 + 2; *pcVar11 != '\0'; pcVar11 = pcVar11 + 1) {
        }
        for (local_8 = (byte *)(pcVar11 + 1); *local_8 != 0; local_8 = local_8 + 1) {
          FUN_100096fe(pHVar7,0,(byte *)(*local_8 - 1));
        }
        break;
      case '\x06':
        local_8 = (byte *)(DAT_10024f60 + 2);
        FUN_1000c6f2((int *)&local_8,2);
        FUN_1000a91c(local_1a0,local_8,0x100);
        for (pbVar8 = local_8; *pbVar8 != 0; pbVar8 = pbVar8 + 1) {
        }
        FUN_1000a91c(local_9a0,pbVar8 + 1,0x400);
        IVar6 = FUN_10013d76(pHVar7,(char *)local_9a0,local_1a0,(int)DAT_10024f60[1]);
        if (IVar6 == 2) {
          *(undefined4 *)(DAT_10024f6c + 0x24) = 1;
          return;
        }
        bVar4 = IVar6 == 3;
        goto LAB_100162f5;
      case '\a':
        FUN_1001684a((byte *)&DAT_10024f60,local_a0,(byte *)((int)&param_1 + 3),FUN_100167c5,
                     (byte *)pHVar7);
        break;
      default:
        goto switchD_1001628a_caseD_8;
      case '\t':
      case '\n':
      case '\v':
        pcVar11 = (char *)(*(int *)(local_10 + 1 + DAT_10024f60[2] * 4) + local_10);
        if (cVar2 == '\t') {
          uVar9 = (uint)(byte)pcVar11[2];
          if ((*pcVar11 == '\x06') && (uVar9 - (byte)pcVar11[1] == 4)) {
            uVar9 = uVar9 - 1;
          }
          nIDDlgItem = (uint)(byte)pcVar11[1];
          if ((int)uVar9 <= (int)nIDDlgItem) goto switchD_1001628a_caseD_8;
          do {
            pHVar7 = GetDlgItem(param_2,nIDDlgItem);
            EnableWindow(pHVar7,(uint)(DAT_10024f60[1] == '\0'));
            ShowWindow(pHVar7,-(uint)(DAT_10024f60[1] != '\x02') & 5);
            nIDDlgItem = nIDDlgItem + 1;
          } while ((int)nIDDlgItem < (int)uVar9);
        }
        else if (cVar2 == '\n') {
          pHVar7 = GetDlgItem(pHVar7,(int)pcVar11[1]);
          SetFocus(pHVar7);
        }
        else {
          pbVar8 = (byte *)(DAT_10024f60 + 3);
          iVar5 = DAT_10025528;
          if (0 < DAT_10025528) {
            do {
              for (; *pbVar8 != 0; pbVar8 = pbVar8 + 1) {
              }
              pbVar8 = pbVar8 + 1;
              iVar5 = iVar5 + -1;
            } while (iVar5 != 0);
          }
          FUN_1000a91c(local_9a0,pbVar8,0x400);
          pbVar8 = local_9a0;
          pHVar7 = GetDlgItem(pHVar7,(int)pcVar11[1]);
          SetWindowTextA(pHVar7,(LPCSTR)pbVar8);
          if ((*pcVar11 == '\x02') && ((pcVar11[9] & 2U) == 2)) {
            ptVar12 = &local_20;
            pHVar7 = GetDlgItem(param_2,(uint)(byte)pcVar11[1]);
            FUN_10014407(param_2,pHVar7,ptVar12);
            InvalidateRect(param_2,&local_20,1);
          }
        }
        break;
      case '\f':
        pcVar11 = DAT_10024f60 + 2;
        cVar2 = *pcVar11;
        pcVar1 = pcVar11;
        while (cVar2 != '\0') {
          pcVar1 = pcVar1 + 1;
          cVar2 = *pcVar1;
        }
        local_8 = (byte *)(pcVar1 + 1);
        FUN_1000c6f2((int *)&local_8,1);
        wsprintfA((LPSTR)local_9a0,&DAT_10022084,(uint)(byte)DAT_10024f60[1],pcVar11,local_8);
        FUN_1000a91c(local_9a0,local_9a0,0x800);
        _DAT_10025740 = local_9a0;
        _DAT_10025724 = pHVar7;
        iVar5 = f35(0x10025720);
        _DAT_10025724 = (HWND)DAT_10024f00;
        bVar4 = iVar5 == 0;
        goto LAB_100162f5;
      case '\r':
        while (cVar2 == '\r') {
          bVar4 = FUN_100167c5();
          if (CONCAT31(extraout_var_00,bVar4) != 0) {
            return;
          }
          cVar2 = *DAT_10024f60;
        }
        bVar4 = *DAT_10024f60 == '\x04';
LAB_100162f5:
        if (bVar4) {
switchD_1001628a_caseD_4:
          bVar4 = FUN_100167c5();
          if (CONCAT31(extraout_var,bVar4) != 0) {
            return;
          }
        }
      }
      if (local_c != 0) {
switchD_1001628a_caseD_8:
        FUN_1001676f();
      }
LAB_10016648:
      pCVar3 = param_1;
      pHVar7 = param_2;
      cVar2 = *DAT_10024f60;
    }
  }
  return;
}



/* ==== FUN_1001669e @ 1001669e ==== 
 * signature: undefined __cdecl FUN_1001669e(int param_1, byte * param_2, undefined4 * param_3)
 * body: 1001669e-1001676e
 */

void __cdecl FUN_1001669e(int param_1,byte *param_2,undefined4 *param_3)

{
  byte bVar1;
  bool bVar2;
  char *pcVar3;
  uint uVar4;
  undefined3 extraout_var;
  ushort uVar5;
  undefined4 extraout_ECX;
  
  do {
    if ((DAT_10024f60[1] & 0x10U) != 0) {
      *(char **)(param_1 + (uint)*param_2 * 4) = DAT_10024f60;
      *param_2 = *param_2 + 1;
    }
    if (((DAT_10024f60[1] & 0x20U) != 0) && ((DAT_10024f60[1] & 0x10U) != 0)) {
      DAT_10024f60[1] = DAT_10024f60[1] ^ 0x60;
      *param_3 = 0;
      return;
    }
    for (pcVar3 = DAT_10024f60 + 2; *pcVar3 != '\0'; pcVar3 = pcVar3 + 1) {
    }
    FUN_1000a91c(DAT_100254c4,(byte *)(pcVar3 + 1),0xf000);
    uVar4 = CONCAT31((int3)((uint)extraout_ECX >> 8),DAT_10024f60[1]) & 0xffffff0f;
    uVar5 = (ushort)(char)uVar4;
    uVar4 = FUN_1000abcc((void *)CONCAT22((short)(uVar4 >> 0x10),uVar5),(uint)uVar5,
                         (byte *)(DAT_10024f60 + 2),DAT_100254c4);
    if (uVar4 != 0) {
      return;
    }
    bVar1 = DAT_10024f60[1];
    if ((bVar1 & 0x10) != 0) {
      *param_2 = *param_2 - 1;
    }
    if ((DAT_10024f60[1] & 0x40U) != 0) {
      DAT_10024f60[1] = DAT_10024f60[1] ^ 0x60;
    }
    bVar2 = FUN_100167c5();
    if (CONCAT31(extraout_var,bVar2) != 0) {
      return;
    }
    if ((~bVar1 & 0x10) == 0) {
      return;
    }
  } while (*DAT_10024f60 == '\r');
  return;
}



/* ==== FUN_1001676f @ 1001676f ==== 
 * signature: undefined __stdcall FUN_1001676f(void)
 * body: 1001676f-100167ab
 */

void FUN_1001676f(void)

{
  char cVar1;
  int iVar2;
  
  cVar1 = *DAT_10024f60;
  DAT_10024f60 = DAT_10024f60 + (byte)(&DAT_10021128)[cVar1];
  for (iVar2 = (uint)(byte)(&DAT_10021148)[cVar1] * DAT_100256c0 +
               (uint)(byte)(&DAT_10021138)[cVar1]; iVar2 != 0; iVar2 = iVar2 + -1) {
    FUN_100167ac();
  }
  return;
}



/* ==== FUN_100167ac @ 100167ac ==== 
 * signature: undefined __stdcall FUN_100167ac(void)
 * body: 100167ac-100167c4
 */

void FUN_100167ac(void)

{
  for (; *DAT_10024f60 != '\0'; DAT_10024f60 = DAT_10024f60 + 1) {
  }
  DAT_10024f60 = DAT_10024f60 + 1;
  return;
}



/* ==== FUN_100167c5 @ 100167c5 ==== 
 * signature: bool __stdcall FUN_100167c5(void)
 * body: 100167c5-10016849
 */

bool FUN_100167c5(void)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  
  cVar2 = *DAT_10024f60;
  iVar3 = 1;
  do {
    if (cVar2 == '\x0e') break;
    FUN_1001676f();
    cVar2 = *DAT_10024f60;
    if ((cVar2 == '\x03') || (((cVar2 == '\x04' || (cVar2 == '\r')) && (iVar3 == 1)))) {
      iVar3 = iVar3 + -1;
    }
    if ((((cVar2 == '\x06') && ((DAT_10024f60[1] & 1U) != 0)) ||
        ((cVar2 == '\a' && (1 < (DAT_10024f60[1] & 3U))))) || ((cVar2 == '\x02' || (cVar2 == '\f')))
       ) {
      iVar3 = iVar3 + 1;
    }
    if (cVar2 == '\0') {
      bVar1 = (byte)DAT_10024f60[1] >> 6;
      if (bVar1 == 3) {
        bVar1 = DAT_10024f60[1] & 3;
      }
      if (bVar1 == 2) {
        iVar3 = iVar3 + 1;
      }
    }
  } while (iVar3 != 0);
  return *DAT_10024f60 == '\x0e';
}



/* ==== FUN_1001684a @ 1001684a ==== 
 * signature: undefined4 __cdecl FUN_1001684a(byte * param_1, HMODULE param_2, byte * param_3, undefined * param_4, byte * param_5)
 * body: 1001684a-10016b52
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl
FUN_1001684a(byte *param_1,HMODULE param_2,byte *param_3,undefined *param_4,byte *param_5)

{
  byte *pbVar1;
  byte bVar2;
  FARPROC pFVar3;
  int iVar4;
  byte *pbVar5;
  HMODULE pHVar6;
  CHAR local_b18 [512];
  byte local_918 [1024];
  byte local_518 [1024];
  CHAR local_118 [256];
  byte *local_18;
  LPCSTR local_14;
  char *local_10;
  HMODULE local_c;
  int local_8;
  
  pbVar1 = param_1;
  iVar4 = *(int *)param_1;
  if ((*(byte *)(iVar4 + 1) & 3) == 3) {
    param_2[*param_3].unused = iVar4;
    *param_3 = *param_3 + 1;
    iVar4 = *(int *)param_1;
    if ((*(byte *)(iVar4 + 1) & 0x10) != 0) {
      *(byte *)(iVar4 + 1) = *(byte *)(iVar4 + 1) ^ 0x30;
      return 0;
    }
  }
  FUN_1000a906(local_518,(byte *)(iVar4 + 2));
  param_1 = (byte *)FUN_1000c972((char *)(*(int *)pbVar1 + 2));
  FUN_1000a906(local_918,param_1);
  local_18 = (byte *)FUN_1000c972((char *)param_1);
  local_10 = FUN_1000c972((char *)local_18);
  local_8 = 1;
  param_2 = (HMODULE)0x0;
  if ((*(byte *)(*(int *)pbVar1 + 1) & 8) == 0) {
    if ((DAT_1002588c == 0) || ((*(byte *)(*(int *)pbVar1 + 1) & 0x20) != 0)) {
LAB_1001697a:
      local_c = LoadLibraryA((LPCSTR)local_518);
      if (local_c != (HMODULE)0x0) {
        local_8 = 2;
      }
      local_14 = (LPCSTR)GetLastError();
      pbVar5 = param_3;
      if (local_8 != 2) goto LAB_10016a8d;
    }
    else {
      param_2 = LoadLibraryExA((LPCSTR)local_518,(HANDLE)0x0,0);
      if (param_2 != (HMODULE)0x0) {
        local_8 = 2;
      }
      GetLastError();
      if (local_8 != 2) goto LAB_1001697a;
    }
    pHVar6 = param_2;
    if (param_2 == (HMODULE)0x0) goto LAB_100168f5;
  }
  else {
    local_8 = 2;
    local_c = DAT_1002581c;
LAB_100168f5:
    pHVar6 = local_c;
  }
  pFVar3 = GetProcAddress(pHVar6,(LPCSTR)local_918);
  local_14 = (LPCSTR)GetLastError();
  pbVar5 = (byte *)0x0;
  if (pFVar3 != (FARPROC)0x0) {
    local_8 = 0;
    if (((*(byte *)(*(int *)pbVar1 + 1) & 0x20) == 0) || ((*(byte *)(*(int *)pbVar1 + 1) & 8) != 0))
    {
      param_1 = (byte *)FUN_1000c972(local_10);
      FUN_1000c6f2((int *)&param_1,1);
      FUN_1000a91c(DAT_100254c4,param_1,0xf000);
      if (param_2 == (HMODULE)0x0) {
        DAT_1002572e = DAT_100256cc;
        _DAT_10025740 = DAT_100254c4;
        _DAT_1002573c = DAT_10021030;
        pbVar5 = (byte *)(*pFVar3)(&DAT_10025720);
      }
      else {
        _DAT_10025854 = (uint)DAT_100256cc;
        _DAT_10025864 = DAT_10021030;
        _DAT_10025878 = DAT_10025518;
        _DAT_10025868 = DAT_100254c4;
        param_5 = &stack0xfffff4dc;
        pbVar5 = (byte *)(*pFVar3)(&DAT_10025840);
      }
      if (((*(byte *)(*(int *)pbVar1 + 1) & 8) == 0) &&
         (DAT_100256cc = DAT_10025854, param_2 == (HMODULE)0x0)) {
        DAT_100256cc = DAT_1002572e;
      }
    }
    else {
      FUN_10016b53((uint)(param_2 != (HMODULE)0x0),pFVar3,local_18,local_10,param_5);
    }
  }
  if ((*(byte *)(*(int *)pbVar1 + 1) & 8) == 0) {
    pHVar6 = local_c;
    if (param_2 != (HMODULE)0x0) {
      pHVar6 = param_2;
    }
    FreeLibrary(pHVar6);
  }
LAB_10016a8d:
  if (local_8 != 0) {
    if (local_8 == 2) {
      wsprintfA(local_118,s__s___s__10022098,local_518,local_918);
    }
    else {
      lstrcpyA(local_118,(LPCSTR)local_518);
    }
    wsprintfA(local_b18,*(LPCSTR *)(DAT_10025758 + 0x18),local_118);
    FUN_1000bf78(local_b18,local_14);
    return 0xfffffffe;
  }
  if (pbVar5 == (byte *)0x0) {
    bVar2 = *(byte *)(*(int *)pbVar1 + 1) & 3;
    if (1 < bVar2) {
      if (bVar2 == 3) {
        *param_3 = *param_3 - 1;
        bVar2 = *(byte *)(*(int *)pbVar1 + 1);
        if ((bVar2 & 0x20) != 0) {
          *(byte *)(*(int *)pbVar1 + 1) = bVar2 ^ 0x30;
        }
      }
      iVar4 = (*(code *)param_4)();
      if (iVar4 != 0) {
        return 0xffffffff;
      }
    }
  }
  else if ((*(byte *)(*(int *)pbVar1 + 1) & 3) == 1) {
    return 0xfffffffe;
  }
  return 0;
}



/* ==== FUN_10016b53 @ 10016b53 ==== 
 * signature: undefined __cdecl FUN_10016b53(undefined4 param_1, undefined * param_2, byte * param_3, char * param_4, byte * param_5)
 * body: 10016b53-1001703d
 */

/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Heritage AFTER dead removal. Example location: s0xfffffdf8 : 0x10016f75 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Exceeded maximum restarts with more pending */

void __cdecl
FUN_10016b53(undefined4 param_1,undefined *param_2,byte *param_3,char *param_4,byte *param_5)

{
  byte *pbVar1;
  size_t _Count;
  char cVar2;
  uint *puVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint *puVar6;
  uint uVar7;
  LPSTR lpString1;
  byte bVar8;
  int iVar9;
  uint *puVar10;
  uint *extraout_ECX;
  uint *extraout_ECX_00;
  byte *pbVar11;
  byte *pbVar12;
  uint *puVar13;
  LPCSTR pCVar14;
  uint local_1f0 [32];
  byte local_170 [256];
  byte abStack_70 [16];
  uint *local_60;
  uint local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_1c;
  uint *local_18;
  uint *local_14;
  int local_10;
  uint *local_c;
  byte local_5;
  
  pbVar4 = param_3;
  puVar3 = DAT_100254c4;
  local_10 = 0;
  local_1c = 0;
  local_c = DAT_100254c4;
  if (*param_3 != 0) {
    local_18 = &local_5c;
    local_60 = local_1f0;
    pbVar12 = param_3;
    do {
      bVar8 = *pbVar12 & 0x3f;
      abStack_70[local_1c] = bVar8;
      puVar10 = local_c;
      local_5 = bVar8;
      pbVar5 = pbVar12 + 2;
      if (bVar8 == 0x39) {
        pbVar5 = pbVar12 + 4;
      }
      iVar9 = (int)(char)pbVar12[1];
      if (iVar9 == 0x30) {
        pbVar11 = local_170;
        bVar8 = *pbVar5;
        while ((bVar8 != 0 && (bVar8 != 0xd))) {
          *pbVar11 = bVar8;
          pbVar1 = pbVar5 + 1;
          pbVar11 = pbVar11 + 1;
          pbVar5 = pbVar5 + 1;
          bVar8 = *pbVar1;
        }
        *pbVar11 = 0;
        local_14 = (uint *)FUN_1000c7d7((LPCSTR)local_170);
        puVar10 = local_60;
        local_60 = local_60 + 1;
        *puVar10 = (uint)local_14;
      }
      else {
        if (iVar9 == 0x31) {
          bVar8 = *pbVar5;
          local_14 = local_c;
          while ((bVar8 != 0 && (bVar8 != 0xd))) {
            *(byte *)local_c = bVar8;
            pbVar11 = pbVar5 + 1;
            local_c = (uint *)((int)local_c + 1);
            pbVar5 = pbVar5 + 1;
            bVar8 = *pbVar11;
          }
          *(byte *)local_c = 0;
          FUN_1000a906((byte *)puVar10,(byte *)puVar10);
        }
        else {
          if (iVar9 == 0x32) {
            lstrcpyA((LPSTR)local_c,&DAT_100214fc);
            puVar10 = extraout_ECX_00;
          }
          else {
            puVar10 = (uint *)(iVar9 + -0x33);
            if (puVar10 != (uint *)0x0) goto LAB_10016c5f;
            wsprintfA((LPSTR)local_c,&DAT_100214f8,param_5);
            puVar10 = extraout_ECX;
          }
          local_14 = local_c;
        }
        local_c = local_c + 0x40;
      }
LAB_10016c5f:
      puVar13 = local_c;
      if ((pbVar12[1] == 0x32) && (puVar6 = local_18, (*pbVar12 & 0xc0) == 0)) {
LAB_10016c6d:
        *puVar6 = 0;
      }
      else if (local_5 == 0x34) {
        puVar6 = (uint *)((int)puVar3 + local_10 + 0x7800);
        *puVar6 = (uint)local_14;
        bVar8 = pbVar12[1];
        *local_18 = (uint)local_14;
        if (bVar8 == 0x32) goto LAB_10016c6d;
      }
      else if (local_5 == 0x39) {
        _Count = (pbVar12[3] - 0x40) + (uint)pbVar12[2];
        if (0 < (int)_Count) {
          _strncpy((char *)((int)puVar3 + local_10 + 0x7800),(char *)local_14,_Count);
        }
      }
      else {
        local_c = local_c + 1;
        uVar7 = FUN_10017072(puVar10,(byte *)local_14,(char *)pbVar12);
        puVar10 = (uint *)((int)puVar3 + local_10 + 0x7800);
        *puVar10 = uVar7;
        *puVar13 = uVar7;
        if ('4' < (char)local_5) {
          if ((char)local_5 < '7') {
            puVar13 = (uint *)((int)puVar13 + 2);
          }
          *puVar10 = (uint)puVar13;
        }
        if ((*pbVar12 & 0xc0) != 0x80) {
          *local_18 = *puVar10;
        }
      }
      bVar8 = *pbVar12;
      if ((bVar8 & 0xc0) == 0x40) {
        *local_18 = (int)puVar3 + local_10 + 0x7800;
      }
      if ((char)local_5 < '2') {
        local_10 = local_10 + 2;
      }
      else if (local_5 == 0x39) {
        local_10 = (uint)pbVar12[2] + local_10 + -0x40 + (uint)pbVar12[3];
      }
      else {
        local_10 = local_10 + 4;
      }
      if ((bVar8 & 0xc0) != 0x80) {
        local_1c = local_1c + 1;
        local_18 = local_18 + 1;
      }
      while ((bVar8 != 0 && (bVar8 != 0xd))) {
        pbVar5 = pbVar12 + 1;
        pbVar12 = pbVar12 + 1;
        bVar8 = *pbVar5;
      }
      for (; (*pbVar12 == 0xd || (*pbVar12 == 10)); pbVar12 = pbVar12 + 1) {
      }
    } while (*pbVar12 != 0);
  }
  switch(local_1c) {
  case 0:
    param_3 = (byte *)(*(code *)param_2)();
    break;
  case 1:
    param_3 = (byte *)(*(code *)param_2)(local_5c);
    break;
  case 2:
    param_3 = (byte *)(*(code *)param_2)(local_5c,local_58);
    break;
  case 3:
    param_3 = (byte *)(*(code *)param_2)(local_5c,local_58,local_54);
    break;
  case 4:
    param_3 = (byte *)(*(code *)param_2)(local_5c,local_58,local_54,local_50);
    break;
  case 5:
    param_3 = (byte *)(*(code *)param_2)(local_5c,local_58,local_54,local_50,local_4c);
    break;
  case 6:
    param_3 = (byte *)(*(code *)param_2)(local_5c,local_58,local_54,local_50,local_4c,local_48);
    break;
  case 7:
    param_3 = (byte *)(*(code *)param_2)(local_5c,local_58,local_54,local_50,local_4c,local_48,
                                         local_44);
    break;
  case 8:
    param_3 = (byte *)(*(code *)param_2)(local_5c,local_58,local_54,local_50,local_4c,local_48,
                                         local_44,local_40);
    break;
  case 9:
    param_3 = (byte *)(*(code *)param_2)(local_5c,local_58,local_54,local_50,local_4c,local_48,
                                         local_44,local_40,local_3c);
    break;
  case 10:
    param_3 = (byte *)(*(code *)param_2)(local_5c,local_58,local_54,local_50,local_4c,local_48,
                                         local_44,local_40,local_3c,local_38);
    break;
  case 0xb:
    param_3 = (byte *)(*(code *)param_2)(local_5c,local_58,local_54,local_50,local_4c,local_48,
                                         local_44,local_40,local_3c,local_38,local_34);
    break;
  case 0xc:
    param_3 = (byte *)(*(code *)param_2)(local_5c,local_58,local_54,local_50,local_4c,local_48,
                                         local_44,local_40,local_3c,local_38,local_34,local_30);
  }
  iVar9 = 0;
  param_5 = pbVar4;
  if (*pbVar4 != 0) {
    puVar10 = local_1f0;
    do {
      bVar8 = *param_5;
      param_2._3_1_ = bVar8 & 0x3f;
      if (param_5[1] == 0x30) {
        if (((bVar8 & 0xc0) == 0) || (0x34 < param_2._3_1_)) {
          bVar8 = bVar8 & 0x3f;
          if ((bVar8 == 0x35) || (bVar8 == 0x36)) goto LAB_10016f6d;
          if (bVar8 == 0x37) goto LAB_10016f58;
          if (bVar8 == 0x38) goto LAB_10016f4c;
          if (bVar8 == 0x39) {
            lstrcpyA((LPSTR)*puVar10,(LPCSTR)((int)puVar3 + iVar9 + 0x7800));
          }
        }
        else {
          bVar8 = bVar8 & 0x3f;
          if ((bVar8 == 0x30) || (bVar8 == 0x31)) {
LAB_10016f6d:
            pCVar14 = &DAT_100219f4;
          }
          else if (bVar8 == 0x32) {
LAB_10016f58:
            pCVar14 = &DAT_10021514;
          }
          else {
            if (bVar8 != 0x33) goto LAB_10016f7e;
LAB_10016f4c:
            pCVar14 = &DAT_100214f8;
          }
          wsprintfA((LPSTR)*puVar10,pCVar14);
        }
LAB_10016f7e:
        puVar10 = puVar10 + 1;
      }
      if (param_2._3_1_ < 0x32) {
        iVar9 = iVar9 + 2;
      }
      else if (param_2._3_1_ == 0x39) {
        iVar9 = (uint)param_5[2] + iVar9 + -0x40 + (uint)param_5[3];
      }
      else {
        iVar9 = iVar9 + 4;
      }
      for (; (*param_5 != 0 && (*param_5 != 0xd)); param_5 = param_5 + 1) {
      }
      for (; (*param_5 == 0xd || (*param_5 == 10)); param_5 = param_5 + 1) {
      }
    } while (*param_5 != 0);
  }
  if ((*param_4 != '\0') && (param_4[1] != '\0')) {
    lpString1 = FUN_1000c7d7(param_4 + 1);
    cVar2 = *param_4;
    if ((cVar2 == '0') || (cVar2 == '1')) {
      pCVar14 = &DAT_100219f4;
    }
    else if (cVar2 == '2') {
      pCVar14 = &DAT_10021514;
    }
    else {
      if (cVar2 != '3') {
        if (cVar2 != '4') {
          return;
        }
        lstrcpyA(lpString1,(LPCSTR)param_3);
        return;
      }
      pCVar14 = &DAT_100214f8;
    }
    wsprintfA(lpString1,pCVar14);
  }
  return;
}



/* ==== FUN_10017072 @ 10017072 ==== 
 * signature: uint __thiscall FUN_10017072(void * this, byte * param_1, char * param_2)
 * body: 10017072-1001714f
 */

uint __thiscall FUN_10017072(void *this,byte *param_1,char *param_2)

{
  undefined *puVar1;
  uint uVar2;
  int iVar3;
  void *this_00;
  byte *pbVar4;
  uint uVar5;
  
  uVar5 = 0;
  if ((*param_1 != 0x30) || (param_1[1] != 0x78)) {
    iVar3 = *param_2 + -0x30;
    if (0x34 < iVar3) {
      iVar3 = *param_2 + -0x35;
    }
    this_00 = (void *)0x2;
    if (iVar3 % 2 == 1) {
      while( true ) {
        if (DAT_1002236c < 2) {
          uVar2 = (byte)PTR_DAT_10022160[(char)*param_1 * 2] & 4;
        }
        else {
          uVar2 = FUN_10018115(this_00,(int)(char)*param_1,4);
        }
        if (uVar2 == 0) break;
        this_00 = (void *)(int)(char)*param_1;
        param_1 = param_1 + 1;
        uVar5 = (int)this_00 + uVar5 * 10 + -0x30;
      }
    }
    else {
      uVar5 = FUN_1001807f((void *)0x2,param_1);
    }
    return uVar5;
  }
  pbVar4 = param_1 + 2;
  do {
    if (DAT_1002236c < 2) {
      uVar2 = (byte)PTR_DAT_10022160[(char)*pbVar4 * 2] & 4;
      this = PTR_DAT_10022160;
    }
    else {
      puVar1 = (undefined *)0x4;
      uVar2 = FUN_10018115(this,(int)(char)*pbVar4,4);
      this = puVar1;
    }
    if (uVar2 == 0) {
      uVar2 = FUN_1001818a((int)(char)*pbVar4);
      if ((int)uVar2 < 0x41) {
        return uVar5;
      }
      this = (void *)(int)(char)*pbVar4;
      uVar2 = FUN_1001818a((uint)this);
      if (0x46 < (int)uVar2) {
        return uVar5;
      }
    }
    if ((char)*pbVar4 < ':') {
      iVar3 = -0x30;
    }
    else {
      iVar3 = -0x37;
    }
    uVar5 = uVar5 << 4 | (char)*pbVar4 + iVar3;
    pbVar4 = pbVar4 + 1;
  } while( true );
}



/* ==== FUN_10017150 @ 10017150 ==== 
 * signature: uint __cdecl FUN_10017150(byte * param_1)
 * body: 10017150-100173c3
 */

uint __cdecl FUN_10017150(byte *param_1)

{
  byte *pbVar1;
  LPCSTR pCVar2;
  int iVar3;
  BOOL BVar4;
  uint uVar5;
  byte *pbVar6;
  HANDLE hProcess;
  byte local_d9c [512];
  char local_b9c [1024];
  CHAR local_79c [260];
  char local_698 [1024];
  CHAR local_298 [512];
  _STARTUPINFOA local_98;
  _PROCESS_INFORMATION local_54;
  SHELLEXECUTEINFOA local_44;
  int local_8;
  
  if ((*param_1 & 1) == 0) {
    local_8 = ((*param_1 & 4) != 0) + 1;
  }
  else {
    local_8 = 3;
  }
  pbVar6 = param_1 + 1;
  FUN_1000a906((byte *)local_698,pbVar6);
  pbVar1 = (byte *)FUN_1000c972((char *)pbVar6);
  pbVar6 = local_d9c;
  FUN_1000a906(local_d9c,pbVar1);
  local_b9c[0] = 0;
  if (local_698[0] == 0) {
    lstrcpyA(local_698,(LPCSTR)local_d9c);
    pbVar6 = (byte *)0x0;
  }
  pbVar1 = (byte *)FUN_1000c972((char *)pbVar1);
  if (*pbVar1 != 0) {
    FUN_1000a906((byte *)local_b9c,pbVar1);
    FUN_10013984((uint *)local_b9c,0);
  }
  if (local_698[0] != 0) {
    pCVar2 = FUN_100160dc(local_698,0x5c);
    if (pCVar2 != (LPCSTR)0x0) {
      FUN_10013984((uint *)local_698,0);
    }
  }
  if (local_b9c[0] != 0) {
    FUN_100187c5(local_b9c);
  }
  local_44.hwnd = DAT_10024f00;
  local_44.lpFile = local_698;
  local_44.lpDirectory = local_b9c;
  local_44.cbSize = 0x3c;
  local_44.fMask = 0x40;
  local_44.lpVerb = (LPCSTR)0x0;
  local_44.nShow = local_8;
  local_44.lpParameters = (LPCSTR)pbVar6;
  if (DAT_10024f70 == 0) {
    _memset(&local_98,0,0x44);
    local_98.cb = 0x44;
    local_98.wShowWindow = (WORD)local_8;
    local_98.dwFlags = 1;
    wsprintfA(local_298,&DAT_100220a0,local_698);
    if (pbVar6 != (byte *)0x0) {
      lstrcatA(local_298,&DAT_10021268);
      lstrcatA(local_298,(LPCSTR)pbVar6);
    }
    iVar3 = CreateProcessA((LPCSTR)0x0,local_298,(LPSECURITY_ATTRIBUTES)0x0,
                           (LPSECURITY_ATTRIBUTES)0x0,0,0,(LPVOID)0x0,
                           (LPCSTR)(-(uint)(local_b9c[0] != 0) & (uint)local_b9c),&local_98,
                           &local_54);
    hProcess = local_54.hProcess;
  }
  else {
    iVar3 = ShellExecuteExA(&local_44);
    hProcess = local_44.hProcess;
  }
  if (iVar3 == 0) {
    wsprintfA(local_298,*(LPCSTR *)(DAT_10025758 + 0x14),local_698);
    FUN_1000bf2c(local_298);
    uVar5 = -(uint)(DAT_100254dc != '\x01') & 0xfffffffe;
  }
  else {
    if ((*param_1 & 2) != 0) {
      FUN_1000c7be(hProcess);
      FUN_10011b3b(PTR_s_INSTALL_RESULT_1002103c,&DAT_10024b64);
      BVar4 = GetExitCodeProcess(hProcess,(LPDWORD)&param_1);
      if (BVar4 != 0) {
        wsprintfA(local_79c,&DAT_100214f8,param_1);
        FUN_10011b3b(PTR_s_INSTALL_RESULT_1002103c,local_79c);
      }
    }
    uVar5 = 0;
  }
  return uVar5;
}



/* ==== FUN_100173c4 @ 100173c4 ==== 
 * signature: uint __stdcall FUN_100173c4(void)
 * body: 100173c4-100173df
 */

uint FUN_100173c4(void)

{
  BOOL BVar1;
  
  if (DAT_10024f00 == (HWND)0x0) {
    return 0;
  }
  BVar1 = IsWindowVisible(DAT_10024f00);
  return -(uint)(BVar1 != 0) & (uint)DAT_10024f00;
}



/* ==== FUN_100173e0 @ 100173e0 ==== 
 * signature: UINT __cdecl FUN_100173e0(int param_1, HWND param_2, HWND param_3, HWND param_4)
 * body: 100173e0-1001748e
 */

UINT __cdecl FUN_100173e0(int param_1,HWND param_2,HWND param_3,HWND param_4)

{
  HDC hdc;
  HPALETTE pHVar1;
  UINT UVar2;
  
  if (((param_1 == 0x30f) || ((param_1 == 0x311 && (param_4 != param_2)))) &&
     ((DAT_10025564 != (HPALETTE)0x0 ||
      ((*(int *)(DAT_10024f6c + 0x4c) != 0 || (*(int *)(DAT_10024f6c + 0x48) != 0)))))) {
    pHVar1 = DAT_10025564;
    if ((DAT_10025564 == (HPALETTE)0x0) &&
       (pHVar1 = *(HPALETTE *)(DAT_10024f6c + 0x48), pHVar1 == (HPALETTE)0x0)) {
      pHVar1 = *(HPALETTE *)(DAT_10024f6c + 0x4c);
    }
    hdc = GetDC(param_2);
    pHVar1 = SelectPalette(hdc,pHVar1,0);
    UVar2 = RealizePalette(hdc);
    if (UVar2 != 0) {
      InvalidateRect(DAT_10024f00,(RECT *)0x0,1);
      InvalidateRect(param_3,(RECT *)0x0,1);
    }
    SelectPalette(hdc,pHVar1,1);
    RealizePalette(hdc);
    ReleaseDC(param_2,hdc);
    return UVar2;
  }
  return 0;
}



/* ==== FUN_1001748f @ 1001748f ==== 
 * signature: undefined __cdecl FUN_1001748f(HKEY param_1, LPCSTR param_2, int param_3, BYTE * param_4, DWORD param_5)
 * body: 1001748f-100174c6
 */

void __cdecl FUN_1001748f(HKEY param_1,LPCSTR param_2,int param_3,BYTE *param_4,DWORD param_5)

{
  FUN_100051a1(1,param_1,param_2,param_3,param_4,param_5,0);
  FUN_100051a1(2,param_1,param_2,param_3,param_4,param_5,0);
  return;
}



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



/* ==== FUN_10017780 @ 10017780 ==== 
 * signature: undefined2 * __cdecl FUN_10017780(LPCSTR param_1, undefined4 * param_2)
 * body: 10017780-1001787d
 */

undefined2 * __cdecl FUN_10017780(LPCSTR param_1,undefined4 *param_2)

{
  uint *puVar1;
  undefined2 uVar2;
  HANDLE hObject;
  DWORD DVar3;
  uint uVar4;
  int iVar5;
  undefined2 *puVar6;
  short local_14;
  int local_12;
  
  puVar6 = (undefined2 *)0x0;
  hObject = (HANDLE)FUN_1001383c(param_1,0,0);
  if (-1 < (int)hObject) {
    DVar3 = FUN_100138b7(hObject,&local_14,0xe);
    if ((DVar3 == 0xe) && (local_14 == DAT_1002213c)) {
      puVar6 = FUN_10015045((int)param_2,local_12 - 4);
      puVar1 = (uint *)(puVar6 + 5);
      DVar3 = FUN_100138b7(hObject,puVar1,local_12 - 0xeU);
      if (DVar3 == local_12 - 0xeU) {
        *puVar6 = puVar6[7];
        if (*puVar1 == 0xc) {
          puVar6[1] = puVar6[8];
          if (puVar6[10] == 0x18) {
            uVar4 = 0;
          }
          else {
            uVar4 = 1 << ((byte)puVar6[10] & 0x1f);
          }
          uVar2 = (undefined2)uVar4;
          iVar5 = (uVar4 & 0xffff) * 3;
        }
        else {
          puVar6[1] = puVar6[9];
          if (*puVar1 < 0x24) {
            uVar4 = 0;
          }
          else {
            uVar4 = (uint)(ushort)puVar6[0x15];
          }
          if ((short)uVar4 == 0) {
            if (puVar6[0xc] == 0x18) {
              uVar4 = 0;
            }
            else {
              uVar4 = 1 << ((byte)puVar6[0xc] & 0x1f);
            }
          }
          uVar2 = (undefined2)uVar4;
          iVar5 = (uVar4 & 0xffff) << 2;
        }
        puVar6[4] = uVar2;
        *(uint *)(puVar6 + 2) = *puVar1 + iVar5;
      }
      else {
        FUN_1001506b(param_2);
        puVar6 = (undefined2 *)0x0;
      }
    }
    CloseHandle(hObject);
  }
  return puVar6;
}



/* ==== FUN_1001787e @ 1001787e ==== 
 * signature: undefined __cdecl FUN_1001787e(LPCSTR param_1)
 * body: 1001787e-10017950
 */

void __cdecl FUN_1001787e(LPCSTR param_1)

{
  bool bVar1;
  LPCSTR lpString2;
  int iVar2;
  HANDLE hObject;
  DWORD DVar3;
  void *pvVar4;
  
  lpString2 = param_1;
  bVar1 = false;
  iVar2 = lstrlenA(param_1);
  if ((lpString2 + iVar2 + -4 <= lpString2) ||
     (iVar2 = lstrcmpiA(lpString2 + iVar2 + -4,&DAT_10022140), iVar2 != 0)) {
    hObject = (HANDLE)FUN_1001383c(lpString2,0,0);
    if ((int)hObject < 0) {
      bVar1 = true;
    }
    else {
      DVar3 = FUN_100138b7(hObject,(LPVOID)((int)&param_1 + 2),2);
      if ((DVar3 == 2) && (param_1._2_2_ == 0x5a4d)) {
        bVar1 = true;
      }
      CloseHandle(hObject);
    }
    if (!bVar1) {
      return;
    }
  }
  if (DAT_1002582c < 0x400) {
    pvVar4 = _malloc(0x100);
    *(void **)(DAT_10025820 + DAT_1002582c * 4) = pvVar4;
    lstrcpyA(*(LPSTR *)(DAT_10025820 + DAT_1002582c * 4),lpString2);
    FUN_10013984(*(uint **)(DAT_10025820 + DAT_1002582c * 4),0);
    DAT_1002582c = DAT_1002582c + 1;
  }
  return;
}



/* ==== FUN_10017951 @ 10017951 ==== 
 * signature: undefined __cdecl FUN_10017951(DWORD param_1)
 * body: 10017951-10017a1d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_10017951(DWORD param_1)

{
  uint local_12c [15];
  undefined1 local_ed;
  uint local_2c [8];
  uint local_c;
  int local_8;
  
  if (*(int *)(DAT_10024f6c + 0x38) != 0) {
    FUN_10015376(&local_8,&local_c);
    if ((DAT_10024f7c != DAT_10025474) || (param_1 != 1)) {
      DAT_10025474 = DAT_10024f7c;
      _DAT_1002560c = 4;
      if (param_1 == 0) {
        _DAT_1002560c = 6;
      }
      GetWindowTextA(DAT_10024f00,(LPSTR)local_12c,0x100);
      if (DAT_10024f7c != '\0') {
        wsprintfA((LPSTR)local_2c,s____d___10022148,(uint)(byte)DAT_10024f7c);
        FUN_10019130(local_12c,local_2c);
      }
      local_ed = 0;
      lstrcpyA(&DAT_10025618,(LPCSTR)local_12c);
      Shell_NotifyIconA(param_1,(PNOTIFYICONDATAA)&DAT_10025600);
    }
  }
  return;
}



/* ==== FUN_10017a1e @ 10017a1e ==== 
 * signature: undefined __stdcall FUN_10017a1e(void)
 * body: 10017a1e-10017b73
 */

void FUN_10017a1e(void)

{
  HGDIOBJ ho;
  int iVar1;
  int iVar2;
  HGLOBAL pvVar3;
  LOGPALETTE *plpal;
  HPALETTE pHVar4;
  BYTE *pBVar5;
  short *psVar6;
  int *piVar7;
  int local_24;
  BYTE local_20;
  BYTE local_1c;
  int local_18;
  int local_14;
  short *local_10;
  int local_c;
  HDC local_8;
  
  iVar1 = *(int *)(DAT_10024f6c + 0x9c);
  if (((*(short *)(iVar1 + 6) != 0) || (*(short *)(iVar1 + 8) != 0)) ||
     (*(short *)(iVar1 + 10) != 0)) {
    local_8 = GetDC(DAT_10024f00);
    iVar1 = GetDeviceCaps(local_8,0xe);
    iVar2 = GetDeviceCaps(local_8,0xc);
    if (7 < (short)((short)iVar1 * (short)iVar2)) {
      pvVar3 = GlobalAlloc(0x42,0x184);
      plpal = GlobalLock(pvVar3);
      local_c = 0;
      plpal->palNumEntries = 0x60;
      plpal->palVersion = 0x300;
      pBVar5 = &plpal->palPalEntry[0].peGreen;
      local_18 = 0x60;
      do {
        piVar7 = &local_24;
        local_14 = 3;
        psVar6 = *(short **)(DAT_10024f6c + 0x9c);
        local_10 = psVar6;
        do {
          iVar1 = (psVar6[3] * local_c) / 0x5f + (int)*psVar6;
          *piVar7 = iVar1;
          if (iVar1 < 0) {
            *piVar7 = 0;
          }
          if (0xff < *piVar7) {
            *piVar7 = 0xff;
          }
          piVar7 = piVar7 + 1;
          psVar6 = psVar6 + 1;
          local_14 = local_14 + -1;
          local_10 = psVar6;
        } while (local_14 != 0);
        local_c = local_c + 1;
        ((PALETTEENTRY *)(pBVar5 + -1))->peRed = (BYTE)local_24;
        *pBVar5 = local_20;
        pBVar5[1] = local_1c;
        pBVar5[2] = '\0';
        pBVar5 = pBVar5 + 4;
        local_18 = local_18 + -1;
      } while (local_18 != 0);
      ho = *(HGDIOBJ *)(DAT_10024f6c + 0x4c);
      pHVar4 = CreatePalette(plpal);
      *(HPALETTE *)(DAT_10024f6c + 0x4c) = pHVar4;
      pvVar3 = GlobalHandle(plpal);
      GlobalFree(pvVar3);
      SelectPalette(local_8,*(HPALETTE *)(DAT_10024f6c + 0x4c),0);
      if (ho != (HGDIOBJ)0x0) {
        DeleteObject(ho);
      }
      RealizePalette(local_8);
    }
    ReleaseDC(DAT_10024f00,local_8);
  }
  return;
}



/* ==== FUN_10017b74 @ 10017b74 ==== 
 * signature: undefined __cdecl FUN_10017b74(LPCSTR param_1, LPSTR param_2)
 * body: 10017b74-10017ba9
 */

void __cdecl FUN_10017b74(LPCSTR param_1,LPSTR param_2)

{
  FormatMessageA(0x1100,(LPCVOID)0x0,(DWORD)param_1,0x400,(LPSTR)&param_1,0,(va_list *)0x0);
  lstrcpyA(param_2,param_1);
  LocalFree(param_1);
  return;
}



/* ==== FUN_10017baa @ 10017baa ==== 
 * signature: uint __cdecl FUN_10017baa(HWND param_1)
 * body: 10017baa-10017c01
 */

uint __cdecl FUN_10017baa(HWND param_1)

{
  uint uVar1;
  tagRECT local_14;
  
  if (DAT_100254e9 == '\0') {
    uVar1 = GetDialogBaseUnits();
    return uVar1;
  }
  SetRect(&local_14,400,0x280,0,0);
  MapDialogRect(param_1,&local_14);
  return local_14.left / 0x4b | local_14.top / 0x41 << 0x10;
}



/* ==== _BannerDlg@16 @ 10017c02 ==== 
 * signature: undefined4 __stdcall _BannerDlg@16(HWND param_1, int param_2)
 * body: 10017c02-10017ca2
 */

undefined4 _BannerDlg_16(HWND param_1,int param_2)

{
  HDC hDC;
  HICON hIcon;
  HWND pHVar1;
  tagRECT *ptVar2;
  tagPAINTSTRUCT local_54;
  tagRECT local_14;
  
                    /* 0x17c02  1  _BannerDlg@16 */
  if (param_2 == 0xf) {
    hDC = BeginPaint(param_1,&local_54);
    hIcon = LoadIconA(DAT_100256dc,&DAT_0000006c);
    if (hIcon != (HICON)0x0) {
      ptVar2 = &local_14;
      pHVar1 = GetDlgItem(param_1,0x3ed);
      FUN_10014407(param_1,pHVar1,ptVar2);
      DrawIcon(hDC,local_14.top,local_14.top,hIcon);
      DestroyIcon(hIcon);
    }
    EndPaint(param_1,&local_54);
  }
  else if (param_2 == 0x110) {
    FUN_100144b9(param_1,(int *)0x0);
    FUN_10012317(param_1,'\x01',0);
    return 1;
  }
  return 0;
}



/* ==== DD @ 10017ca3 ==== 
 * signature: undefined2 __stdcall DD(HWND param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined2 param_7)
 * body: 10017ca3-10017e85
 */

undefined2
DD(HWND param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
  undefined4 param_6,undefined2 param_7)

{
  char cVar1;
  undefined2 uVar2;
  HBITMAP pHVar3;
  HDC hdc;
  undefined4 *puVar4;
  int iVar5;
  
                    /* 0x17ca3  4  DD */
  DAT_10025758 = param_2;
  DAT_100254cc = param_4;
  DAT_10025538 = param_5;
  DAT_10024f38 = param_6;
  DAT_10024f00 = param_1;
  DAT_100256cc = param_7;
  DAT_10025814 = _malloc(0xf000);
  DAT_100254d4 = _malloc(0xf000);
  DAT_100254c4 = _malloc(0xf000);
  DAT_10025544 = _malloc(0x100);
  iVar5 = 0;
  puVar4 = &DAT_10024f20;
  do {
    pHVar3 = LoadBitmapA(DAT_1002581c,(LPCSTR)(uint)(byte)(&DAT_100210b0)[iVar5]);
    *puVar4 = pHVar3;
    puVar4 = puVar4 + 1;
    iVar5 = iVar5 + 1;
  } while ((int)puVar4 < 0x10024f34);
  iVar5 = 0;
  puVar4 = &DAT_10025670;
  do {
    pHVar3 = LoadBitmapA(DAT_1002581c,(LPCSTR)(uint)(byte)(&DAT_100210b8)[iVar5]);
    *puVar4 = pHVar3;
    puVar4 = puVar4 + 1;
    iVar5 = iVar5 + 1;
  } while ((int)puVar4 < 0x1002567c);
  FUN_100135ec();
  DAT_10024f6c = _malloc(0xc4);
  _memset(DAT_10024f6c,0,0xc4);
  hdc = GetDC(param_1);
  DAT_10025574 = GetDeviceCaps(hdc,8);
  DAT_10025580 = GetDeviceCaps(hdc,10);
  ReleaseDC(param_1,hdc);
  DAT_100256c0 = param_3;
  lstrcpyA(DAT_10025544,s_MS_Sans_Serif_10022150);
  DAT_10024f50 = 9;
  DAT_100254d0 = 1;
  iVar5 = FUN_1000779c(0);
  FUN_10017f96(DAT_10025814);
  FUN_10017f96(DAT_100254d4);
  FUN_10017f96(DAT_100254c4);
  FUN_10017f96(DAT_10025544);
  puVar4 = &DAT_10024f20;
  do {
    DeleteObject((HGDIOBJ)*puVar4);
    puVar4 = puVar4 + 1;
  } while ((int)puVar4 < 0x10024f34);
  puVar4 = &DAT_10025670;
  do {
    DeleteObject((HGDIOBJ)*puVar4);
    puVar4 = puVar4 + 1;
  } while ((int)puVar4 < 0x1002567c);
  FUN_10017f96(DAT_10024f6c);
  if ((((iVar5 < 0) || (0x3ff < iVar5)) ||
      (cVar1 = *(char *)(*(int *)(DAT_10025780 + 1 + iVar5 * 4) + DAT_10025780 + 4), cVar1 == '\x01'
      )) || (uVar2 = DAT_100256cc, cVar1 == '\x03')) {
    uVar2 = 0;
  }
  return uVar2;
}



/* ==== USER32.DLL::DdeUninitialize @ 10017e86 ==== 
 * signature: BOOL __stdcall DdeUninitialize(DWORD idInst)
 * body: 10017e86-10017e8b
 * thunk to: USER32.DLL::DdeUninitialize
 */

BOOL DdeUninitialize(DWORD idInst)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10017e86. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = DdeUninitialize(idInst);
  return BVar1;
}



/* ==== USER32.DLL::DdeFreeStringHandle @ 10017e8c ==== 
 * signature: BOOL __stdcall DdeFreeStringHandle(DWORD idInst, HSZ hsz)
 * body: 10017e8c-10017e91
 * thunk to: USER32.DLL::DdeFreeStringHandle
 */

BOOL DdeFreeStringHandle(DWORD idInst,HSZ hsz)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10017e8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = DdeFreeStringHandle(idInst,hsz);
  return BVar1;
}



/* ==== USER32.DLL::DdeNameService @ 10017e92 ==== 
 * signature: HDDEDATA __stdcall DdeNameService(DWORD idInst, HSZ hsz1, HSZ hsz2, UINT afCmd)
 * body: 10017e92-10017e97
 * thunk to: USER32.DLL::DdeNameService
 */

HDDEDATA DdeNameService(DWORD idInst,HSZ hsz1,HSZ hsz2,UINT afCmd)

{
  HDDEDATA pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10017e92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = DdeNameService(idInst,hsz1,hsz2,afCmd);
  return pHVar1;
}



/* ==== USER32.DLL::DdeCreateStringHandleA @ 10017e98 ==== 
 * signature: HSZ __stdcall DdeCreateStringHandleA(DWORD idInst, LPCSTR psz, int iCodePage)
 * body: 10017e98-10017e9d
 * thunk to: USER32.DLL::DdeCreateStringHandleA
 */

HSZ DdeCreateStringHandleA(DWORD idInst,LPCSTR psz,int iCodePage)

{
  HSZ pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10017e98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = DdeCreateStringHandleA(idInst,psz,iCodePage);
  return pHVar1;
}



/* ==== USER32.DLL::DdeInitializeA @ 10017e9e ==== 
 * signature: UINT __stdcall DdeInitializeA(LPDWORD pidInst, PFNCALLBACK pfnCallback, DWORD afCmd, DWORD ulRes)
 * body: 10017e9e-10017ea3
 * thunk to: USER32.DLL::DdeInitializeA
 */

UINT DdeInitializeA(LPDWORD pidInst,PFNCALLBACK pfnCallback,DWORD afCmd,DWORD ulRes)

{
  UINT UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10017e9e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = DdeInitializeA(pidInst,pfnCallback,afCmd,ulRes);
  return UVar1;
}



/* ==== USER32.DLL::DdeGetData @ 10017ea4 ==== 
 * signature: DWORD __stdcall DdeGetData(HDDEDATA hData, LPBYTE pDst, DWORD cbMax, DWORD cbOff)
 * body: 10017ea4-10017ea9
 * thunk to: USER32.DLL::DdeGetData
 */

DWORD DdeGetData(HDDEDATA hData,LPBYTE pDst,DWORD cbMax,DWORD cbOff)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10017ea4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = DdeGetData(hData,pDst,cbMax,cbOff);
  return DVar1;
}



/* ==== USER32.DLL::DdeCreateDataHandle @ 10017eaa ==== 
 * signature: HDDEDATA __stdcall DdeCreateDataHandle(DWORD idInst, LPBYTE pSrc, DWORD cb, DWORD cbOff, HSZ hszItem, UINT wFmt, UINT afCmd)
 * body: 10017eaa-10017eaf
 * thunk to: USER32.DLL::DdeCreateDataHandle
 */

HDDEDATA DdeCreateDataHandle(DWORD idInst,LPBYTE pSrc,DWORD cb,DWORD cbOff,HSZ hszItem,UINT wFmt,
                            UINT afCmd)

{
  HDDEDATA pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10017eaa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = DdeCreateDataHandle(idInst,pSrc,cb,cbOff,hszItem,wFmt,afCmd);
  return pHVar1;
}



/* ==== USER32.DLL::DdeQueryStringA @ 10017eb0 ==== 
 * signature: DWORD __stdcall DdeQueryStringA(DWORD idInst, HSZ hsz, LPSTR psz, DWORD cchMax, int iCodePage)
 * body: 10017eb0-10017eb5
 * thunk to: USER32.DLL::DdeQueryStringA
 */

DWORD DdeQueryStringA(DWORD idInst,HSZ hsz,LPSTR psz,DWORD cchMax,int iCodePage)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10017eb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = DdeQueryStringA(idInst,hsz,psz,cchMax,iCodePage);
  return DVar1;
}



/* ==== USER32.DLL::DdeDisconnect @ 10017eb6 ==== 
 * signature: BOOL __stdcall DdeDisconnect(HCONV hConv)
 * body: 10017eb6-10017ebb
 * thunk to: USER32.DLL::DdeDisconnect
 */

BOOL DdeDisconnect(HCONV hConv)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10017eb6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = DdeDisconnect(hConv);
  return BVar1;
}



/* ==== USER32.DLL::DdeConnect @ 10017ebc ==== 
 * signature: HCONV __stdcall DdeConnect(DWORD idInst, HSZ hszService, HSZ hszTopic, PCONVCONTEXT pCC)
 * body: 10017ebc-10017ec1
 * thunk to: USER32.DLL::DdeConnect
 */

HCONV DdeConnect(DWORD idInst,HSZ hszService,HSZ hszTopic,PCONVCONTEXT pCC)

{
  HCONV pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10017ebc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = DdeConnect(idInst,hszService,hszTopic,pCC);
  return pHVar1;
}



/* ==== USER32.DLL::DdeClientTransaction @ 10017ec2 ==== 
 * signature: HDDEDATA __stdcall DdeClientTransaction(LPBYTE pData, DWORD cbData, HCONV hConv, HSZ hszItem, UINT wFmt, UINT wType, DWORD dwTimeout, LPDWORD pdwResult)
 * body: 10017ec2-10017ec7
 * thunk to: USER32.DLL::DdeClientTransaction
 */

HDDEDATA DdeClientTransaction
                   (LPBYTE pData,DWORD cbData,HCONV hConv,HSZ hszItem,UINT wFmt,UINT wType,
                   DWORD dwTimeout,LPDWORD pdwResult)

{
  HDDEDATA pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10017ec2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = DdeClientTransaction(pData,cbData,hConv,hszItem,wFmt,wType,dwTimeout,pdwResult);
  return pHVar1;
}



/* ==== COMDLG32.DLL::GetSaveFileNameA @ 10017ec8 ==== 
 * signature: BOOL __stdcall GetSaveFileNameA(LPOPENFILENAMEA param_1)
 * body: 10017ec8-10017ecd
 * thunk to: COMDLG32.DLL::GetSaveFileNameA
 */

BOOL GetSaveFileNameA(LPOPENFILENAMEA param_1)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10017ec8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = GetSaveFileNameA(param_1);
  return BVar1;
}



/* ==== COMDLG32.DLL::GetOpenFileNameA @ 10017ece ==== 
 * signature: BOOL __stdcall GetOpenFileNameA(LPOPENFILENAMEA param_1)
 * body: 10017ece-10017ed3
 * thunk to: COMDLG32.DLL::GetOpenFileNameA
 */

BOOL GetOpenFileNameA(LPOPENFILENAMEA param_1)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10017ece. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = GetOpenFileNameA(param_1);
  return BVar1;
}



/* ==== VERSION.DLL::VerFindFileA @ 10017ed4 ==== 
 * signature: DWORD __stdcall VerFindFileA(DWORD uFlags, LPCSTR szFileName, LPCSTR szWinDir, LPCSTR szAppDir, LPSTR szCurDir, PUINT lpuCurDirLen, LPSTR szDestDir, PUINT lpuDestDirLen)
 * body: 10017ed4-10017ed9
 * thunk to: VERSION.DLL::VerFindFileA
 */

DWORD VerFindFileA(DWORD uFlags,LPCSTR szFileName,LPCSTR szWinDir,LPCSTR szAppDir,LPSTR szCurDir,
                  PUINT lpuCurDirLen,LPSTR szDestDir,PUINT lpuDestDirLen)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10017ed4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = VerFindFileA(uFlags,szFileName,szWinDir,szAppDir,szCurDir,lpuCurDirLen,szDestDir,
                       lpuDestDirLen);
  return DVar1;
}



/* ==== VERSION.DLL::VerInstallFileA @ 10017eda ==== 
 * signature: DWORD __stdcall VerInstallFileA(DWORD uFlags, LPCSTR szSrcFileName, LPCSTR szDestFileName, LPCSTR szSrcDir, LPCSTR szDestDir, LPCSTR szCurDir, LPSTR szTmpFile, PUINT lpuTmpFileLen)
 * body: 10017eda-10017edf
 * thunk to: VERSION.DLL::VerInstallFileA
 */

DWORD VerInstallFileA(DWORD uFlags,LPCSTR szSrcFileName,LPCSTR szDestFileName,LPCSTR szSrcDir,
                     LPCSTR szDestDir,LPCSTR szCurDir,LPSTR szTmpFile,PUINT lpuTmpFileLen)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10017eda. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = VerInstallFileA(uFlags,szSrcFileName,szDestFileName,szSrcDir,szDestDir,szCurDir,szTmpFile,
                          lpuTmpFileLen);
  return DVar1;
}



/* ==== VERSION.DLL::VerQueryValueA @ 10017ee0 ==== 
 * signature: BOOL __stdcall VerQueryValueA(LPCVOID pBlock, LPCSTR lpSubBlock, LPVOID * lplpBuffer, PUINT puLen)
 * body: 10017ee0-10017ee5
 * thunk to: VERSION.DLL::VerQueryValueA
 */

BOOL VerQueryValueA(LPCVOID pBlock,LPCSTR lpSubBlock,LPVOID *lplpBuffer,PUINT puLen)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10017ee0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = VerQueryValueA(pBlock,lpSubBlock,lplpBuffer,puLen);
  return BVar1;
}



/* ==== VERSION.DLL::GetFileVersionInfoA @ 10017ee6 ==== 
 * signature: BOOL __stdcall GetFileVersionInfoA(LPCSTR lptstrFilename, DWORD dwHandle, DWORD dwLen, LPVOID lpData)
 * body: 10017ee6-10017eeb
 * thunk to: VERSION.DLL::GetFileVersionInfoA
 */

BOOL GetFileVersionInfoA(LPCSTR lptstrFilename,DWORD dwHandle,DWORD dwLen,LPVOID lpData)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10017ee6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = GetFileVersionInfoA(lptstrFilename,dwHandle,dwLen,lpData);
  return BVar1;
}



/* ==== VERSION.DLL::GetFileVersionInfoSizeA @ 10017eec ==== 
 * signature: DWORD __stdcall GetFileVersionInfoSizeA(LPCSTR lptstrFilename, LPDWORD lpdwHandle)
 * body: 10017eec-10017ef1
 * thunk to: VERSION.DLL::GetFileVersionInfoSizeA
 */

DWORD GetFileVersionInfoSizeA(LPCSTR lptstrFilename,LPDWORD lpdwHandle)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10017eec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetFileVersionInfoSizeA(lptstrFilename,lpdwHandle);
  return DVar1;
}



/* ==== MPR.DLL::WNetGetConnectionA @ 10017ef2 ==== 
 * signature: DWORD __stdcall WNetGetConnectionA(LPCSTR lpLocalName, LPSTR lpRemoteName, LPDWORD lpnLength)
 * body: 10017ef2-10017ef7
 * thunk to: MPR.DLL::WNetGetConnectionA
 */

DWORD WNetGetConnectionA(LPCSTR lpLocalName,LPSTR lpRemoteName,LPDWORD lpnLength)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10017ef2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = WNetGetConnectionA(lpLocalName,lpRemoteName,lpnLength);
  return DVar1;
}



/* ==== FUN_10017ef8 @ 10017ef8 ==== 
 * signature: int __cdecl FUN_10017ef8(uchar * param_1)
 * body: 10017ef8-10017f18
 */

int __cdecl FUN_10017ef8(uchar *param_1)

{
  int iVar1;
  
  FUN_1001944e(0xc);
  iVar1 = FUN_10017f19(param_1);
  FUN_100194af(0xc);
  return iVar1;
}



/* ==== FUN_10017f19 @ 10017f19 ==== 
 * signature: int __cdecl FUN_10017f19(uchar * param_1)
 * body: 10017f19-10017f95
 */

int __cdecl FUN_10017f19(uchar *param_1)

{
  int iVar1;
  size_t _MaxCount;
  size_t sVar2;
  int *piVar3;
  
  if (((DAT_10025c10 != 0) &&
      ((DAT_10024c18 != (int *)0x0 ||
       (((DAT_10024c20 != 0 && (iVar1 = FUN_1001958b(), iVar1 == 0)) && (DAT_10024c18 != (int *)0x0)
        ))))) && (piVar3 = DAT_10024c18, param_1 != (uchar *)0x0)) {
    _MaxCount = _strlen((char *)param_1);
    for (; (char *)*piVar3 != (char *)0x0; piVar3 = piVar3 + 1) {
      sVar2 = _strlen((char *)*piVar3);
      if (((_MaxCount < sVar2) && (((uchar *)*piVar3)[_MaxCount] == '=')) &&
         (iVar1 = __mbsnbicoll((uchar *)*piVar3,param_1,_MaxCount), iVar1 == 0)) {
        return *piVar3 + 1 + _MaxCount;
      }
    }
  }
  return 0;
}



/* ==== FUN_10017f96 @ 10017f96 ==== 
 * signature: undefined __cdecl FUN_10017f96(undefined * param_1)
 * body: 10017f96-10017fff;10018009-10018057;10018061-1001807e
 */

void __cdecl FUN_10017f96(undefined *param_1)

{
  uint *puVar1;
  int local_2c;
  uint *local_28;
  uint local_24;
  uint *local_20;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1001e4a8;
  pcStack_10 = FUN_1001aca0;
  local_14 = ExceptionList;
  if (param_1 == (undefined *)0x0) {
    return;
  }
  if (DAT_10025c0c == 3) {
    ExceptionList = &local_14;
    FUN_1001944e(9);
    local_8 = 0;
    local_20 = (uint *)FUN_100199d9((int)param_1);
    if (local_20 != (uint *)0x0) {
      FUN_10019a04(local_20,(int)param_1);
    }
    local_8 = 0xffffffff;
    FUN_10018000();
    puVar1 = local_20;
  }
  else {
    ExceptionList = &local_14;
    if (DAT_10025c0c != 2) goto LAB_10018062;
    ExceptionList = &local_14;
    FUN_1001944e(9);
    local_8 = 1;
    local_28 = (uint *)FUN_1001a734(param_1,&local_2c,&local_24);
    if (local_28 != (uint *)0x0) {
      FUN_1001a78b(local_2c,local_24,(byte *)local_28);
    }
    local_8 = 0xffffffff;
    FUN_10018058();
    puVar1 = local_28;
  }
  if (puVar1 != (uint *)0x0) {
    ExceptionList = local_14;
    return;
  }
LAB_10018062:
  HeapFree(DAT_10025c08,0,param_1);
  ExceptionList = local_14;
  return;
}



/* ==== FUN_10018000 @ 10018000 ==== 
 * signature: undefined __stdcall FUN_10018000(void)
 * body: 10018000-10018008
 */

void FUN_10018000(void)

{
  FUN_100194af(9);
  return;
}



/* ==== FUN_10018058 @ 10018058 ==== 
 * signature: undefined __stdcall FUN_10018058(void)
 * body: 10018058-10018060
 */

void FUN_10018058(void)

{
  FUN_100194af(9);
  return;
}



/* ==== FUN_1001807f @ 1001807f ==== 
 * signature: int __thiscall FUN_1001807f(void * this, byte * param_1)
 * body: 1001807f-10018109
 */

int __thiscall FUN_1001807f(void *this,byte *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  undefined *puVar6;
  
  while( true ) {
    if (DAT_1002236c < 2) {
      uVar1 = (byte)PTR_DAT_10022160[(uint)*param_1 * 2] & 8;
      this = PTR_DAT_10022160;
    }
    else {
      puVar6 = (undefined *)0x8;
      uVar1 = FUN_10018115(this,(uint)*param_1,8);
      this = puVar6;
    }
    if (uVar1 == 0) break;
    param_1 = param_1 + 1;
  }
  uVar1 = (uint)*param_1;
  pbVar5 = param_1 + 1;
  if ((uVar1 == 0x2d) || (uVar4 = uVar1, uVar1 == 0x2b)) {
    uVar4 = (uint)*pbVar5;
    pbVar5 = param_1 + 2;
  }
  iVar3 = 0;
  while( true ) {
    if (DAT_1002236c < 2) {
      uVar2 = (byte)PTR_DAT_10022160[uVar4 * 2] & 4;
    }
    else {
      puVar6 = (undefined *)0x4;
      uVar2 = FUN_10018115(this,uVar4,4);
      this = puVar6;
    }
    if (uVar2 == 0) break;
    iVar3 = (uVar4 - 0x30) + iVar3 * 10;
    uVar4 = (uint)*pbVar5;
    pbVar5 = pbVar5 + 1;
  }
  if (uVar1 == 0x2d) {
    iVar3 = -iVar3;
  }
  return iVar3;
}



/* ==== FUN_1001810a @ 1001810a ==== 
 * signature: undefined __thiscall FUN_1001810a(void * this, byte * param_1)
 * body: 1001810a-10018114
 */

void __thiscall FUN_1001810a(void *this,byte *param_1)

{
  FUN_1001807f(this,param_1);
  return;
}



/* ==== FUN_10018115 @ 10018115 ==== 
 * signature: uint __thiscall FUN_10018115(void * this, int param_1, uint param_2)
 * body: 10018115-10018189
 */

uint __thiscall FUN_10018115(void *this,int param_1,uint param_2)

{
  BOOL BVar1;
  int iVar2;
  undefined4 local_8;
  
  if (param_1 + 1U < 0x101) {
    param_1._2_2_ = *(ushort *)(PTR_DAT_10022160 + param_1 * 2);
  }
  else {
    if ((PTR_DAT_10022160[(param_1 >> 8 & 0xffU) * 2 + 1] & 0x80) == 0) {
      local_8 = CONCAT31((int3)((uint)this >> 8),(char)param_1) & 0xffff00ff;
      iVar2 = 1;
    }
    else {
      local_8._0_2_ = CONCAT11((char)param_1,(char)((uint)param_1 >> 8));
      local_8 = CONCAT22((short)((uint)this >> 0x10),(undefined2)local_8) & 0xff00ffff;
      iVar2 = 2;
    }
    BVar1 = FUN_1001adb4(1,(LPCSTR)&local_8,iVar2,(LPWORD)((int)&param_1 + 2),0,0,1);
    if (BVar1 == 0) {
      return 0;
    }
  }
  return param_1._2_2_ & param_2;
}



/* ==== FUN_1001818a @ 1001818a ==== 
 * signature: uint __cdecl FUN_1001818a(uint param_1)
 * body: 1001818a-100181f8
 */

uint __cdecl FUN_1001818a(uint param_1)

{
  void *extraout_ECX;
  bool bVar1;
  void *this;
  
  if (DAT_10024c58 == 0) {
    if ((0x60 < (int)param_1) && ((int)param_1 < 0x7b)) {
      return param_1 - 0x20;
    }
  }
  else {
    InterlockedIncrement((LONG *)&DAT_10025be8);
    bVar1 = DAT_10025be4 != 0;
    this = extraout_ECX;
    if (bVar1) {
      InterlockedDecrement((LONG *)&DAT_10025be8);
      this = (void *)0x13;
      FUN_1001944e(0x13);
    }
    param_1 = FUN_100181f9(this,param_1);
    if (bVar1) {
      FUN_100194af(0x13);
    }
    else {
      InterlockedDecrement((LONG *)&DAT_10025be8);
    }
  }
  return param_1;
}



/* ==== FUN_100181f9 @ 100181f9 ==== 
 * signature: uint __thiscall FUN_100181f9(void * this, uint param_1)
 * body: 100181f9-100182c4
 */

uint __thiscall FUN_100181f9(void *this,uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  void *local_8;
  
  uVar1 = param_1;
  if (DAT_10024c58 == 0) {
    if ((0x60 < (int)param_1) && ((int)param_1 < 0x7b)) {
      uVar1 = param_1 - 0x20;
    }
  }
  else {
    local_8 = this;
    if ((int)param_1 < 0x100) {
      if (DAT_1002236c < 2) {
        uVar2 = (byte)PTR_DAT_10022160[param_1 * 2] & 2;
      }
      else {
        uVar2 = FUN_10018115(this,param_1,2);
      }
      if (uVar2 == 0) {
        return uVar1;
      }
    }
    if ((PTR_DAT_10022160[((int)uVar1 >> 8 & 0xffU) * 2 + 1] & 0x80) == 0) {
      param_1 = CONCAT31((int3)(param_1 >> 8),(char)uVar1) & 0xffff00ff;
      iVar3 = 1;
    }
    else {
      uVar2 = param_1 >> 0x10;
      param_1._0_2_ = CONCAT11((char)uVar1,(char)(uVar1 >> 8));
      param_1 = CONCAT22((short)uVar2,(undefined2)param_1) & 0xff00ffff;
      iVar3 = 2;
    }
    iVar3 = FUN_1001aefd(DAT_10024c58,0x200,(char *)&param_1,iVar3,(LPWSTR)&local_8,3,0,1);
    if (iVar3 != 0) {
      if (iVar3 == 1) {
        uVar1 = (uint)local_8 & 0xff;
      }
      else {
        uVar1 = (uint)local_8 & 0xffff;
      }
    }
  }
  return uVar1;
}



/* ==== _memset @ 100182d0 ==== 
 * signature: void * __cdecl _memset(void * _Dst, int _Val, size_t _Size)
 * body: 100182d0-10018327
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



/* ==== _malloc @ 10018328 ==== 
 * signature: void * __cdecl _malloc(size_t _Size)
 * body: 10018328-10018339
 * note: Library Function - Single Match  _malloc  Library: Visual Studio 2003 Release
 */

/* Library Function - Single Match
    _malloc
   
   Library: Visual Studio 2003 Release */

void * __cdecl _malloc(size_t _Size)

{
  void *pvVar1;
  
  pvVar1 = __nh_malloc(_Size,DAT_10024c74);
  return pvVar1;
}



/* ==== __nh_malloc @ 1001833a ==== 
 * signature: void * __cdecl __nh_malloc(size_t _Size, int _NhFlag)
 * body: 1001833a-10018365
 * note: Library Function - Single Match  __nh_malloc  Library: Visual Studio 2003 Release
 */

/* Library Function - Single Match
    __nh_malloc
   
   Library: Visual Studio 2003 Release */

void * __cdecl __nh_malloc(size_t _Size,int _NhFlag)

{
  void *pvVar1;
  int iVar2;
  
  if (_Size < 0xffffffe1) {
    do {
      pvVar1 = (void *)FUN_10018366((uint *)_Size);
      if (pvVar1 != (void *)0x0) {
        return pvVar1;
      }
      if (_NhFlag == 0) {
        return (void *)0x0;
      }
      iVar2 = FUN_1001b121(_Size);
    } while (iVar2 != 0);
  }
  return (void *)0x0;
}



/* ==== FUN_10018366 @ 10018366 ==== 
 * signature: undefined __cdecl FUN_10018366(uint * param_1)
 * body: 10018366-100183cc;100183d6-10018428;10018435-10018461
 */

void __cdecl FUN_10018366(uint *param_1)

{
  int *piVar1;
  uint dwBytes;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1001e4c0;
  pcStack_10 = FUN_1001aca0;
  local_14 = ExceptionList;
  if (DAT_10025c0c == 3) {
    ExceptionList = &local_14;
    if (param_1 <= DAT_10025c04) {
      ExceptionList = &local_14;
      FUN_1001944e(9);
      local_8 = 0;
      piVar1 = FUN_10019d2d(param_1);
      local_8 = 0xffffffff;
      FUN_100183cd();
      if (piVar1 != (int *)0x0) {
        ExceptionList = local_14;
        return;
      }
    }
  }
  else {
    ExceptionList = &local_14;
    if (DAT_10025c0c == 2) {
      if (param_1 == (uint *)0x0) {
        dwBytes = 0x10;
      }
      else {
        dwBytes = (int)param_1 + 0xfU & 0xfffffff0;
      }
      ExceptionList = &local_14;
      if (dwBytes <= DAT_1002447c) {
        ExceptionList = &local_14;
        FUN_1001944e(9);
        local_8 = 1;
        piVar1 = FUN_1001a7d0(dwBytes >> 4);
        local_8 = 0xffffffff;
        FUN_1001842c();
        if (piVar1 != (int *)0x0) {
          ExceptionList = local_14;
          return;
        }
      }
      goto LAB_10018445;
    }
  }
  if (param_1 == (uint *)0x0) {
    param_1 = (uint *)0x1;
  }
  dwBytes = (int)param_1 + 0xfU & 0xfffffff0;
LAB_10018445:
  HeapAlloc(DAT_10025c08,0,dwBytes);
  ExceptionList = local_14;
  return;
}



/* ==== FUN_100183cd @ 100183cd ==== 
 * signature: undefined __stdcall FUN_100183cd(void)
 * body: 100183cd-100183d5
 */

void FUN_100183cd(void)

{
  FUN_100194af(9);
  return;
}



/* ==== FUN_10018429 @ 10018429 ==== 
 * signature: undefined __stdcall FUN_10018429(void)
 * body: 10018429-1001842b
 */

void FUN_10018429(void)

{
  FUN_100194af(9);
  return;
}



/* ==== FUN_1001842c @ 1001842c ==== 
 * signature: undefined __stdcall FUN_1001842c(void)
 * body: 1001842c-10018434
 */

void FUN_1001842c(void)

{
  FUN_100194af(9);
  return;
}



/* ==== _rand @ 10018462 ==== 
 * signature: int __cdecl _rand(void)
 * body: 10018462-10018483
 * note: Library Function - Single Match  _rand  Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release, Visual Studio 2008 Release
 */

/* Library Function - Single Match
    _rand
   
   Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release, Visual Studio 2008 Release */

int __cdecl _rand(void)

{
  DWORD *pDVar1;
  uint uVar2;
  
  pDVar1 = FUN_1001b1c1();
  uVar2 = pDVar1[5] * 0x343fd + 0x269ec3;
  pDVar1[5] = uVar2;
  return uVar2 >> 0x10 & 0x7fff;
}



/* ==== FUN_10018490 @ 10018490 ==== 
 * signature: undefined4 * __cdecl FUN_10018490(undefined4 * param_1, undefined4 * param_2, uint param_3)
 * body: 10018490-100184ea;100184ec-100184f2;10018500-10018528;10018628-1001864d
 */

undefined4 * __cdecl FUN_10018490(undefined4 *param_1,undefined4 *param_2,uint param_3)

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
          goto switchD_10018647_caseD_2;
        case 3:
          goto switchD_10018647_caseD_3;
        }
        goto switchD_10018647_caseD_1;
      }
    }
    else {
      switch(param_3) {
      case 0:
        goto switchD_10018647_caseD_0;
      case 1:
        goto switchD_10018647_caseD_1;
      case 2:
        goto switchD_10018647_caseD_2;
      case 3:
        goto switchD_10018647_caseD_3;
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
              goto switchD_10018647_caseD_2;
            case 3:
              goto switchD_10018647_caseD_3;
            }
            goto switchD_10018647_caseD_1;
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
              goto switchD_10018647_caseD_2;
            case 3:
              goto switchD_10018647_caseD_3;
            }
            goto switchD_10018647_caseD_1;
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
              goto switchD_10018647_caseD_2;
            case 3:
              goto switchD_10018647_caseD_3;
            }
            goto switchD_10018647_caseD_1;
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
switchD_10018647_caseD_1:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      return param_1;
    case 2:
switchD_10018647_caseD_2:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      return param_1;
    case 3:
switchD_10018647_caseD_3:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar3 + 1);
      return param_1;
    }
switchD_10018647_caseD_0:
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
        goto switchD_100184c5_caseD_2;
      case 3:
        goto switchD_100184c5_caseD_3;
      }
      goto switchD_100184c5_caseD_1;
    }
  }
  else {
    switch(param_3) {
    case 0:
      goto switchD_100184c5_caseD_0;
    case 1:
      goto switchD_100184c5_caseD_1;
    case 2:
      goto switchD_100184c5_caseD_2;
    case 3:
      goto switchD_100184c5_caseD_3;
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
            goto switchD_100184c5_caseD_2;
          case 3:
            goto switchD_100184c5_caseD_3;
          }
          goto switchD_100184c5_caseD_1;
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
            goto switchD_100184c5_caseD_2;
          case 3:
            goto switchD_100184c5_caseD_3;
          }
          goto switchD_100184c5_caseD_1;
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
            goto switchD_100184c5_caseD_2;
          case 3:
            goto switchD_100184c5_caseD_3;
          }
          goto switchD_100184c5_caseD_1;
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
switchD_100184c5_caseD_1:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    return param_1;
  case 2:
switchD_100184c5_caseD_2:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    return param_1;
  case 3:
switchD_100184c5_caseD_3:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)param_2 + 2);
    return param_1;
  }
switchD_100184c5_caseD_0:
  return param_1;
}



/* ==== FUN_10018529 @ 10018529 ==== 
 * signature: undefined __fastcall FUN_10018529(uint param_1, uint param_2)
 * body: 10018529-1001854e
 */

void __fastcall FUN_10018529(uint param_1,uint param_2)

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
                    /* WARNING: Could not recover jumptable at 0x100185cf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_100184c5::switchdataD_100185d8)[param_2 & param_1])();
    return;
  default:
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
                    /* WARNING: Could not recover jumptable at 0x10018548. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_100184c5::switchdataD_100185d8)[param_2 & param_1])();
    return;
  }
}



/* ==== switchD_100184dd::caseD_3 @ 10018550 ==== 
 * signature: undefined caseD_3(void)
 * body: 10018550-10018568;1001858c-100185d5;100185f0-100185fa;100185fc-1001860c
 */

void __fastcall switchD_100184dd::caseD_3(uint param_1,uint param_2)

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
                    /* WARNING: Could not recover jumptable at 0x100185cf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_100184c5::switchdataD_100185d8)[param_2 & param_1])();
    return;
  default:
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
                    /* WARNING: Could not recover jumptable at 0x10018562. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_100184c5::switchdataD_100185d8)[param_2 & param_1])();
    return;
  }
}



/* ==== FUN_10018569 @ 10018569 ==== 
 * signature: undefined __stdcall FUN_10018569(void)
 * body: 10018569-1001856b
 */

void FUN_10018569(void)

{
  return;
}



/* ==== FUN_100185d6 @ 100185d6 ==== 
 * signature: undefined4 __stdcall FUN_100185d6(void)
 * body: 100185d6-100185d7
 */

undefined4 FUN_100185d6(void)

{
  byte bVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  byte *pbVar4;
  undefined1 *extraout_ECX;
  byte extraout_DL;
  int unaff_EBX;
  
  uVar3 = func_0x00118762();
  pbVar4 = (byte *)CONCAT22((short)((uint)uVar3 >> 0x10),
                            CONCAT11((char)((uint)uVar3 >> 8) + (char)((uint)unaff_EBX >> 8),
                                     (char)uVar3));
  bVar1 = *pbVar4;
  *pbVar4 = *pbVar4 + extraout_DL;
  LOCK();
  uVar2 = *extraout_ECX;
  *extraout_ECX = (char)uVar3;
  UNLOCK();
  *(char *)(unaff_EBX + 0x5f5e0845) =
       *(char *)(unaff_EBX + 0x5f5e0845) + (char)extraout_ECX + CARRY1(bVar1,extraout_DL);
  return CONCAT31((int3)((uint)pbVar4 >> 8),uVar2);
}



/* ==== switchD_100184c5::caseD_0 @ 100185e8 ==== 
 * signature: undefined4 __stdcall caseD_0(void)
 * body: 100185e8-100185ee
 */

undefined4 switchD_100184c5::caseD_0(void)

{
  int unaff_EBP;
  
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_1001860d @ 1001860d ==== 
 * signature: undefined4 __stdcall FUN_1001860d(void)
 * body: 1001860d-10018626
 */

undefined4 FUN_1001860d(void)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = *unaff_ESI;
  unaff_EDI[1] = unaff_ESI[1];
  unaff_EDI[2] = unaff_ESI[2];
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_1001864e @ 1001864e ==== 
 * signature: undefined __fastcall FUN_1001864e(int param_1)
 * body: 1001864e-10018658
 */

void __fastcall FUN_1001864e(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x10018652. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&PTR_caseD_0_10018720)[-param_1])();
  return;
}



/* ==== FUN_10018659 @ 10018659 ==== 
 * signature: undefined4 __fastcall FUN_10018659(int param_1)
 * body: 10018659-1001867a;10018688-100186a4
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_10018659(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int unaff_EBP;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  
  switch(param_1) {
  case 0:
    goto switchD_10018647_caseD_0;
  case 1:
switchD_10018647_caseD_1:
    *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
    return *(undefined4 *)(unaff_EBP + 8);
  case 2:
switchD_10018647_caseD_2:
    *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
    *(undefined1 *)((int)unaff_EDI + 2) = *(undefined1 *)((int)unaff_ESI + 2);
    return *(undefined4 *)(unaff_EBP + 8);
  case 3:
switchD_10018647_caseD_3:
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
LAB_10018650:
                    /* WARNING: Could not recover jumptable at 0x10018652. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar1 = (*(code *)(&PTR_caseD_0_10018720)[-(uVar2 >> 2)])();
        return uVar1;
      }
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *unaff_EDI = *unaff_ESI;
        unaff_ESI = unaff_ESI + -1;
        unaff_EDI = unaff_EDI + -1;
      }
      switch(uVar2 & 3) {
      case 1:
        goto switchD_10018647_caseD_1;
      case 2:
        goto switchD_10018647_caseD_2;
      case 3:
        goto switchD_10018647_caseD_3;
      }
      break;
    case 2:
      *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
      uVar3 = uVar2 >> 2;
      *(undefined1 *)((int)unaff_EDI + 2) = *(undefined1 *)((int)unaff_ESI + 2);
      unaff_ESI = (undefined4 *)((int)unaff_ESI + -2);
      unaff_EDI = (undefined4 *)((int)unaff_EDI + -2);
      if (uVar3 < 8) goto LAB_10018650;
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *unaff_EDI = *unaff_ESI;
        unaff_ESI = unaff_ESI + -1;
        unaff_EDI = unaff_EDI + -1;
      }
      switch(uVar2 & 3) {
      case 1:
        goto switchD_10018647_caseD_1;
      case 2:
        goto switchD_10018647_caseD_2;
      case 3:
        goto switchD_10018647_caseD_3;
      }
      break;
    case 3:
      *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
      *(undefined1 *)((int)unaff_EDI + 2) = *(undefined1 *)((int)unaff_ESI + 2);
      uVar3 = uVar2 >> 2;
      *(undefined1 *)((int)unaff_EDI + 1) = *(undefined1 *)((int)unaff_ESI + 1);
      unaff_ESI = (undefined4 *)((int)unaff_ESI + -3);
      unaff_EDI = (undefined4 *)((int)unaff_EDI + -3);
      if (uVar3 < 8) goto LAB_10018650;
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *unaff_EDI = *unaff_ESI;
        unaff_ESI = unaff_ESI + -1;
        unaff_EDI = unaff_EDI + -1;
      }
      switch(uVar2 & 3) {
      case 1:
        goto switchD_10018647_caseD_1;
      case 2:
        goto switchD_10018647_caseD_2;
      case 3:
        goto switchD_10018647_caseD_3;
      }
    }
switchD_10018647_caseD_0:
    return *(undefined4 *)(unaff_EBP + 8);
  }
}



/* ==== FUN_100186a5 @ 100186a5 ==== 
 * signature: undefined __fastcall FUN_100186a5(uint param_1, uint param_2)
 * body: 100186a5-100186ce
 */

void __fastcall FUN_100186a5(uint param_1,uint param_2)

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
                    /* WARNING: Could not recover jumptable at 0x10018767. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_10018647::switchdataD_10018770)[param_2 & param_1])();
    return;
  default:
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + -1;
      puVar3 = puVar3 + -1;
    }
                    /* WARNING: Could not recover jumptable at 0x100186c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_10018647::switchdataD_10018770)[param_2 & param_1])();
    return;
  }
}



/* ==== switchD_1001866d::caseD_3 @ 100186d0 ==== 
 * signature: undefined caseD_3(void)
 * body: 100186d0-10018700;10018724-1001876d;10018788-10018794;100187ac-100187c4
 */

void __fastcall switchD_1001866d::caseD_3(uint param_1,uint param_2)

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
                    /* WARNING: Could not recover jumptable at 0x10018767. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_10018647::switchdataD_10018770)[param_2 & param_1])();
    return;
  default:
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + -1;
      puVar3 = puVar3 + -1;
    }
                    /* WARNING: Could not recover jumptable at 0x100186fa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_10018647::switchdataD_10018770)[param_2 & param_1])();
    return;
  }
}



/* ==== FUN_10018701 @ 10018701 ==== 
 * signature: undefined __fastcall FUN_10018701(int * param_1, uint param_2)
 * body: 10018701-10018703
 */

void __fastcall FUN_10018701(int *param_1,uint param_2)

{
  byte *pbVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  uint in_EAX;
  int *piVar6;
  undefined3 uVar8;
  uint *puVar7;
  int unaff_ESI;
  int unaff_EDI;
  bool bVar9;
  
  piVar6 = (int *)(in_EAX & 0xffffff87);
  *piVar6 = *piVar6 + param_2;
  uVar8 = (undefined3)((uint)piVar6 >> 8);
  cVar5 = (char)piVar6 + 'y';
  piVar6 = (int *)CONCAT31(uVar8,cVar5);
  *piVar6 = *piVar6 + param_2;
  puVar7 = (uint *)(CONCAT31(uVar8,cVar5) ^ 0x87);
  *puVar7 = *puVar7 + param_2;
  uVar2 = *puVar7;
  *puVar7 = *puVar7 + param_2;
  LOCK();
  piVar6 = (int *)*param_1;
  *param_1 = (int)puVar7;
  UNLOCK();
  pbVar1 = (byte *)(unaff_EDI + 1 + (int)piVar6 * 4);
  bVar3 = *pbVar1 + (byte)param_1;
  bVar9 = CARRY1(*pbVar1,(byte)param_1) || CARRY1(bVar3,CARRY4(uVar2,param_2));
  *pbVar1 = bVar3 + CARRY4(uVar2,param_2);
  pbVar1 = (byte *)(unaff_EDI + 1 + (int)piVar6 * 4);
  bVar3 = *pbVar1;
  bVar4 = *pbVar1 + (byte)param_2;
  *pbVar1 = bVar4 + bVar9;
  *(char *)(unaff_EDI + -0x79) =
       *(char *)(unaff_EDI + -0x79) + (char)((uint)piVar6 >> 8) +
       (CARRY1(bVar3,(byte)param_2) || CARRY1(bVar4,bVar9));
  *piVar6 = *piVar6 + param_2;
  *(undefined4 *)(unaff_EDI + 0x1c + (int)param_1 * 4) =
       *(undefined4 *)(unaff_ESI + 0x1c + (int)param_1 * 4);
  *(undefined4 *)(unaff_EDI + 0x18 + (int)param_1 * 4) =
       *(undefined4 *)(unaff_ESI + 0x18 + (int)param_1 * 4);
  *(undefined4 *)(unaff_EDI + 0x14 + (int)param_1 * 4) =
       *(undefined4 *)(unaff_ESI + 0x14 + (int)param_1 * 4);
  *(undefined4 *)(unaff_EDI + 0x10 + (int)param_1 * 4) =
       *(undefined4 *)(unaff_ESI + 0x10 + (int)param_1 * 4);
  *(undefined4 *)(unaff_EDI + 0xc + (int)param_1 * 4) =
       *(undefined4 *)(unaff_ESI + 0xc + (int)param_1 * 4);
  *(undefined4 *)(unaff_EDI + 8 + (int)param_1 * 4) =
       *(undefined4 *)(unaff_ESI + 8 + (int)param_1 * 4);
  *(undefined4 *)(unaff_EDI + 4 + (int)param_1 * 4) =
       *(undefined4 *)(unaff_ESI + 4 + (int)param_1 * 4);
                    /* WARNING: Could not recover jumptable at 0x10018767. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&switchD_10018647::switchdataD_10018770)[param_2])();
  return;
}



/* ==== FUN_1001876e @ 1001876e ==== 
 * signature: int __fastcall FUN_1001876e(int * param_1)
 * body: 1001876e-1001876f
 */

int __fastcall FUN_1001876e(int *param_1)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  byte bVar5;
  int in_EAX;
  int unaff_EBX;
  int unaff_EDI;
  
  pbVar1 = (byte *)(unaff_EDI + -0x7877efff);
  bVar2 = *pbVar1;
  *pbVar1 = *pbVar1 + 1;
  pbVar1 = (byte *)(in_EAX + -0x53effe79);
  bVar3 = *pbVar1;
  bVar5 = *pbVar1 + (byte)unaff_EBX;
  *pbVar1 = bVar5 + (0xfe < bVar2);
  LOCK();
  iVar4 = *param_1;
  *param_1 = in_EAX;
  UNLOCK();
  *(char *)(unaff_EBX + 0x5f5e0845) =
       *(char *)(unaff_EBX + 0x5f5e0845) + (char)param_1 +
       (CARRY1(bVar3,(byte)unaff_EBX) || CARRY1(bVar5,0xfe < bVar2));
  return iVar4;
}



/* ==== switchD_10018647::caseD_0 @ 10018780 ==== 
 * signature: undefined4 __stdcall caseD_0(void)
 * body: 10018780-10018786
 */

undefined4 switchD_10018647::caseD_0(void)

{
  int unaff_EBP;
  
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_10018795 @ 10018795 ==== 
 * signature: undefined4 __stdcall FUN_10018795(void)
 * body: 10018795-100187aa
 */

undefined4 FUN_10018795(void)

{
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  *(undefined1 *)(unaff_EDI + 3) = *(undefined1 *)(unaff_ESI + 3);
  *(undefined1 *)(unaff_EDI + 2) = *(undefined1 *)(unaff_ESI + 2);
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_100187c5 @ 100187c5 ==== 
 * signature: undefined4 __cdecl FUN_100187c5(LPCSTR param_1)
 * body: 100187c5-1001884a
 */

undefined4 __cdecl FUN_100187c5(LPCSTR param_1)

{
  undefined1 uVar1;
  BOOL BVar2;
  DWORD DVar3;
  uint uVar4;
  byte local_10c;
  byte local_10b;
  
  BVar2 = SetCurrentDirectoryA(param_1);
  if (BVar2 != 0) {
    DVar3 = GetCurrentDirectoryA(0x105,(LPSTR)&local_10c);
    if (DVar3 != 0) {
      if (((local_10c != 0x5c) && (local_10c != 0x2f)) || (local_10c != local_10b)) {
        param_1 = (LPCSTR)CONCAT31(param_1._1_3_,0x3d);
        uVar4 = FUN_1001b34d((uint)local_10c);
        uVar1 = SUB41(param_1,0);
        param_1 = (LPCSTR)(uint)CONCAT12(0x3a,CONCAT11((char)uVar4,uVar1));
        BVar2 = SetEnvironmentVariableA((LPCSTR)&param_1,(LPCSTR)&local_10c);
        if (BVar2 == 0) goto LAB_10018839;
      }
      return 0;
    }
  }
LAB_10018839:
  DVar3 = GetLastError();
  FUN_1001b2c8(DVar3);
  return 0xffffffff;
}



/* ==== FUN_1001884b @ 1001884b ==== 
 * signature: uint * __cdecl FUN_1001884b(uint * param_1, size_t param_2)
 * body: 1001884b-10018871
 */

uint * __cdecl FUN_1001884b(uint *param_1,size_t param_2)

{
  uint *puVar1;
  
  FUN_1001944e(0xc);
  puVar1 = FUN_10018872(0,param_1,param_2);
  FUN_100194af(0xc);
  return puVar1;
}



/* ==== FUN_10018872 @ 10018872 ==== 
 * signature: uint * __cdecl FUN_10018872(uint param_1, uint * param_2, size_t param_3)
 * body: 10018872-10018946
 */

uint * __cdecl FUN_10018872(uint param_1,uint *param_2,size_t param_3)

{
  int iVar1;
  DWORD *pDVar2;
  DWORD DVar3;
  uint uVar4;
  uint *puVar5;
  uint local_10c [65];
  LPSTR local_8;
  
  uVar4 = param_1;
  if (param_1 == 0) {
    DVar3 = GetCurrentDirectoryA(0x104,(LPSTR)local_10c);
  }
  else {
    iVar1 = FUN_10018947(param_1);
    if (iVar1 == 0) {
      pDVar2 = FUN_1001b344();
      *pDVar2 = 0xf;
      pDVar2 = FUN_1001b33b();
      *pDVar2 = 0xd;
      return (uint *)0x0;
    }
    param_1 = (uint)CONCAT12(0x2e,CONCAT11(0x3a,(char)uVar4 + '@'));
    DVar3 = GetFullPathNameA((LPCSTR)&param_1,0x104,(LPSTR)local_10c,&local_8);
  }
  if ((DVar3 != 0) && (uVar4 = DVar3 + 1, uVar4 < 0x105)) {
    if (param_2 == (uint *)0x0) {
      if ((int)uVar4 <= (int)param_3) {
        uVar4 = param_3;
      }
      puVar5 = _malloc(uVar4);
      if (puVar5 != (uint *)0x0) {
LAB_10018933:
        puVar5 = FUN_10019120(puVar5,local_10c);
        return puVar5;
      }
      pDVar2 = FUN_1001b33b();
      *pDVar2 = 0xc;
    }
    else {
      puVar5 = param_2;
      if ((int)uVar4 <= (int)param_3) goto LAB_10018933;
      pDVar2 = FUN_1001b33b();
      *pDVar2 = 0x22;
    }
  }
  return (uint *)0x0;
}



/* ==== FUN_10018947 @ 10018947 ==== 
 * signature: undefined4 __cdecl FUN_10018947(uint param_1)
 * body: 10018947-1001897d
 */

undefined4 __cdecl FUN_10018947(uint param_1)

{
  char cVar1;
  UINT UVar2;
  
  if (param_1 != 0) {
    cVar1 = (char)param_1;
    param_1 = (uint)CONCAT12(0x5c,CONCAT11(0x3a,cVar1 + '@'));
    UVar2 = GetDriveTypeA((LPCSTR)&param_1);
    if ((UVar2 == 0) || (UVar2 == 1)) {
      return 0;
    }
  }
  return 1;
}



/* ==== FUN_10018980 @ 10018980 ==== 
 * signature: undefined __stdcall FUN_10018980(void)
 * body: 10018980-100189ae
 */

/* WARNING: Unable to track spacebase fully for stack */

void FUN_10018980(void)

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



/* ==== FUN_100189af @ 100189af ==== 
 * signature: int __stdcall FUN_100189af(void)
 * body: 100189af-100189f1
 */

int FUN_100189af(void)

{
  DWORD DVar1;
  uint uVar2;
  int iVar3;
  byte local_108;
  char local_107;
  
  iVar3 = 0;
  DVar1 = GetCurrentDirectoryA(0x104,(LPSTR)&local_108);
  if ((DVar1 != 0) && (local_107 == ':')) {
    uVar2 = FUN_1001818a((uint)local_108);
    iVar3 = uVar2 - 0x40;
  }
  return iVar3;
}



/* ==== FUN_100189f2 @ 100189f2 ==== 
 * signature: undefined4 __cdecl FUN_100189f2(uint param_1)
 * body: 100189f2-10018a64
 */

undefined4 __cdecl FUN_100189f2(uint param_1)

{
  uint uVar1;
  uint uVar2;
  BOOL BVar3;
  DWORD DVar4;
  DWORD *pDVar5;
  undefined4 uVar6;
  
  uVar2 = param_1;
  if (((int)param_1 < 1) || (0x1f < (int)param_1)) {
    pDVar5 = FUN_1001b33b();
    *pDVar5 = 0xd;
    pDVar5 = FUN_1001b344();
    *pDVar5 = 0xf;
    uVar6 = 0xffffffff;
  }
  else {
    FUN_1001944e(0xc);
    uVar1 = param_1 >> 0x10;
    param_1._0_2_ = CONCAT11(0x3a,(char)uVar2 + '@');
    param_1 = CONCAT22((short)uVar1,(undefined2)param_1) & 0xff00ffff;
    BVar3 = SetCurrentDirectoryA((LPCSTR)&param_1);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      FUN_1001b2c8(DVar4);
      uVar6 = 0xffffffff;
    }
    else {
      uVar6 = 0;
    }
    FUN_100194af(0xc);
  }
  return uVar6;
}



/* ==== FUN_10018a65 @ 10018a65 ==== 
 * signature: int __cdecl FUN_10018a65(int param_1)
 * body: 10018a65-10018a6f
 */

int __cdecl FUN_10018a65(int param_1)

{
  if (param_1 < 0) {
    param_1 = -param_1;
  }
  return param_1;
}



/* ==== _strncpy @ 10018a70 ==== 
 * signature: char * __cdecl _strncpy(char * _Dest, char * _Source, size_t _Count)
 * body: 10018a70-10018b6d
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
        goto joined_r0x10018aae;
      }
    }
    do {
      if (((uint)puVar5 & 3) == 0) {
        uVar4 = _Count >> 2;
        cVar3 = '\0';
        if (uVar4 == 0) goto LAB_10018aeb;
        goto LAB_10018b59;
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
joined_r0x10018b55:
          while( true ) {
            uVar4 = uVar4 - 1;
            puVar5 = puVar5 + 1;
            if (uVar4 == 0) break;
LAB_10018b59:
            *puVar5 = 0;
          }
          cVar3 = '\0';
          _Count = _Count & 3;
          if (_Count != 0) goto LAB_10018aeb;
          return _Dest;
        }
        if ((char)(uVar2 >> 8) == '\0') {
          *puVar5 = uVar2 & 0xff;
          goto joined_r0x10018b55;
        }
        if ((uVar2 & 0xff0000) == 0) {
          *puVar5 = uVar2 & 0xffff;
          goto joined_r0x10018b55;
        }
        if ((uVar2 & 0xff000000) == 0) {
          *puVar5 = uVar2;
          goto joined_r0x10018b55;
        }
      }
      *puVar5 = uVar2;
      puVar5 = puVar5 + 1;
      uVar4 = uVar4 - 1;
joined_r0x10018aae:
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
LAB_10018aeb:
        *(char *)puVar5 = cVar3;
        puVar5 = (uint *)((int)puVar5 + 1);
      }
      return _Dest;
    }
    _Count = _Count - 1;
  } while (_Count != 0);
  return _Dest;
}



/* ==== FUN_10018b70 @ 10018b70 ==== 
 * signature: undefined4 * __cdecl FUN_10018b70(undefined4 * param_1, undefined4 * param_2, uint param_3)
 * body: 10018b70-10018bca;10018bcc-10018bd2;10018be0-10018c08;10018d08-10018d2d
 */

undefined4 * __cdecl FUN_10018b70(undefined4 *param_1,undefined4 *param_2,uint param_3)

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
          goto switchD_10018d27_caseD_2;
        case 3:
          goto switchD_10018d27_caseD_3;
        }
        goto switchD_10018d27_caseD_1;
      }
    }
    else {
      switch(param_3) {
      case 0:
        goto switchD_10018d27_caseD_0;
      case 1:
        goto switchD_10018d27_caseD_1;
      case 2:
        goto switchD_10018d27_caseD_2;
      case 3:
        goto switchD_10018d27_caseD_3;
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
              goto switchD_10018d27_caseD_2;
            case 3:
              goto switchD_10018d27_caseD_3;
            }
            goto switchD_10018d27_caseD_1;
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
              goto switchD_10018d27_caseD_2;
            case 3:
              goto switchD_10018d27_caseD_3;
            }
            goto switchD_10018d27_caseD_1;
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
              goto switchD_10018d27_caseD_2;
            case 3:
              goto switchD_10018d27_caseD_3;
            }
            goto switchD_10018d27_caseD_1;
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
switchD_10018d27_caseD_1:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      return param_1;
    case 2:
switchD_10018d27_caseD_2:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      return param_1;
    case 3:
switchD_10018d27_caseD_3:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar3 + 1);
      return param_1;
    }
switchD_10018d27_caseD_0:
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
        goto switchD_10018ba5_caseD_2;
      case 3:
        goto switchD_10018ba5_caseD_3;
      }
      goto switchD_10018ba5_caseD_1;
    }
  }
  else {
    switch(param_3) {
    case 0:
      goto switchD_10018ba5_caseD_0;
    case 1:
      goto switchD_10018ba5_caseD_1;
    case 2:
      goto switchD_10018ba5_caseD_2;
    case 3:
      goto switchD_10018ba5_caseD_3;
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
            goto switchD_10018ba5_caseD_2;
          case 3:
            goto switchD_10018ba5_caseD_3;
          }
          goto switchD_10018ba5_caseD_1;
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
            goto switchD_10018ba5_caseD_2;
          case 3:
            goto switchD_10018ba5_caseD_3;
          }
          goto switchD_10018ba5_caseD_1;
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
            goto switchD_10018ba5_caseD_2;
          case 3:
            goto switchD_10018ba5_caseD_3;
          }
          goto switchD_10018ba5_caseD_1;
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
switchD_10018ba5_caseD_1:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    return param_1;
  case 2:
switchD_10018ba5_caseD_2:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    return param_1;
  case 3:
switchD_10018ba5_caseD_3:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)param_2 + 2);
    return param_1;
  }
switchD_10018ba5_caseD_0:
  return param_1;
}



/* ==== FUN_10018c09 @ 10018c09 ==== 
 * signature: undefined __fastcall FUN_10018c09(uint param_1, uint param_2)
 * body: 10018c09-10018c2e
 */

void __fastcall FUN_10018c09(uint param_1,uint param_2)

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
                    /* WARNING: Could not recover jumptable at 0x10018caf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_10018ba5::switchdataD_10018cb8)[param_2 & param_1])();
    return;
  default:
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
                    /* WARNING: Could not recover jumptable at 0x10018c28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_10018ba5::switchdataD_10018cb8)[param_2 & param_1])();
    return;
  }
}



/* ==== switchD_10018bbd::caseD_3 @ 10018c30 ==== 
 * signature: undefined caseD_3(void)
 * body: 10018c30-10018c48;10018c6c-10018cb5;10018cd0-10018cda;10018cdc-10018cec
 */

void __fastcall switchD_10018bbd::caseD_3(uint param_1,uint param_2)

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
                    /* WARNING: Could not recover jumptable at 0x10018caf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_10018ba5::switchdataD_10018cb8)[param_2 & param_1])();
    return;
  default:
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
                    /* WARNING: Could not recover jumptable at 0x10018c42. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_10018ba5::switchdataD_10018cb8)[param_2 & param_1])();
    return;
  }
}



/* ==== FUN_10018c49 @ 10018c49 ==== 
 * signature: undefined __fastcall FUN_10018c49(undefined2 * param_1, uint param_2)
 * body: 10018c49-10018c4b
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_10018c49(undefined2 *param_1,uint param_2)

{
  byte *pbVar1;
  uint uVar2;
  uint *puVar3;
  byte bVar4;
  uint *in_EAX;
  byte bVar5;
  byte bVar6;
  int unaff_EBX;
  undefined4 *unaff_EDI;
  undefined2 in_ES;
  undefined2 in_CS;
  bool bVar7;
  bool bVar8;
  
  puVar3 = (uint *)*unaff_EDI;
  *param_1 = in_ES;
  (&stack0x8c941001)[(int)param_1 * 4] =
       (&stack0x8c941001)[(int)param_1 * 4] + (char)unaff_EBX + (in_EAX < puVar3);
  uVar2 = *in_EAX;
  *in_EAX = *in_EAX + param_2;
  *(undefined2 *)((int)(param_1 + 0xc64208) + (int)in_EAX) = in_CS;
  pbVar1 = &stack0x00000001 + (int)param_1 * 4;
  bVar6 = (byte)((uint)unaff_EBX >> 8);
  bVar4 = *pbVar1 + bVar6;
  bVar7 = CARRY1(*pbVar1,bVar6) || CARRY1(bVar4,CARRY4(uVar2,param_2));
  *pbVar1 = bVar4 + CARRY4(uVar2,param_2);
  pbVar1 = &stack0x00000001 + (int)param_1 * 4;
  bVar6 = (byte)(param_2 >> 8);
  bVar4 = *pbVar1 + bVar6;
  bVar8 = CARRY1(*pbVar1,bVar6) || CARRY1(bVar4,bVar7);
  *pbVar1 = bVar4 + bVar7;
  pbVar1 = &stack0x00000001 + (int)param_1 * 4;
  bVar4 = *pbVar1;
  bVar5 = (byte)((uint)param_1 >> 8);
  bVar6 = *pbVar1 + bVar5;
  *pbVar1 = bVar6 + bVar8;
  *(char *)(unaff_EBX + -0x761b71bc) =
       *(char *)(unaff_EBX + -0x761b71bc) + (char)param_1 +
       (CARRY1(bVar4,bVar5) || CARRY1(bVar6,bVar8));
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== FUN_10018cb6 @ 10018cb6 ==== 
 * signature: char __fastcall FUN_10018cb6(undefined2 * param_1, undefined4 param_2)
 * body: 10018cb6-10018cb7
 */

char __fastcall FUN_10018cb6(undefined2 *param_1,undefined4 param_2)

{
  byte *pbVar1;
  byte bVar2;
  char cVar3;
  int in_EAX;
  byte bVar4;
  int unaff_EBX;
  undefined4 *puVar5;
  undefined4 *unaff_EBP;
  undefined2 in_ES;
  byte bVar6;
  undefined4 uStack_8;
  
  puVar5 = (undefined4 *)&stack0xfffffffc;
  cVar3 = '\x0f';
  do {
    unaff_EBP = unaff_EBP + -1;
    puVar5 = puVar5 + -1;
    *puVar5 = *unaff_EBP;
    cVar3 = cVar3 + -1;
  } while ('\0' < cVar3);
  pbVar1 = (byte *)((int)param_1 + in_EAX + 0x18cdc10);
  bVar6 = *pbVar1 & 1;
  *pbVar1 = *pbVar1 >> 1 | *pbVar1 << 7;
  bVar4 = (byte)((uint)param_2 >> 8);
  bVar2 = (byte)in_EAX + bVar4;
  *param_1 = in_ES;
  *(char *)(unaff_EBX + 0x5f5e0845) =
       *(char *)(unaff_EBX + 0x5f5e0845) + (char)param_1 +
       (CARRY1((byte)in_EAX,bVar4) || CARRY1(bVar2,bVar6));
  return bVar2 + bVar6;
}



/* ==== switchD_10018ba5::caseD_0 @ 10018cc8 ==== 
 * signature: undefined4 __stdcall caseD_0(void)
 * body: 10018cc8-10018cce
 */

undefined4 switchD_10018ba5::caseD_0(void)

{
  int unaff_EBP;
  
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_10018ced @ 10018ced ==== 
 * signature: undefined4 __stdcall FUN_10018ced(void)
 * body: 10018ced-10018d06
 */

undefined4 FUN_10018ced(void)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = *unaff_ESI;
  unaff_EDI[1] = unaff_ESI[1];
  unaff_EDI[2] = unaff_ESI[2];
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_10018d2e @ 10018d2e ==== 
 * signature: undefined __fastcall FUN_10018d2e(int param_1)
 * body: 10018d2e-10018d38
 */

void __fastcall FUN_10018d2e(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x10018d32. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&PTR_caseD_0_10018e00)[-param_1])();
  return;
}



/* ==== FUN_10018d39 @ 10018d39 ==== 
 * signature: undefined4 __fastcall FUN_10018d39(int param_1)
 * body: 10018d39-10018d5a;10018d68-10018d84
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_10018d39(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int unaff_EBP;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  
  switch(param_1) {
  case 0:
    goto switchD_10018d27_caseD_0;
  case 1:
switchD_10018d27_caseD_1:
    *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
    return *(undefined4 *)(unaff_EBP + 8);
  case 2:
switchD_10018d27_caseD_2:
    *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
    *(undefined1 *)((int)unaff_EDI + 2) = *(undefined1 *)((int)unaff_ESI + 2);
    return *(undefined4 *)(unaff_EBP + 8);
  case 3:
switchD_10018d27_caseD_3:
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
LAB_10018d30:
                    /* WARNING: Could not recover jumptable at 0x10018d32. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar1 = (*(code *)(&PTR_caseD_0_10018e00)[-(uVar2 >> 2)])();
        return uVar1;
      }
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *unaff_EDI = *unaff_ESI;
        unaff_ESI = unaff_ESI + -1;
        unaff_EDI = unaff_EDI + -1;
      }
      switch(uVar2 & 3) {
      case 1:
        goto switchD_10018d27_caseD_1;
      case 2:
        goto switchD_10018d27_caseD_2;
      case 3:
        goto switchD_10018d27_caseD_3;
      }
      break;
    case 2:
      *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
      uVar3 = uVar2 >> 2;
      *(undefined1 *)((int)unaff_EDI + 2) = *(undefined1 *)((int)unaff_ESI + 2);
      unaff_ESI = (undefined4 *)((int)unaff_ESI + -2);
      unaff_EDI = (undefined4 *)((int)unaff_EDI + -2);
      if (uVar3 < 8) goto LAB_10018d30;
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *unaff_EDI = *unaff_ESI;
        unaff_ESI = unaff_ESI + -1;
        unaff_EDI = unaff_EDI + -1;
      }
      switch(uVar2 & 3) {
      case 1:
        goto switchD_10018d27_caseD_1;
      case 2:
        goto switchD_10018d27_caseD_2;
      case 3:
        goto switchD_10018d27_caseD_3;
      }
      break;
    case 3:
      *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
      *(undefined1 *)((int)unaff_EDI + 2) = *(undefined1 *)((int)unaff_ESI + 2);
      uVar3 = uVar2 >> 2;
      *(undefined1 *)((int)unaff_EDI + 1) = *(undefined1 *)((int)unaff_ESI + 1);
      unaff_ESI = (undefined4 *)((int)unaff_ESI + -3);
      unaff_EDI = (undefined4 *)((int)unaff_EDI + -3);
      if (uVar3 < 8) goto LAB_10018d30;
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *unaff_EDI = *unaff_ESI;
        unaff_ESI = unaff_ESI + -1;
        unaff_EDI = unaff_EDI + -1;
      }
      switch(uVar2 & 3) {
      case 1:
        goto switchD_10018d27_caseD_1;
      case 2:
        goto switchD_10018d27_caseD_2;
      case 3:
        goto switchD_10018d27_caseD_3;
      }
    }
switchD_10018d27_caseD_0:
    return *(undefined4 *)(unaff_EBP + 8);
  }
}



/* ==== FUN_10018d85 @ 10018d85 ==== 
 * signature: undefined __fastcall FUN_10018d85(uint param_1, uint param_2)
 * body: 10018d85-10018dae
 */

void __fastcall FUN_10018d85(uint param_1,uint param_2)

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
                    /* WARNING: Could not recover jumptable at 0x10018e47. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_10018d27::switchdataD_10018e50)[param_2 & param_1])();
    return;
  default:
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + -1;
      puVar3 = puVar3 + -1;
    }
                    /* WARNING: Could not recover jumptable at 0x10018da8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_10018d27::switchdataD_10018e50)[param_2 & param_1])();
    return;
  }
}



/* ==== switchD_10018d4d::caseD_3 @ 10018db0 ==== 
 * signature: undefined caseD_3(void)
 * body: 10018db0-10018de0;10018e04-10018e4d;10018e68-10018e74;10018e8c-10018ea4
 */

void __fastcall switchD_10018d4d::caseD_3(uint param_1,uint param_2)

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
                    /* WARNING: Could not recover jumptable at 0x10018e47. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_10018d27::switchdataD_10018e50)[param_2 & param_1])();
    return;
  default:
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + -1;
      puVar3 = puVar3 + -1;
    }
                    /* WARNING: Could not recover jumptable at 0x10018dda. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_10018d27::switchdataD_10018e50)[param_2 & param_1])();
    return;
  }
}



/* ==== FUN_10018de1 @ 10018de1 ==== 
 * signature: undefined __fastcall FUN_10018de1(char param_1, uint param_2)
 * body: 10018de1-10018de3
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_10018de1(char param_1,uint param_2)

{
  uint uVar1;
  char cVar2;
  undefined4 in_EAX;
  undefined3 uVar5;
  uint *puVar4;
  int unaff_EBX;
  int *piVar3;
  
  uVar5 = (undefined3)((uint)in_EAX >> 8);
  cVar2 = (char)in_EAX + -0x72;
  piVar3 = (int *)CONCAT31(uVar5,cVar2);
  *piVar3 = *piVar3 + param_2;
  puVar4 = (uint *)(CONCAT31(uVar5,cVar2) | 0x8e);
  uVar1 = *puVar4;
  *puVar4 = *puVar4 + param_2;
  cVar2 = (char)puVar4 + -0x72 + CARRY4(uVar1,param_2);
  puVar4 = (uint *)CONCAT31(uVar5,cVar2);
  uVar1 = *puVar4;
  *puVar4 = *puVar4 + param_2;
  cVar2 = (cVar2 + 'r') - CARRY4(uVar1,param_2);
  piVar3 = (int *)CONCAT31(uVar5,cVar2);
  *piVar3 = *piVar3 + param_2;
  piVar3 = (int *)(CONCAT31(uVar5,cVar2) & 0xffffff8e);
  *piVar3 = *piVar3 + param_2;
  uVar5 = (undefined3)((uint)piVar3 >> 8);
  cVar2 = (char)piVar3 + 'r';
  piVar3 = (int *)CONCAT31(uVar5,cVar2);
  *piVar3 = *piVar3 + param_2;
  puVar4 = (uint *)(CONCAT31(uVar5,cVar2) ^ 0x8e);
  uVar1 = *puVar4;
  *puVar4 = *puVar4 + param_2;
  *(char *)(unaff_EBX + -0x76e371bc) =
       *(char *)(unaff_EBX + -0x76e371bc) + param_1 + CARRY4(uVar1,param_2);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== FUN_10018e4e @ 10018e4e ==== 
 * signature: undefined __fastcall FUN_10018e4e(undefined4 param_1, uint param_2)
 * body: 10018e4e-10018e4f
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_10018e4e(undefined4 param_1,uint param_2)

{
  uint uVar1;
  char cVar2;
  uint *puVar3;
  undefined3 uVar5;
  int *piVar4;
  int *in_EAX;
  int unaff_EBX;
  int unaff_ESI;
  undefined2 in_CS;
  char in_CF;
  
  *(char *)((int)in_EAX + -0x72) =
       *(char *)((int)in_EAX + -0x72) + (char)((uint)param_1 >> 8) + in_CF;
  *in_EAX = *in_EAX + param_2;
  if (-1 < *in_EAX) {
    *in_EAX = *in_EAX + param_2;
    *(undefined2 *)(unaff_ESI + 0x458b1001) = in_CS;
    *(byte *)(unaff_ESI + 0x5f) = *(byte *)(unaff_ESI + 0x5f) | (byte)unaff_EBX;
    return;
  }
  puVar3 = (uint *)((uint)in_EAX | 0x8e);
  uVar1 = *puVar3;
  *puVar3 = *puVar3 + param_2;
  uVar5 = (undefined3)((uint)in_EAX >> 8);
  cVar2 = (char)puVar3 + -0x72 + CARRY4(uVar1,param_2);
  puVar3 = (uint *)CONCAT31(uVar5,cVar2);
  uVar1 = *puVar3;
  *puVar3 = *puVar3 + param_2;
  cVar2 = (cVar2 + 'r') - CARRY4(uVar1,param_2);
  piVar4 = (int *)CONCAT31(uVar5,cVar2);
  *piVar4 = *piVar4 + param_2;
  piVar4 = (int *)(CONCAT31(uVar5,cVar2) & 0xffffff8e);
  *piVar4 = *piVar4 + param_2;
  uVar5 = (undefined3)((uint)piVar4 >> 8);
  cVar2 = (char)piVar4 + 'r';
  piVar4 = (int *)CONCAT31(uVar5,cVar2);
  *piVar4 = *piVar4 + param_2;
  puVar3 = (uint *)(CONCAT31(uVar5,cVar2) ^ 0x8e);
  uVar1 = *puVar3;
  *puVar3 = *puVar3 + param_2;
  *(char *)(unaff_EBX + -0x76e371bc) =
       *(char *)(unaff_EBX + -0x76e371bc) + (char)param_1 + CARRY4(uVar1,param_2);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== switchD_10018d27::caseD_0 @ 10018e60 ==== 
 * signature: undefined4 __stdcall caseD_0(void)
 * body: 10018e60-10018e66
 */

undefined4 switchD_10018d27::caseD_0(void)

{
  int unaff_EBP;
  
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_10018e75 @ 10018e75 ==== 
 * signature: undefined4 __stdcall FUN_10018e75(void)
 * body: 10018e75-10018e8a
 */

undefined4 FUN_10018e75(void)

{
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  *(undefined1 *)(unaff_EDI + 3) = *(undefined1 *)(unaff_ESI + 3);
  *(undefined1 *)(unaff_EDI + 2) = *(undefined1 *)(unaff_ESI + 2);
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_10018eb0 @ 10018eb0 ==== 
 * signature: uint * __cdecl FUN_10018eb0(uint * param_1, char * param_2)
 * body: 10018eb0-10018f2f;10019010-10019014
 */

uint * __cdecl FUN_10018eb0(uint *param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  uint *puVar4;
  uint uVar5;
  char cVar6;
  uint uVar7;
  char *pcVar8;
  uint uVar9;
  uint *puVar10;
  
  cVar3 = *param_2;
  if (cVar3 == '\0') {
    return param_1;
  }
  if (param_2[1] == '\0') {
    while (((uint)param_1 & 3) != 0) {
      uVar5 = *param_1;
      if ((char)uVar5 == cVar3) {
        return param_1;
      }
      param_1 = (uint *)((int)param_1 + 1);
      if ((char)uVar5 == '\0') {
        return (uint *)0x0;
      }
    }
    while( true ) {
      while( true ) {
        uVar5 = *param_1;
        uVar9 = uVar5 ^ CONCAT22(CONCAT11(cVar3,cVar3),CONCAT11(cVar3,cVar3));
        uVar7 = uVar5 ^ 0xffffffff ^ uVar5 + 0x7efefeff;
        puVar10 = param_1 + 1;
        if (((uVar9 ^ 0xffffffff ^ uVar9 + 0x7efefeff) & 0x81010100) != 0) break;
        param_1 = puVar10;
        if ((uVar7 & 0x81010100) != 0) {
          if ((uVar7 & 0x1010100) != 0) {
            return (uint *)0x0;
          }
          if ((uVar5 + 0x7efefeff & 0x80000000) == 0) {
            return (uint *)0x0;
          }
        }
      }
      uVar5 = *param_1;
      if ((char)uVar5 == cVar3) {
        return param_1;
      }
      if ((char)uVar5 == '\0') {
        return (uint *)0x0;
      }
      cVar6 = (char)(uVar5 >> 8);
      if (cVar6 == cVar3) {
        return (uint *)((int)param_1 + 1);
      }
      if (cVar6 == '\0') {
        return (uint *)0x0;
      }
      cVar6 = (char)(uVar5 >> 0x10);
      if (cVar6 == cVar3) {
        return (uint *)((int)param_1 + 2);
      }
      if (cVar6 == '\0') break;
      cVar6 = (char)(uVar5 >> 0x18);
      if (cVar6 == cVar3) {
        return (uint *)((int)param_1 + 3);
      }
      param_1 = puVar10;
      if (cVar6 == '\0') {
        return (uint *)0x0;
      }
    }
    return (uint *)0x0;
  }
  do {
    cVar6 = (char)*param_1;
    do {
      while (puVar10 = param_1, param_1 = (uint *)((int)puVar10 + 1), cVar6 != cVar3) {
        if (cVar6 == '\0') {
          return (uint *)0x0;
        }
        cVar6 = *(char *)param_1;
      }
      cVar6 = *(char *)param_1;
      pcVar8 = param_2;
      puVar4 = puVar10;
    } while (cVar6 != param_2[1]);
    do {
      if (pcVar8[2] == '\0') {
        return puVar10;
      }
      if (*(char *)((int)puVar4 + 2) != pcVar8[2]) break;
      pcVar1 = pcVar8 + 3;
      if (*pcVar1 == '\0') {
        return puVar10;
      }
      pcVar2 = (char *)((int)puVar4 + 3);
      pcVar8 = pcVar8 + 2;
      puVar4 = (uint *)((int)puVar4 + 2);
    } while (*pcVar1 == *pcVar2);
  } while( true );
}



/* ==== FUN_10018f30 @ 10018f30 ==== 
 * signature: undefined __cdecl FUN_10018f30(int * param_1)
 * body: 10018f30-1001900b
 */

void __cdecl FUN_10018f30(int *param_1)

{
  DWORD DVar1;
  int iVar2;
  _TIME_ZONE_INFORMATION local_d0;
  _SYSTEMTIME local_24;
  _SYSTEMTIME local_14;
  
  GetLocalTime(&local_14);
  GetSystemTime(&local_24);
  if (local_24.wMinute == DAT_10024b78._2_2_) {
    if (local_24.wHour == (WORD)DAT_10024b78) {
      if (local_24.wDay == DAT_10024b74._2_2_) {
        if (local_24.wMonth == DAT_10024b70._2_2_) {
          if (local_24.wYear == (WORD)DAT_10024b70) goto LAB_10018fda;
        }
      }
    }
  }
  DVar1 = GetTimeZoneInformation(&local_d0);
  if (DVar1 == 0xffffffff) {
    DAT_10024b68 = -1;
  }
  else if (((DVar1 == 2) && (local_d0.DaylightDate.wMonth != 0)) && (local_d0.DaylightBias != 0)) {
    DAT_10024b68 = 1;
  }
  else {
    DAT_10024b68 = 0;
  }
  DAT_10024b70._0_2_ = local_24.wYear;
  DAT_10024b70._2_2_ = local_24.wMonth;
  DAT_10024b74._0_2_ = local_24.wDayOfWeek;
  DAT_10024b74._2_2_ = local_24.wDay;
  DAT_10024b78._0_2_ = local_24.wHour;
  DAT_10024b78._2_2_ = local_24.wMinute;
  DAT_10024b7c._0_2_ = local_24.wSecond;
  DAT_10024b7c._2_2_ = local_24.wMilliseconds;
LAB_10018fda:
  iVar2 = FUN_1001b3c8((uint)local_14.wYear,(uint)local_14.wMonth,(uint)local_14.wDay,
                       (uint)local_14.wHour,(uint)local_14.wMinute,(uint)local_14.wSecond,
                       DAT_10024b68);
  if (param_1 != (int *)0x0) {
    *param_1 = iVar2;
  }
  return;
}



/* ==== FUN_10019015 @ 10019015 ==== 
 * signature: uint * __stdcall FUN_10019015(uint * param_1, char param_2)
 * body: 10019015-1001901f
 */

uint * FUN_10019015(uint *param_1,char param_2)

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



/* ==== FUN_10019020 @ 10019020 ==== 
 * signature: uint * __cdecl FUN_10019020(uint * param_1, char param_2)
 * body: 10019020-100190db
 */

uint * __cdecl FUN_10019020(uint *param_1,char param_2)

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



/* ==== _strncmp @ 100190e0 ==== 
 * signature: int __cdecl _strncmp(char * _Str1, char * _Str2, size_t _MaxCount)
 * body: 100190e0-10019117
 * note: Library Function - Single Match  _strncmp  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strncmp
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

int __cdecl _strncmp(char *_Str1,char *_Str2,size_t _MaxCount)

{
  char cVar1;
  char cVar2;
  size_t sVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  
  uVar5 = 0;
  sVar3 = _MaxCount;
  pcVar6 = _Str1;
  if (_MaxCount != 0) {
    do {
      if (sVar3 == 0) break;
      sVar3 = sVar3 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    iVar4 = _MaxCount - sVar3;
    do {
      pcVar6 = _Str2;
      pcVar7 = _Str1;
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      pcVar7 = _Str1 + 1;
      pcVar6 = _Str2 + 1;
      cVar2 = *_Str1;
      cVar1 = *_Str2;
      _Str2 = pcVar6;
      _Str1 = pcVar7;
    } while (cVar1 == cVar2);
    uVar5 = 0;
    if ((byte)pcVar6[-1] <= (byte)pcVar7[-1]) {
      if (pcVar6[-1] == pcVar7[-1]) {
        return 0;
      }
      uVar5 = 0xfffffffe;
    }
    uVar5 = ~uVar5;
  }
  return uVar5;
}



/* ==== FUN_10019120 @ 10019120 ==== 
 * signature: uint * __cdecl FUN_10019120(uint * param_1, uint * param_2)
 * body: 10019120-10019126
 */

uint * __cdecl FUN_10019120(uint *param_1,uint *param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  
  puVar4 = param_1;
  while (((uint)param_2 & 3) != 0) {
    bVar1 = (byte)*param_2;
    uVar3 = (uint)bVar1;
    param_2 = (uint *)((int)param_2 + 1);
    if (bVar1 == 0) goto LAB_10019208;
    *(byte *)puVar4 = bVar1;
    puVar4 = (uint *)((int)puVar4 + 1);
  }
  do {
    uVar2 = *param_2;
    uVar3 = *param_2;
    param_2 = param_2 + 1;
    if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {
      if ((char)uVar3 == '\0') {
LAB_10019208:
        *(byte *)puVar4 = (byte)uVar3;
        return param_1;
      }
      if ((char)(uVar3 >> 8) == '\0') {
        *(short *)puVar4 = (short)uVar3;
        return param_1;
      }
      if ((uVar3 & 0xff0000) == 0) {
        *(short *)puVar4 = (short)uVar3;
        *(byte *)((int)puVar4 + 2) = 0;
        return param_1;
      }
      if ((uVar3 & 0xff000000) == 0) {
        *puVar4 = uVar3;
        return param_1;
      }
    }
    *puVar4 = uVar3;
    puVar4 = puVar4 + 1;
  } while( true );
}



/* ==== FUN_10019127 @ 10019127 ==== 
 * signature: uint * __stdcall FUN_10019127(uint * param_1, uint * param_2)
 * body: 10019127-1001912f
 */

uint * FUN_10019127(uint *param_1,uint *param_2)

{
  byte bVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  
  puVar3 = param_1;
  do {
    if (((uint)puVar3 & 3) == 0) goto LAB_1001914c;
    uVar4 = *puVar3;
    puVar3 = (uint *)((int)puVar3 + 1);
  } while ((byte)uVar4 != 0);
  goto LAB_1001917f;
  while( true ) {
    if ((uVar4 & 0xff0000) == 0) {
      puVar5 = (uint *)((int)puVar5 + 2);
      goto joined_r0x1001919b;
    }
    if ((uVar4 & 0xff000000) == 0) break;
LAB_1001914c:
    do {
      puVar5 = puVar3;
      puVar3 = puVar5 + 1;
    } while (((*puVar5 ^ 0xffffffff ^ *puVar5 + 0x7efefeff) & 0x81010100) == 0);
    uVar4 = *puVar5;
    if ((char)uVar4 == '\0') goto joined_r0x1001919b;
    if ((char)(uVar4 >> 8) == '\0') {
      puVar5 = (uint *)((int)puVar5 + 1);
      goto joined_r0x1001919b;
    }
  }
LAB_1001917f:
  puVar5 = (uint *)((int)puVar3 + -1);
joined_r0x1001919b:
  do {
    if (((uint)param_2 & 3) == 0) {
      do {
        uVar2 = *param_2;
        uVar4 = *param_2;
        param_2 = param_2 + 1;
        if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {
          if ((char)uVar4 == '\0') {
LAB_10019208:
            *(byte *)puVar5 = (byte)uVar4;
            return param_1;
          }
          if ((char)(uVar4 >> 8) == '\0') {
            *(short *)puVar5 = (short)uVar4;
            return param_1;
          }
          if ((uVar4 & 0xff0000) == 0) {
            *(short *)puVar5 = (short)uVar4;
            *(byte *)((int)puVar5 + 2) = 0;
            return param_1;
          }
          if ((uVar4 & 0xff000000) == 0) {
            *puVar5 = uVar4;
            return param_1;
          }
        }
        *puVar5 = uVar4;
        puVar5 = puVar5 + 1;
      } while( true );
    }
    bVar1 = (byte)*param_2;
    uVar4 = (uint)bVar1;
    param_2 = (uint *)((int)param_2 + 1);
    if (bVar1 == 0) goto LAB_10019208;
    *(byte *)puVar5 = bVar1;
    puVar5 = (uint *)((int)puVar5 + 1);
  } while( true );
}



/* ==== FUN_10019130 @ 10019130 ==== 
 * signature: uint * __cdecl FUN_10019130(uint * param_1, uint * param_2)
 * body: 10019130-1001920f
 */

uint * __cdecl FUN_10019130(uint *param_1,uint *param_2)

{
  byte bVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  
  puVar3 = param_1;
  do {
    if (((uint)puVar3 & 3) == 0) goto LAB_1001914c;
    uVar4 = *puVar3;
    puVar3 = (uint *)((int)puVar3 + 1);
  } while ((byte)uVar4 != 0);
  goto LAB_1001917f;
  while( true ) {
    if ((uVar4 & 0xff0000) == 0) {
      puVar5 = (uint *)((int)puVar5 + 2);
      goto joined_r0x1001919b;
    }
    if ((uVar4 & 0xff000000) == 0) break;
LAB_1001914c:
    do {
      puVar5 = puVar3;
      puVar3 = puVar5 + 1;
    } while (((*puVar5 ^ 0xffffffff ^ *puVar5 + 0x7efefeff) & 0x81010100) == 0);
    uVar4 = *puVar5;
    if ((char)uVar4 == '\0') goto joined_r0x1001919b;
    if ((char)(uVar4 >> 8) == '\0') {
      puVar5 = (uint *)((int)puVar5 + 1);
      goto joined_r0x1001919b;
    }
  }
LAB_1001917f:
  puVar5 = (uint *)((int)puVar3 + -1);
joined_r0x1001919b:
  do {
    if (((uint)param_2 & 3) == 0) {
      do {
        uVar2 = *param_2;
        uVar4 = *param_2;
        param_2 = param_2 + 1;
        if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {
          if ((char)uVar4 == '\0') {
LAB_10019208:
            *(byte *)puVar5 = (byte)uVar4;
            return param_1;
          }
          if ((char)(uVar4 >> 8) == '\0') {
            *(short *)puVar5 = (short)uVar4;
            return param_1;
          }
          if ((uVar4 & 0xff0000) == 0) {
            *(short *)puVar5 = (short)uVar4;
            *(byte *)((int)puVar5 + 2) = 0;
            return param_1;
          }
          if ((uVar4 & 0xff000000) == 0) {
            *puVar5 = uVar4;
            return param_1;
          }
        }
        *puVar5 = uVar4;
        puVar5 = puVar5 + 1;
      } while( true );
    }
    bVar1 = (byte)*param_2;
    uVar4 = (uint)bVar1;
    param_2 = (uint *)((int)param_2 + 1);
    if (bVar1 == 0) goto LAB_10019208;
    *(byte *)puVar5 = bVar1;
    puVar5 = (uint *)((int)puVar5 + 1);
  } while( true );
}



/* ==== FUN_10019210 @ 10019210 ==== 
 * signature: undefined4 __stdcall FUN_10019210(undefined4 param_1, int param_2)
 * body: 10019210-100192e8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10019210(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == 1) {
    DAT_10024bfc = GetVersion();
    iVar1 = FUN_1001988c(1);
    if (iVar1 != 0) {
      _DAT_10024c08 = DAT_10024bfc >> 8 & 0xff;
      _DAT_10024c04 = DAT_10024bfc & 0xff;
      DAT_10024bfc = DAT_10024bfc >> 0x10;
      _DAT_10024c00 = _DAT_10024c04 * 0x100 + _DAT_10024c08;
      iVar1 = FUN_1001b13c();
      if (iVar1 != 0) {
        DAT_10025c24 = GetCommandLineA();
        DAT_10024b84 = FUN_1001b9a0();
        FUN_1001b48a();
        FUN_1001b753();
        FUN_1001b69a();
        FUN_100195f9();
        DAT_10024b80 = DAT_10024b80 + 1;
        goto LAB_100192e3;
      }
      FUN_100198e9();
    }
LAB_10019270:
    uVar2 = 0;
  }
  else {
    if (param_2 == 0) {
      if (DAT_10024b80 < 1) goto LAB_10019270;
      DAT_10024b80 = DAT_10024b80 + -1;
      if (DAT_10024c34 == 0) {
        FUN_10019637();
      }
      FUN_1001b646();
      FUN_1001b190();
      FUN_100198e9();
    }
    else if (param_2 == 3) {
      FUN_1001b228((undefined *)0x0);
    }
LAB_100192e3:
    uVar2 = 1;
  }
  return uVar2;
}



/* ==== entry @ 100192e9 ==== 
 * signature: int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 100192e9-10019385
 */

int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = param_2;
  iVar2 = DAT_10024b80;
  if (param_2 != 0) {
    if ((param_2 != 1) && (param_2 != 2)) goto LAB_10019331;
    if ((DAT_10025c28 != (code *)0x0) &&
       (iVar2 = (*DAT_10025c28)(param_1,param_2,param_3), iVar2 == 0)) {
      return 0;
    }
    iVar2 = FUN_10019210(param_1,param_2);
  }
  if (iVar2 == 0) {
    return 0;
  }
LAB_10019331:
  iVar2 = FUN_10001000(param_1);
  if (param_2 == 1) {
    if (iVar2 != 0) {
      return iVar2;
    }
    FUN_10019210(param_1,0);
  }
  if ((param_2 != 0) && (param_2 != 3)) {
    return iVar2;
  }
  iVar3 = FUN_10019210(param_1,param_2);
  param_2 = iVar2;
  if (iVar3 == 0) {
    param_2 = 0;
  }
  if (param_2 != 0) {
    if (DAT_10025c28 != (code *)0x0) {
      iVar2 = (*DAT_10025c28)(param_1,iVar1,param_3);
      return iVar2;
    }
    return param_2;
  }
  return 0;
}



/* ==== __amsg_exit @ 10019386 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 10019386-100193b5
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 2003 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 100193b6-100193b8
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 2003 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_10024b8c == 1) || ((DAT_10024b8c == 0 && (DAT_10024b90 == 1)))) {
    FUN_1001bad2();
  }
  FUN_1001bb0b(param_1);
  (*(code *)PTR___exit_10022380)(0xff);
  return;
}



/* ==== FUN_100193b9 @ 100193b9 ==== 
 * signature: undefined __stdcall FUN_100193b9(void)
 * body: 100193b9-100193e1
 */

void FUN_100193b9(void)

{
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_100223c8);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_100223b8);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_100223a8);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10022388);
  return;
}



/* ==== FUN_100193e2 @ 100193e2 ==== 
 * signature: undefined __stdcall FUN_100193e2(void)
 * body: 100193e2-1001944d
 */

void FUN_100193e2(void)

{
  undefined **ppuVar1;
  
  ppuVar1 = (undefined **)&DAT_10022384;
  do {
    if (((((LPCRITICAL_SECTION)*ppuVar1 != (LPCRITICAL_SECTION)0x0) &&
         (ppuVar1 != &PTR_DAT_100223c8)) && (ppuVar1 != &PTR_DAT_100223b8)) &&
       ((ppuVar1 != &PTR_DAT_100223a8 && (ppuVar1 != &PTR_DAT_10022388)))) {
      DeleteCriticalSection((LPCRITICAL_SECTION)*ppuVar1);
      FUN_10017f96(*ppuVar1);
    }
    ppuVar1 = ppuVar1 + 1;
  } while ((int)ppuVar1 < 0x10022444);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_100223a8);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_100223b8);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_100223c8);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10022388);
  return;
}



/* ==== FUN_1001944e @ 1001944e ==== 
 * signature: undefined __cdecl FUN_1001944e(int param_1)
 * body: 1001944e-100194ae
 */

void __cdecl FUN_1001944e(int param_1)

{
  int *piVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  
  piVar1 = &DAT_10022384 + param_1;
  if ((&DAT_10022384)[param_1] == 0) {
    lpCriticalSection = _malloc(0x18);
    if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
      __amsg_exit(0x11);
    }
    FUN_1001944e(0x11);
    if (*piVar1 == 0) {
      InitializeCriticalSection(lpCriticalSection);
      *piVar1 = (int)lpCriticalSection;
    }
    else {
      FUN_10017f96((undefined *)lpCriticalSection);
    }
    FUN_100194af(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)*piVar1);
  return;
}



/* ==== FUN_100194af @ 100194af ==== 
 * signature: undefined __cdecl FUN_100194af(int param_1)
 * body: 100194af-100194c3
 */

void __cdecl FUN_100194af(int param_1)

{
  LeaveCriticalSection((LPCRITICAL_SECTION)(&DAT_10022384)[param_1]);
  return;
}



/* ==== __mbsnbicoll @ 100194c4 ==== 
 * signature: int __cdecl __mbsnbicoll(uchar * _Str1, uchar * _Str2, size_t _MaxCount)
 * body: 100194c4-10019502
 * note: Library Function - Single Match  __mbsnbicoll  Library: Visual Studio 2003 Release
 */

/* Library Function - Single Match
    __mbsnbicoll
   
   Library: Visual Studio 2003 Release */

int __cdecl __mbsnbicoll(uchar *_Str1,uchar *_Str2,size_t _MaxCount)

{
  int iVar1;
  
  if (_MaxCount == 0) {
    return 0;
  }
  iVar1 = FUN_1001bc5e(DAT_10025ac4,1,_Str1,_MaxCount,_Str2,_MaxCount,DAT_100258a0);
  if (iVar1 == 0) {
    return 0x7fffffff;
  }
  return iVar1 + -2;
}



/* ==== _strlen @ 10019510 ==== 
 * signature: size_t __cdecl _strlen(char * _Str)
 * body: 10019510-1001958a
 * note: Library Function - Single Match  _strlen  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strlen
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

size_t __cdecl _strlen(char *_Str)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  
  puVar2 = (uint *)_Str;
  do {
    if (((uint)puVar2 & 3) == 0) goto LAB_10019530;
    uVar1 = *puVar2;
    puVar2 = (uint *)((int)puVar2 + 1);
  } while ((char)uVar1 != '\0');
LAB_10019563:
  return (size_t)((int)puVar2 + (-1 - (int)_Str));
LAB_10019530:
  do {
    do {
      puVar3 = puVar2;
      puVar2 = puVar3 + 1;
    } while (((*puVar3 ^ 0xffffffff ^ *puVar3 + 0x7efefeff) & 0x81010100) == 0);
    uVar1 = *puVar3;
    if ((char)uVar1 == '\0') {
      return (int)puVar3 - (int)_Str;
    }
    if ((char)(uVar1 >> 8) == '\0') {
      return (size_t)((int)puVar3 + (1 - (int)_Str));
    }
    if ((uVar1 & 0xff0000) == 0) {
      return (size_t)((int)puVar3 + (2 - (int)_Str));
    }
  } while ((uVar1 & 0xff000000) != 0);
  goto LAB_10019563;
}



/* ==== FUN_1001958b @ 1001958b ==== 
 * signature: undefined4 __stdcall FUN_1001958b(void)
 * body: 1001958b-100195f8
 */

undefined4 FUN_1001958b(void)

{
  LPCWSTR lpWideCharStr;
  size_t _Size;
  uint *lpMultiByteStr;
  int iVar1;
  undefined4 *puVar2;
  
  lpWideCharStr = (LPCWSTR)*DAT_10024c20;
  puVar2 = DAT_10024c20;
  while( true ) {
    if (lpWideCharStr == (LPCWSTR)0x0) {
      return 0;
    }
    _Size = WideCharToMultiByte(1,0,lpWideCharStr,-1,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
    if (((_Size == 0) || (lpMultiByteStr = _malloc(_Size), lpMultiByteStr == (uint *)0x0)) ||
       (iVar1 = WideCharToMultiByte(1,0,(LPCWSTR)*puVar2,-1,(LPSTR)lpMultiByteStr,_Size,(LPCSTR)0x0,
                                    (LPBOOL)0x0), iVar1 == 0)) break;
    FUN_1001c2fa(lpMultiByteStr,0);
    lpWideCharStr = (LPCWSTR)puVar2[1];
    puVar2 = puVar2 + 1;
  }
  return 0xffffffff;
}



/* ==== FUN_100195f9 @ 100195f9 ==== 
 * signature: undefined __stdcall FUN_100195f9(void)
 * body: 100195f9-10019625
 */

void FUN_100195f9(void)

{
  if (DAT_10025c20 != (code *)0x0) {
    (*DAT_10025c20)();
  }
  FUN_100196fd((undefined4 *)&DAT_10021008,(undefined4 *)&DAT_10021010);
  FUN_100196fd((undefined4 *)&DAT_10021000,(undefined4 *)&DAT_10021004);
  return;
}



/* ==== __exit @ 10019626 ==== 
 * signature: noreturn void __cdecl __exit(int _Code)
 * body: 10019626-10019636
 * note: Library Function - Single Match  __exit  Library: Visual Studio 2003 Release
 */

/* Library Function - Single Match
    __exit
   
   Library: Visual Studio 2003 Release */

void __cdecl __exit(int _Code)

{
  FUN_10019646(_Code,1,0);
  return;
}



/* ==== FUN_10019637 @ 10019637 ==== 
 * signature: undefined __stdcall FUN_10019637(void)
 * body: 10019637-10019645
 */

void FUN_10019637(void)

{
  FUN_10019646(0,0,1);
  return;
}



/* ==== FUN_10019646 @ 10019646 ==== 
 * signature: undefined __cdecl FUN_10019646(UINT param_1, int param_2, int param_3)
 * body: 10019646-100196e8
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 100196e9-100196ea
 */

void __cdecl FUN_10019646(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  FUN_100196eb();
  if (DAT_10024c38 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  DAT_10024c34 = 1;
  DAT_10024c30 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_10025c1c != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_10025c18 - 4), DAT_10025c1c <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_10025c1c <= puVar1);
    }
    FUN_100196fd((undefined4 *)&DAT_10021014,(undefined4 *)&DAT_10021018);
  }
  FUN_100196fd((undefined4 *)&DAT_1002101c,(undefined4 *)&DAT_10021020);
  if (param_3 == 0) {
    DAT_10024c38 = 1;
                    /* WARNING: Subroutine does not return */
    ExitProcess(param_1);
  }
  FUN_100196f4();
  return;
}



/* ==== FUN_100196eb @ 100196eb ==== 
 * signature: undefined __stdcall FUN_100196eb(void)
 * body: 100196eb-100196f3
 */

void FUN_100196eb(void)

{
  FUN_1001944e(0xd);
  return;
}



/* ==== FUN_100196f4 @ 100196f4 ==== 
 * signature: undefined __stdcall FUN_100196f4(void)
 * body: 100196f4-100196fc
 */

void FUN_100196f4(void)

{
  FUN_100194af(0xd);
  return;
}



/* ==== FUN_100196fd @ 100196fd ==== 
 * signature: undefined __cdecl FUN_100196fd(undefined4 * param_1, undefined4 * param_2)
 * body: 100196fd-10019716
 */

void __cdecl FUN_100196fd(undefined4 *param_1,undefined4 *param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    if ((code *)*param_1 != (code *)0x0) {
      (*(code *)*param_1)();
    }
  }
  return;
}



/* ==== FUN_10019717 @ 10019717 ==== 
 * signature: undefined __cdecl FUN_10019717(undefined4 * param_1)
 * body: 10019717-10019743
 */

void __cdecl FUN_10019717(undefined4 *param_1)

{
  int iVar1;
  HMODULE pHVar2;
  
  *param_1 = 0;
  pHVar2 = GetModuleHandleA((LPCSTR)0x0);
  if (((short)pHVar2->unused == 0x5a4d) && (iVar1 = pHVar2[0xf].unused, iVar1 != 0)) {
    *(undefined1 *)param_1 = *(undefined1 *)((int)&pHVar2[6].unused + iVar1 + 2);
    *(undefined1 *)((int)param_1 + 1) = *(undefined1 *)((int)&pHVar2[6].unused + iVar1 + 3);
  }
  return;
}



/* ==== FUN_10019744 @ 10019744 ==== 
 * signature: int __stdcall FUN_10019744(void)
 * body: 10019744-1001988b
 */

int FUN_10019744(void)

{
  char cVar1;
  byte bVar2;
  BOOL BVar3;
  DWORD DVar4;
  int iVar5;
  uint *puVar6;
  byte *pbVar7;
  char *pcVar8;
  byte *this;
  byte unaff_BL;
  undefined4 local_1230;
  char local_1a0 [260];
  DWORD local_9c;
  uint local_98;
  DWORD local_8c;
  CHAR aCStackY_18 [4];
  
  FUN_10018980();
  local_9c = 0x94;
  BVar3 = GetVersionExA((LPOSVERSIONINFOA)&local_9c);
  if (((BVar3 == 0) || (local_8c != 2)) || (local_98 < 5)) {
    aCStackY_18[0] = -0x62;
    aCStackY_18[1] = -0x69;
    aCStackY_18[2] = '\x01';
    aCStackY_18[3] = '\x10';
    DVar4 = GetEnvironmentVariableA("__MSVCRT_HEAP_SELECT",(LPSTR)&local_1230,0x1090);
    if (DVar4 != 0) {
      pcVar8 = (char *)&local_1230;
      while ((char)local_1230 != '\0') {
        cVar1 = *pcVar8;
        if (('`' < cVar1) && (cVar1 < '{')) {
          *pcVar8 = cVar1 + -0x20;
        }
        pcVar8 = pcVar8 + 1;
        local_1230._0_1_ = *pcVar8;
      }
      builtin_memcpy(aCStackY_18,"ܗ\x01\x10",4);
      iVar5 = _strncmp("__GLOBAL_HEAP_SELECTED",(char *)&local_1230,0x16);
      if (iVar5 == 0) {
        puVar6 = &local_1230;
      }
      else {
        aCStackY_18[0] = -2;
        aCStackY_18[1] = -0x69;
        aCStackY_18[2] = '\x01';
        aCStackY_18[3] = '\x10';
        GetModuleFileNameA((HMODULE)0x0,local_1a0,0x104);
        pcVar8 = local_1a0;
        while (local_1a0[0] != '\0') {
          cVar1 = *pcVar8;
          if (('`' < cVar1) && (cVar1 < '{')) {
            *pcVar8 = cVar1 + -0x20;
          }
          pcVar8 = pcVar8 + 1;
          local_1a0[0] = *pcVar8;
        }
        puVar6 = FUN_10018eb0(&local_1230,local_1a0);
      }
      if ((puVar6 != (uint *)0x0) && (puVar6 = FUN_10019020(puVar6,','), puVar6 != (uint *)0x0)) {
        pbVar7 = (byte *)((int)puVar6 + 1);
        bVar2 = *pbVar7;
        this = pbVar7;
        while (bVar2 != 0) {
          if (*this == 0x3b) {
            *this = 0;
          }
          else {
            this = this + 1;
          }
          bVar2 = *this;
        }
        aCStackY_18[0] = 'd';
        aCStackY_18[1] = -0x68;
        aCStackY_18[2] = '\x01';
        aCStackY_18[3] = '\x10';
        iVar5 = FUN_1001c540(this,pbVar7,(int *)0x0,&DAT_0000000a);
        if (iVar5 == 2) {
          return 2;
        }
        if (iVar5 == 3) {
          return 3;
        }
        if (iVar5 == 1) {
          return 1;
        }
      }
    }
    FUN_10019717((undefined4 *)&stack0xfffffff8);
    iVar5 = 3 - (uint)(unaff_BL < 6);
  }
  else {
    iVar5 = 1;
  }
  return iVar5;
}



/* ==== FUN_1001988c @ 1001988c ==== 
 * signature: undefined4 __cdecl FUN_1001988c(int param_1)
 * body: 1001988c-100198e8
 */

undefined4 __cdecl FUN_1001988c(int param_1)

{
  undefined **ppuVar1;
  
  DAT_10025c08 = HeapCreate((uint)(param_1 == 0),0x1000,0);
  if (DAT_10025c08 != (HANDLE)0x0) {
    DAT_10025c0c = FUN_10019744();
    if (DAT_10025c0c == 3) {
      ppuVar1 = (undefined **)FUN_10019991(0x3f8);
    }
    else {
      if (DAT_10025c0c != 2) {
        return 1;
      }
      ppuVar1 = FUN_1001a4d8();
    }
    if (ppuVar1 != (undefined **)0x0) {
      return 1;
    }
    HeapDestroy(DAT_10025c08);
  }
  return 0;
}



/* ==== FUN_100198e9 @ 100198e9 ==== 
 * signature: undefined __stdcall FUN_100198e9(void)
 * body: 100198e9-10019990
 */

void FUN_100198e9(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined **ppuVar3;
  
  if (DAT_10025c0c == 3) {
    iVar1 = 0;
    if (0 < DAT_10025bfc) {
      puVar2 = (undefined4 *)((int)DAT_10025c00 + 0xc);
      do {
        VirtualFree((LPVOID)*puVar2,0x100000,0x4000);
        VirtualFree((LPVOID)*puVar2,0,0x8000);
        HeapFree(DAT_10025c08,0,(LPVOID)puVar2[1]);
        puVar2 = puVar2 + 5;
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_10025bfc);
    }
    HeapFree(DAT_10025c08,0,DAT_10025c00);
  }
  else if (DAT_10025c0c == 2) {
    ppuVar3 = &PTR_LOOP_10022458;
    do {
      if (ppuVar3[4] != (undefined *)0x0) {
        VirtualFree(ppuVar3[4],0,0x8000);
      }
      ppuVar3 = (undefined **)*ppuVar3;
    } while (ppuVar3 != &PTR_LOOP_10022458);
  }
  HeapDestroy(DAT_10025c08);
  return;
}



/* ==== FUN_10019991 @ 10019991 ==== 
 * signature: undefined4 __cdecl FUN_10019991(undefined4 param_1)
 * body: 10019991-100199d8
 */

undefined4 __cdecl FUN_10019991(undefined4 param_1)

{
  DAT_10025c00 = HeapAlloc(DAT_10025c08,0,0x140);
  if (DAT_10025c00 == (LPVOID)0x0) {
    return 0;
  }
  DAT_10025bf8 = 0;
  DAT_10025bfc = 0;
  DAT_10025bf4 = DAT_10025c00;
  DAT_10025c04 = param_1;
  DAT_10025bec = 0x10;
  return 1;
}



/* ==== FUN_100199d9 @ 100199d9 ==== 
 * signature: uint __cdecl FUN_100199d9(int param_1)
 * body: 100199d9-10019a03
 */

uint __cdecl FUN_100199d9(int param_1)

{
  uint uVar1;
  
  uVar1 = DAT_10025c00;
  while( true ) {
    if (DAT_10025c00 + DAT_10025bfc * 0x14 <= uVar1) {
      return 0;
    }
    if ((uint)(param_1 - *(int *)(uVar1 + 0xc)) < 0x100000) break;
    uVar1 = uVar1 + 0x14;
  }
  return uVar1;
}



/* ==== FUN_10019a04 @ 10019a04 ==== 
 * signature: undefined __cdecl FUN_10019a04(uint * param_1, int param_2)
 * body: 10019a04-10019d2c
 */

void __cdecl FUN_10019a04(uint *param_1,int param_2)

{
  char *pcVar1;
  uint *puVar2;
  int *piVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  uint uVar9;
  uint *puVar10;
  uint *puVar11;
  uint *puVar12;
  uint uVar13;
  uint uVar14;
  uint local_8;
  
  uVar5 = param_1[4];
  puVar12 = (uint *)(param_2 + -4);
  uVar14 = param_2 - param_1[3] >> 0xf;
  piVar3 = (int *)(uVar14 * 0x204 + 0x144 + uVar5);
  uVar13 = *puVar12;
  local_8 = uVar13 - 1;
  if ((local_8 & 1) == 0) {
    uVar6 = *(uint *)(local_8 + (int)puVar12);
    uVar7 = *(uint *)(param_2 + -8);
    if ((uVar6 & 1) == 0) {
      uVar9 = ((int)uVar6 >> 4) - 1;
      if (0x3f < uVar9) {
        uVar9 = 0x3f;
      }
      if (*(int *)((int)puVar12 + uVar13 + 3) == *(int *)((int)puVar12 + uVar13 + 7)) {
        if (uVar9 < 0x20) {
          pcVar1 = (char *)(uVar9 + 4 + uVar5);
          uVar9 = ~(0x80000000U >> ((byte)uVar9 & 0x1f));
          puVar10 = (uint *)(uVar5 + 0x44 + uVar14 * 4);
          *puVar10 = *puVar10 & uVar9;
          *pcVar1 = *pcVar1 + -1;
          if (*pcVar1 == '\0') {
            *param_1 = *param_1 & uVar9;
          }
        }
        else {
          pcVar1 = (char *)(uVar9 + 4 + uVar5);
          uVar9 = ~(0x80000000U >> ((byte)uVar9 - 0x20 & 0x1f));
          puVar10 = (uint *)(uVar5 + 0xc4 + uVar14 * 4);
          *puVar10 = *puVar10 & uVar9;
          *pcVar1 = *pcVar1 + -1;
          if (*pcVar1 == '\0') {
            param_1[1] = param_1[1] & uVar9;
          }
        }
      }
      local_8 = local_8 + uVar6;
      *(undefined4 *)(*(int *)((int)puVar12 + uVar13 + 7) + 4) =
           *(undefined4 *)((int)puVar12 + uVar13 + 3);
      *(undefined4 *)(*(int *)((int)puVar12 + uVar13 + 3) + 8) =
           *(undefined4 *)((int)puVar12 + uVar13 + 7);
    }
    puVar10 = (uint *)(((int)local_8 >> 4) - 1);
    if ((uint *)0x3f < puVar10) {
      puVar10 = (uint *)0x3f;
    }
    puVar11 = param_1;
    if ((uVar7 & 1) == 0) {
      puVar12 = (uint *)((int)puVar12 - uVar7);
      puVar11 = (uint *)(((int)uVar7 >> 4) - 1);
      if ((uint *)0x3f < puVar11) {
        puVar11 = (uint *)0x3f;
      }
      local_8 = local_8 + uVar7;
      puVar10 = (uint *)(((int)local_8 >> 4) - 1);
      if ((uint *)0x3f < puVar10) {
        puVar10 = (uint *)0x3f;
      }
      if (puVar11 != puVar10) {
        if (puVar12[1] == puVar12[2]) {
          if (puVar11 < (uint *)0x20) {
            uVar13 = ~(0x80000000U >> ((byte)puVar11 & 0x1f));
            puVar2 = (uint *)(uVar5 + 0x44 + uVar14 * 4);
            *puVar2 = *puVar2 & uVar13;
            pcVar1 = (char *)((int)puVar11 + uVar5 + 4);
            *pcVar1 = *pcVar1 + -1;
            if (*pcVar1 == '\0') {
              *param_1 = *param_1 & uVar13;
            }
          }
          else {
            uVar13 = ~(0x80000000U >> ((byte)puVar11 - 0x20 & 0x1f));
            puVar2 = (uint *)(uVar5 + 0xc4 + uVar14 * 4);
            *puVar2 = *puVar2 & uVar13;
            pcVar1 = (char *)((int)puVar11 + uVar5 + 4);
            *pcVar1 = *pcVar1 + -1;
            if (*pcVar1 == '\0') {
              param_1[1] = param_1[1] & uVar13;
            }
          }
        }
        *(uint *)(puVar12[2] + 4) = puVar12[1];
        *(uint *)(puVar12[1] + 8) = puVar12[2];
      }
    }
    if (((uVar7 & 1) != 0) || (puVar11 != puVar10)) {
      puVar12[1] = piVar3[(int)puVar10 * 2 + 1];
      puVar12[2] = (uint)(piVar3 + (int)puVar10 * 2);
      (piVar3 + (int)puVar10 * 2)[1] = (int)puVar12;
      *(uint **)(puVar12[1] + 8) = puVar12;
      if (puVar12[1] == puVar12[2]) {
        cVar4 = *(char *)((int)puVar10 + uVar5 + 4);
        *(char *)((int)puVar10 + uVar5 + 4) = cVar4 + '\x01';
        bVar8 = (byte)puVar10;
        if (puVar10 < (uint *)0x20) {
          if (cVar4 == '\0') {
            *param_1 = *param_1 | 0x80000000U >> (bVar8 & 0x1f);
          }
          puVar10 = (uint *)(uVar5 + 0x44 + uVar14 * 4);
          *puVar10 = *puVar10 | 0x80000000U >> (bVar8 & 0x1f);
        }
        else {
          if (cVar4 == '\0') {
            param_1[1] = param_1[1] | 0x80000000U >> (bVar8 - 0x20 & 0x1f);
          }
          puVar10 = (uint *)(uVar5 + 0xc4 + uVar14 * 4);
          *puVar10 = *puVar10 | 0x80000000U >> (bVar8 - 0x20 & 0x1f);
        }
      }
    }
    *puVar12 = local_8;
    *(uint *)((local_8 - 4) + (int)puVar12) = local_8;
    *piVar3 = *piVar3 + -1;
    if (*piVar3 == 0) {
      if (DAT_10025bf8 != (uint *)0x0) {
        VirtualFree((LPVOID)(DAT_10025bf0 * 0x8000 + DAT_10025bf8[3]),0x8000,0x4000);
        DAT_10025bf8[2] = DAT_10025bf8[2] | 0x80000000U >> ((byte)DAT_10025bf0 & 0x1f);
        *(undefined4 *)(DAT_10025bf8[4] + 0xc4 + DAT_10025bf0 * 4) = 0;
        *(char *)(DAT_10025bf8[4] + 0x43) = *(char *)(DAT_10025bf8[4] + 0x43) + -1;
        if (*(char *)(DAT_10025bf8[4] + 0x43) == '\0') {
          DAT_10025bf8[1] = DAT_10025bf8[1] & 0xfffffffe;
        }
        if (DAT_10025bf8[2] == 0xffffffff) {
          VirtualFree((LPVOID)DAT_10025bf8[3],0,0x8000);
          HeapFree(DAT_10025c08,0,(LPVOID)DAT_10025bf8[4]);
          FUN_10018b70(DAT_10025bf8,DAT_10025bf8 + 5,
                       (DAT_10025bfc * 0x14 - (int)DAT_10025bf8) + -0x14 + DAT_10025c00);
          DAT_10025bfc = DAT_10025bfc + -1;
          if (DAT_10025bf8 < param_1) {
            param_1 = param_1 + -5;
          }
          DAT_10025bf4 = DAT_10025c00;
        }
      }
      DAT_10025bf8 = param_1;
      DAT_10025bf0 = uVar14;
    }
  }
  return;
}



/* ==== FUN_10019d2d @ 10019d2d ==== 
 * signature: int * __cdecl FUN_10019d2d(uint * param_1)
 * body: 10019d2d-1001a035
 */

int * __cdecl FUN_10019d2d(uint *param_1)

{
  char *pcVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  int iVar9;
  int *piVar10;
  uint *puVar11;
  uint *puVar12;
  uint uVar13;
  int iVar14;
  uint local_10;
  uint local_c;
  int local_8;
  
  puVar8 = DAT_10025c00 + DAT_10025bfc * 5;
  uVar6 = (int)param_1 + 0x17U & 0xfffffff0;
  iVar7 = ((int)((int)param_1 + 0x17U) >> 4) + -1;
  bVar5 = (byte)iVar7;
  param_1 = DAT_10025bf4;
  if (iVar7 < 0x20) {
    local_10 = 0xffffffff >> (bVar5 & 0x1f);
    local_c = 0xffffffff;
  }
  else {
    local_c = 0xffffffff >> (bVar5 - 0x20 & 0x1f);
    local_10 = 0;
  }
  for (; (param_1 < puVar8 && ((param_1[1] & local_c) == 0 && (*param_1 & local_10) == 0));
      param_1 = param_1 + 5) {
  }
  puVar11 = DAT_10025c00;
  if (param_1 == puVar8) {
    for (; (puVar11 < DAT_10025bf4 && ((puVar11[1] & local_c) == 0 && (*puVar11 & local_10) == 0));
        puVar11 = puVar11 + 5) {
    }
    param_1 = puVar11;
    if (puVar11 == DAT_10025bf4) {
      for (; (puVar11 < puVar8 && (puVar11[2] == 0)); puVar11 = puVar11 + 5) {
      }
      puVar12 = DAT_10025c00;
      param_1 = puVar11;
      if (puVar11 == puVar8) {
        for (; (puVar12 < DAT_10025bf4 && (puVar12[2] == 0)); puVar12 = puVar12 + 5) {
        }
        param_1 = puVar12;
        if ((puVar12 == DAT_10025bf4) && (param_1 = FUN_1001a036(), param_1 == (uint *)0x0)) {
          return (int *)0x0;
        }
      }
      iVar7 = FUN_1001a0e7((int)param_1);
      *(int *)param_1[4] = iVar7;
      if (*(int *)param_1[4] == -1) {
        return (int *)0x0;
      }
    }
  }
  piVar4 = (int *)param_1[4];
  local_8 = *piVar4;
  if ((local_8 == -1) ||
     ((piVar4[local_8 + 0x31] & local_c) == 0 && (piVar4[local_8 + 0x11] & local_10) == 0)) {
    local_8 = 0;
    puVar8 = (uint *)(piVar4 + 0x11);
    if ((piVar4[0x31] & local_c) == 0 && (piVar4[0x11] & local_10) == 0) {
      do {
        puVar11 = puVar8 + 0x21;
        local_8 = local_8 + 1;
        puVar8 = puVar8 + 1;
      } while ((*puVar11 & local_c) == 0 && (local_10 & *puVar8) == 0);
    }
  }
  iVar7 = 0;
  piVar2 = piVar4 + local_8 * 0x81 + 0x51;
  local_10 = piVar4[local_8 + 0x11] & local_10;
  if (local_10 == 0) {
    local_10 = piVar4[local_8 + 0x31] & local_c;
    iVar7 = 0x20;
  }
  for (; -1 < (int)local_10; local_10 = local_10 << 1) {
    iVar7 = iVar7 + 1;
  }
  piVar10 = (int *)piVar2[iVar7 * 2 + 1];
  iVar9 = *piVar10 - uVar6;
  iVar14 = (iVar9 >> 4) + -1;
  if (0x3f < iVar14) {
    iVar14 = 0x3f;
  }
  DAT_10025bf4 = param_1;
  if (iVar14 != iVar7) {
    if (piVar10[1] == piVar10[2]) {
      if (iVar7 < 0x20) {
        pcVar1 = (char *)((int)piVar4 + iVar7 + 4);
        uVar13 = ~(0x80000000U >> ((byte)iVar7 & 0x1f));
        piVar4[local_8 + 0x11] = uVar13 & piVar4[local_8 + 0x11];
        *pcVar1 = *pcVar1 + -1;
        if (*pcVar1 == '\0') {
          *param_1 = *param_1 & uVar13;
        }
      }
      else {
        pcVar1 = (char *)((int)piVar4 + iVar7 + 4);
        uVar13 = ~(0x80000000U >> ((byte)iVar7 - 0x20 & 0x1f));
        piVar4[local_8 + 0x31] = piVar4[local_8 + 0x31] & uVar13;
        *pcVar1 = *pcVar1 + -1;
        if (*pcVar1 == '\0') {
          param_1[1] = param_1[1] & uVar13;
        }
      }
    }
    *(int *)(piVar10[2] + 4) = piVar10[1];
    *(int *)(piVar10[1] + 8) = piVar10[2];
    if (iVar9 == 0) goto LAB_10019ff3;
    piVar10[1] = piVar2[iVar14 * 2 + 1];
    piVar10[2] = (int)(piVar2 + iVar14 * 2);
    (piVar2 + iVar14 * 2)[1] = (int)piVar10;
    *(int **)(piVar10[1] + 8) = piVar10;
    if (piVar10[1] == piVar10[2]) {
      cVar3 = *(char *)(iVar14 + 4 + (int)piVar4);
      bVar5 = (byte)iVar14;
      if (iVar14 < 0x20) {
        *(char *)(iVar14 + 4 + (int)piVar4) = cVar3 + '\x01';
        if (cVar3 == '\0') {
          *param_1 = *param_1 | 0x80000000U >> (bVar5 & 0x1f);
        }
        piVar4[local_8 + 0x11] = piVar4[local_8 + 0x11] | 0x80000000U >> (bVar5 & 0x1f);
      }
      else {
        *(char *)(iVar14 + 4 + (int)piVar4) = cVar3 + '\x01';
        if (cVar3 == '\0') {
          param_1[1] = param_1[1] | 0x80000000U >> (bVar5 - 0x20 & 0x1f);
        }
        piVar4[local_8 + 0x31] = piVar4[local_8 + 0x31] | 0x80000000U >> (bVar5 - 0x20 & 0x1f);
      }
    }
  }
  if (iVar9 != 0) {
    *piVar10 = iVar9;
    *(int *)(iVar9 + -4 + (int)piVar10) = iVar9;
  }
LAB_10019ff3:
  piVar10 = (int *)((int)piVar10 + iVar9);
  *piVar10 = uVar6 + 1;
  *(uint *)((int)piVar10 + (uVar6 - 4)) = uVar6 + 1;
  iVar7 = *piVar2;
  *piVar2 = iVar7 + 1;
  if (((iVar7 == 0) && (param_1 == DAT_10025bf8)) && (local_8 == DAT_10025bf0)) {
    DAT_10025bf8 = (uint *)0x0;
  }
  *piVar4 = local_8;
  return piVar10 + 1;
}



/* ==== FUN_1001a036 @ 1001a036 ==== 
 * signature: undefined4 * __stdcall FUN_1001a036(void)
 * body: 1001a036-1001a0e6
 */

undefined4 * FUN_1001a036(void)

{
  undefined4 *puVar1;
  LPVOID pvVar2;
  
  if (DAT_10025bfc == DAT_10025bec) {
    pvVar2 = HeapReAlloc(DAT_10025c08,0,DAT_10025c00,(DAT_10025bec * 5 + 0x50) * 4);
    if (pvVar2 == (LPVOID)0x0) {
      return (undefined4 *)0x0;
    }
    DAT_10025bec = DAT_10025bec + 0x10;
    DAT_10025c00 = pvVar2;
  }
  puVar1 = (undefined4 *)((int)DAT_10025c00 + DAT_10025bfc * 0x14);
  pvVar2 = HeapAlloc(DAT_10025c08,8,0x41c4);
  puVar1[4] = pvVar2;
  if (pvVar2 != (LPVOID)0x0) {
    pvVar2 = VirtualAlloc((LPVOID)0x0,0x100000,0x2000,4);
    puVar1[3] = pvVar2;
    if (pvVar2 != (LPVOID)0x0) {
      puVar1[2] = 0xffffffff;
      *puVar1 = 0;
      puVar1[1] = 0;
      DAT_10025bfc = DAT_10025bfc + 1;
      *(undefined4 *)puVar1[4] = 0xffffffff;
      return puVar1;
    }
    HeapFree(DAT_10025c08,0,(LPVOID)puVar1[4]);
  }
  return (undefined4 *)0x0;
}



/* ==== FUN_1001a0e7 @ 1001a0e7 ==== 
 * signature: int __cdecl FUN_1001a0e7(int param_1)
 * body: 1001a0e7-1001a1e1
 */

int __cdecl FUN_1001a0e7(int param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  LPVOID pvVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int *lpAddress;
  
  iVar3 = *(int *)(param_1 + 0x10);
  iVar9 = 0;
  for (iVar4 = *(int *)(param_1 + 8); -1 < iVar4; iVar4 = iVar4 << 1) {
    iVar9 = iVar9 + 1;
  }
  iVar8 = 0x3f;
  iVar4 = iVar9 * 0x204 + 0x144 + iVar3;
  iVar5 = iVar4;
  do {
    *(int *)(iVar5 + 8) = iVar5;
    *(int *)(iVar5 + 4) = iVar5;
    iVar5 = iVar5 + 8;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  lpAddress = (int *)(iVar9 * 0x8000 + *(int *)(param_1 + 0xc));
  pvVar6 = VirtualAlloc(lpAddress,0x8000,0x1000,4);
  if (pvVar6 == (LPVOID)0x0) {
    iVar9 = -1;
  }
  else {
    if (lpAddress <= lpAddress + 0x1c00) {
      piVar7 = lpAddress + 4;
      do {
        piVar7[-2] = -1;
        piVar7[0x3fb] = -1;
        piVar7[-1] = 0xff0;
        *piVar7 = (int)(piVar7 + 0x3ff);
        piVar7[1] = (int)(piVar7 + -0x401);
        piVar7[0x3fa] = 0xff0;
        piVar1 = piVar7 + 0x3fc;
        piVar7 = piVar7 + 0x400;
      } while (piVar1 <= lpAddress + 0x1c00);
    }
    *(int **)(iVar4 + 0x1fc) = lpAddress + 3;
    lpAddress[5] = iVar4 + 0x1f8;
    *(int **)(iVar4 + 0x200) = lpAddress + 0x1c03;
    lpAddress[0x1c04] = iVar4 + 0x1f8;
    *(undefined4 *)(iVar3 + 0x44 + iVar9 * 4) = 0;
    *(undefined4 *)(iVar3 + 0xc4 + iVar9 * 4) = 1;
    cVar2 = *(char *)(iVar3 + 0x43);
    *(char *)(iVar3 + 0x43) = cVar2 + '\x01';
    if (cVar2 == '\0') {
      *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 1;
    }
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & ~(0x80000000U >> ((byte)iVar9 & 0x1f));
  }
  return iVar9;
}



/* ==== FUN_1001a1e2 @ 1001a1e2 ==== 
 * signature: undefined4 __cdecl FUN_1001a1e2(uint * param_1, int param_2, int param_3)
 * body: 1001a1e2-1001a4d7
 */

undefined4 __cdecl FUN_1001a1e2(uint *param_1,int param_2,int param_3)

{
  char *pcVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  byte bVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint local_c;
  
  uVar5 = param_1[4];
  uVar12 = param_3 + 0x17U & 0xfffffff0;
  uVar10 = param_2 - param_1[3] >> 0xf;
  iVar3 = uVar10 * 0x204 + 0x144 + uVar5;
  iVar6 = *(int *)(param_2 + -4);
  iVar9 = iVar6 + -1;
  uVar13 = *(uint *)(iVar6 + -5 + param_2);
  iVar6 = iVar6 + -5 + param_2;
  if (iVar9 < (int)uVar12) {
    if (((uVar13 & 1) != 0) || ((int)(uVar13 + iVar9) < (int)uVar12)) {
      return 0;
    }
    local_c = ((int)uVar13 >> 4) - 1;
    if (0x3f < local_c) {
      local_c = 0x3f;
    }
    if (*(int *)(iVar6 + 4) == *(int *)(iVar6 + 8)) {
      if (local_c < 0x20) {
        pcVar1 = (char *)(local_c + 4 + uVar5);
        uVar11 = ~(0x80000000U >> ((byte)local_c & 0x1f));
        puVar7 = (uint *)(uVar5 + 0x44 + uVar10 * 4);
        *puVar7 = *puVar7 & uVar11;
        *pcVar1 = *pcVar1 + -1;
        if (*pcVar1 == '\0') {
          *param_1 = *param_1 & uVar11;
        }
      }
      else {
        pcVar1 = (char *)(local_c + 4 + uVar5);
        uVar11 = ~(0x80000000U >> ((byte)local_c - 0x20 & 0x1f));
        puVar7 = (uint *)(uVar5 + 0xc4 + uVar10 * 4);
        *puVar7 = *puVar7 & uVar11;
        *pcVar1 = *pcVar1 + -1;
        if (*pcVar1 == '\0') {
          param_1[1] = param_1[1] & uVar11;
        }
      }
    }
    *(undefined4 *)(*(int *)(iVar6 + 8) + 4) = *(undefined4 *)(iVar6 + 4);
    *(undefined4 *)(*(int *)(iVar6 + 4) + 8) = *(undefined4 *)(iVar6 + 8);
    iVar6 = uVar13 + (iVar9 - uVar12);
    if (0 < iVar6) {
      uVar13 = (iVar6 >> 4) - 1;
      iVar9 = param_2 + -4 + uVar12;
      if (0x3f < uVar13) {
        uVar13 = 0x3f;
      }
      iVar3 = iVar3 + uVar13 * 8;
      *(undefined4 *)(iVar9 + 4) = *(undefined4 *)(iVar3 + 4);
      *(int *)(iVar9 + 8) = iVar3;
      *(int *)(iVar3 + 4) = iVar9;
      *(int *)(*(int *)(iVar9 + 4) + 8) = iVar9;
      if (*(int *)(iVar9 + 4) == *(int *)(iVar9 + 8)) {
        cVar4 = *(char *)(uVar13 + 4 + uVar5);
        *(char *)(uVar13 + 4 + uVar5) = cVar4 + '\x01';
        bVar8 = (byte)uVar13;
        if (uVar13 < 0x20) {
          if (cVar4 == '\0') {
            *param_1 = *param_1 | 0x80000000U >> (bVar8 & 0x1f);
          }
          puVar7 = (uint *)(uVar5 + 0x44 + uVar10 * 4);
        }
        else {
          if (cVar4 == '\0') {
            param_1[1] = param_1[1] | 0x80000000U >> (bVar8 - 0x20 & 0x1f);
          }
          puVar7 = (uint *)(uVar5 + 0xc4 + uVar10 * 4);
          bVar8 = bVar8 - 0x20;
        }
        *puVar7 = *puVar7 | 0x80000000U >> (bVar8 & 0x1f);
      }
      piVar2 = (int *)(param_2 + -4 + uVar12);
      *piVar2 = iVar6;
      *(int *)(iVar6 + -4 + (int)piVar2) = iVar6;
    }
    *(uint *)(param_2 + -4) = uVar12 + 1;
    *(uint *)(param_2 + -8 + uVar12) = uVar12 + 1;
  }
  else if ((int)uVar12 < iVar9) {
    param_3 = iVar9 - uVar12;
    *(uint *)(param_2 + -4) = uVar12 + 1;
    piVar2 = (int *)(param_2 + -4 + uVar12);
    uVar11 = (param_3 >> 4) - 1;
    piVar2[-1] = uVar12 + 1;
    if (0x3f < uVar11) {
      uVar11 = 0x3f;
    }
    if ((uVar13 & 1) == 0) {
      uVar12 = ((int)uVar13 >> 4) - 1;
      if (0x3f < uVar12) {
        uVar12 = 0x3f;
      }
      if (*(int *)(iVar6 + 4) == *(int *)(iVar6 + 8)) {
        if (uVar12 < 0x20) {
          pcVar1 = (char *)(uVar12 + 4 + uVar5);
          uVar12 = ~(0x80000000U >> ((byte)uVar12 & 0x1f));
          puVar7 = (uint *)(uVar5 + 0x44 + uVar10 * 4);
          *puVar7 = *puVar7 & uVar12;
          *pcVar1 = *pcVar1 + -1;
          if (*pcVar1 == '\0') {
            *param_1 = *param_1 & uVar12;
          }
        }
        else {
          pcVar1 = (char *)(uVar12 + 4 + uVar5);
          uVar12 = ~(0x80000000U >> ((byte)uVar12 - 0x20 & 0x1f));
          puVar7 = (uint *)(uVar5 + 0xc4 + uVar10 * 4);
          *puVar7 = *puVar7 & uVar12;
          *pcVar1 = *pcVar1 + -1;
          if (*pcVar1 == '\0') {
            param_1[1] = param_1[1] & uVar12;
          }
        }
      }
      *(undefined4 *)(*(int *)(iVar6 + 8) + 4) = *(undefined4 *)(iVar6 + 4);
      *(undefined4 *)(*(int *)(iVar6 + 4) + 8) = *(undefined4 *)(iVar6 + 8);
      param_3 = param_3 + uVar13;
      uVar11 = (param_3 >> 4) - 1;
      if (0x3f < uVar11) {
        uVar11 = 0x3f;
      }
    }
    iVar6 = iVar3 + uVar11 * 8;
    piVar2[1] = *(int *)(iVar3 + 4 + uVar11 * 8);
    piVar2[2] = iVar6;
    *(int **)(iVar6 + 4) = piVar2;
    *(int **)(piVar2[1] + 8) = piVar2;
    if (piVar2[1] == piVar2[2]) {
      cVar4 = *(char *)(uVar11 + 4 + uVar5);
      *(char *)(uVar11 + 4 + uVar5) = cVar4 + '\x01';
      bVar8 = (byte)uVar11;
      if (uVar11 < 0x20) {
        if (cVar4 == '\0') {
          *param_1 = *param_1 | 0x80000000U >> (bVar8 & 0x1f);
        }
        puVar7 = (uint *)(uVar5 + 0x44 + uVar10 * 4);
      }
      else {
        if (cVar4 == '\0') {
          param_1[1] = param_1[1] | 0x80000000U >> (bVar8 - 0x20 & 0x1f);
        }
        puVar7 = (uint *)(uVar5 + 0xc4 + uVar10 * 4);
        bVar8 = bVar8 - 0x20;
      }
      *puVar7 = *puVar7 | 0x80000000U >> (bVar8 & 0x1f);
    }
    *piVar2 = param_3;
    *(int *)(param_3 + -4 + (int)piVar2) = param_3;
  }
  return 1;
}



/* ==== FUN_1001a4d8 @ 1001a4d8 ==== 
 * signature: undefined * * __stdcall FUN_1001a4d8(void)
 * body: 1001a4d8-1001a61b
 */

undefined ** FUN_1001a4d8(void)

{
  bool bVar1;
  int *lpAddress;
  LPVOID pvVar2;
  undefined **ppuVar3;
  int iVar4;
  undefined **lpMem;
  
  if (DAT_10022468 == -1) {
    lpMem = &PTR_LOOP_10022458;
  }
  else {
    lpMem = HeapAlloc(DAT_10025c08,0,0x2020);
    if (lpMem == (undefined **)0x0) {
      return (undefined **)0x0;
    }
  }
  lpAddress = VirtualAlloc((LPVOID)0x0,0x400000,0x2000,4);
  if (lpAddress != (int *)0x0) {
    pvVar2 = VirtualAlloc(lpAddress,0x10000,0x1000,4);
    if (pvVar2 != (LPVOID)0x0) {
      if (lpMem == &PTR_LOOP_10022458) {
        if (PTR_LOOP_10022458 == (undefined *)0x0) {
          PTR_LOOP_10022458 = (undefined *)&PTR_LOOP_10022458;
        }
        if (PTR_LOOP_1002245c == (undefined *)0x0) {
          PTR_LOOP_1002245c = (undefined *)&PTR_LOOP_10022458;
        }
      }
      else {
        *lpMem = (undefined *)&PTR_LOOP_10022458;
        lpMem[1] = PTR_LOOP_1002245c;
        PTR_LOOP_1002245c = (undefined *)lpMem;
        *(undefined ***)lpMem[1] = lpMem;
      }
      lpMem[5] = (undefined *)(lpAddress + 0x100000);
      ppuVar3 = lpMem + 6;
      lpMem[3] = (undefined *)(lpMem + 0x26);
      lpMem[4] = (undefined *)lpAddress;
      lpMem[2] = (undefined *)ppuVar3;
      iVar4 = 0;
      do {
        bVar1 = 0xf < iVar4;
        iVar4 = iVar4 + 1;
        *ppuVar3 = (undefined *)((bVar1 - 1 & 0xf1) - 1);
        ppuVar3[1] = (undefined *)0xf1;
        ppuVar3 = ppuVar3 + 2;
      } while (iVar4 < 0x400);
      _memset(lpAddress,0,0x10000);
      for (; lpAddress < lpMem[4] + 0x10000; lpAddress = lpAddress + 0x400) {
        *(undefined1 *)(lpAddress + 0x3e) = 0xff;
        *lpAddress = (int)(lpAddress + 2);
        lpAddress[1] = 0xf0;
      }
      return lpMem;
    }
    VirtualFree(lpAddress,0,0x8000);
  }
  if (lpMem != &PTR_LOOP_10022458) {
    HeapFree(DAT_10025c08,0,lpMem);
  }
  return (undefined **)0x0;
}



/* ==== FUN_1001a61c @ 1001a61c ==== 
 * signature: undefined __cdecl FUN_1001a61c(undefined * * param_1)
 * body: 1001a61c-1001a671
 */

void __cdecl FUN_1001a61c(undefined **param_1)

{
  VirtualFree(param_1[4],0,0x8000);
  if ((undefined **)PTR_LOOP_10024478 == param_1) {
    PTR_LOOP_10024478 = param_1[1];
  }
  if (param_1 != &PTR_LOOP_10022458) {
    *(undefined **)param_1[1] = *param_1;
    *(undefined **)(*param_1 + 4) = param_1[1];
    HeapFree(DAT_10025c08,0,param_1);
    return;
  }
  DAT_10022468 = 0xffffffff;
  return;
}



/* ==== FUN_1001a672 @ 1001a672 ==== 
 * signature: undefined __cdecl FUN_1001a672(int param_1)
 * body: 1001a672-1001a733
 */

void __cdecl FUN_1001a672(int param_1)

{
  BOOL BVar1;
  undefined **ppuVar2;
  int iVar3;
  undefined **ppuVar4;
  undefined **ppuVar5;
  int local_8;
  
  ppuVar4 = (undefined **)PTR_LOOP_1002245c;
  do {
    ppuVar5 = ppuVar4;
    if (ppuVar4[4] != (undefined *)0xffffffff) {
      local_8 = 0;
      ppuVar5 = ppuVar4 + 0x804;
      iVar3 = 0x3ff000;
      do {
        if (*ppuVar5 == (undefined *)0xf0) {
          BVar1 = VirtualFree(ppuVar4[4] + iVar3,0x1000,0x4000);
          if (BVar1 != 0) {
            *ppuVar5 = (undefined *)0xffffffff;
            DAT_10024c3c = DAT_10024c3c + -1;
            if (((undefined **)ppuVar4[3] == (undefined **)0x0) || (ppuVar5 < ppuVar4[3])) {
              ppuVar4[3] = (undefined *)ppuVar5;
            }
            local_8 = local_8 + 1;
            param_1 = param_1 + -1;
            if (param_1 == 0) break;
          }
        }
        iVar3 = iVar3 + -0x1000;
        ppuVar5 = ppuVar5 + -2;
      } while (-1 < iVar3);
      ppuVar5 = (undefined **)ppuVar4[1];
      if ((local_8 != 0) && (ppuVar4[6] == (undefined *)0xffffffff)) {
        ppuVar2 = ppuVar4 + 8;
        iVar3 = 1;
        do {
          if (*ppuVar2 != (undefined *)0xffffffff) break;
          iVar3 = iVar3 + 1;
          ppuVar2 = ppuVar2 + 2;
        } while (iVar3 < 0x400);
        if (iVar3 == 0x400) {
          FUN_1001a61c(ppuVar4);
        }
      }
    }
    if ((ppuVar5 == (undefined **)PTR_LOOP_1002245c) || (ppuVar4 = ppuVar5, param_1 < 1)) {
      return;
    }
  } while( true );
}



/* ==== FUN_1001a734 @ 1001a734 ==== 
 * signature: int __cdecl FUN_1001a734(undefined * param_1, undefined4 * param_2, uint * param_3)
 * body: 1001a734-1001a78a
 */

int __cdecl FUN_1001a734(undefined *param_1,undefined4 *param_2,uint *param_3)

{
  undefined **ppuVar1;
  uint uVar2;
  
  ppuVar1 = &PTR_LOOP_10022458;
  while ((param_1 <= ppuVar1[4] || (ppuVar1[5] <= param_1))) {
    ppuVar1 = (undefined **)*ppuVar1;
    if (ppuVar1 == &PTR_LOOP_10022458) {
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



/* ==== FUN_1001a78b @ 1001a78b ==== 
 * signature: undefined __cdecl FUN_1001a78b(int param_1, int param_2, byte * param_3)
 * body: 1001a78b-1001a7cf
 */

void __cdecl FUN_1001a78b(int param_1,int param_2,byte *param_3)

{
  int *piVar1;
  
  piVar1 = (int *)(param_1 + 0x18 + (param_2 - *(int *)(param_1 + 0x10) >> 0xc) * 8);
  *piVar1 = *piVar1 + (uint)*param_3;
  *param_3 = 0;
  piVar1[1] = 0xf1;
  if ((*piVar1 == 0xf0) && (DAT_10024c3c = DAT_10024c3c + 1, DAT_10024c3c == 0x20)) {
    FUN_1001a672(0x10);
  }
  return;
}



/* ==== FUN_1001a7d0 @ 1001a7d0 ==== 
 * signature: int * __cdecl FUN_1001a7d0(uint param_1)
 * body: 1001a7d0-1001a9d7
 */

/* WARNING: Type propagation algorithm not settling */

int * __cdecl FUN_1001a7d0(uint param_1)

{
  uint *puVar1;
  undefined **ppuVar2;
  undefined *puVar3;
  int *piVar4;
  int *piVar5;
  undefined **ppuVar6;
  int *piVar7;
  uint *puVar8;
  undefined **ppuVar9;
  int local_8;
  
  piVar7 = (int *)PTR_LOOP_10024478;
  do {
    if (piVar7[4] != -1) {
      puVar8 = (uint *)piVar7[2];
      piVar4 = (int *)(((int)puVar8 + (-0x18 - (int)piVar7) >> 3) * 0x1000 + piVar7[4]);
      if (puVar8 < piVar7 + 0x806) {
        do {
          if (((int)param_1 <= (int)*puVar8) && (param_1 < puVar8[1])) {
            piVar5 = (int *)FUN_1001a9d8(piVar4,*puVar8,param_1);
            if (piVar5 != (int *)0x0) goto LAB_1001a89b;
            puVar8[1] = param_1;
          }
          puVar8 = puVar8 + 2;
          piVar4 = piVar4 + 0x400;
        } while (puVar8 < piVar7 + 0x806);
      }
      puVar1 = (uint *)piVar7[2];
      piVar4 = (int *)piVar7[4];
      for (puVar8 = (uint *)(piVar7 + 6); puVar8 < puVar1; puVar8 = puVar8 + 2) {
        if (((int)param_1 <= (int)*puVar8) && (param_1 < puVar8[1])) {
          piVar5 = (int *)FUN_1001a9d8(piVar4,*puVar8,param_1);
          if (piVar5 != (int *)0x0) {
LAB_1001a89b:
            PTR_LOOP_10024478 = (undefined *)piVar7;
            *puVar8 = *puVar8 - param_1;
            piVar7[2] = (int)puVar8;
            return piVar5;
          }
          puVar8[1] = param_1;
        }
        piVar4 = piVar4 + 0x400;
      }
    }
    piVar7 = (int *)*piVar7;
    if (piVar7 == (int *)PTR_LOOP_10024478) {
      ppuVar9 = &PTR_LOOP_10022458;
      while ((ppuVar9[4] == (undefined *)0xffffffff || (ppuVar9[3] == (undefined *)0x0))) {
        ppuVar9 = (undefined **)*ppuVar9;
        if (ppuVar9 == &PTR_LOOP_10022458) {
          ppuVar9 = FUN_1001a4d8();
          if (ppuVar9 == (undefined **)0x0) {
            return (int *)0x0;
          }
          piVar7 = (int *)ppuVar9[4];
          *(char *)(piVar7 + 2) = (char)param_1;
          PTR_LOOP_10024478 = (undefined *)ppuVar9;
          *piVar7 = (int)piVar7 + param_1 + 8;
          piVar7[1] = 0xf0 - param_1;
          ppuVar9[6] = ppuVar9[6] + -(param_1 & 0xff);
          return piVar7 + 0x40;
        }
      }
      ppuVar2 = (undefined **)ppuVar9[3];
      local_8 = 0;
      piVar7 = (int *)(ppuVar9[4] + ((int)ppuVar2 + (-0x18 - (int)ppuVar9) >> 3) * 0x1000);
      puVar3 = *ppuVar2;
      ppuVar6 = ppuVar2;
      for (; (puVar3 == (undefined *)0xffffffff && (local_8 < 0x10)); local_8 = local_8 + 1) {
        ppuVar6 = ppuVar6 + 2;
        puVar3 = *ppuVar6;
      }
      piVar4 = VirtualAlloc(piVar7,local_8 << 0xc,0x1000,4);
      if (piVar4 != piVar7) {
        return (int *)0x0;
      }
      _memset(piVar7,local_8 << 0xc,0);
      ppuVar6 = ppuVar2;
      if (0 < local_8) {
        piVar4 = piVar7 + 1;
        do {
          *(undefined1 *)(piVar4 + 0x3d) = 0xff;
          piVar4[-1] = (int)(piVar4 + 1);
          *piVar4 = 0xf0;
          *ppuVar6 = (undefined *)0xf0;
          ppuVar6[1] = (undefined *)0xf1;
          piVar4 = piVar4 + 0x400;
          ppuVar6 = ppuVar6 + 2;
          local_8 = local_8 + -1;
        } while (local_8 != 0);
      }
      for (; (ppuVar6 < ppuVar9 + 0x806 && (*ppuVar6 != (undefined *)0xffffffff));
          ppuVar6 = ppuVar6 + 2) {
      }
      PTR_LOOP_10024478 = (undefined *)ppuVar9;
      ppuVar9[3] = (undefined *)(-(uint)(ppuVar6 < ppuVar9 + 0x806) & (uint)ppuVar6);
      *(char *)(piVar7 + 2) = (char)param_1;
      ppuVar9[2] = (undefined *)ppuVar2;
      *ppuVar2 = *ppuVar2 + -param_1;
      piVar7[1] = piVar7[1] - param_1;
      *piVar7 = (int)piVar7 + param_1 + 8;
      return piVar7 + 0x40;
    }
  } while( true );
}



/* ==== FUN_1001a9d8 @ 1001a9d8 ==== 
 * signature: int __cdecl FUN_1001a9d8(int * param_1, uint param_2, uint param_3)
 * body: 1001a9d8-1001aafb
 */

int __cdecl FUN_1001a9d8(int *param_1,uint param_2,uint param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  
  pbVar2 = (byte *)*param_1;
  pbVar1 = (byte *)(param_1 + 0x3e);
  bVar3 = (byte)param_3;
  if ((uint)param_1[1] < param_3) {
    pbVar6 = pbVar2;
    if (pbVar2[param_1[1]] != 0) {
      pbVar6 = pbVar2 + param_1[1];
    }
    while( true ) {
      while( true ) {
        if (pbVar1 <= pbVar6 + param_3) {
          pbVar6 = (byte *)(param_1 + 2);
          while( true ) {
            while( true ) {
              if (pbVar2 <= pbVar6) {
                return 0;
              }
              if (pbVar1 <= pbVar6 + param_3) {
                return 0;
              }
              if (*pbVar6 == 0) break;
              pbVar6 = pbVar6 + *pbVar6;
            }
            uVar5 = 1;
            pbVar4 = pbVar6;
            while (pbVar4 = pbVar4 + 1, *pbVar4 == 0) {
              uVar5 = uVar5 + 1;
            }
            if (param_3 <= uVar5) break;
            param_2 = param_2 - uVar5;
            pbVar6 = pbVar4;
            if (param_2 < param_3) {
              return 0;
            }
          }
          if (pbVar6 + param_3 < pbVar1) {
            *param_1 = (int)(pbVar6 + param_3);
            param_1[1] = uVar5 - param_3;
          }
          else {
            param_1[1] = 0;
            *param_1 = (int)(param_1 + 2);
          }
          *pbVar6 = bVar3;
          pbVar2 = pbVar6 + 8;
          goto LAB_1001aaeb;
        }
        if (*pbVar6 == 0) break;
        pbVar6 = pbVar6 + *pbVar6;
      }
      uVar5 = 1;
      pbVar4 = pbVar6;
      while (pbVar4 = pbVar4 + 1, *pbVar4 == 0) {
        uVar5 = uVar5 + 1;
      }
      if (param_3 <= uVar5) break;
      if (pbVar6 == pbVar2) {
        param_1[1] = uVar5;
        pbVar6 = pbVar4;
      }
      else {
        param_2 = param_2 - uVar5;
        pbVar6 = pbVar4;
        if (param_2 < param_3) {
          return 0;
        }
      }
    }
    if (pbVar6 + param_3 < pbVar1) {
      *param_1 = (int)(pbVar6 + param_3);
      param_1[1] = uVar5 - param_3;
    }
    else {
      param_1[1] = 0;
      *param_1 = (int)(param_1 + 2);
    }
    *pbVar6 = bVar3;
    pbVar2 = pbVar6 + 8;
  }
  else {
    *pbVar2 = bVar3;
    if (pbVar2 + param_3 < pbVar1) {
      *param_1 = *param_1 + param_3;
      param_1[1] = param_1[1] - param_3;
    }
    else {
      param_1[1] = 0;
      *param_1 = (int)(param_1 + 2);
    }
    pbVar2 = pbVar2 + 8;
  }
LAB_1001aaeb:
  return (int)pbVar2 * 0x10 + (int)param_1 * -0xf;
}



/* ==== FUN_1001aafc @ 1001aafc ==== 
 * signature: undefined4 __cdecl FUN_1001aafc(int param_1, int * param_2, byte * param_3, uint param_4)
 * body: 1001aafc-1001aba4
 */

undefined4 __cdecl FUN_1001aafc(int param_1,int *param_2,byte *param_3,uint param_4)

{
  byte *pbVar1;
  int *piVar2;
  byte bVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  
  uVar6 = (uint)*param_3;
  piVar2 = (int *)(param_1 + 0x18 + ((int)param_2 - *(int *)(param_1 + 0x10) >> 0xc) * 8);
  if (param_4 < uVar6) {
    *param_3 = (byte)param_4;
    *piVar2 = *piVar2 + (uVar6 - param_4);
    piVar2[1] = 0xf1;
  }
  else {
    if (param_4 <= uVar6) {
      return 0;
    }
    pbVar1 = param_3 + param_4;
    if (param_2 + 0x3e < pbVar1) {
      return 0;
    }
    for (pbVar4 = param_3 + uVar6; (pbVar4 < pbVar1 && (*pbVar4 == 0)); pbVar4 = pbVar4 + 1) {
    }
    if (pbVar4 != pbVar1) {
      return 0;
    }
    *param_3 = (byte)param_4;
    if ((param_3 <= (byte *)*param_2) && ((byte *)*param_2 < pbVar1)) {
      if (pbVar1 < param_2 + 0x3e) {
        iVar5 = 0;
        *param_2 = (int)pbVar1;
        bVar3 = *pbVar1;
        while (bVar3 == 0) {
          iVar5 = iVar5 + 1;
          bVar3 = pbVar1[iVar5];
        }
        param_2[1] = iVar5;
      }
      else {
        param_2[1] = 0;
        *param_2 = (int)(param_2 + 2);
      }
    }
    *piVar2 = *piVar2 + (uVar6 - param_4);
  }
  return 1;
}



/* ==== __global_unwind2 @ 1001aba8 ==== 
 * signature: undefined __cdecl __global_unwind2(PVOID param_1)
 * body: 1001aba8-1001abc7
 * note: Library Function - Single Match  __global_unwind2  Library: Visual Studio
 */

/* Library Function - Single Match
    __global_unwind2
   
   Library: Visual Studio */

void __cdecl __global_unwind2(PVOID param_1)

{
  RtlUnwind(param_1,(PVOID)0x1001abc0,(PEXCEPTION_RECORD)0x0,(PVOID)0x0);
  return;
}



/* ==== FUN_1001abc8 @ 1001abc8 ==== 
 * signature: undefined4 __cdecl FUN_1001abc8(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 1001abc8-1001abe9
 */

undefined4 __cdecl
FUN_1001abc8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if ((*(uint *)(param_1 + 4) & 6) != 0) {
    *param_4 = param_2;
    uVar1 = 3;
  }
  return uVar1;
}



/* ==== __local_unwind2 @ 1001abea ==== 
 * signature: undefined __cdecl __local_unwind2(int param_1, int param_2)
 * body: 1001abea-1001ac51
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
  pcStack_18 = FUN_1001abc8;
  pvStack_1c = ExceptionList;
  ExceptionList = &pvStack_1c;
  while( true ) {
    iVar1 = *(int *)(param_1 + 8);
    iVar2 = *(int *)(param_1 + 0xc);
    if ((iVar2 == -1) || (iVar2 == param_2)) break;
    local_14 = *(undefined4 *)(iVar1 + iVar2 * 0xc);
    *(undefined4 *)(param_1 + 0xc) = local_14;
    if (*(int *)(iVar1 + 4 + iVar2 * 0xc) == 0) {
      FUN_1001ac7e();
      (**(code **)(iVar1 + 8 + iVar2 * 0xc))();
    }
  }
  ExceptionList = pvStack_1c;
  return;
}



/* ==== FUN_1001ac52 @ 1001ac52 ==== 
 * signature: undefined4 __stdcall FUN_1001ac52(void)
 * body: 1001ac52-1001ac74
 */

undefined4 FUN_1001ac52(void)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((*(code **)((int)ExceptionList + 4) == FUN_1001abc8) &&
     (*(int *)((int)ExceptionList + 8) == *(int *)(*(int *)((int)ExceptionList + 0xc) + 0xc))) {
    uVar1 = 1;
  }
  return uVar1;
}



/* ==== FUN_1001ac75 @ 1001ac75 ==== 
 * signature: undefined FUN_1001ac75(void)
 * body: 1001ac75-1001ac7d
 */

void __fastcall FUN_1001ac75(undefined4 param_1)

{
  undefined4 in_EAX;
  undefined4 unaff_EBP;
  
  DAT_10024488 = param_1;
  DAT_10024484 = in_EAX;
  DAT_1002448c = unaff_EBP;
  return;
}



/* ==== FUN_1001ac7e @ 1001ac7e ==== 
 * signature: undefined __stdcall FUN_1001ac7e(void)
 * body: 1001ac7e-1001ac95
 */

void FUN_1001ac7e(void)

{
  undefined4 in_EAX;
  int unaff_EBP;
  
  DAT_10024488 = *(undefined4 *)(unaff_EBP + 8);
  DAT_10024484 = in_EAX;
  DAT_1002448c = unaff_EBP;
  return;
}



/* ==== FUN_1001aca0 @ 1001aca0 ==== 
 * signature: undefined4 __cdecl FUN_1001aca0(int param_1, PVOID param_2, undefined4 param_3)
 * body: 1001aca0-1001ad5c
 */

undefined4 __cdecl FUN_1001aca0(int param_1,PVOID param_2,undefined4 param_3)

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
          FUN_1001ac7e();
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



/* ==== FUN_1001ad5d @ 1001ad5d ==== 
 * signature: undefined __stdcall FUN_1001ad5d(int param_1)
 * body: 1001ad5d-1001ad77
 */

void FUN_1001ad5d(int param_1)

{
  __local_unwind2(*(int *)(param_1 + 0x18),*(int *)(param_1 + 0x1c));
  return;
}



/* ==== FUN_1001ad80 @ 1001ad80 ==== 
 * signature: longlong __stdcall FUN_1001ad80(uint param_1, int param_2, uint param_3, int param_4)
 * body: 1001ad80-1001adb3
 */

longlong FUN_1001ad80(uint param_1,int param_2,uint param_3,int param_4)

{
  if (param_4 == 0 && param_2 == 0) {
    return (ulonglong)param_1 * (ulonglong)param_3;
  }
  return CONCAT44((int)((ulonglong)param_1 * (ulonglong)param_3 >> 0x20) +
                  param_2 * param_3 + param_1 * param_4,
                  (int)((ulonglong)param_1 * (ulonglong)param_3));
}



/* ==== FUN_1001adb4 @ 1001adb4 ==== 
 * signature: BOOL __cdecl FUN_1001adb4(DWORD param_1, LPCSTR param_2, int param_3, LPWORD param_4, UINT param_5, LCID param_6, int param_7)
 * body: 1001adb4-1001aeac
 */

BOOL __cdecl
FUN_1001adb4(DWORD param_1,LPCSTR param_2,int param_3,LPWORD param_4,UINT param_5,LCID param_6,
            int param_7)

{
  undefined1 *puVar1;
  BOOL BVar2;
  int iVar3;
  WORD local_20 [2];
  undefined1 *local_1c;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1001e510;
  pcStack_10 = FUN_1001aca0;
  local_14 = ExceptionList;
  local_1c = &stack0xffffffc8;
  iVar3 = DAT_10024c40;
  ExceptionList = &local_14;
  puVar1 = &stack0xffffffc8;
  if (DAT_10024c40 == 0) {
    ExceptionList = &local_14;
    BVar2 = GetStringTypeW(1,L"",1,local_20);
    iVar3 = 1;
    puVar1 = local_1c;
    if (BVar2 == 0) {
      BVar2 = GetStringTypeA(0,1,"",1,local_20);
      if (BVar2 == 0) {
        ExceptionList = local_14;
        return 0;
      }
      iVar3 = 2;
      puVar1 = local_1c;
    }
  }
  local_1c = puVar1;
  DAT_10024c40 = iVar3;
  if (DAT_10024c40 != 2) {
    if (DAT_10024c40 == 1) {
      if (param_5 == 0) {
        param_5 = DAT_10024c68;
      }
      iVar3 = MultiByteToWideChar(param_5,(-(uint)(param_7 != 0) & 8) + 1,param_2,param_3,
                                  (LPWSTR)0x0,0);
      if (iVar3 != 0) {
        local_8 = 0;
        FUN_10018980();
        local_1c = &stack0xffffffc8;
        _memset(&stack0xffffffc8,0,iVar3 * 2);
        local_8 = 0xffffffff;
        if ((&stack0x00000000 != (undefined1 *)0x38) &&
           (iVar3 = MultiByteToWideChar(param_5,1,param_2,param_3,(LPWSTR)&stack0xffffffc8,iVar3),
           iVar3 != 0)) {
          BVar2 = GetStringTypeW(param_1,(LPCWSTR)&stack0xffffffc8,iVar3,param_4);
          ExceptionList = local_14;
          return BVar2;
        }
      }
    }
    ExceptionList = local_14;
    return 0;
  }
  if (param_6 == 0) {
    param_6 = DAT_10024c58;
  }
  BVar2 = GetStringTypeA(param_6,param_1,param_2,param_3,param_4);
  ExceptionList = local_14;
  return BVar2;
}



/* ==== FUN_1001aead @ 1001aead ==== 
 * signature: undefined4 __stdcall FUN_1001aead(void)
 * body: 1001aead-1001aeb0
 */

undefined4 FUN_1001aead(void)

{
  return 1;
}



/* ==== FUN_1001aeb1 @ 1001aeb1 ==== 
 * signature: undefined FUN_1001aeb1(void)
 * body: 1001aeb1-1001aefc
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */
/* WARNING: Removing unreachable block (ram,0x1001aec0) */
/* WARNING: Removing unreachable block (ram,0x1001aed9) */

undefined4 FUN_1001aeb1(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return 0;
}



/* ==== FUN_1001aefd @ 1001aefd ==== 
 * signature: int __cdecl FUN_1001aefd(LCID param_1, uint param_2, char * param_3, int param_4, LPWSTR param_5, int param_6, UINT param_7, int param_8)
 * body: 1001aefd-1001b00c
 */

int __cdecl
FUN_1001aefd(LCID param_1,uint param_2,char *param_3,int param_4,LPWSTR param_5,int param_6,
            UINT param_7,int param_8)

{
  int iVar1;
  int iVar2;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1001e520;
  pcStack_10 = FUN_1001aca0;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  if (DAT_10024c70 == 0) {
    ExceptionList = &local_14;
    iVar1 = LCMapStringW(0,0x100,L"",1,(LPWSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = LCMapStringA(0,0x100,"",1,(LPSTR)0x0,0);
      if (iVar1 == 0) {
        ExceptionList = local_14;
        return 0;
      }
      DAT_10024c70 = 2;
    }
    else {
      DAT_10024c70 = 1;
    }
  }
  if (0 < param_4) {
    param_4 = FUN_1001bedb(param_3,param_4);
  }
  if (DAT_10024c70 == 2) {
    iVar1 = LCMapStringA(param_1,param_2,param_3,param_4,(LPSTR)param_5,param_6);
    ExceptionList = local_14;
    return iVar1;
  }
  if (DAT_10024c70 == 1) {
    if (param_7 == 0) {
      param_7 = DAT_10024c68;
    }
    iVar1 = MultiByteToWideChar(param_7,(-(uint)(param_8 != 0) & 8) + 1,param_3,param_4,(LPWSTR)0x0,
                                0);
    if (iVar1 != 0) {
      local_8 = 0;
      FUN_10018980();
      local_8 = 0xffffffff;
      if ((&stack0x00000000 != (undefined1 *)0x3c) &&
         (iVar2 = MultiByteToWideChar(param_7,1,param_3,param_4,(LPWSTR)&stack0xffffffc4,iVar1),
         iVar2 != 0)) {
        iVar2 = LCMapStringW(param_1,param_2,(LPCWSTR)&stack0xffffffc4,iVar1,(LPWSTR)0x0,0);
        if (iVar2 != 0) {
          if ((param_2 & 0x400) == 0) {
            local_8 = 1;
            FUN_10018980();
            local_8 = 0xffffffff;
            if (&stack0x00000000 == (undefined1 *)0x3c) {
              ExceptionList = local_14;
              return 0;
            }
            iVar1 = LCMapStringW(param_1,param_2,(LPCWSTR)&stack0xffffffc4,iVar1,
                                 (LPWSTR)&stack0xffffffc4,iVar2);
            if (iVar1 == 0) {
              ExceptionList = local_14;
              return 0;
            }
            if (param_6 == 0) {
              param_6 = 0;
              param_5 = (LPWSTR)0x0;
            }
            iVar2 = WideCharToMultiByte(param_7,0x220,(LPCWSTR)&stack0xffffffc4,iVar2,(LPSTR)param_5
                                        ,param_6,(LPCSTR)0x0,(LPBOOL)0x0);
            iVar1 = iVar2;
          }
          else {
            if (param_6 == 0) {
              ExceptionList = local_14;
              return iVar2;
            }
            if (param_6 < iVar2) {
              ExceptionList = local_14;
              return 0;
            }
            iVar1 = LCMapStringW(param_1,param_2,(LPCWSTR)&stack0xffffffc4,iVar1,param_5,param_6);
          }
          if (iVar1 != 0) {
            ExceptionList = local_14;
            return iVar2;
          }
        }
      }
    }
  }
  ExceptionList = local_14;
  return 0;
}



/* ==== FUN_1001b00d @ 1001b00d ==== 
 * signature: undefined4 __stdcall FUN_1001b00d(void)
 * body: 1001b00d-1001b010
 */

undefined4 FUN_1001b00d(void)

{
  return 1;
}



/* ==== FUN_1001b011 @ 1001b011 ==== 
 * signature: undefined FUN_1001b011(void)
 * body: 1001b011-1001b0c0
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

int FUN_1001b011(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  int unaff_EBP;
  
  iVar2 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(unaff_EBP + -0x24) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  uVar1 = *(undefined4 *)(unaff_EBP + -0x1c);
  if (*(int *)(unaff_EBP + -0x24) != 0) {
    *(undefined4 *)(iVar2 + -4) = uVar1;
    *(undefined4 *)(iVar2 + -8) = *(undefined4 *)(unaff_EBP + -0x24);
    *(undefined4 *)(iVar2 + -0xc) = *(undefined4 *)(unaff_EBP + 0x14);
    *(undefined4 *)(iVar2 + -0x10) = *(undefined4 *)(unaff_EBP + 0x10);
    *(undefined4 *)(iVar2 + -0x14) = 1;
    *(undefined4 *)(iVar2 + -0x18) = *(undefined4 *)(unaff_EBP + 0x20);
    puVar4 = (undefined1 *)(iVar2 + -0x1c);
    *(undefined4 *)(iVar2 + -0x1c) = 0x1001b03a;
    iVar2 = MultiByteToWideChar(*(UINT *)(iVar2 + -0x18),*(DWORD *)(iVar2 + -0x14),
                                *(LPCSTR *)(iVar2 + -0x10),*(int *)(iVar2 + -0xc),
                                *(LPWSTR *)(iVar2 + -8),*(int *)(iVar2 + -4));
    if (iVar2 != 0) {
      *(undefined4 *)(puVar4 + -4) = 0;
      *(undefined4 *)(puVar4 + -8) = 0;
      *(undefined4 *)(puVar4 + -0xc) = uVar1;
      *(undefined4 *)(puVar4 + -0x10) = *(undefined4 *)(unaff_EBP + -0x24);
      *(undefined4 *)(puVar4 + -0x14) = *(undefined4 *)(unaff_EBP + 0xc);
      *(undefined4 *)(puVar4 + -0x18) = *(undefined4 *)(unaff_EBP + 8);
      puVar5 = puVar4 + -0x1c;
      *(undefined4 *)(puVar4 + -0x1c) = 0x1001b050;
      iVar2 = LCMapStringW(*(LCID *)(puVar4 + -0x18),*(DWORD *)(puVar4 + -0x14),
                           *(LPCWSTR *)(puVar4 + -0x10),*(int *)(puVar4 + -0xc),
                           *(LPWSTR *)(puVar4 + -8),*(int *)(puVar4 + -4));
      *(int *)(unaff_EBP + -0x28) = iVar2;
      if (iVar2 != 0) {
        if ((*(byte *)(unaff_EBP + 0xd) & 4) == 0) {
          *(undefined4 *)(unaff_EBP + -4) = 1;
          *(undefined4 *)(puVar5 + -4) = 0x1001b0b3;
          FUN_10018980();
          *(undefined1 **)(unaff_EBP + -0x18) = puVar5;
          *(undefined1 **)(unaff_EBP + -0x20) = puVar5;
          *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
          if (puVar5 != (undefined1 *)0x0) {
            *(int *)(puVar5 + -4) = iVar2;
            *(undefined1 **)(puVar5 + -8) = puVar5;
            *(undefined4 *)(puVar5 + -0xc) = *(undefined4 *)(unaff_EBP + -0x1c);
            *(undefined4 *)(puVar5 + -0x10) = *(undefined4 *)(unaff_EBP + -0x24);
            *(undefined4 *)(puVar5 + -0x14) = *(undefined4 *)(unaff_EBP + 0xc);
            *(undefined4 *)(puVar5 + -0x18) = *(undefined4 *)(unaff_EBP + 8);
            puVar6 = puVar5 + -0x1c;
            *(undefined4 *)(puVar5 + -0x1c) = 0x1001b0eb;
            iVar3 = LCMapStringW(*(LCID *)(puVar5 + -0x18),*(DWORD *)(puVar5 + -0x14),
                                 *(LPCWSTR *)(puVar5 + -0x10),*(int *)(puVar5 + -0xc),
                                 *(LPWSTR *)(puVar5 + -8),*(int *)(puVar5 + -4));
            if (iVar3 != 0) {
              iVar3 = *(int *)(unaff_EBP + 0x1c);
              *(undefined4 *)(puVar6 + -4) = 0;
              *(undefined4 *)(puVar6 + -8) = 0;
              if (iVar3 == 0) {
                *(undefined4 *)(puVar6 + -0xc) = 0;
                *(undefined4 *)(puVar6 + -0x10) = 0;
              }
              else {
                *(undefined4 *)(puVar6 + -0xc) = *(undefined4 *)(unaff_EBP + 0x1c);
                *(undefined4 *)(puVar6 + -0x10) = *(undefined4 *)(unaff_EBP + 0x18);
              }
              *(int *)(puVar6 + -0x14) = iVar2;
              *(undefined1 **)(puVar6 + -0x18) = puVar5;
              *(undefined4 *)(puVar6 + -0x1c) = 0x220;
              *(undefined4 *)(puVar6 + -0x20) = *(undefined4 *)(unaff_EBP + 0x20);
              *(undefined4 *)(puVar6 + -0x24) = 0x1001b110;
              iVar2 = WideCharToMultiByte(*(UINT *)(puVar6 + -0x20),*(DWORD *)(puVar6 + -0x1c),
                                          *(LPCWSTR *)(puVar6 + -0x18),*(int *)(puVar6 + -0x14),
                                          *(LPSTR *)(puVar6 + -0x10),*(int *)(puVar6 + -0xc),
                                          *(LPCSTR *)(puVar6 + -8),*(LPBOOL *)(puVar6 + -4));
              iVar3 = iVar2;
              goto joined_r0x1001b114;
            }
          }
        }
        else {
          if (*(int *)(unaff_EBP + 0x1c) == 0) goto LAB_1001b08d;
          if (iVar2 <= *(int *)(unaff_EBP + 0x1c)) {
            *(undefined4 *)(puVar5 + -4) = *(undefined4 *)(unaff_EBP + 0x1c);
            *(undefined4 *)(puVar5 + -8) = *(undefined4 *)(unaff_EBP + 0x18);
            *(undefined4 *)(puVar5 + -0xc) = uVar1;
            *(undefined4 *)(puVar5 + -0x10) = *(undefined4 *)(unaff_EBP + -0x24);
            *(undefined4 *)(puVar5 + -0x14) = *(undefined4 *)(unaff_EBP + 0xc);
            *(undefined4 *)(puVar5 + -0x18) = *(undefined4 *)(unaff_EBP + 8);
            *(undefined4 *)(puVar5 + -0x1c) = 0x1001b083;
            iVar3 = LCMapStringW(*(LCID *)(puVar5 + -0x18),*(DWORD *)(puVar5 + -0x14),
                                 *(LPCWSTR *)(puVar5 + -0x10),*(int *)(puVar5 + -0xc),
                                 *(LPWSTR *)(puVar5 + -8),*(int *)(puVar5 + -4));
joined_r0x1001b114:
            if (iVar3 != 0) goto LAB_1001b08d;
          }
        }
      }
    }
  }
  iVar2 = 0;
LAB_1001b08d:
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return iVar2;
}



/* ==== FUN_1001b0c1 @ 1001b0c1 ==== 
 * signature: undefined4 __stdcall FUN_1001b0c1(void)
 * body: 1001b0c1-1001b0c4
 */

undefined4 FUN_1001b0c1(void)

{
  return 1;
}



/* ==== FUN_1001b0c5 @ 1001b0c5 ==== 
 * signature: undefined FUN_1001b0c5(void)
 * body: 1001b0c5-1001b120
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */
/* WARNING: Removing unreachable block (ram,0x1001b0d7) */
/* WARNING: Removing unreachable block (ram,0x1001b0ef) */
/* WARNING: Removing unreachable block (ram,0x1001b0fa) */
/* WARNING: Removing unreachable block (ram,0x1001b0f6) */
/* WARNING: Removing unreachable block (ram,0x1001b100) */
/* WARNING: Removing unreachable block (ram,0x1001b11a) */

undefined4 FUN_1001b0c5(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return 0;
}



/* ==== FUN_1001b121 @ 1001b121 ==== 
 * signature: undefined4 __cdecl FUN_1001b121(undefined4 param_1)
 * body: 1001b121-1001b13b
 */

undefined4 __cdecl FUN_1001b121(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_10024c78 != (code *)0x0) {
    iVar1 = (*DAT_10024c78)(param_1);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}



/* ==== FUN_1001b13c @ 1001b13c ==== 
 * signature: undefined4 __stdcall FUN_1001b13c(void)
 * body: 1001b13c-1001b18f
 */

undefined4 FUN_1001b13c(void)

{
  DWORD *lpTlsValue;
  BOOL BVar1;
  DWORD DVar2;
  
  FUN_100193b9();
  DAT_1002459c = TlsAlloc();
  if (DAT_1002459c != 0xffffffff) {
    lpTlsValue = (DWORD *)FUN_1001c86a(1,0x74);
    if (lpTlsValue != (DWORD *)0x0) {
      BVar1 = TlsSetValue(DAT_1002459c,lpTlsValue);
      if (BVar1 != 0) {
        FUN_1001b1ae((int)lpTlsValue);
        DVar2 = GetCurrentThreadId();
        lpTlsValue[1] = 0xffffffff;
        *lpTlsValue = DVar2;
        return 1;
      }
    }
  }
  return 0;
}



/* ==== FUN_1001b190 @ 1001b190 ==== 
 * signature: undefined __stdcall FUN_1001b190(void)
 * body: 1001b190-1001b1ad
 */

void FUN_1001b190(void)

{
  FUN_100193e2();
  if (DAT_1002459c != 0xffffffff) {
    TlsFree(DAT_1002459c);
    DAT_1002459c = 0xffffffff;
  }
  return;
}



/* ==== FUN_1001b1ae @ 1001b1ae ==== 
 * signature: undefined __cdecl FUN_1001b1ae(int param_1)
 * body: 1001b1ae-1001b1c0
 */

void __cdecl FUN_1001b1ae(int param_1)

{
  *(undefined **)(param_1 + 0x50) = &DAT_100248c0;
  *(undefined4 *)(param_1 + 0x14) = 1;
  return;
}



/* ==== FUN_1001b1c1 @ 1001b1c1 ==== 
 * signature: DWORD * __stdcall FUN_1001b1c1(void)
 * body: 1001b1c1-1001b227
 */

DWORD * FUN_1001b1c1(void)

{
  DWORD dwErrCode;
  DWORD *lpTlsValue;
  BOOL BVar1;
  DWORD DVar2;
  
  dwErrCode = GetLastError();
  lpTlsValue = TlsGetValue(DAT_1002459c);
  if (lpTlsValue == (DWORD *)0x0) {
    lpTlsValue = (DWORD *)FUN_1001c86a(1,0x74);
    if (lpTlsValue != (DWORD *)0x0) {
      BVar1 = TlsSetValue(DAT_1002459c,lpTlsValue);
      if (BVar1 != 0) {
        FUN_1001b1ae((int)lpTlsValue);
        DVar2 = GetCurrentThreadId();
        lpTlsValue[1] = 0xffffffff;
        *lpTlsValue = DVar2;
        goto LAB_1001b21c;
      }
    }
    __amsg_exit(0x10);
  }
LAB_1001b21c:
  SetLastError(dwErrCode);
  return lpTlsValue;
}



/* ==== FUN_1001b228 @ 1001b228 ==== 
 * signature: undefined __cdecl FUN_1001b228(undefined * param_1)
 * body: 1001b228-1001b2c7
 */

void __cdecl FUN_1001b228(undefined *param_1)

{
  if (DAT_1002459c != 0xffffffff) {
    if ((param_1 != (undefined *)0x0) ||
       (param_1 = TlsGetValue(DAT_1002459c), param_1 != (undefined *)0x0)) {
      if (*(undefined **)(param_1 + 0x24) != (undefined *)0x0) {
        FUN_10017f96(*(undefined **)(param_1 + 0x24));
      }
      if (*(undefined **)(param_1 + 0x28) != (undefined *)0x0) {
        FUN_10017f96(*(undefined **)(param_1 + 0x28));
      }
      if (*(undefined **)(param_1 + 0x30) != (undefined *)0x0) {
        FUN_10017f96(*(undefined **)(param_1 + 0x30));
      }
      if (*(undefined **)(param_1 + 0x38) != (undefined *)0x0) {
        FUN_10017f96(*(undefined **)(param_1 + 0x38));
      }
      if (*(undefined **)(param_1 + 0x40) != (undefined *)0x0) {
        FUN_10017f96(*(undefined **)(param_1 + 0x40));
      }
      if (*(undefined **)(param_1 + 0x44) != (undefined *)0x0) {
        FUN_10017f96(*(undefined **)(param_1 + 0x44));
      }
      if (*(undefined **)(param_1 + 0x50) != &DAT_100248c0) {
        FUN_10017f96(*(undefined **)(param_1 + 0x50));
      }
      FUN_10017f96(param_1);
    }
    TlsSetValue(DAT_1002459c,(LPVOID)0x0);
    return;
  }
  return;
}



/* ==== FUN_1001b2c8 @ 1001b2c8 ==== 
 * signature: undefined __cdecl FUN_1001b2c8(uint param_1)
 * body: 1001b2c8-1001b33a
 */

void __cdecl FUN_1001b2c8(uint param_1)

{
  DWORD *pDVar1;
  uint *puVar2;
  int iVar3;
  
  pDVar1 = FUN_1001b344();
  iVar3 = 0;
  *pDVar1 = param_1;
  puVar2 = &DAT_100245a0;
  do {
    if (param_1 == *puVar2) {
      pDVar1 = FUN_1001b33b();
      *pDVar1 = *(DWORD *)(iVar3 * 8 + 0x100245a4);
      return;
    }
    puVar2 = puVar2 + 2;
    iVar3 = iVar3 + 1;
  } while (puVar2 < &DAT_10024708);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    pDVar1 = FUN_1001b33b();
    *pDVar1 = 0xd;
    return;
  }
  if ((0xbb < param_1) && (param_1 < 0xcb)) {
    pDVar1 = FUN_1001b33b();
    *pDVar1 = 8;
    return;
  }
  pDVar1 = FUN_1001b33b();
  *pDVar1 = 0x16;
  return;
}



/* ==== FUN_1001b33b @ 1001b33b ==== 
 * signature: DWORD * __stdcall FUN_1001b33b(void)
 * body: 1001b33b-1001b343
 */

DWORD * FUN_1001b33b(void)

{
  DWORD *pDVar1;
  
  pDVar1 = FUN_1001b1c1();
  return pDVar1 + 2;
}



/* ==== FUN_1001b344 @ 1001b344 ==== 
 * signature: DWORD * __stdcall FUN_1001b344(void)
 * body: 1001b344-1001b34c
 */

DWORD * FUN_1001b344(void)

{
  DWORD *pDVar1;
  
  pDVar1 = FUN_1001b1c1();
  return pDVar1 + 3;
}



/* ==== FUN_1001b34d @ 1001b34d ==== 
 * signature: uint __cdecl FUN_1001b34d(uint param_1)
 * body: 1001b34d-1001b3c7
 */

uint __cdecl FUN_1001b34d(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined1 uVar5;
  undefined2 local_8;
  
  uVar4 = param_1;
  if (param_1 < 0x100) {
    if ((*(byte *)((int)&DAT_100259c0 + param_1 + 1) & 0x20) == 0x20) {
      uVar4 = (uint)(byte)(&DAT_100258c0)[param_1];
    }
  }
  else {
    uVar5 = (undefined1)param_1;
    uVar2 = param_1 >> 8;
    uVar1 = param_1 >> 8;
    param_1 = CONCAT13(uVar5,CONCAT12((char)uVar1,(undefined2)param_1));
    if (((*(byte *)((int)&DAT_100259c0 + (uVar2 & 0xff) + 1) & 4) != 0) &&
       (iVar3 = FUN_1001aefd(DAT_10025ac4,0x200,(char *)((int)&param_1 + 2),2,&local_8,2,
                             DAT_100258a0,1), iVar3 != 0)) {
      uVar4 = (uint)CONCAT11((undefined1)local_8,local_8._1_1_);
    }
  }
  return uVar4;
}



/* ==== FUN_1001b3c8 @ 1001b3c8 ==== 
 * signature: int __cdecl FUN_1001b3c8(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7)
 * body: 1001b3c8-1001b489
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl
FUN_1001b3c8(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  uint uVar3;
  int iVar4;
  int local_28 [2];
  int local_20;
  int local_18;
  uint local_14;
  int local_c;
  
  uVar3 = param_1 - 0x76c;
  if (((int)uVar3 < 0x46) || (0x8a < (int)uVar3)) {
    iVar2 = -1;
  }
  else {
    iVar4 = *(int *)(&DAT_10024a2c + param_2 * 4) + param_3;
    if (((uVar3 & 3) == 0) && (2 < param_2)) {
      iVar4 = iVar4 + 1;
    }
    FUN_1001c9a7();
    local_20 = param_4;
    local_18 = param_2 + -1;
    iVar2 = ((param_4 + (uVar3 * 0x16d + iVar4 + (param_1 + -0x76d >> 2)) * 0x18) * 0x3c + param_5)
            * 0x3c + DAT_10024948 + 0x7c558180 + param_6;
    if ((param_7 == 1) ||
       (((param_7 == -1 && (DAT_1002494c != 0)) &&
        (local_14 = uVar3, local_c = iVar4, bVar1 = FUN_1001cc5c(local_28),
        CONCAT31(extraout_var,bVar1) != 0)))) {
      iVar2 = iVar2 + _DAT_10024950;
    }
  }
  return iVar2;
}



/* ==== FUN_1001b48a @ 1001b48a ==== 
 * signature: undefined __stdcall FUN_1001b48a(void)
 * body: 1001b48a-1001b645
 */

void FUN_1001b48a(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  DWORD DVar4;
  HANDLE hFile;
  UINT *pUVar5;
  int iVar6;
  uint uVar7;
  UINT UVar8;
  UINT UVar9;
  _STARTUPINFOA local_4c;
  byte *local_8;
  
  puVar2 = _malloc(0x480);
  if (puVar2 == (undefined4 *)0x0) {
    __amsg_exit(0x1b);
  }
  DAT_10025be0 = 0x20;
  DAT_10025ae0 = puVar2;
  for (; puVar2 < DAT_10025ae0 + 0x120; puVar2 = puVar2 + 9) {
    *(undefined1 *)(puVar2 + 1) = 0;
    *puVar2 = 0xffffffff;
    puVar2[2] = 0;
    *(undefined1 *)((int)puVar2 + 5) = 10;
  }
  GetStartupInfoA(&local_4c);
  if ((local_4c.cbReserved2 != 0) && ((UINT *)local_4c.lpReserved2 != (UINT *)0x0)) {
    UVar8 = *(UINT *)local_4c.lpReserved2;
    pUVar5 = (UINT *)((int)local_4c.lpReserved2 + 4);
    local_8 = (byte *)((int)pUVar5 + UVar8);
    if (0x7ff < (int)UVar8) {
      UVar8 = 0x800;
    }
    UVar9 = UVar8;
    if ((int)DAT_10025be0 < (int)UVar8) {
      puVar2 = &DAT_10025ae4;
      do {
        puVar3 = _malloc(0x480);
        UVar9 = DAT_10025be0;
        if (puVar3 == (undefined4 *)0x0) break;
        DAT_10025be0 = DAT_10025be0 + 0x20;
        *puVar2 = puVar3;
        puVar1 = puVar3;
        for (; puVar3 < puVar1 + 0x120; puVar3 = puVar3 + 9) {
          *(undefined1 *)(puVar3 + 1) = 0;
          *puVar3 = 0xffffffff;
          puVar3[2] = 0;
          *(undefined1 *)((int)puVar3 + 5) = 10;
          puVar1 = (undefined4 *)*puVar2;
        }
        puVar2 = puVar2 + 1;
        UVar9 = UVar8;
      } while ((int)DAT_10025be0 < (int)UVar8);
    }
    uVar7 = 0;
    if (0 < (int)UVar9) {
      do {
        if (((*(HANDLE *)local_8 != (HANDLE)0xffffffff) && ((*pUVar5 & 1) != 0)) &&
           (((*pUVar5 & 8) != 0 || (DVar4 = GetFileType(*(HANDLE *)local_8), DVar4 != 0)))) {
          puVar2 = (undefined4 *)((int)(&DAT_10025ae0)[(int)uVar7 >> 5] + (uVar7 & 0x1f) * 0x24);
          *puVar2 = *(undefined4 *)local_8;
          *(byte *)(puVar2 + 1) = (byte)*pUVar5;
        }
        local_8 = local_8 + 4;
        uVar7 = uVar7 + 1;
        pUVar5 = (UINT *)((int)pUVar5 + 1);
      } while ((int)uVar7 < (int)UVar9);
    }
  }
  iVar6 = 0;
  do {
    puVar2 = DAT_10025ae0 + iVar6 * 9;
    if (DAT_10025ae0[iVar6 * 9] == -1) {
      *(undefined1 *)(puVar2 + 1) = 0x81;
      if (iVar6 == 0) {
        DVar4 = 0xfffffff6;
      }
      else {
        DVar4 = 0xfffffff5 - (iVar6 != 1);
      }
      hFile = GetStdHandle(DVar4);
      if ((hFile != (HANDLE)0xffffffff) && (DVar4 = GetFileType(hFile), DVar4 != 0)) {
        *puVar2 = hFile;
        if ((DVar4 & 0xff) != 2) {
          if ((DVar4 & 0xff) == 3) {
            *(byte *)(puVar2 + 1) = *(byte *)(puVar2 + 1) | 8;
          }
          goto LAB_1001b62f;
        }
      }
      *(byte *)(puVar2 + 1) = *(byte *)(puVar2 + 1) | 0x40;
    }
    else {
      *(byte *)(puVar2 + 1) = *(byte *)(puVar2 + 1) | 0x80;
    }
LAB_1001b62f:
    iVar6 = iVar6 + 1;
    if (2 < iVar6) {
      SetHandleCount(DAT_10025be0);
      return;
    }
  } while( true );
}



/* ==== FUN_1001b646 @ 1001b646 ==== 
 * signature: undefined __stdcall FUN_1001b646(void)
 * body: 1001b646-1001b699
 */

void FUN_1001b646(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  uint *puVar1;
  uint uVar2;
  
  puVar1 = &DAT_10025ae0;
  do {
    uVar2 = *puVar1;
    if (uVar2 != 0) {
      if (uVar2 < uVar2 + 0x480) {
        lpCriticalSection = (LPCRITICAL_SECTION)(uVar2 + 0xc);
        do {
          if (lpCriticalSection[-1].SpinCount != 0) {
            DeleteCriticalSection(lpCriticalSection);
          }
          uVar2 = uVar2 + 0x24;
          lpCriticalSection = (LPCRITICAL_SECTION)&lpCriticalSection[1].OwningThread;
        } while (uVar2 < *puVar1 + 0x480);
      }
      FUN_10017f96((undefined *)*puVar1);
      *puVar1 = 0;
    }
    puVar1 = puVar1 + 1;
  } while ((int)puVar1 < 0x10025be0);
  return;
}



/* ==== FUN_1001b69a @ 1001b69a ==== 
 * signature: undefined __stdcall FUN_1001b69a(void)
 * body: 1001b69a-1001b752
 */

void FUN_1001b69a(void)

{
  char cVar1;
  size_t sVar2;
  undefined4 *puVar3;
  void *pvVar4;
  int iVar5;
  uint *puVar6;
  
  if (DAT_10025c14 == 0) {
    FUN_1001c2de();
  }
  iVar5 = 0;
  for (puVar6 = DAT_10024b84; (char)*puVar6 != '\0'; puVar6 = (uint *)((int)puVar6 + sVar2 + 1)) {
    if ((char)*puVar6 != '=') {
      iVar5 = iVar5 + 1;
    }
    sVar2 = _strlen((char *)puVar6);
  }
  puVar3 = _malloc(iVar5 * 4 + 4);
  DAT_10024c18 = puVar3;
  if (puVar3 == (undefined4 *)0x0) {
    __amsg_exit(9);
  }
  cVar1 = (char)*DAT_10024b84;
  puVar6 = DAT_10024b84;
  while (cVar1 != '\0') {
    sVar2 = _strlen((char *)puVar6);
    if ((char)*puVar6 != '=') {
      pvVar4 = _malloc(sVar2 + 1);
      *puVar3 = pvVar4;
      if (pvVar4 == (void *)0x0) {
        __amsg_exit(9);
      }
      FUN_10019120((uint *)*puVar3,puVar6);
      puVar3 = puVar3 + 1;
    }
    puVar6 = (uint *)((int)puVar6 + sVar2 + 1);
    cVar1 = (char)*puVar6;
  }
  FUN_10017f96((undefined *)DAT_10024b84);
  DAT_10024b84 = (uint *)0x0;
  *puVar3 = 0;
  DAT_10025c10 = 1;
  return;
}



/* ==== FUN_1001b753 @ 1001b753 ==== 
 * signature: undefined __stdcall FUN_1001b753(void)
 * body: 1001b753-1001b7eb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1001b753(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_c;
  int local_8;
  
  if (DAT_10025c14 == 0) {
    FUN_1001c2de();
  }
  GetModuleFileNameA((HMODULE)0x0,&DAT_10024c7c,0x104);
  _DAT_10024c28 = &DAT_10024c7c;
  pbVar2 = &DAT_10024c7c;
  if (*DAT_10025c24 != 0) {
    pbVar2 = DAT_10025c24;
  }
  FUN_1001b7ec(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_c);
  puVar1 = _malloc(local_c + local_8 * 4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  FUN_1001b7ec(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_c);
  _DAT_10024c10 = puVar1;
  _DAT_10024c0c = local_8 + -1;
  return;
}



/* ==== FUN_1001b7ec @ 1001b7ec ==== 
 * signature: undefined __cdecl FUN_1001b7ec(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
 * body: 1001b7ec-1001b99f
 */

void __cdecl FUN_1001b7ec(byte *param_1,undefined4 *param_2,byte *param_3,int *param_4,int *param_5)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  undefined4 *puVar7;
  
  *param_5 = 0;
  *param_4 = 1;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = param_3;
    param_2 = param_2 + 1;
  }
  if (*param_1 == 0x22) {
    while( true ) {
      bVar1 = param_1[1];
      pbVar4 = param_1 + 1;
      if ((bVar1 == 0x22) || (bVar1 == 0)) break;
      if (((*(byte *)((int)&DAT_100259c0 + bVar1 + 1) & 4) != 0) &&
         (*param_5 = *param_5 + 1, param_3 != (byte *)0x0)) {
        *param_3 = *pbVar4;
        param_3 = param_3 + 1;
        pbVar4 = param_1 + 2;
      }
      *param_5 = *param_5 + 1;
      param_1 = pbVar4;
      if (param_3 != (byte *)0x0) {
        *param_3 = *pbVar4;
        param_3 = param_3 + 1;
      }
    }
    *param_5 = *param_5 + 1;
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    if (*pbVar4 == 0x22) {
      pbVar4 = param_1 + 2;
    }
  }
  else {
    do {
      *param_5 = *param_5 + 1;
      if (param_3 != (byte *)0x0) {
        *param_3 = *param_1;
        param_3 = param_3 + 1;
      }
      bVar1 = *param_1;
      pbVar4 = param_1 + 1;
      if ((*(byte *)((int)&DAT_100259c0 + bVar1 + 1) & 4) != 0) {
        *param_5 = *param_5 + 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = *pbVar4;
          param_3 = param_3 + 1;
        }
        pbVar4 = param_1 + 2;
      }
      if (bVar1 == 0x20) break;
      if (bVar1 == 0) goto LAB_1001b897;
      param_1 = pbVar4;
    } while (bVar1 != 9);
    if (bVar1 == 0) {
LAB_1001b897:
      pbVar4 = pbVar4 + -1;
    }
    else if (param_3 != (byte *)0x0) {
      param_3[-1] = 0;
    }
  }
  bVar2 = false;
  puVar7 = param_2;
  while (*pbVar4 != 0) {
    for (; (*pbVar4 == 0x20 || (*pbVar4 == 9)); pbVar4 = pbVar4 + 1) {
    }
    if (*pbVar4 == 0) break;
    if (puVar7 != (undefined4 *)0x0) {
      *puVar7 = param_3;
      puVar7 = puVar7 + 1;
      param_2 = puVar7;
    }
    *param_4 = *param_4 + 1;
    while( true ) {
      bVar3 = true;
      uVar6 = 0;
      for (; *pbVar4 == 0x5c; pbVar4 = pbVar4 + 1) {
        uVar6 = uVar6 + 1;
      }
      if (*pbVar4 == 0x22) {
        pbVar5 = pbVar4;
        if ((uVar6 & 1) == 0) {
          if ((!bVar2) || (pbVar5 = pbVar4 + 1, pbVar4[1] != 0x22)) {
            bVar3 = false;
            pbVar5 = pbVar4;
          }
          bVar2 = !bVar2;
          puVar7 = param_2;
        }
        uVar6 = uVar6 >> 1;
        pbVar4 = pbVar5;
      }
      for (; uVar6 != 0; uVar6 = uVar6 - 1) {
        if (param_3 != (byte *)0x0) {
          *param_3 = 0x5c;
          param_3 = param_3 + 1;
        }
        *param_5 = *param_5 + 1;
      }
      bVar1 = *pbVar4;
      if ((bVar1 == 0) || ((!bVar2 && ((bVar1 == 0x20 || (bVar1 == 9)))))) break;
      if (bVar3) {
        if (param_3 == (byte *)0x0) {
          if ((*(byte *)((int)&DAT_100259c0 + bVar1 + 1) & 4) != 0) {
            pbVar4 = pbVar4 + 1;
            *param_5 = *param_5 + 1;
          }
        }
        else {
          if ((*(byte *)((int)&DAT_100259c0 + bVar1 + 1) & 4) != 0) {
            *param_3 = bVar1;
            param_3 = param_3 + 1;
            pbVar4 = pbVar4 + 1;
            *param_5 = *param_5 + 1;
          }
          *param_3 = *pbVar4;
          param_3 = param_3 + 1;
        }
        *param_5 = *param_5 + 1;
      }
      pbVar4 = pbVar4 + 1;
    }
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    *param_5 = *param_5 + 1;
  }
  if (puVar7 != (undefined4 *)0x0) {
    *puVar7 = 0;
  }
  *param_4 = *param_4 + 1;
  return;
}



/* ==== FUN_1001b9a0 @ 1001b9a0 ==== 
 * signature: LPSTR __stdcall FUN_1001b9a0(void)
 * body: 1001b9a0-1001bad1
 */

LPSTR FUN_1001b9a0(void)

{
  char cVar1;
  WCHAR WVar2;
  WCHAR *pWVar3;
  WCHAR *pWVar4;
  int iVar5;
  size_t _Size;
  LPSTR pCVar6;
  char *pcVar7;
  LPWCH lpWideCharStr;
  LPCH pCVar9;
  LPSTR local_8;
  char *pcVar8;
  
  lpWideCharStr = (LPWCH)0x0;
  pCVar9 = (LPCH)0x0;
  if (DAT_10024d80 == 0) {
    lpWideCharStr = GetEnvironmentStringsW();
    if (lpWideCharStr != (LPWCH)0x0) {
      DAT_10024d80 = 1;
LAB_1001b9f7:
      if ((lpWideCharStr == (LPWCH)0x0) &&
         (lpWideCharStr = GetEnvironmentStringsW(), lpWideCharStr == (LPWCH)0x0)) {
        return (LPSTR)0x0;
      }
      WVar2 = *lpWideCharStr;
      pWVar4 = lpWideCharStr;
      while (WVar2 != L'\0') {
        do {
          pWVar3 = pWVar4;
          pWVar4 = pWVar3 + 1;
        } while (*pWVar4 != L'\0');
        pWVar4 = pWVar3 + 2;
        WVar2 = *pWVar4;
      }
      iVar5 = ((int)pWVar4 - (int)lpWideCharStr >> 1) + 1;
      _Size = WideCharToMultiByte(0,0,lpWideCharStr,iVar5,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
      local_8 = (LPSTR)0x0;
      if (((_Size != 0) && (pCVar6 = _malloc(_Size), pCVar6 != (LPSTR)0x0)) &&
         (iVar5 = WideCharToMultiByte(0,0,lpWideCharStr,iVar5,pCVar6,_Size,(LPCSTR)0x0,(LPBOOL)0x0),
         local_8 = pCVar6, iVar5 == 0)) {
        FUN_10017f96(pCVar6);
        local_8 = (LPSTR)0x0;
      }
      FreeEnvironmentStringsW(lpWideCharStr);
      return local_8;
    }
    pCVar9 = GetEnvironmentStrings();
    if (pCVar9 == (LPCH)0x0) {
      return (LPSTR)0x0;
    }
    DAT_10024d80 = 2;
  }
  else {
    if (DAT_10024d80 == 1) goto LAB_1001b9f7;
    if (DAT_10024d80 != 2) {
      return (LPSTR)0x0;
    }
  }
  if ((pCVar9 == (LPCH)0x0) && (pCVar9 = GetEnvironmentStrings(), pCVar9 == (LPCH)0x0)) {
    return (LPSTR)0x0;
  }
  cVar1 = *pCVar9;
  pcVar7 = pCVar9;
  while (cVar1 != '\0') {
    do {
      pcVar8 = pcVar7;
      pcVar7 = pcVar8 + 1;
    } while (*pcVar7 != '\0');
    pcVar7 = pcVar8 + 2;
    cVar1 = *pcVar7;
  }
  pCVar6 = _malloc((size_t)(pcVar7 + (1 - (int)pCVar9)));
  if (pCVar6 == (LPSTR)0x0) {
    pCVar6 = (LPSTR)0x0;
  }
  else {
    FUN_10018490((undefined4 *)pCVar6,(undefined4 *)pCVar9,(uint)(pcVar7 + (1 - (int)pCVar9)));
  }
  FreeEnvironmentStringsA(pCVar9);
  return pCVar6;
}



/* ==== FUN_1001bad2 @ 1001bad2 ==== 
 * signature: undefined __stdcall FUN_1001bad2(void)
 * body: 1001bad2-1001bb0a
 */

void FUN_1001bad2(void)

{
  if ((DAT_10024b8c == 1) || ((DAT_10024b8c == 0 && (DAT_10024b90 == 1)))) {
    FUN_1001bb0b(0xfc);
    if (DAT_10024d84 != (code *)0x0) {
      (*DAT_10024d84)();
    }
    FUN_1001bb0b(0xff);
  }
  return;
}



/* ==== FUN_1001bb0b @ 1001bb0b ==== 
 * signature: undefined __cdecl FUN_1001bb0b(DWORD param_1)
 * body: 1001bb0b-1001bc5d
 */

void __cdecl FUN_1001bb0b(DWORD param_1)

{
  undefined4 *puVar1;
  DWORD *pDVar2;
  DWORD DVar3;
  size_t sVar4;
  HANDLE hFile;
  int iVar5;
  uint *_Dest;
  undefined1 auStackY_1e3 [7];
  LPCVOID lpBuffer;
  LPOVERLAPPED lpOverlapped;
  uint local_1a8 [65];
  uint local_a4 [40];
  
  iVar5 = 0;
  pDVar2 = &DAT_10024730;
  do {
    if (param_1 == *pDVar2) break;
    pDVar2 = pDVar2 + 2;
    iVar5 = iVar5 + 1;
  } while (pDVar2 < &DAT_100247c0);
  if (param_1 == (&DAT_10024730)[iVar5 * 2]) {
    if ((DAT_10024b8c == 1) || ((DAT_10024b8c == 0 && (DAT_10024b90 == 1)))) {
      pDVar2 = &param_1;
      puVar1 = (undefined4 *)(iVar5 * 8 + 0x10024734);
      lpOverlapped = (LPOVERLAPPED)0x0;
      sVar4 = _strlen((char *)*puVar1);
      lpBuffer = (LPCVOID)*puVar1;
      hFile = GetStdHandle(0xfffffff4);
      WriteFile(hFile,lpBuffer,sVar4,pDVar2,lpOverlapped);
    }
    else if (param_1 != 0xfc) {
      DVar3 = GetModuleFileNameA((HMODULE)0x0,(LPSTR)local_1a8,0x104);
      if (DVar3 == 0) {
        FUN_10019120(local_1a8,(uint *)"<program name unknown>");
      }
      _Dest = local_1a8;
      sVar4 = _strlen((char *)local_1a8);
      if (0x3c < sVar4 + 1) {
        sVar4 = _strlen((char *)local_1a8);
        _Dest = (uint *)(auStackY_1e3 + sVar4);
        _strncpy((char *)_Dest,&DAT_10021794,3);
      }
      FUN_10019120(local_a4,(uint *)"Runtime Error!\n\nProgram: ");
      FUN_10019130(local_a4,_Dest);
      FUN_10019130(local_a4,(uint *)&DAT_1001e7e8);
      FUN_10019130(local_a4,*(uint **)(iVar5 * 8 + 0x10024734));
      auStackY_1e3._3_4_ = 0x1001bc2f;
      FUN_1001cf69(local_a4,"Microsoft Visual C++ Runtime Library",0x12010);
    }
  }
  return;
}



/* ==== FUN_1001bc5e @ 1001bc5e ==== 
 * signature: int __cdecl FUN_1001bc5e(LCID param_1, DWORD param_2, byte * param_3, int param_4, byte * param_5, int param_6, UINT param_7)
 * body: 1001bc5e-1001be14
 */

int __cdecl
FUN_1001bc5e(LCID param_1,DWORD param_2,byte *param_3,int param_4,byte *param_5,int param_6,
            UINT param_7)

{
  undefined1 *puVar1;
  int iVar2;
  BOOL BVar3;
  BYTE *pBVar4;
  int iVar5;
  _cpinfo local_40;
  undefined1 *local_2c;
  PCNZWCH local_28;
  int local_24;
  int local_20;
  undefined1 *local_1c;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1001e820;
  pcStack_10 = FUN_1001aca0;
  local_14 = ExceptionList;
  local_1c = &stack0xffffffb0;
  ExceptionList = &local_14;
  puVar1 = &stack0xffffffb0;
  if (DAT_10024d88 == 0) {
    ExceptionList = &local_14;
    iVar2 = CompareStringW(0,0,L"",1,L"",1);
    if (iVar2 == 0) {
      iVar2 = CompareStringA(0,0,"",1,"",1);
      if (iVar2 == 0) {
        ExceptionList = local_14;
        return 0;
      }
      DAT_10024d88 = 2;
      puVar1 = local_1c;
    }
    else {
      DAT_10024d88 = 1;
      puVar1 = local_1c;
    }
  }
  local_1c = puVar1;
  if (0 < param_4) {
    param_4 = FUN_1001bedb((char *)param_3,param_4);
  }
  if (0 < param_6) {
    param_6 = FUN_1001bedb((char *)param_5,param_6);
  }
  if (DAT_10024d88 == 2) {
    iVar2 = CompareStringA(param_1,param_2,(PCNZCH)param_3,param_4,(PCNZCH)param_5,param_6);
    ExceptionList = local_14;
    return iVar2;
  }
  if (DAT_10024d88 == 1) {
    if (param_7 == 0) {
      param_7 = DAT_10024c68;
    }
    if ((param_4 == 0) || (param_6 == 0)) {
      if (param_4 == param_6) {
        ExceptionList = local_14;
        return 2;
      }
      if (1 < param_6) {
        ExceptionList = local_14;
        return 1;
      }
      if (1 < param_4) {
        ExceptionList = local_14;
        return 3;
      }
      BVar3 = GetCPInfo(param_7,&local_40);
      if (BVar3 == 0) {
        ExceptionList = local_14;
        return 0;
      }
      if (0 < param_4) {
        if (local_40.MaxCharSize < 2) {
          ExceptionList = local_14;
          return 3;
        }
        pBVar4 = local_40.LeadByte;
        while( true ) {
          if (local_40.LeadByte[0] == 0) {
            ExceptionList = local_14;
            return 3;
          }
          if (pBVar4[1] == 0) break;
          if ((*pBVar4 <= *param_3) && (*param_3 <= pBVar4[1])) {
            ExceptionList = local_14;
            return 2;
          }
          pBVar4 = pBVar4 + 2;
          local_40.LeadByte[0] = *pBVar4;
        }
        ExceptionList = local_14;
        return 3;
      }
      if (0 < param_6) {
        if (local_40.MaxCharSize < 2) {
          ExceptionList = local_14;
          return 1;
        }
        pBVar4 = local_40.LeadByte;
        while( true ) {
          if (local_40.LeadByte[0] == 0) {
            ExceptionList = local_14;
            return 1;
          }
          if (pBVar4[1] == 0) break;
          if ((*pBVar4 <= *param_5) && (*param_5 <= pBVar4[1])) {
            ExceptionList = local_14;
            return 2;
          }
          pBVar4 = pBVar4 + 2;
          local_40.LeadByte[0] = *pBVar4;
        }
        ExceptionList = local_14;
        return 1;
      }
    }
    local_20 = MultiByteToWideChar(param_7,9,(LPCSTR)param_3,param_4,(LPWSTR)0x0,0);
    if (local_20 != 0) {
      local_8 = 0;
      FUN_10018980();
      local_8 = 0xffffffff;
      if ((&stack0x00000000 != (undefined1 *)0x50) &&
         (local_28 = (PCNZWCH)&stack0xffffffb0, local_1c = &stack0xffffffb0,
         iVar2 = MultiByteToWideChar(param_7,1,(LPCSTR)param_3,param_4,(LPWSTR)&stack0xffffffb0,
                                     local_20), iVar2 != 0)) {
        iVar2 = MultiByteToWideChar(param_7,9,(LPCSTR)param_5,param_6,(LPWSTR)0x0,0);
        if (iVar2 != 0) {
          local_8 = 1;
          local_24 = iVar2;
          FUN_10018980();
          local_8 = 0xffffffff;
          if ((&stack0x00000000 != (undefined1 *)0x50) &&
             (local_2c = &stack0xffffffb0, local_1c = &stack0xffffffb0,
             iVar5 = MultiByteToWideChar(param_7,1,(LPCSTR)param_5,param_6,(LPWSTR)&stack0xffffffb0,
                                         iVar2), iVar5 != 0)) {
            iVar2 = CompareStringW(param_1,param_2,local_28,local_20,(PCNZWCH)&stack0xffffffb0,iVar2
                                  );
            ExceptionList = local_14;
            return iVar2;
          }
        }
      }
    }
  }
  ExceptionList = local_14;
  return 0;
}



/* ==== FUN_1001be15 @ 1001be15 ==== 
 * signature: undefined4 __stdcall FUN_1001be15(void)
 * body: 1001be15-1001be18
 */

undefined4 FUN_1001be15(void)

{
  return 1;
}



/* ==== FUN_1001be19 @ 1001be19 ==== 
 * signature: undefined FUN_1001be19(void)
 * body: 1001be19-1001be83
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

int FUN_1001be19(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  int unaff_EBP;
  
  iVar3 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(unaff_EBP + -0x24) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  uVar1 = *(undefined4 *)(unaff_EBP + 0x14);
  *(undefined4 *)(iVar3 + -4) = 1;
  uVar2 = *(undefined4 *)(iVar3 + -4);
  if (*(int *)(unaff_EBP + -0x24) != 0) {
    *(undefined4 *)(iVar3 + -4) = *(undefined4 *)(unaff_EBP + -0x1c);
    *(undefined4 *)(iVar3 + -8) = *(undefined4 *)(unaff_EBP + -0x24);
    *(undefined4 *)(iVar3 + -0xc) = uVar1;
    *(undefined4 *)(iVar3 + -0x10) = *(undefined4 *)(unaff_EBP + 0x10);
    *(undefined4 *)(iVar3 + -0x14) = uVar2;
    *(undefined4 *)(iVar3 + -0x18) = *(undefined4 *)(unaff_EBP + 0x20);
    puVar5 = (undefined1 *)(iVar3 + -0x1c);
    *(undefined4 *)(iVar3 + -0x1c) = 0x1001be4a;
    iVar3 = MultiByteToWideChar(*(UINT *)(iVar3 + -0x18),*(DWORD *)(iVar3 + -0x14),
                                *(LPCSTR *)(iVar3 + -0x10),*(int *)(iVar3 + -0xc),
                                *(LPWSTR *)(iVar3 + -8),*(int *)(iVar3 + -4));
    if (iVar3 != 0) {
      *(undefined4 *)(puVar5 + -4) = 0;
      *(undefined4 *)(puVar5 + -8) = 0;
      *(undefined4 *)(puVar5 + -0xc) = *(undefined4 *)(unaff_EBP + 0x1c);
      *(undefined4 *)(puVar5 + -0x10) = *(undefined4 *)(unaff_EBP + 0x18);
      *(undefined4 *)(puVar5 + -0x14) = 9;
      *(undefined4 *)(puVar5 + -0x18) = *(undefined4 *)(unaff_EBP + 0x20);
      puVar6 = puVar5 + -0x1c;
      *(undefined4 *)(puVar5 + -0x1c) = 0x1001be5d;
      iVar3 = MultiByteToWideChar(*(UINT *)(puVar5 + -0x18),*(DWORD *)(puVar5 + -0x14),
                                  *(LPCSTR *)(puVar5 + -0x10),*(int *)(puVar5 + -0xc),
                                  *(LPWSTR *)(puVar5 + -8),*(int *)(puVar5 + -4));
      *(int *)(unaff_EBP + -0x20) = iVar3;
      if (iVar3 != 0) {
        *(undefined4 *)(unaff_EBP + -4) = uVar2;
        *(undefined4 *)(puVar6 + -4) = 0x1001be76;
        FUN_10018980();
        *(undefined1 **)(unaff_EBP + -0x18) = puVar6;
        *(undefined1 **)(unaff_EBP + -0x28) = puVar6;
        *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
        if (puVar6 != (undefined1 *)0x0) {
          *(int *)(puVar6 + -4) = iVar3;
          *(undefined1 **)(puVar6 + -8) = puVar6;
          *(undefined4 *)(puVar6 + -0xc) = *(undefined4 *)(unaff_EBP + 0x1c);
          *(undefined4 *)(puVar6 + -0x10) = *(undefined4 *)(unaff_EBP + 0x18);
          *(undefined4 *)(puVar6 + -0x14) = 1;
          *(undefined4 *)(puVar6 + -0x18) = *(undefined4 *)(unaff_EBP + 0x20);
          puVar7 = puVar6 + -0x1c;
          *(undefined4 *)(puVar6 + -0x1c) = 0x1001bead;
          iVar4 = MultiByteToWideChar(*(UINT *)(puVar6 + -0x18),*(DWORD *)(puVar6 + -0x14),
                                      *(LPCSTR *)(puVar6 + -0x10),*(int *)(puVar6 + -0xc),
                                      *(LPWSTR *)(puVar6 + -8),*(int *)(puVar6 + -4));
          if (iVar4 != 0) {
            *(int *)(puVar7 + -4) = iVar3;
            *(undefined1 **)(puVar7 + -8) = puVar6;
            *(undefined4 *)(puVar7 + -0xc) = *(undefined4 *)(unaff_EBP + -0x1c);
            *(undefined4 *)(puVar7 + -0x10) = *(undefined4 *)(unaff_EBP + -0x24);
            *(undefined4 *)(puVar7 + -0x14) = *(undefined4 *)(unaff_EBP + 0xc);
            *(undefined4 *)(puVar7 + -0x18) = *(undefined4 *)(unaff_EBP + 8);
            *(undefined4 *)(puVar7 + -0x1c) = 0x1001bec5;
            iVar3 = CompareStringW(*(LCID *)(puVar7 + -0x18),*(DWORD *)(puVar7 + -0x14),
                                   *(PCNZWCH *)(puVar7 + -0x10),*(int *)(puVar7 + -0xc),
                                   *(PCNZWCH *)(puVar7 + -8),*(int *)(puVar7 + -4));
            goto LAB_1001bec9;
          }
        }
      }
    }
  }
  iVar3 = 0;
LAB_1001bec9:
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return iVar3;
}



/* ==== FUN_1001be84 @ 1001be84 ==== 
 * signature: undefined4 __stdcall FUN_1001be84(void)
 * body: 1001be84-1001be87
 */

undefined4 FUN_1001be84(void)

{
  return 1;
}



/* ==== FUN_1001be88 @ 1001be88 ==== 
 * signature: undefined FUN_1001be88(void)
 * body: 1001be88-1001beda
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */
/* WARNING: Removing unreachable block (ram,0x1001be9a) */
/* WARNING: Removing unreachable block (ram,0x1001beb1) */

undefined4 FUN_1001be88(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return 0;
}



/* ==== FUN_1001bedb @ 1001bedb ==== 
 * signature: int __cdecl FUN_1001bedb(char * param_1, int param_2)
 * body: 1001bedb-1001bf05
 */

int __cdecl FUN_1001bedb(char *param_1,int param_2)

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



/* ==== FUN_1001bf06 @ 1001bf06 ==== 
 * signature: undefined4 __cdecl FUN_1001bf06(int param_1)
 * body: 1001bf06-1001c0b2
 */

undefined4 __cdecl FUN_1001bf06(int param_1)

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
  BYTE *pBVar9;
  int iVar10;
  byte *pbVar11;
  int iVar12;
  byte *pbVar13;
  undefined4 uVar14;
  undefined4 *puVar15;
  _cpinfo local_1c;
  uint local_8;
  
  FUN_1001944e(0x19);
  CodePage = FUN_1001c0b3(param_1);
  if (CodePage != DAT_100258a0) {
    if (CodePage != 0) {
      iVar12 = 0;
      pUVar5 = &DAT_100247c8;
LAB_1001bf43:
      if (*pUVar5 != CodePage) goto code_r0x1001bf47;
      local_8 = 0;
      puVar15 = &DAT_100259c0;
      for (iVar10 = 0x40; iVar10 != 0; iVar10 = iVar10 + -1) {
        *puVar15 = 0;
        puVar15 = puVar15 + 1;
      }
      iVar12 = iVar12 * 0x30;
      *(undefined1 *)puVar15 = 0;
      pbVar13 = (byte *)(iVar12 + 0x100247d8);
      do {
        bVar3 = *pbVar13;
        pbVar11 = pbVar13;
        while ((bVar3 != 0 && (bVar3 = pbVar11[1], bVar3 != 0))) {
          uVar8 = (uint)*pbVar11;
          if (uVar8 <= bVar3) {
            bVar4 = (&DAT_100247c0)[local_8];
            do {
              pbVar2 = (byte *)((int)&DAT_100259c0 + uVar8 + 1);
              *pbVar2 = *pbVar2 | bVar4;
              uVar8 = uVar8 + 1;
            } while (uVar8 <= bVar3);
          }
          pbVar11 = pbVar11 + 2;
          bVar3 = *pbVar11;
        }
        local_8 = local_8 + 1;
        pbVar13 = pbVar13 + 8;
      } while (local_8 < 4);
      DAT_100258bc = 1;
      DAT_100258a0 = CodePage;
      DAT_10025ac4 = FUN_1001c0fd(CodePage);
      DAT_100258b0 = *(undefined4 *)(iVar12 + 0x100247cc);
      DAT_100258b4 = *(undefined4 *)(iVar12 + 0x100247d0);
      DAT_100258b8 = *(undefined4 *)(iVar12 + 0x100247d4);
      goto LAB_1001c097;
    }
    goto LAB_1001c092;
  }
  goto LAB_1001bf2d;
code_r0x1001bf47:
  pUVar5 = pUVar5 + 0xc;
  iVar12 = iVar12 + 1;
  if ((UINT *)0x100248b7 < pUVar5) goto code_r0x1001bf52;
  goto LAB_1001bf43;
code_r0x1001bf52:
  BVar6 = GetCPInfo(CodePage,&local_1c);
  uVar8 = 1;
  if (BVar6 == 1) {
    DAT_10025ac4 = 0;
    puVar15 = &DAT_100259c0;
    for (iVar12 = 0x40; iVar12 != 0; iVar12 = iVar12 + -1) {
      *puVar15 = 0;
      puVar15 = puVar15 + 1;
    }
    *(undefined1 *)puVar15 = 0;
    if (local_1c.MaxCharSize < 2) {
      DAT_100258bc = 0;
      DAT_100258a0 = CodePage;
    }
    else {
      DAT_100258a0 = CodePage;
      if (local_1c.LeadByte[0] != '\0') {
        pBVar9 = local_1c.LeadByte + 1;
        do {
          bVar3 = *pBVar9;
          if (bVar3 == 0) break;
          for (uVar7 = (uint)pBVar9[-1]; uVar7 <= bVar3; uVar7 = uVar7 + 1) {
            pbVar13 = (byte *)((int)&DAT_100259c0 + uVar7 + 1);
            *pbVar13 = *pbVar13 | 4;
          }
          pBVar1 = pBVar9 + 1;
          pBVar9 = pBVar9 + 2;
        } while (*pBVar1 != 0);
      }
      do {
        pbVar13 = (byte *)((int)&DAT_100259c0 + uVar8 + 1);
        *pbVar13 = *pbVar13 | 8;
        uVar8 = uVar8 + 1;
      } while (uVar8 < 0xff);
      DAT_10025ac4 = FUN_1001c0fd(CodePage);
      DAT_100258bc = 1;
    }
    DAT_100258b0 = 0;
    DAT_100258b4 = 0;
    DAT_100258b8 = 0;
  }
  else {
    if (DAT_10024d8c == 0) {
      uVar14 = 0xffffffff;
      goto LAB_1001c0a4;
    }
LAB_1001c092:
    FUN_1001c130();
  }
LAB_1001c097:
  FUN_1001c159();
LAB_1001bf2d:
  uVar14 = 0;
LAB_1001c0a4:
  FUN_100194af(0x19);
  return uVar14;
}



/* ==== FUN_1001c0b3 @ 1001c0b3 ==== 
 * signature: int __cdecl FUN_1001c0b3(int param_1)
 * body: 1001c0b3-1001c0fc
 */

int __cdecl FUN_1001c0b3(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    DAT_10024d8c = 1;
                    /* WARNING: Could not recover jumptable at 0x1001c0cd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_10024d8c = 1;
                    /* WARNING: Could not recover jumptable at 0x1001c0e2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_10024c68;
  }
  DAT_10024d8c = (uint)bVar2;
  return param_1;
}



/* ==== FUN_1001c0fd @ 1001c0fd ==== 
 * signature: undefined4 __cdecl FUN_1001c0fd(int param_1)
 * body: 1001c0fd-1001c12f
 */

undefined4 __cdecl FUN_1001c0fd(int param_1)

{
  if (param_1 == 0x3a4) {
    return 0x411;
  }
  if (param_1 == 0x3a8) {
    return 0x804;
  }
  if (param_1 == 0x3b5) {
    return 0x412;
  }
  if (param_1 != 0x3b6) {
    return 0;
  }
  return 0x404;
}



/* ==== FUN_1001c130 @ 1001c130 ==== 
 * signature: undefined __stdcall FUN_1001c130(void)
 * body: 1001c130-1001c158
 */

void FUN_1001c130(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_100259c0;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_100258a0 = 0;
  DAT_100258bc = 0;
  DAT_10025ac4 = 0;
  DAT_100258b0 = 0;
  DAT_100258b4 = 0;
  DAT_100258b8 = 0;
  return;
}



/* ==== FUN_1001c159 @ 1001c159 ==== 
 * signature: undefined __stdcall FUN_1001c159(void)
 * body: 1001c159-1001c2dd
 */

void FUN_1001c159(void)

{
  byte *pbVar1;
  BOOL BVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  ushort *puVar7;
  undefined1 uVar8;
  BYTE *pBVar9;
  CHAR *pCVar10;
  WORD local_518 [256];
  WCHAR local_318 [128];
  WCHAR local_218 [128];
  CHAR local_118 [256];
  _cpinfo local_18;
  
  BVar2 = GetCPInfo(DAT_100258a0,&local_18);
  if (BVar2 == 1) {
    uVar3 = 0;
    do {
      local_118[uVar3] = (CHAR)uVar3;
      uVar3 = uVar3 + 1;
    } while (uVar3 < 0x100);
    local_118[0] = ' ';
    if (local_18.LeadByte[0] != 0) {
      pBVar9 = local_18.LeadByte + 1;
      do {
        uVar3 = (uint)local_18.LeadByte[0];
        if (uVar3 <= *pBVar9) {
          uVar5 = (*pBVar9 - uVar3) + 1;
          uVar6 = uVar5 >> 2;
          pCVar10 = local_118 + uVar3;
          while (uVar6 != 0) {
            uVar6 = uVar6 - 1;
            builtin_memcpy(pCVar10,"    ",4);
            pCVar10 = pCVar10 + 4;
          }
          for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
            *pCVar10 = ' ';
            pCVar10 = pCVar10 + 1;
          }
        }
        local_18.LeadByte[0] = pBVar9[1];
        pBVar9 = pBVar9 + 2;
      } while (local_18.LeadByte[0] != 0);
    }
    FUN_1001adb4(1,local_118,0x100,local_518,DAT_100258a0,DAT_10025ac4,0);
    FUN_1001aefd(DAT_10025ac4,0x100,local_118,0x100,local_218,0x100,DAT_100258a0,0);
    FUN_1001aefd(DAT_10025ac4,0x200,local_118,0x100,local_318,0x100,DAT_100258a0,0);
    uVar3 = 0;
    puVar7 = local_518;
    do {
      if ((*puVar7 & 1) == 0) {
        if ((*puVar7 & 2) != 0) {
          pbVar1 = (byte *)((int)&DAT_100259c0 + uVar3 + 1);
          *pbVar1 = *pbVar1 | 0x20;
          uVar8 = *(undefined1 *)((int)local_318 + uVar3);
          goto LAB_1001c265;
        }
        (&DAT_100258c0)[uVar3] = 0;
      }
      else {
        pbVar1 = (byte *)((int)&DAT_100259c0 + uVar3 + 1);
        *pbVar1 = *pbVar1 | 0x10;
        uVar8 = *(undefined1 *)((int)local_218 + uVar3);
LAB_1001c265:
        (&DAT_100258c0)[uVar3] = uVar8;
      }
      uVar3 = uVar3 + 1;
      puVar7 = puVar7 + 1;
    } while (uVar3 < 0x100);
  }
  else {
    uVar3 = 0;
    do {
      if ((uVar3 < 0x41) || (0x5a < uVar3)) {
        if ((0x60 < uVar3) && (uVar3 < 0x7b)) {
          pbVar1 = (byte *)((int)&DAT_100259c0 + uVar3 + 1);
          *pbVar1 = *pbVar1 | 0x20;
          cVar4 = (char)uVar3 + -0x20;
          goto LAB_1001c2af;
        }
        (&DAT_100258c0)[uVar3] = 0;
      }
      else {
        pbVar1 = (byte *)((int)&DAT_100259c0 + uVar3 + 1);
        *pbVar1 = *pbVar1 | 0x10;
        cVar4 = (char)uVar3 + ' ';
LAB_1001c2af:
        (&DAT_100258c0)[uVar3] = cVar4;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < 0x100);
  }
  return;
}



/* ==== FUN_1001c2de @ 1001c2de ==== 
 * signature: undefined __stdcall FUN_1001c2de(void)
 * body: 1001c2de-1001c2f9
 */

void FUN_1001c2de(void)

{
  if (DAT_10025c14 == 0) {
    FUN_1001bf06(-3);
    DAT_10025c14 = 1;
  }
  return;
}



/* ==== FUN_1001c2fa @ 1001c2fa ==== 
 * signature: undefined4 __cdecl FUN_1001c2fa(uint * param_1, int param_2)
 * body: 1001c2fa-1001c480
 */

undefined4 __cdecl FUN_1001c2fa(uint *param_1,int param_2)

{
  byte *pbVar1;
  uint *puVar2;
  int iVar3;
  byte *pbVar4;
  size_t sVar5;
  uint *lpName;
  undefined1 *puVar6;
  byte *pbVar7;
  bool bVar8;
  
  if (param_1 == (uint *)0x0) {
    return 0xffffffff;
  }
  puVar2 = FUN_1001d321(param_1,0x3d);
  if (puVar2 == (uint *)0x0) {
    return 0xffffffff;
  }
  if (param_1 == puVar2) {
    return 0xffffffff;
  }
  bVar8 = *(char *)((int)puVar2 + 1) == '\0';
  if (DAT_10024c18 == DAT_10024c1c) {
    DAT_10024c18 = (byte *)FUN_1001c4d9((int *)DAT_10024c18);
  }
  if (DAT_10024c18 == (byte *)0x0) {
    if ((param_2 == 0) || (DAT_10024c20 == (undefined4 *)0x0)) {
      if (bVar8) {
        return 0;
      }
      DAT_10024c18 = _malloc(4);
      if (DAT_10024c18 == (byte *)0x0) {
        return 0xffffffff;
      }
      pbVar4 = DAT_10024c18 + 1;
      pbVar7 = DAT_10024c18 + 2;
      pbVar1 = DAT_10024c18 + 3;
      DAT_10024c18[0] = 0;
      *pbVar4 = 0;
      *pbVar7 = 0;
      *pbVar1 = 0;
      if (DAT_10024c20 == (undefined4 *)0x0) {
        DAT_10024c20 = _malloc(4);
        if (DAT_10024c20 == (undefined4 *)0x0) {
          return 0xffffffff;
        }
        *DAT_10024c20 = 0;
      }
    }
    else {
      iVar3 = FUN_1001958b();
      if (iVar3 != 0) {
        return 0xffffffff;
      }
    }
  }
  pbVar4 = DAT_10024c18;
  iVar3 = FUN_1001c481((uchar *)param_1,(int)puVar2 - (int)param_1);
  if ((iVar3 < 0) || (*(int *)pbVar4 == 0)) {
    if (bVar8) {
      return 0;
    }
    if (iVar3 < 0) {
      iVar3 = -iVar3;
    }
    pbVar4 = FUN_1001cff2(pbVar4,(uint *)(iVar3 * 4 + 8));
    if (pbVar4 == (byte *)0x0) {
      return 0xffffffff;
    }
    *(uint **)(pbVar4 + iVar3 * 4) = param_1;
    pbVar7 = pbVar4 + iVar3 * 4 + 4;
    pbVar7[0] = 0;
    pbVar7[1] = 0;
    pbVar7[2] = 0;
    pbVar7[3] = 0;
  }
  else {
    if (!bVar8) {
      *(uint **)(pbVar4 + iVar3 * 4) = param_1;
      goto LAB_1001c42e;
    }
    pbVar7 = pbVar4 + iVar3 * 4;
    FUN_10017f96(*(undefined **)(pbVar4 + iVar3 * 4));
    for (; *(int *)pbVar7 != 0; pbVar7 = pbVar7 + 4) {
      iVar3 = iVar3 + 1;
      *(int *)pbVar7 = *(int *)(pbVar7 + 4);
    }
    pbVar4 = FUN_1001cff2(pbVar4,(uint *)(iVar3 << 2));
    if (pbVar4 == (byte *)0x0) goto LAB_1001c42e;
  }
  DAT_10024c18 = pbVar4;
LAB_1001c42e:
  if (param_2 != 0) {
    sVar5 = _strlen((char *)param_1);
    lpName = _malloc(sVar5 + 2);
    if (lpName != (uint *)0x0) {
      FUN_10019120(lpName,param_1);
      puVar6 = (undefined1 *)(((int)lpName - (int)param_1) + (int)puVar2);
      *puVar6 = 0;
      SetEnvironmentVariableA((LPCSTR)lpName,(LPCSTR)(~-(uint)bVar8 & (uint)(puVar6 + 1)));
      FUN_10017f96((undefined *)lpName);
    }
  }
  return 0;
}



/* ==== FUN_1001c481 @ 1001c481 ==== 
 * signature: int __cdecl FUN_1001c481(uchar * param_1, size_t param_2)
 * body: 1001c481-1001c4d8
 */

int __cdecl FUN_1001c481(uchar *param_1,size_t param_2)

{
  uchar *_Str2;
  int iVar1;
  int *piVar2;
  
  _Str2 = (uchar *)*DAT_10024c18;
  piVar2 = DAT_10024c18;
  while( true ) {
    if (_Str2 == (uchar *)0x0) {
      return -((int)piVar2 - (int)DAT_10024c18 >> 2);
    }
    iVar1 = __mbsnbicoll(param_1,_Str2,param_2);
    if ((iVar1 == 0) &&
       ((*(char *)(*piVar2 + param_2) == '=' || (*(char *)(*piVar2 + param_2) == '\0')))) break;
    _Str2 = (uchar *)piVar2[1];
    piVar2 = piVar2 + 1;
  }
  return (int)piVar2 - (int)DAT_10024c18 >> 2;
}



/* ==== FUN_1001c4d9 @ 1001c4d9 ==== 
 * signature: undefined4 * __cdecl FUN_1001c4d9(int * param_1)
 * body: 1001c4d9-1001c53f
 */

undefined4 * __cdecl FUN_1001c4d9(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint *puVar4;
  int iVar5;
  undefined4 *puVar6;
  
  iVar5 = 0;
  if (param_1 != (int *)0x0) {
    iVar1 = *param_1;
    piVar2 = param_1;
    while (iVar1 != 0) {
      piVar2 = piVar2 + 1;
      iVar5 = iVar5 + 1;
      iVar1 = *piVar2;
    }
    puVar3 = _malloc(iVar5 * 4 + 4);
    if (puVar3 == (undefined4 *)0x0) {
      __amsg_exit(9);
    }
    puVar4 = (uint *)*param_1;
    puVar6 = puVar3;
    while (puVar4 != (uint *)0x0) {
      param_1 = param_1 + 1;
      puVar4 = FUN_1001d3b8(puVar4);
      *puVar6 = puVar4;
      puVar6 = puVar6 + 1;
      puVar4 = (uint *)*param_1;
    }
    *puVar6 = 0;
    return puVar3;
  }
  return (undefined4 *)0x0;
}



/* ==== FUN_1001c540 @ 1001c540 ==== 
 * signature: undefined __thiscall FUN_1001c540(void * this, byte * param_1, int * param_2, void * param_3)
 * body: 1001c540-1001c556
 */

void __thiscall FUN_1001c540(void *this,byte *param_1,int *param_2,void *param_3)

{
  FUN_1001c557(this,param_1,param_2,param_3,0);
  return;
}



/* ==== FUN_1001c557 @ 1001c557 ==== 
 * signature: void * __thiscall FUN_1001c557(void * this, byte * param_1, int * param_2, void * param_3, uint param_4)
 * body: 1001c557-1001c75b
 */

void * __thiscall FUN_1001c557(void *this,byte *param_1,int *param_2,void *param_3,uint param_4)

{
  byte *pbVar1;
  void *pvVar2;
  uint uVar3;
  void *pvVar4;
  uint uVar5;
  DWORD *pDVar6;
  void *this_00;
  byte bVar7;
  undefined *puVar8;
  void *local_c;
  byte *local_8;
  
  local_c = (void *)0x0;
  bVar7 = *param_1;
  pbVar1 = param_1;
  while( true ) {
    local_8 = pbVar1 + 1;
    if (DAT_1002236c < 2) {
      uVar3 = (byte)PTR_DAT_10022160[(uint)bVar7 * 2] & 8;
      this = PTR_DAT_10022160;
    }
    else {
      puVar8 = (undefined *)0x8;
      uVar3 = FUN_10018115(this,(uint)bVar7,8);
      this = puVar8;
    }
    if (uVar3 == 0) break;
    bVar7 = *local_8;
    pbVar1 = local_8;
  }
  if (bVar7 == 0x2d) {
    param_4 = param_4 | 2;
LAB_1001c5b2:
    bVar7 = *local_8;
    local_8 = pbVar1 + 2;
  }
  else if (bVar7 == 0x2b) goto LAB_1001c5b2;
  if ((((int)param_3 < 0) || (param_3 == (void *)0x1)) || (0x24 < (int)param_3)) {
    if (param_2 != (int *)0x0) {
      *param_2 = (int)param_1;
    }
    return (void *)0x0;
  }
  this_00 = (void *)0x10;
  if (param_3 == (void *)0x0) {
    if (bVar7 != 0x30) {
      param_3 = &DAT_0000000a;
      goto LAB_1001c61c;
    }
    if ((*local_8 != 0x78) && (*local_8 != 0x58)) {
      param_3 = (void *)0x8;
      goto LAB_1001c61c;
    }
    param_3 = (void *)0x10;
  }
  if (((param_3 == (void *)0x10) && (bVar7 == 0x30)) && ((*local_8 == 0x78 || (*local_8 == 0x58))))
  {
    bVar7 = local_8[1];
    local_8 = local_8 + 2;
  }
LAB_1001c61c:
  pvVar4 = (void *)(0xffffffff / ZEXT48(param_3));
  do {
    uVar3 = (uint)bVar7;
    if (DAT_1002236c < 2) {
      uVar5 = (byte)PTR_DAT_10022160[uVar3 * 2] & 4;
    }
    else {
      pvVar2 = (void *)0x4;
      uVar5 = FUN_10018115(this_00,uVar3,4);
      this_00 = pvVar2;
    }
    if (uVar5 == 0) {
      if (DAT_1002236c < 2) {
        uVar3 = *(ushort *)(PTR_DAT_10022160 + uVar3 * 2) & 0x103;
      }
      else {
        uVar3 = FUN_10018115(this_00,uVar3,0x103);
      }
      if (uVar3 == 0) {
LAB_1001c6c8:
        local_8 = local_8 + -1;
        if ((param_4 & 8) == 0) {
          if (param_2 != (int *)0x0) {
            local_8 = param_1;
          }
          local_c = (void *)0x0;
        }
        else if (((param_4 & 4) != 0) ||
                (((param_4 & 1) == 0 &&
                 ((((param_4 & 2) != 0 && ((void *)0x80000000 < local_c)) ||
                  (((param_4 & 2) == 0 && ((void *)0x7fffffff < local_c)))))))) {
          pDVar6 = FUN_1001b33b();
          *pDVar6 = 0x22;
          if ((param_4 & 1) == 0) {
            local_c = (void *)(((param_4 & 2) != 0) + 0x7fffffff);
          }
          else {
            local_c = (void *)0xffffffff;
          }
        }
        if (param_2 != (int *)0x0) {
          *param_2 = (int)local_8;
        }
        if ((param_4 & 2) == 0) {
          return local_c;
        }
        return (void *)-(int)local_c;
      }
      uVar3 = FUN_1001818a((int)(char)bVar7);
      this_00 = (void *)(uVar3 - 0x37);
    }
    else {
      this_00 = (void *)((char)bVar7 + -0x30);
    }
    if (param_3 <= this_00) goto LAB_1001c6c8;
    if ((local_c < pvVar4) ||
       ((local_c == pvVar4 && (this_00 <= (void *)(0xffffffff % ZEXT48(param_3)))))) {
      local_c = (void *)((int)local_c * (int)param_3 + (int)this_00);
      param_4 = param_4 | 8;
    }
    else {
      param_4 = param_4 | 0xc;
    }
    bVar7 = *local_8;
    local_8 = local_8 + 1;
  } while( true );
}



/* ==== _strcmp @ 1001c760 ==== 
 * signature: int __cdecl _strcmp(char * _Str1, char * _Str2)
 * body: 1001c760-1001c7a2;1001c7a4-1001c7a9
 * note: Library Function - Single Match  _strcmp  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strcmp
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

int __cdecl _strcmp(char *_Str1,char *_Str2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  
  if (((uint)_Str1 & 3) != 0) {
    if (((uint)_Str1 & 1) != 0) {
      bVar4 = *_Str1;
      _Str1 = _Str1 + 1;
      bVar5 = bVar4 < (byte)*_Str2;
      if (bVar4 != *_Str2) goto LAB_1001c7a4;
      _Str2 = _Str2 + 1;
      if (bVar4 == 0) {
        return 0;
      }
      if (((uint)_Str1 & 2) == 0) goto LAB_1001c770;
    }
    uVar1 = *(undefined2 *)_Str1;
    _Str1 = _Str1 + 2;
    bVar4 = (byte)uVar1;
    bVar5 = bVar4 < (byte)*_Str2;
    if (bVar4 != *_Str2) goto LAB_1001c7a4;
    if (bVar4 == 0) {
      return 0;
    }
    bVar4 = (byte)((ushort)uVar1 >> 8);
    bVar5 = bVar4 < (byte)_Str2[1];
    if (bVar4 != _Str2[1]) goto LAB_1001c7a4;
    if (bVar4 == 0) {
      return 0;
    }
    _Str2 = _Str2 + 2;
  }
LAB_1001c770:
  while( true ) {
    uVar2 = *(undefined4 *)_Str1;
    bVar4 = (byte)uVar2;
    bVar5 = bVar4 < (byte)*_Str2;
    if (bVar4 != *_Str2) break;
    if (bVar4 == 0) {
      return 0;
    }
    bVar4 = (byte)((uint)uVar2 >> 8);
    bVar5 = bVar4 < (byte)_Str2[1];
    if (bVar4 != _Str2[1]) break;
    if (bVar4 == 0) {
      return 0;
    }
    bVar4 = (byte)((uint)uVar2 >> 0x10);
    bVar5 = bVar4 < (byte)_Str2[2];
    if (bVar4 != _Str2[2]) break;
    bVar3 = (byte)((uint)uVar2 >> 0x18);
    if (bVar4 == 0) {
      return 0;
    }
    bVar5 = bVar3 < (byte)_Str2[3];
    if (bVar3 != _Str2[3]) break;
    _Str2 = _Str2 + 4;
    _Str1 = _Str1 + 4;
    if (bVar3 == 0) {
      return 0;
    }
  }
LAB_1001c7a4:
  return (uint)bVar5 * -2 + 1;
}



/* ==== FUN_1001c7aa @ 1001c7aa ==== 
 * signature: int __fastcall FUN_1001c7aa(byte * param_1, byte * param_2)
 * body: 1001c7aa-1001c7e3
 */

int __fastcall FUN_1001c7aa(byte *param_1,byte *param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  
  if (((uint)param_2 & 1) == 0) {
LAB_1001c7c8:
    uVar1 = *(undefined2 *)param_2;
    param_2 = param_2 + 2;
    bVar4 = (byte)uVar1;
    bVar5 = bVar4 < *param_1;
    if (bVar4 != *param_1) goto LAB_1001c7a4;
    if (bVar4 == 0) {
      return 0;
    }
    bVar4 = (byte)((ushort)uVar1 >> 8);
    bVar5 = bVar4 < param_1[1];
    if (bVar4 != param_1[1]) goto LAB_1001c7a4;
    if (bVar4 == 0) {
      return 0;
    }
    param_1 = param_1 + 2;
  }
  else {
    bVar4 = *param_2;
    param_2 = param_2 + 1;
    bVar5 = bVar4 < *param_1;
    if (bVar4 != *param_1) goto LAB_1001c7a4;
    param_1 = param_1 + 1;
    if (bVar4 == 0) {
      return 0;
    }
    if (((uint)param_2 & 2) != 0) goto LAB_1001c7c8;
  }
  while( true ) {
    uVar2 = *(undefined4 *)param_2;
    bVar4 = (byte)uVar2;
    bVar5 = bVar4 < *param_1;
    if (bVar4 != *param_1) break;
    if (bVar4 == 0) {
      return 0;
    }
    bVar4 = (byte)((uint)uVar2 >> 8);
    bVar5 = bVar4 < param_1[1];
    if (bVar4 != param_1[1]) break;
    if (bVar4 == 0) {
      return 0;
    }
    bVar4 = (byte)((uint)uVar2 >> 0x10);
    bVar5 = bVar4 < param_1[2];
    if (bVar4 != param_1[2]) break;
    bVar3 = (byte)((uint)uVar2 >> 0x18);
    if (bVar4 == 0) {
      return 0;
    }
    bVar5 = bVar3 < param_1[3];
    if (bVar3 != param_1[3]) break;
    param_1 = param_1 + 4;
    param_2 = param_2 + 4;
    if (bVar3 == 0) {
      return 0;
    }
  }
LAB_1001c7a4:
  return (uint)bVar5 * -2 + 1;
}



/* ==== FUN_1001c7f0 @ 1001c7f0 ==== 
 * signature: int __cdecl FUN_1001c7f0(byte * param_1, byte * param_2)
 * body: 1001c7f0-1001c82d
 */

int __cdecl FUN_1001c7f0(byte *param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  byte abStack_28 [32];
  
  abStack_28[0x1c] = 0;
  abStack_28[0x1d] = 0;
  abStack_28[0x1e] = 0;
  abStack_28[0x1f] = 0;
  abStack_28[0x18] = 0;
  abStack_28[0x19] = 0;
  abStack_28[0x1a] = 0;
  abStack_28[0x1b] = 0;
  abStack_28[0x14] = 0;
  abStack_28[0x15] = 0;
  abStack_28[0x16] = 0;
  abStack_28[0x17] = 0;
  abStack_28[0x10] = 0;
  abStack_28[0x11] = 0;
  abStack_28[0x12] = 0;
  abStack_28[0x13] = 0;
  abStack_28[0xc] = 0;
  abStack_28[0xd] = 0;
  abStack_28[0xe] = 0;
  abStack_28[0xf] = 0;
  abStack_28[8] = 0;
  abStack_28[9] = 0;
  abStack_28[10] = 0;
  abStack_28[0xb] = 0;
  abStack_28[4] = 0;
  abStack_28[5] = 0;
  abStack_28[6] = 0;
  abStack_28[7] = 0;
  abStack_28[0] = 0;
  abStack_28[1] = 0;
  abStack_28[2] = 0;
  abStack_28[3] = 0;
  while( true ) {
    bVar1 = *param_2;
    if (bVar1 == 0) break;
    param_2 = param_2 + 1;
    abStack_28[(int)(uint)bVar1 >> 3] = abStack_28[(int)(uint)bVar1 >> 3] | '\x01' << (bVar1 & 7);
  }
  iVar2 = -1;
  do {
    iVar2 = iVar2 + 1;
    bVar1 = *param_1;
    if (bVar1 == 0) {
      return iVar2;
    }
    param_1 = param_1 + 1;
  } while ((abStack_28[(int)(uint)bVar1 >> 3] >> (bVar1 & 7) & 1) == 0);
  return iVar2;
}



/* ==== FUN_1001c830 @ 1001c830 ==== 
 * signature: byte * __cdecl FUN_1001c830(byte * param_1, byte * param_2)
 * body: 1001c830-1001c869
 */

byte * __cdecl FUN_1001c830(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte *pbVar2;
  byte abStack_28 [32];
  
  abStack_28[0x1c] = 0;
  abStack_28[0x1d] = 0;
  abStack_28[0x1e] = 0;
  abStack_28[0x1f] = 0;
  abStack_28[0x18] = 0;
  abStack_28[0x19] = 0;
  abStack_28[0x1a] = 0;
  abStack_28[0x1b] = 0;
  abStack_28[0x14] = 0;
  abStack_28[0x15] = 0;
  abStack_28[0x16] = 0;
  abStack_28[0x17] = 0;
  abStack_28[0x10] = 0;
  abStack_28[0x11] = 0;
  abStack_28[0x12] = 0;
  abStack_28[0x13] = 0;
  abStack_28[0xc] = 0;
  abStack_28[0xd] = 0;
  abStack_28[0xe] = 0;
  abStack_28[0xf] = 0;
  abStack_28[8] = 0;
  abStack_28[9] = 0;
  abStack_28[10] = 0;
  abStack_28[0xb] = 0;
  abStack_28[4] = 0;
  abStack_28[5] = 0;
  abStack_28[6] = 0;
  abStack_28[7] = 0;
  abStack_28[0] = 0;
  abStack_28[1] = 0;
  abStack_28[2] = 0;
  abStack_28[3] = 0;
  while( true ) {
    bVar1 = *param_2;
    if (bVar1 == 0) break;
    param_2 = param_2 + 1;
    abStack_28[(int)(uint)bVar1 >> 3] = abStack_28[(int)(uint)bVar1 >> 3] | '\x01' << (bVar1 & 7);
  }
  do {
    pbVar2 = param_1;
    bVar1 = *pbVar2;
    if (bVar1 == 0) {
      return (byte *)0x0;
    }
    param_1 = pbVar2 + 1;
  } while ((abStack_28[(int)(uint)bVar1 >> 3] >> (bVar1 & 7) & 1) == 0);
  return pbVar2;
}



/* ==== FUN_1001c86a @ 1001c86a ==== 
 * signature: int * __cdecl FUN_1001c86a(int param_1, int param_2)
 * body: 1001c86a-1001c8fd;1001c90c-1001c986;1001c995-1001c9a6
 */

int * __cdecl FUN_1001c86a(int param_1,int param_2)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  uint *_Size;
  int *local_24;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1001e838;
  pcStack_10 = FUN_1001aca0;
  local_14 = ExceptionList;
  puVar2 = (uint *)(param_1 * param_2);
  puVar3 = puVar2;
  ExceptionList = &local_14;
  if (puVar2 < (uint *)0xffffffe1) {
    if (puVar2 == (uint *)0x0) {
      puVar3 = (uint *)0x1;
    }
    puVar3 = (uint *)((int)puVar3 + 0xfU & 0xfffffff0);
    ExceptionList = &local_14;
  }
  do {
    local_24 = (int *)0x0;
    if (puVar3 < (uint *)0xffffffe1) {
      if (DAT_10025c0c == 3) {
        if (puVar2 <= DAT_10025c04) {
          FUN_1001944e(9);
          local_8 = 0;
          local_24 = FUN_10019d2d(puVar2);
          local_8 = 0xffffffff;
          FUN_1001c903();
          _Size = puVar2;
          if (local_24 == (int *)0x0) goto LAB_1001c957;
LAB_1001c946:
          _memset(local_24,0,(size_t)_Size);
        }
LAB_1001c952:
        if (local_24 != (int *)0x0) {
          ExceptionList = local_14;
          return local_24;
        }
      }
      else {
        if ((DAT_10025c0c != 2) || (DAT_1002447c < puVar3)) goto LAB_1001c952;
        FUN_1001944e(9);
        local_8 = 1;
        local_24 = FUN_1001a7d0((uint)puVar3 >> 4);
        local_8 = 0xffffffff;
        FUN_1001c98c();
        _Size = puVar3;
        if (local_24 != (int *)0x0) goto LAB_1001c946;
      }
LAB_1001c957:
      local_24 = HeapAlloc(DAT_10025c08,8,(SIZE_T)puVar3);
    }
    if (local_24 != (int *)0x0) {
      ExceptionList = local_14;
      return local_24;
    }
    if (DAT_10024c74 == 0) {
      ExceptionList = local_14;
      return (int *)0x0;
    }
    iVar1 = FUN_1001b121(puVar3);
    if (iVar1 == 0) {
      ExceptionList = local_14;
      return (int *)0x0;
    }
  } while( true );
}



/* ==== FUN_1001c8fe @ 1001c8fe ==== 
 * signature: undefined __stdcall FUN_1001c8fe(void)
 * body: 1001c8fe-1001c902
 */

void FUN_1001c8fe(void)

{
  FUN_100194af(9);
  return;
}



/* ==== FUN_1001c903 @ 1001c903 ==== 
 * signature: undefined __stdcall FUN_1001c903(void)
 * body: 1001c903-1001c90b
 */

void FUN_1001c903(void)

{
  FUN_100194af(9);
  return;
}



/* ==== FUN_1001c987 @ 1001c987 ==== 
 * signature: undefined __stdcall FUN_1001c987(void)
 * body: 1001c987-1001c98b
 */

void FUN_1001c987(void)

{
  FUN_100194af(9);
  return;
}



/* ==== FUN_1001c98c @ 1001c98c ==== 
 * signature: undefined __stdcall FUN_1001c98c(void)
 * body: 1001c98c-1001c994
 */

void FUN_1001c98c(void)

{
  FUN_100194af(9);
  return;
}



/* ==== FUN_1001c9a7 @ 1001c9a7 ==== 
 * signature: undefined __stdcall FUN_1001c9a7(void)
 * body: 1001c9a7-1001c9d4
 */

void FUN_1001c9a7(void)

{
  if (DAT_10024eb0 == 0) {
    FUN_1001944e(0xb);
    if (DAT_10024eb0 == 0) {
      FUN_1001c9d5();
      DAT_10024eb0 = DAT_10024eb0 + 1;
    }
    FUN_100194af(0xb);
  }
  return;
}



/* ==== FUN_1001c9d5 @ 1001c9d5 ==== 
 * signature: undefined __stdcall FUN_1001c9d5(void)
 * body: 1001c9d5-1001cc5b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1001c9d5(void)

{
  char cVar1;
  char cVar2;
  uint *_Str1;
  DWORD DVar3;
  int iVar4;
  size_t sVar5;
  void *this;
  uint *_Source;
  int local_8;
  
  FUN_1001944e(0xc);
  DAT_100249f0 = 0xffffffff;
  DAT_100249e0 = 0xffffffff;
  DAT_10024df8 = 0;
  _Str1 = (uint *)FUN_10017f19("TZ");
  if (_Str1 == (uint *)0x0) {
    FUN_100194af(0xc);
    DVar3 = GetTimeZoneInformation((LPTIME_ZONE_INFORMATION)&DAT_10024e00);
    if (DVar3 == 0xffffffff) {
      return;
    }
    DAT_10024948 = (void *)(DAT_10024e00 * 0x3c);
    DAT_10024df8 = 1;
    if (DAT_10024e46 != 0) {
      DAT_10024948 = (void *)((int)DAT_10024948 + DAT_10024e54 * 0x3c);
    }
    if ((DAT_10024e9a == 0) || (DAT_10024ea8 == 0)) {
      DAT_1002494c = 0;
      _DAT_10024950 = 0;
    }
    else {
      DAT_1002494c = 1;
      _DAT_10024950 = (DAT_10024ea8 - DAT_10024e54) * 0x3c;
    }
    iVar4 = WideCharToMultiByte(DAT_10024c68,0x220,(LPCWSTR)&DAT_10024e04,-1,PTR_DAT_100249d4,0x3f,
                                (LPCSTR)0x0,&local_8);
    if ((iVar4 == 0) || (local_8 != 0)) {
      *PTR_DAT_100249d4 = 0;
    }
    else {
      PTR_DAT_100249d4[0x3f] = 0;
    }
    iVar4 = WideCharToMultiByte(DAT_10024c68,0x220,(LPCWSTR)&DAT_10024e58,-1,PTR_DAT_100249d8,0x3f,
                                (LPCSTR)0x0,&local_8);
    if ((iVar4 != 0) && (local_8 == 0)) {
      PTR_DAT_100249d8[0x3f] = 0;
      return;
    }
LAB_1001cc46:
    *PTR_DAT_100249d8 = 0;
  }
  else {
    if (((char)*_Str1 != '\0') &&
       ((DAT_10024eac == (uint *)0x0 ||
        (iVar4 = _strcmp((char *)_Str1,(char *)DAT_10024eac), iVar4 != 0)))) {
      FUN_10017f96((undefined *)DAT_10024eac);
      sVar5 = _strlen((char *)_Str1);
      DAT_10024eac = _malloc(sVar5 + 1);
      if (DAT_10024eac != (uint *)0x0) {
        FUN_10019120(DAT_10024eac,_Str1);
        FUN_100194af(0xc);
        _strncpy(PTR_DAT_100249d4,(char *)_Str1,3);
        _Source = (uint *)((int)_Str1 + 3);
        PTR_DAT_100249d4[3] = 0;
        cVar1 = *(char *)_Source;
        if (cVar1 == '-') {
          _Source = _Str1 + 1;
        }
        iVar4 = FUN_1001807f(this,(byte *)_Source);
        DAT_10024948 = (void *)(iVar4 * 0xe10);
        for (; (cVar2 = (char)*_Source, cVar2 == '+' || (('/' < cVar2 && (cVar2 < ':'))));
            _Source = (uint *)((int)_Source + 1)) {
        }
        if ((char)*_Source == ':') {
          _Source = (uint *)((int)_Source + 1);
          iVar4 = FUN_1001807f(DAT_10024948,(byte *)_Source);
          DAT_10024948 = (void *)((int)DAT_10024948 + iVar4 * 0x3c);
          for (; ('/' < (char)*_Source && ((char)*_Source < ':'));
              _Source = (uint *)((int)_Source + 1)) {
          }
          if ((char)*_Source == ':') {
            _Source = (uint *)((int)_Source + 1);
            iVar4 = FUN_1001807f(DAT_10024948,(byte *)_Source);
            DAT_10024948 = (void *)((int)DAT_10024948 + iVar4);
            for (; ('/' < (char)*_Source && ((char)*_Source < ':'));
                _Source = (uint *)((int)_Source + 1)) {
            }
          }
        }
        if (cVar1 == '-') {
          DAT_10024948 = (void *)-(int)DAT_10024948;
        }
        DAT_1002494c = (int)(char)*_Source;
        if (DAT_1002494c != 0) {
          _strncpy(PTR_DAT_100249d8,(char *)_Source,3);
          PTR_DAT_100249d8[3] = 0;
          return;
        }
        goto LAB_1001cc46;
      }
    }
    FUN_100194af(0xc);
  }
  return;
}



/* ==== FUN_1001cc5c @ 1001cc5c ==== 
 * signature: bool __cdecl FUN_1001cc5c(int * param_1)
 * body: 1001cc5c-1001cc7c
 */

bool __cdecl FUN_1001cc5c(int *param_1)

{
  bool bVar1;
  
  FUN_1001944e(0xb);
  bVar1 = FUN_1001cc7d(param_1);
  FUN_100194af(0xb);
  return bVar1;
}



/* ==== FUN_1001cc7d @ 1001cc7d ==== 
 * signature: bool __cdecl FUN_1001cc7d(int * param_1)
 * body: 1001cc7d-1001ce28
 */

bool __cdecl FUN_1001cc7d(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  if (DAT_1002494c != 0) {
    uVar5 = param_1[5];
    if ((uVar5 != DAT_100249e0) || (uVar5 != DAT_100249f0)) {
      if (DAT_10024df8 == 0) {
        FUN_1001ce29(1,1,uVar5,4,1,0,0,2,0,0,0);
        FUN_1001ce29(0,1,param_1[5],10,5,0,0,2,0,0,0);
      }
      else {
        if (DAT_10024e98 != 0) {
          uVar6 = (uint)DAT_10024e9e;
          uVar3 = 0;
          uVar4 = 0;
        }
        else {
          uVar3 = (uint)DAT_10024e9c;
          uVar6 = 0;
          uVar4 = (uint)DAT_10024e9e;
        }
        FUN_1001ce29(1,(uint)(DAT_10024e98 == 0),uVar5,(uint)DAT_10024e9a,uVar4,uVar3,uVar6,
                     (uint)DAT_10024ea0,(uint)DAT_10024ea2,(uint)DAT_10024ea4,(uint)DAT_10024ea6);
        if (DAT_10024e44 != 0) {
          uVar6 = (uint)DAT_10024e4a;
          uVar3 = 0;
          uVar4 = 0;
          uVar5 = param_1[5];
        }
        else {
          uVar3 = (uint)DAT_10024e48;
          uVar6 = 0;
          uVar4 = (uint)DAT_10024e4a;
          uVar5 = param_1[5];
        }
        FUN_1001ce29(0,(uint)(DAT_10024e44 == 0),uVar5,(uint)DAT_10024e46,uVar4,uVar3,uVar6,
                     (uint)DAT_10024e4c,(uint)DAT_10024e4e,(uint)DAT_10024e50,(uint)DAT_10024e52);
      }
    }
    iVar1 = param_1[7];
    if (DAT_100249e4 < DAT_100249f4) {
      if ((DAT_100249e4 <= iVar1) && (iVar1 <= DAT_100249f4)) {
        if ((DAT_100249e4 < iVar1) && (iVar1 < DAT_100249f4)) {
          return true;
        }
LAB_1001cdf5:
        iVar2 = ((param_1[2] * 0x3c + param_1[1]) * 0x3c + *param_1) * 1000;
        if (iVar1 == DAT_100249e4) {
          return DAT_100249e8 <= iVar2;
        }
        return iVar2 < DAT_100249f8;
      }
    }
    else {
      if (iVar1 < DAT_100249f4) {
        return true;
      }
      if (DAT_100249e4 < iVar1) {
        return true;
      }
      if ((iVar1 <= DAT_100249f4) || (DAT_100249e4 <= iVar1)) goto LAB_1001cdf5;
    }
  }
  return false;
}



/* ==== FUN_1001ce29 @ 1001ce29 ==== 
 * signature: undefined __cdecl FUN_1001ce29(int param_1, int param_2, uint param_3, int param_4, int param_5, int param_6, int param_7, int param_8, int param_9, int param_10, int param_11)
 * body: 1001ce29-1001cf68
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_1001ce29(int param_1,int param_2,uint param_3,int param_4,int param_5,int param_6,int param_7,
            int param_8,int param_9,int param_10,int param_11)

{
  int iVar1;
  int iVar2;
  
  if (param_2 == 1) {
    if ((param_3 & 3) == 0) {
      iVar1 = (&DAT_100249f8)[param_4];
    }
    else {
      iVar1 = *(int *)(&DAT_10024a2c + param_4 * 4);
    }
    iVar2 = (int)(param_3 * 0x16d + -0x63db + iVar1 + 1 + ((int)(param_3 - 1) >> 2)) % 7;
    if (param_6 < iVar2) {
      iVar1 = iVar1 + 1 + (param_5 * 7 - iVar2) + param_6;
    }
    else {
      iVar1 = iVar1 + -6 + (param_5 * 7 - iVar2) + param_6;
    }
    if (param_5 == 5) {
      if ((param_3 & 3) == 0) {
        iVar2 = *(int *)(&DAT_100249fc + param_4 * 4);
      }
      else {
        iVar2 = *(int *)(&DAT_10024a30 + param_4 * 4);
      }
      if (iVar2 < iVar1) {
        iVar1 = iVar1 + -7;
      }
    }
  }
  else {
    if ((param_3 & 3) == 0) {
      iVar1 = (&DAT_100249f8)[param_4];
    }
    else {
      iVar1 = *(int *)(&DAT_10024a2c + param_4 * 4);
    }
    iVar1 = iVar1 + param_7;
  }
  if (param_1 == 1) {
    DAT_100249e0 = param_3;
    DAT_100249e8 = ((param_8 * 0x3c + param_9) * 0x3c + param_10) * 1000 + param_11;
    DAT_100249e4 = iVar1;
  }
  else {
    DAT_100249f8 = ((param_8 * 0x3c + param_9) * 0x3c + _DAT_10024950 + param_10) * 1000 + param_11;
    if (DAT_100249f8 < 0) {
      DAT_100249f8 = DAT_100249f8 + 86400000;
      DAT_100249f4 = iVar1 + -1;
    }
    else {
      DAT_100249f4 = iVar1;
      if (86399999 < DAT_100249f8) {
        DAT_100249f8 = DAT_100249f8 + -86400000;
        DAT_100249f4 = iVar1 + 1;
      }
    }
    DAT_100249f0 = param_3;
  }
  return;
}



/* ==== FUN_1001cf69 @ 1001cf69 ==== 
 * signature: int __cdecl FUN_1001cf69(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 1001cf69-1001cff1
 */

int __cdecl FUN_1001cf69(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_10024eb4 == (FARPROC)0x0) {
    hModule = LoadLibraryA("user32.dll");
    if (hModule != (HMODULE)0x0) {
      DAT_10024eb4 = GetProcAddress(hModule,"MessageBoxA");
      if (DAT_10024eb4 != (FARPROC)0x0) {
        DAT_10024eb8 = GetProcAddress(hModule,"GetActiveWindow");
        DAT_10024ebc = GetProcAddress(hModule,"GetLastActivePopup");
        goto LAB_1001cfb8;
      }
    }
    iVar1 = 0;
  }
  else {
LAB_1001cfb8:
    if (DAT_10024eb8 != (FARPROC)0x0) {
      iVar1 = (*DAT_10024eb8)();
      if ((iVar1 != 0) && (DAT_10024ebc != (FARPROC)0x0)) {
        iVar1 = (*DAT_10024ebc)(iVar1);
      }
    }
    iVar1 = (*DAT_10024eb4)(iVar1,param_1,param_2,param_3);
  }
  return iVar1;
}



/* ==== FUN_1001cff2 @ 1001cff2 ==== 
 * signature: byte * __cdecl FUN_1001cff2(byte * param_1, uint * param_2)
 * body: 1001cff2-1001d174;1001d186-1001d2c4;1001d2d6-1001d320
 */

byte * __cdecl FUN_1001cff2(byte *param_1,uint *param_2)

{
  int iVar1;
  uint *puVar2;
  byte *pbVar3;
  int local_3c;
  uint *local_38;
  byte *local_34;
  int *local_30;
  uint *local_2c;
  byte *local_28;
  uint *local_24;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1001e8d0;
  pcStack_10 = FUN_1001aca0;
  local_14 = ExceptionList;
  pbVar3 = (byte *)0x0;
  if (param_1 == (byte *)0x0) {
    ExceptionList = &local_14;
    pbVar3 = _malloc((size_t)param_2);
  }
  else {
    if (param_2 == (uint *)0x0) {
      ExceptionList = &local_14;
      FUN_10017f96(param_1);
    }
    else {
      ExceptionList = &local_14;
      if (DAT_10025c0c == 3) {
        do {
          local_28 = (byte *)0x0;
          if (param_2 < (uint *)0xffffffe1) {
            FUN_1001944e(9);
            local_8 = 0;
            local_2c = (uint *)FUN_100199d9((int)param_1);
            if (local_2c != (uint *)0x0) {
              if (param_2 <= DAT_10025c04) {
                iVar1 = FUN_1001a1e2(local_2c,(int)param_1,(int)param_2);
                if (iVar1 == 0) {
                  local_28 = (byte *)FUN_10019d2d(param_2);
                  if (local_28 != (byte *)0x0) {
                    local_24 = (uint *)(*(int *)(param_1 + -4) - 1);
                    puVar2 = local_24;
                    if (param_2 <= local_24) {
                      puVar2 = param_2;
                    }
                    FUN_10018490((undefined4 *)local_28,(undefined4 *)param_1,(uint)puVar2);
                    local_2c = (uint *)FUN_100199d9((int)param_1);
                    FUN_10019a04(local_2c,(int)param_1);
                  }
                }
                else {
                  local_28 = param_1;
                }
              }
              if (local_28 == (byte *)0x0) {
                if (param_2 == (uint *)0x0) {
                  param_2 = (uint *)0x1;
                }
                param_2 = (uint *)((int)param_2 + 0xfU & 0xfffffff0);
                local_28 = HeapAlloc(DAT_10025c08,0,(SIZE_T)param_2);
                if (local_28 != (byte *)0x0) {
                  local_24 = (uint *)(*(int *)(param_1 + -4) - 1);
                  puVar2 = local_24;
                  if (param_2 <= local_24) {
                    puVar2 = param_2;
                  }
                  FUN_10018490((undefined4 *)local_28,(undefined4 *)param_1,(uint)puVar2);
                  FUN_10019a04(local_2c,(int)param_1);
                }
              }
            }
            local_8 = 0xffffffff;
            FUN_1001d17d();
            if (local_2c == (uint *)0x0) {
              if (param_2 == (uint *)0x0) {
                param_2 = (uint *)0x1;
              }
              param_2 = (uint *)((int)param_2 + 0xfU & 0xfffffff0);
              local_28 = HeapReAlloc(DAT_10025c08,0,param_1,(SIZE_T)param_2);
            }
          }
          if (local_28 != (byte *)0x0) {
            ExceptionList = local_14;
            return local_28;
          }
          if (DAT_10024c74 == (byte *)0x0) {
            ExceptionList = local_14;
            return (byte *)0x0;
          }
          iVar1 = FUN_1001b121(param_2);
        } while (iVar1 != 0);
      }
      else {
        ExceptionList = &local_14;
        if (DAT_10025c0c == 2) {
          ExceptionList = &local_14;
          if (param_2 < (uint *)0xffffffe1) {
            if (param_2 == (uint *)0x0) {
              param_2 = (uint *)0x10;
              ExceptionList = &local_14;
            }
            else {
              param_2 = (uint *)((int)param_2 + 0xfU & 0xfffffff0);
              ExceptionList = &local_14;
            }
          }
          do {
            local_28 = pbVar3;
            if (param_2 < (uint *)0xffffffe1) {
              FUN_1001944e(9);
              local_8 = 1;
              pbVar3 = (byte *)FUN_1001a734(param_1,&local_3c,(uint *)&local_30);
              local_34 = pbVar3;
              if (pbVar3 == (byte *)0x0) {
                local_28 = HeapReAlloc(DAT_10025c08,0,param_1,(SIZE_T)param_2);
              }
              else {
                if (param_2 < DAT_1002447c) {
                  iVar1 = FUN_1001aafc(local_3c,local_30,pbVar3,(uint)param_2 >> 4);
                  if (iVar1 == 0) {
                    local_28 = (byte *)FUN_1001a7d0((uint)param_2 >> 4);
                    if (local_28 != (byte *)0x0) {
                      local_38 = (uint *)((uint)*pbVar3 << 4);
                      puVar2 = local_38;
                      if (param_2 <= local_38) {
                        puVar2 = param_2;
                      }
                      FUN_10018490((undefined4 *)local_28,(undefined4 *)param_1,(uint)puVar2);
                      FUN_1001a78b(local_3c,(int)local_30,pbVar3);
                    }
                  }
                  else {
                    local_28 = param_1;
                  }
                }
                if ((local_28 == (byte *)0x0) &&
                   (local_28 = HeapAlloc(DAT_10025c08,0,(SIZE_T)param_2), local_28 != (byte *)0x0))
                {
                  local_38 = (uint *)((uint)*pbVar3 << 4);
                  puVar2 = local_38;
                  if (param_2 <= local_38) {
                    puVar2 = param_2;
                  }
                  FUN_10018490((undefined4 *)local_28,(undefined4 *)param_1,(uint)puVar2);
                  FUN_1001a78b(local_3c,(int)local_30,pbVar3);
                }
              }
              local_8 = 0xffffffff;
              FUN_1001d2cb();
            }
            if (local_28 != pbVar3) {
              ExceptionList = local_14;
              return local_28;
            }
            if (DAT_10024c74 == pbVar3) {
              ExceptionList = local_14;
              return local_28;
            }
            iVar1 = FUN_1001b121(param_2);
          } while (iVar1 != 0);
        }
        else {
          do {
            pbVar3 = (byte *)0x0;
            if (param_2 < (uint *)0xffffffe1) {
              if (param_2 == (uint *)0x0) {
                param_2 = (uint *)0x1;
              }
              param_2 = (uint *)((int)param_2 + 0xfU & 0xfffffff0);
              pbVar3 = HeapReAlloc(DAT_10025c08,0,param_1,(SIZE_T)param_2);
            }
            if (pbVar3 != (byte *)0x0) {
              ExceptionList = local_14;
              return pbVar3;
            }
            if (DAT_10024c74 == (byte *)0x0) {
              ExceptionList = local_14;
              return (byte *)0x0;
            }
            iVar1 = FUN_1001b121(param_2);
          } while (iVar1 != 0);
        }
      }
    }
    pbVar3 = (byte *)0x0;
  }
  ExceptionList = local_14;
  return pbVar3;
}



/* ==== FUN_1001d175 @ 1001d175 ==== 
 * signature: undefined __stdcall FUN_1001d175(void)
 * body: 1001d175-1001d17c
 */

void FUN_1001d175(void)

{
  FUN_100194af(9);
  return;
}



/* ==== FUN_1001d17d @ 1001d17d ==== 
 * signature: undefined __stdcall FUN_1001d17d(void)
 * body: 1001d17d-1001d185
 */

void FUN_1001d17d(void)

{
  FUN_100194af(9);
  return;
}



/* ==== FUN_1001d2c5 @ 1001d2c5 ==== 
 * signature: undefined __stdcall FUN_1001d2c5(void)
 * body: 1001d2c5-1001d2ca
 */

void FUN_1001d2c5(void)

{
  FUN_100194af(9);
  return;
}



/* ==== FUN_1001d2cb @ 1001d2cb ==== 
 * signature: undefined __stdcall FUN_1001d2cb(void)
 * body: 1001d2cb-1001d2d5
 */

void FUN_1001d2cb(void)

{
  FUN_100194af(9);
  return;
}



/* ==== FUN_1001d321 @ 1001d321 ==== 
 * signature: uint * __cdecl FUN_1001d321(uint * param_1, uint param_2)
 * body: 1001d321-1001d3b7
 */

uint * __cdecl FUN_1001d321(uint *param_1,uint param_2)

{
  byte bVar1;
  uint *puVar2;
  uint uVar3;
  
  if (DAT_100258bc == 0) {
    puVar2 = FUN_10019020(param_1,(char)param_2);
  }
  else {
    FUN_1001944e(0x19);
    while( true ) {
      bVar1 = (byte)*param_1;
      uVar3 = (uint)bVar1;
      if (bVar1 == 0) break;
      if ((*(byte *)((int)&DAT_100259c0 + uVar3 + 1) & 4) == 0) {
        puVar2 = param_1;
        if (param_2 == uVar3) break;
      }
      else {
        puVar2 = (uint *)((int)param_1 + 1);
        if (*(byte *)((int)param_1 + 1) == 0) {
          FUN_100194af(0x19);
          return (uint *)0x0;
        }
        if (param_2 == CONCAT11(bVar1,*(byte *)((int)param_1 + 1))) {
          FUN_100194af(0x19);
          return param_1;
        }
      }
      param_1 = (uint *)((int)puVar2 + 1);
    }
    FUN_100194af(0x19);
    puVar2 = (uint *)(~-(uint)(param_2 != uVar3) & (uint)param_1);
  }
  return puVar2;
}



/* ==== FUN_1001d3b8 @ 1001d3b8 ==== 
 * signature: uint * __cdecl FUN_1001d3b8(uint * param_1)
 * body: 1001d3b8-1001d3e2
 */

uint * __cdecl FUN_1001d3b8(uint *param_1)

{
  size_t sVar1;
  uint *puVar2;
  
  if (param_1 != (uint *)0x0) {
    sVar1 = _strlen((char *)param_1);
    puVar2 = _malloc(sVar1 + 1);
    if (puVar2 != (uint *)0x0) {
      puVar2 = FUN_10019120(puVar2,param_1);
      return puVar2;
    }
  }
  return (uint *)0x0;
}



/* ==== FUN_1001d3f0 @ 1001d3f0 ==== 
 * signature: uint __thiscall FUN_1001d3f0(void * this, byte * param_1, byte * param_2)
 * body: 1001d3f0-1001d4bf
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall FUN_1001d3f0(void *this,byte *param_1,byte *param_2)

{
  bool bVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  void *extraout_ECX;
  void *this_00;
  void *extraout_ECX_00;
  uint uVar8;
  uint uVar9;
  uint uVar7;
  
  iVar2 = _DAT_10025be8;
  if (DAT_10024c58 == 0) {
    bVar5 = 0xff;
    do {
      do {
        cVar6 = '\0';
        if (bVar5 == 0) goto LAB_1001d43e;
        bVar5 = *param_2;
        param_2 = param_2 + 1;
        bVar4 = *param_1;
        param_1 = param_1 + 1;
      } while (bVar4 == bVar5);
      bVar3 = bVar5 + 0xbf + (-((byte)(bVar5 + 0xbf) < 0x1a) & 0x20U) + 0x41;
      bVar4 = bVar4 + 0xbf;
      bVar5 = bVar4 + (-(bVar4 < 0x1a) & 0x20U) + 0x41;
    } while (bVar5 == bVar3);
    cVar6 = (bVar5 < bVar3) * -2 + '\x01';
LAB_1001d43e:
    uVar7 = (uint)cVar6;
  }
  else {
    LOCK();
    _DAT_10025be8 = _DAT_10025be8 + 1;
    UNLOCK();
    bVar1 = 0 < DAT_10025be4;
    if (bVar1) {
      LOCK();
      UNLOCK();
      _DAT_10025be8 = iVar2;
      FUN_1001944e(0x13);
      this = extraout_ECX;
    }
    uVar9 = (uint)bVar1;
    uVar7 = 0xff;
    uVar8 = 0;
    do {
      do {
        if ((char)uVar7 == '\0') goto LAB_1001d49f;
        bVar5 = *param_2;
        uVar7 = CONCAT31((int3)(uVar7 >> 8),bVar5);
        param_2 = param_2 + 1;
        bVar4 = *param_1;
        uVar8 = CONCAT31((int3)(uVar8 >> 8),bVar4);
        param_1 = param_1 + 1;
      } while (bVar5 == bVar4);
      uVar8 = FUN_1001d6b5(this,uVar8);
      uVar7 = FUN_1001d6b5(this_00,uVar7);
      this = extraout_ECX_00;
    } while ((byte)uVar8 == (byte)uVar7);
    uVar8 = (uint)((byte)uVar8 < (byte)uVar7);
    uVar7 = (1 - uVar8) - (uint)(uVar8 != 0);
LAB_1001d49f:
    if (uVar9 == 0) {
      LOCK();
      _DAT_10025be8 = _DAT_10025be8 + -1;
      UNLOCK();
    }
    else {
      FUN_100194af(0x13);
    }
  }
  return uVar7;
}



/* ==== FUN_1001d4c0 @ 1001d4c0 ==== 
 * signature: undefined4 __cdecl FUN_1001d4c0(byte * param_1, char * param_2, void * param_3)
 * body: 1001d4c0-1001d5c0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_1001d4c0(byte *param_1,char *param_2,void *param_3)

{
  char cVar1;
  int iVar2;
  byte bVar3;
  ushort uVar4;
  uint uVar5;
  undefined4 uVar6;
  void *this;
  uint uVar7;
  bool bVar8;
  uint uVar9;
  
  iVar2 = _DAT_10025be8;
  uVar6 = 0;
  if (param_3 != (void *)0x0) {
    if (DAT_10024c58 == 0) {
      do {
        bVar3 = *param_1;
        cVar1 = *param_2;
        uVar4 = CONCAT11(bVar3,cVar1);
        if (bVar3 == 0) break;
        uVar4 = CONCAT11(bVar3,cVar1);
        uVar7 = (uint)uVar4;
        if (cVar1 == '\0') break;
        param_1 = param_1 + 1;
        param_2 = param_2 + 1;
        if ((0x40 < bVar3) && (bVar3 < 0x5b)) {
          uVar7 = (uint)CONCAT11(bVar3 + 0x20,cVar1);
        }
        uVar4 = (ushort)uVar7;
        bVar3 = (byte)uVar7;
        if ((0x40 < bVar3) && (bVar3 < 0x5b)) {
          uVar4 = (ushort)CONCAT31((int3)(uVar7 >> 8),bVar3 + 0x20);
        }
        bVar3 = (byte)(uVar4 >> 8);
        bVar8 = bVar3 < (byte)uVar4;
        if (bVar3 != (byte)uVar4) goto LAB_1001d51f;
        param_3 = (void *)((int)param_3 + -1);
      } while (param_3 != (void *)0x0);
      uVar6 = 0;
      bVar3 = (byte)(uVar4 >> 8);
      bVar8 = bVar3 < (byte)uVar4;
      if (bVar3 != (byte)uVar4) {
LAB_1001d51f:
        uVar6 = 0xffffffff;
        if (!bVar8) {
          uVar6 = 1;
        }
      }
    }
    else {
      LOCK();
      _DAT_10025be8 = _DAT_10025be8 + 1;
      UNLOCK();
      bVar8 = 0 < DAT_10025be4;
      if (bVar8) {
        LOCK();
        UNLOCK();
        _DAT_10025be8 = iVar2;
        FUN_1001944e(0x13);
      }
      uVar9 = (uint)bVar8;
      uVar5 = 0;
      uVar7 = 0;
      do {
        uVar5 = CONCAT31((int3)(uVar5 >> 8),*param_1);
        uVar7 = CONCAT31((int3)(uVar7 >> 8),*param_2);
        if ((uVar5 == 0) || (uVar7 == 0)) break;
        param_1 = param_1 + 1;
        param_2 = param_2 + 1;
        uVar7 = FUN_1001d6b5(param_3,uVar7);
        uVar5 = FUN_1001d6b5(this,uVar5);
        bVar8 = uVar5 < uVar7;
        if (uVar5 != uVar7) goto LAB_1001d595;
        param_3 = (void *)((int)param_3 + -1);
      } while (param_3 != (void *)0x0);
      uVar6 = 0;
      bVar8 = uVar5 < uVar7;
      if (uVar5 != uVar7) {
LAB_1001d595:
        uVar6 = 0xffffffff;
        if (!bVar8) {
          uVar6 = 1;
        }
      }
      if (uVar9 == 0) {
        LOCK();
        _DAT_10025be8 = _DAT_10025be8 + -1;
        UNLOCK();
      }
      else {
        FUN_100194af(0x13);
      }
    }
  }
  return uVar6;
}



/* ==== FUN_1001d5d0 @ 1001d5d0 ==== 
 * signature: undefined8 __stdcall FUN_1001d5d0(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 1001d5d0-1001d637
 */

undefined8 FUN_1001d5d0(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar6;
  
  uVar9 = param_1;
  uVar6 = param_4;
  uVar7 = param_2;
  uVar3 = param_3;
  if (param_4 == 0) {
    uVar3 = param_2 / param_3;
    iVar4 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) /
                 (ulonglong)param_3);
  }
  else {
    do {
      uVar5 = uVar6 >> 1;
      uVar3 = (uint)(CONCAT14((uVar6 & 1) != 0,uVar3) >> 1);
      uVar8 = uVar7 >> 1;
      uVar9 = (uint)(CONCAT14((uVar7 & 1) != 0,uVar9) >> 1);
      uVar6 = uVar5;
      uVar7 = uVar8;
    } while (uVar5 != 0);
    uVar1 = CONCAT44(uVar8,uVar9) / (ulonglong)uVar3;
    iVar4 = (int)uVar1;
    lVar2 = (ulonglong)param_3 * (uVar1 & 0xffffffff);
    uVar3 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar9 = uVar3 + iVar4 * param_4;
    if (((CARRY4(uVar3,iVar4 * param_4)) || (param_2 < uVar9)) ||
       ((param_2 <= uVar9 && (param_1 < (uint)lVar2)))) {
      iVar4 = iVar4 + -1;
    }
    uVar3 = 0;
  }
  return CONCAT44(uVar3,iVar4);
}



/* ==== FUN_1001d638 @ 1001d638 ==== 
 * signature: undefined FUN_1001d638(void)
 * body: 1001d638-1001d638
 */

void FUN_1001d638(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001d639 @ 1001d639 ==== 
 * signature: undefined FUN_1001d639(void)
 * body: 1001d639-1001d639
 */

void FUN_1001d639(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001d63a @ 1001d63a ==== 
 * signature: undefined FUN_1001d63a(void)
 * body: 1001d63a-1001d63a
 */

void FUN_1001d63a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001d63b @ 1001d63b ==== 
 * signature: undefined FUN_1001d63b(void)
 * body: 1001d63b-1001d63b
 */

void FUN_1001d63b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001d63c @ 1001d63c ==== 
 * signature: undefined FUN_1001d63c(void)
 * body: 1001d63c-1001d63c
 */

void FUN_1001d63c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001d63d @ 1001d63d ==== 
 * signature: undefined FUN_1001d63d(void)
 * body: 1001d63d-1001d63d
 */

void FUN_1001d63d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001d63e @ 1001d63e ==== 
 * signature: undefined FUN_1001d63e(void)
 * body: 1001d63e-1001d63e
 */

void FUN_1001d63e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001d63f @ 1001d63f ==== 
 * signature: undefined FUN_1001d63f(void)
 * body: 1001d63f-1001d63f
 */

void FUN_1001d63f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001d640 @ 1001d640 ==== 
 * signature: undefined8 __stdcall FUN_1001d640(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 1001d640-1001d660
 */

undefined8 FUN_1001d640(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  
  uVar4 = param_1;
  uVar9 = param_4;
  uVar10 = param_2;
  uVar3 = param_3;
  if (param_4 == 0) {
    iVar6 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) %
                 (ulonglong)param_3);
    iVar7 = 0;
  }
  else {
    do {
      uVar5 = uVar9 >> 1;
      uVar3 = (uint)(CONCAT14((uVar9 & 1) != 0,uVar3) >> 1);
      uVar8 = uVar10 >> 1;
      uVar4 = (uint)(CONCAT14((uVar10 & 1) != 0,uVar4) >> 1);
      uVar9 = uVar5;
      uVar10 = uVar8;
    } while (uVar5 != 0);
    uVar1 = CONCAT44(uVar8,uVar4) / (ulonglong)uVar3;
    uVar3 = (int)uVar1 * param_4;
    lVar2 = (uVar1 & 0xffffffff) * (ulonglong)param_3;
    uVar9 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar4 = (uint)lVar2;
    uVar10 = uVar9 + uVar3;
    if (((CARRY4(uVar9,uVar3)) || (param_2 < uVar10)) || ((param_2 <= uVar10 && (param_1 < uVar4))))
    {
      bVar11 = uVar4 < param_3;
      uVar4 = uVar4 - param_3;
      uVar10 = (uVar10 - param_4) - (uint)bVar11;
    }
    iVar6 = -(uVar4 - param_1);
    iVar7 = -(uint)(uVar4 - param_1 != 0) - ((uVar10 - param_2) - (uint)(uVar4 < param_1));
  }
  return CONCAT44(iVar7,iVar6);
}



/* ==== FUN_1001d661 @ 1001d661 ==== 
 * signature: undefined FUN_1001d661(void)
 * body: 1001d661-1001d6b4
 */

undefined8 FUN_1001d661(undefined4 param_1,uint param_2,uint param_3,uint param_4,int param_5)

{
  ulonglong uVar1;
  longlong lVar2;
  uint in_EAX;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  
  uVar4 = param_2;
  uVar5 = param_3;
  uVar3 = param_4;
  do {
    uVar6 = in_EAX & 1;
    in_EAX = in_EAX >> 1;
    uVar3 = (uint)(CONCAT14(uVar6 != 0,uVar3) >> 1);
    uVar6 = uVar5 & 1;
    uVar5 = uVar5 >> 1;
    uVar4 = (uint)(CONCAT14(uVar6 != 0,uVar4) >> 1);
  } while (in_EAX != 0);
  uVar1 = CONCAT44(uVar5,uVar4) / (ulonglong)uVar3;
  uVar3 = (int)uVar1 * param_5;
  lVar2 = (uVar1 & 0xffffffff) * (ulonglong)param_4;
  uVar5 = (uint)((ulonglong)lVar2 >> 0x20);
  uVar4 = (uint)lVar2;
  uVar6 = uVar5 + uVar3;
  if (((CARRY4(uVar5,uVar3)) || (param_3 < uVar6)) || ((param_3 <= uVar6 && (param_2 < uVar4)))) {
    bVar7 = uVar4 < param_4;
    uVar4 = uVar4 - param_4;
    uVar6 = (uVar6 - param_5) - (uint)bVar7;
  }
  return CONCAT44(-(uint)(uVar4 - param_2 != 0) - ((uVar6 - param_3) - (uint)(uVar4 < param_2)),
                  -(uVar4 - param_2));
}



/* ==== FUN_1001d6b5 @ 1001d6b5 ==== 
 * signature: uint __thiscall FUN_1001d6b5(void * this, uint param_1)
 * body: 1001d6b5-1001d77f
 */

uint __thiscall FUN_1001d6b5(void *this,uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  void *local_8;
  
  uVar1 = param_1;
  if (DAT_10024c58 == 0) {
    if ((0x40 < (int)param_1) && ((int)param_1 < 0x5b)) {
      uVar1 = param_1 + 0x20;
    }
  }
  else {
    iVar3 = 1;
    local_8 = this;
    if ((int)param_1 < 0x100) {
      if (DAT_1002236c < 2) {
        uVar2 = (byte)PTR_DAT_10022160[param_1 * 2] & 1;
      }
      else {
        uVar2 = FUN_10018115(this,param_1,1);
      }
      if (uVar2 == 0) {
        return uVar1;
      }
    }
    if ((PTR_DAT_10022160[((int)uVar1 >> 8 & 0xffU) * 2 + 1] & 0x80) == 0) {
      param_1 = CONCAT31((int3)(param_1 >> 8),(char)uVar1) & 0xffff00ff;
    }
    else {
      uVar2 = param_1 >> 0x10;
      param_1._0_2_ = CONCAT11((char)uVar1,(char)(uVar1 >> 8));
      param_1 = CONCAT22((short)uVar2,(undefined2)param_1) & 0xff00ffff;
      iVar3 = 2;
    }
    iVar3 = FUN_1001aefd(DAT_10024c58,0x100,(char *)&param_1,iVar3,(LPWSTR)&local_8,3,0,1);
    if (iVar3 != 0) {
      if (iVar3 == 1) {
        uVar1 = (uint)local_8 & 0xff;
      }
      else {
        uVar1 = (uint)local_8 & 0xffff;
      }
    }
  }
  return uVar1;
}



/* ==== KERNEL32.DLL::RtlUnwind @ 1001d780 ==== 
 * signature: void __stdcall RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
 * body: 1001d780-1001d785
 * thunk to: KERNEL32.DLL::RtlUnwind
 */

void RtlUnwind(PVOID TargetFrame,PVOID TargetIp,PEXCEPTION_RECORD ExceptionRecord,PVOID ReturnValue)

{
                    /* WARNING: Could not recover jumptable at 0x1001d780. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtlUnwind(TargetFrame,TargetIp,ExceptionRecord,ReturnValue);
  return;
}


