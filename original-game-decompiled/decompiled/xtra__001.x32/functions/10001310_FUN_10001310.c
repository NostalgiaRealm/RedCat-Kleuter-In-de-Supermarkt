
/* ==== FUN_10001310 @ 10001310 ==== 
 * signature: undefined4 __stdcall FUN_10001310(int param_1, int param_2)
 * body: 10001310-10002b65
 */

undefined4 FUN_10001310(int param_1,int param_2)

{
  BYTE BVar1;
  byte bVar2;
  HANDLE TokenHandle;
  int *piVar3;
  SHORT SVar4;
  int iVar5;
  LPBYTE lpData;
  HKEY pHVar6;
  LSTATUS LVar7;
  HCURSOR pHVar8;
  HCURSOR pHVar9;
  HANDLE ProcessHandle;
  HRESULT HVar10;
  int iVar11;
  HINSTANCE pHVar12;
  DWORD DVar13;
  BOOL BVar14;
  uint uVar15;
  int *unaff_ESI;
  byte *pbVar16;
  byte *unaff_EDI;
  UINT UVar17;
  HWND__ HVar18;
  bool bVar19;
  HWND pHVar20;
  HKEY *ppHVar21;
  char *pcVar22;
  int *piVar23;
  int *piVar24;
  int *lpMultiByteStr;
  UINT uiAction;
  HWND hWnd;
  int *piVar25;
  undefined4 uVar26;
  PVOID pvParam;
  int *piVar27;
  LPCSTR lpValueName;
  LPCSTR pCVar28;
  PHANDLE TokenHandle_00;
  HKEY pHVar29;
  HWND__ HVar30;
  HKEY pHStack_470;
  LPCSTR pCStack_46c;
  HWND pHStack_468;
  int aiStack_454 [3];
  _LUID _Stack_448;
  LONG LStack_440;
  undefined4 uStack_43c;
  RECT local_438;
  undefined4 uStack_428;
  CHAR aCStack_418 [12];
  CHAR aCStack_40c [1036];
  
  UVar17 = 0;
  pHStack_470 = *(HKEY *)(*(int *)(param_1 + 4) + 0x18);
  pHVar20 = (HWND)(param_2 + 0xc);
  pCStack_46c = (LPCSTR)0x0;
  pHStack_468 = pHVar20;
  local_438.left = (LONG)pHVar20;
  (**(code **)(pHStack_470->unused + 0x58))();
  if (DAT_10009e48 == 0) {
    iVar5 = (**(code **)**(undefined4 **)(*(int *)(param_1 + 4) + 8))();
    if (iVar5 != 0) {
      return 0x80040004;
    }
    (**(code **)(*unaff_ESI + 0xc))();
    (**(code **)(pHStack_470->unused + 8))();
    if (((char)uStack_43c == 'A') && (uStack_43c._1_1_ == 'u')) {
      return 0;
    }
    DAT_10009e48 = DAT_10009e48 + 1;
  }
  switch(*(undefined4 *)(param_2 + 8)) {
  case 1:
    pvParam = (PVOID)**(undefined4 **)(param_2 + 0x18);
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x48))();
    UVar17 = 0;
    uiAction = 0x14;
    iVar5 = **(int **)(*(int *)(param_1 + 4) + 0x18);
    goto LAB_1000150e;
  case 2:
    pvParam = (PVOID)**(undefined4 **)(param_2 + 0x18);
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x48))();
    UVar17 = 0;
    uiAction = 0x15;
    iVar5 = **(int **)(*(int *)(param_1 + 4) + 0x18);
    goto LAB_1000150e;
  case 3:
    SystemParametersInfoA(0x10,0,aiStack_454,0);
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x58))();
    return 0;
  case 4:
    UVar17 = **(UINT **)(param_2 + 0x18);
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
    pvParam = (PVOID)0x0;
    uiAction = 0x11;
    iVar5 = **(int **)(*(int *)(param_1 + 4) + 0x18);
    goto LAB_1000150e;
  case 5:
    aiStack_454[0] = 0;
    SystemParametersInfoA(0xe,0,aiStack_454,0);
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x58))();
    return 0;
  case 6:
    UVar17 = **(UINT **)(param_2 + 0x18);
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
    pvParam = (PVOID)0x0;
    uiAction = 0xf;
    iVar5 = **(int **)(*(int *)(param_1 + 4) + 0x18);
LAB_1000150e:
    SystemParametersInfoA(uiAction,UVar17,pvParam,3);
    (**(code **)(iVar5 + 0x58))();
    return 0;
  case 7:
    pHVar29 = *(HKEY *)(*(int *)(param_1 + 4) + 0x18);
    (**(code **)(pHVar29->unused + 0x48))();
    pCStack_46c = *(LPCSTR *)(*(int *)(param_2 + 0x18) + 8);
    pHStack_468 = *(HWND *)(*(int *)(param_2 + 0x18) + 0xc);
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x48))();
    HVar30.unused = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x10);
    DVar13 = *(DWORD *)(*(int *)(param_2 + 0x18) + 0x14);
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x48))();
    pcVar22 = s_HKEY_CURRENT_USER_10007718;
    pbVar16 = unaff_EDI;
    do {
      bVar2 = *pbVar16;
      bVar19 = bVar2 < (byte)*pcVar22;
      if (bVar2 != *pcVar22) {
LAB_100015d1:
        iVar5 = (1 - (uint)bVar19) - (uint)(bVar19 != 0);
        goto LAB_100015d6;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar16[1];
      bVar19 = bVar2 < (byte)pcVar22[1];
      if (bVar2 != pcVar22[1]) goto LAB_100015d1;
      pbVar16 = pbVar16 + 2;
      pcVar22 = pcVar22 + 2;
    } while (bVar2 != 0);
    iVar5 = 0;
LAB_100015d6:
    if (iVar5 == 0) {
      pHVar6 = (HKEY)0x80000001;
    }
    else {
      pcVar22 = s_HKEY_CLASSES_ROOT_10007704;
      pbVar16 = unaff_EDI;
      do {
        bVar2 = *pbVar16;
        bVar19 = bVar2 < (byte)*pcVar22;
        if (bVar2 != *pcVar22) {
LAB_1000160f:
          iVar5 = (1 - (uint)bVar19) - (uint)(bVar19 != 0);
          goto LAB_10001614;
        }
        if (bVar2 == 0) break;
        bVar2 = pbVar16[1];
        bVar19 = bVar2 < (byte)pcVar22[1];
        if (bVar2 != pcVar22[1]) goto LAB_1000160f;
        pbVar16 = pbVar16 + 2;
        pcVar22 = pcVar22 + 2;
      } while (bVar2 != 0);
      iVar5 = 0;
LAB_10001614:
      if (iVar5 == 0) {
        pHVar6 = (HKEY)0x80000000;
      }
      else {
        pcVar22 = s_HKEY_LOCAL_MACHINE_100076f0;
        pbVar16 = unaff_EDI;
        do {
          bVar2 = *pbVar16;
          bVar19 = bVar2 < (byte)*pcVar22;
          if (bVar2 != *pcVar22) {
LAB_1000164a:
            iVar5 = (1 - (uint)bVar19) - (uint)(bVar19 != 0);
            goto LAB_1000164f;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar16[1];
          bVar19 = bVar2 < (byte)pcVar22[1];
          if (bVar2 != pcVar22[1]) goto LAB_1000164a;
          pbVar16 = pbVar16 + 2;
          pcVar22 = pcVar22 + 2;
        } while (bVar2 != 0);
        iVar5 = 0;
LAB_1000164f:
        if (iVar5 == 0) {
          pHVar6 = (HKEY)0x80000002;
        }
        else {
          pcVar22 = s_HKEY_USERS_100076e4;
          do {
            bVar2 = *unaff_EDI;
            bVar19 = bVar2 < (byte)*pcVar22;
            if (bVar2 != *pcVar22) {
LAB_10001689:
              iVar5 = (1 - (uint)bVar19) - (uint)(bVar19 != 0);
              goto LAB_1000168e;
            }
            if (bVar2 == 0) break;
            bVar2 = unaff_EDI[1];
            bVar19 = bVar2 < (byte)pcVar22[1];
            if (bVar2 != pcVar22[1]) goto LAB_10001689;
            unaff_EDI = unaff_EDI + 2;
            pcVar22 = pcVar22 + 2;
          } while (bVar2 != 0);
          iVar5 = 0;
LAB_1000168e:
          pHVar6 = (HKEY)0x80000003;
          if (iVar5 != 0) {
            pHVar6 = pHVar29;
          }
        }
      }
    }
    LVar7 = RegOpenKeyExA(pHVar6,pCStack_46c,0,0x20019,&pHStack_470);
    if ((LVar7 == 0) &&
       (LVar7 = RegQueryValueExA(pHStack_470,(LPCSTR)HVar30.unused,(LPDWORD)0x0,
                                 (LPDWORD)&stack0xfffffb8c,(LPBYTE)0x0,(LPDWORD)&pHStack_468),
       LVar7 == 0)) {
      if (DVar13 == 1) {
        lpData = (LPBYTE)FUN_10003120((uint)pHStack_468);
        LVar7 = RegQueryValueExA(pHStack_470,(LPCSTR)HVar30.unused,(LPDWORD)0x0,(LPDWORD)0x0,lpData,
                                 (LPDWORD)&pHStack_468);
        if ((LVar7 == 0) && (LVar7 = RegCloseKey(pHStack_470), LVar7 == 0)) {
          piVar24 = *(int **)(*(int *)(param_1 + 4) + 0x18);
          (**(code **)(*piVar24 + 100))(piVar24,lpData);
        }
        FUN_10003110(lpData);
        return 0;
      }
      if (((DVar13 == 4) &&
          (LVar7 = RegQueryValueExA(pHStack_470,(LPCSTR)HVar30.unused,(LPDWORD)0x0,(LPDWORD)0x0,
                                    &stack0xfffffb84,(LPDWORD)&pHStack_468), LVar7 == 0)) &&
         (LVar7 = RegCloseKey(pHStack_470), LVar7 == 0)) {
        piVar24 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        (**(code **)(*piVar24 + 0x58))(piVar24,(uint)pHVar29 & 0xff);
        return 0;
      }
    }
    break;
  case 8:
    pHVar29 = *(HKEY *)(*(int *)(param_1 + 4) + 0x18);
    (**(code **)(pHVar29->unused + 0x48))();
    pCStack_46c = *(LPCSTR *)(*(int *)(param_2 + 0x18) + 8);
    pHStack_468 = *(HWND *)(*(int *)(param_2 + 0x18) + 0xc);
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x48))();
    HVar30.unused = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x10);
    pCVar28 = *(LPCSTR *)(*(int *)(param_2 + 0x18) + 0x14);
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x48))();
    pcVar22 = s_HKEY_CURRENT_USER_10007718;
    lpValueName = *(LPCSTR *)(*(int *)(param_2 + 0x18) + 0x18);
    pHVar6 = pHVar29;
    do {
      bVar2 = (byte)pHVar6->unused;
      bVar19 = bVar2 < (byte)*pcVar22;
      if (bVar2 != *pcVar22) {
LAB_10001865:
        iVar5 = (1 - (uint)bVar19) - (uint)(bVar19 != 0);
        goto LAB_1000186a;
      }
      if (bVar2 == 0) break;
      bVar2 = *(byte *)((int)&pHVar6->unused + 1);
      bVar19 = bVar2 < (byte)pcVar22[1];
      if (bVar2 != pcVar22[1]) goto LAB_10001865;
      pHVar6 = (HKEY)((int)&pHVar6->unused + 2);
      pcVar22 = pcVar22 + 2;
    } while (bVar2 != 0);
    iVar5 = 0;
LAB_1000186a:
    if (iVar5 == 0) {
      pHVar6 = (HKEY)0x80000001;
    }
    else {
      pcVar22 = s_HKEY_CLASSES_ROOT_10007704;
      pHVar6 = pHVar29;
      do {
        bVar2 = (byte)pHVar6->unused;
        bVar19 = bVar2 < (byte)*pcVar22;
        if (bVar2 != *pcVar22) {
LAB_100018a7:
          iVar5 = (1 - (uint)bVar19) - (uint)(bVar19 != 0);
          goto LAB_100018ac;
        }
        if (bVar2 == 0) break;
        bVar2 = *(byte *)((int)&pHVar6->unused + 1);
        bVar19 = bVar2 < (byte)pcVar22[1];
        if (bVar2 != pcVar22[1]) goto LAB_100018a7;
        pHVar6 = (HKEY)((int)&pHVar6->unused + 2);
        pcVar22 = pcVar22 + 2;
      } while (bVar2 != 0);
      iVar5 = 0;
LAB_100018ac:
      if (iVar5 == 0) {
        pHVar6 = (HKEY)0x80000000;
      }
      else {
        pcVar22 = s_HKEY_LOCAL_MACHINE_100076f0;
        pHVar6 = pHVar29;
        do {
          bVar2 = (byte)pHVar6->unused;
          bVar19 = bVar2 < (byte)*pcVar22;
          if (bVar2 != *pcVar22) {
LAB_100018e9:
            iVar5 = (1 - (uint)bVar19) - (uint)(bVar19 != 0);
            goto LAB_100018ee;
          }
          if (bVar2 == 0) break;
          bVar2 = *(byte *)((int)&pHVar6->unused + 1);
          bVar19 = bVar2 < (byte)pcVar22[1];
          if (bVar2 != pcVar22[1]) goto LAB_100018e9;
          pHVar6 = (HKEY)((int)&pHVar6->unused + 2);
          pcVar22 = pcVar22 + 2;
        } while (bVar2 != 0);
        iVar5 = 0;
LAB_100018ee:
        if (iVar5 == 0) {
          pHVar6 = (HKEY)0x80000002;
        }
        else {
          pcVar22 = s_HKEY_USERS_100076e4;
          pHVar6 = pHVar29;
          do {
            bVar2 = (byte)pHVar6->unused;
            bVar19 = bVar2 < (byte)*pcVar22;
            if (bVar2 != *pcVar22) {
LAB_10001928:
              iVar5 = (1 - (uint)bVar19) - (uint)(bVar19 != 0);
              goto LAB_1000192d;
            }
            if (bVar2 == 0) break;
            bVar2 = *(byte *)((int)&pHVar6->unused + 1);
            bVar19 = bVar2 < (byte)pcVar22[1];
            if (bVar2 != pcVar22[1]) goto LAB_10001928;
            pHVar6 = (HKEY)((int)&pHVar6->unused + 2);
            pcVar22 = pcVar22 + 2;
          } while (bVar2 != 0);
          iVar5 = 0;
LAB_1000192d:
          pHVar6 = (HKEY)0x80000003;
          if (iVar5 != 0) {
            pHVar6 = pHVar29;
          }
        }
      }
    }
    LVar7 = RegCreateKeyExA(pHVar6,pCVar28,0,(LPSTR)0x0,0,0x20006,(LPSECURITY_ATTRIBUTES)0x0,
                            &pHStack_470,(LPDWORD)&stack0xfffffba0);
    if (LVar7 == 0) {
      piVar24 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      iVar5 = (**(code **)(*piVar24 + 0x48))(piVar24,&stack0xfffffb7c);
      if (iVar5 == 0) {
        uVar15 = 0xffffffff;
        HVar18.unused = HVar30.unused;
        do {
          if (uVar15 == 0) break;
          uVar15 = uVar15 - 1;
          BVar1 = *(BYTE *)HVar18.unused;
          HVar18.unused = (int)(HVar18.unused + 1);
        } while (BVar1 != '\0');
        LVar7 = RegSetValueExA(pHVar29,lpValueName,0,1,(BYTE *)HVar30.unused,~uVar15 - 1);
        if (LVar7 != 0) {
          RegCloseKey(pHVar29);
          return 0;
        }
      }
      else {
        piVar24 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        iVar5 = (**(code **)(*piVar24 + 0x34))(piVar24,&stack0xfffffb70,&pHStack_470);
        if (iVar5 != 0) {
          RegCloseKey(pHVar29);
          return 0;
        }
        LVar7 = RegSetValueExA(pHVar29,lpValueName,0,4,(BYTE *)&pHStack_470,4);
        if (LVar7 != 0) {
          RegCloseKey(pHVar29);
          return 0;
        }
      }
      LVar7 = RegCloseKey(pHVar29);
      if (LVar7 == 0) {
        piVar24 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        (**(code **)(*piVar24 + 0x58))(piVar24,1,pCVar28);
        return 0;
      }
    }
    break;
  case 9:
    pCVar28 = (LPCSTR)**(undefined4 **)(param_2 + 0x18);
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x48))();
    pHVar8 = LoadCursorFromFileA(pCVar28);
    pHVar9 = GetCursor();
    if (pHVar9 != pHVar8) {
      iVar5 = **(int **)(*(int *)(param_1 + 4) + 0x18);
      pHVar8 = LoadCursorFromFileA(pCVar28);
      pHVar8 = SetCursor(pHVar8);
      DestroyCursor(pHVar8);
      (**(code **)(iVar5 + 0x58))();
      return 0;
    }
    break;
  case 10:
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
    pCStack_46c = *(LPCSTR *)(*(int *)(param_2 + 0x18) + 8);
    pHStack_468 = *(HWND *)(*(int *)(param_2 + 0x18) + 0xc);
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
    iVar5 = **(int **)(*(int *)(param_1 + 4) + 0x18);
    SetCursorPos((int)pHStack_468,(int)pHStack_470);
    (**(code **)(iVar5 + 0x58))();
    return 0;
  case 0xb:
    iVar5 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x54))();
    if (iVar5 == 0) {
      local_438.left = _Stack_448.HighPart;
      local_438.top = _Stack_448.LowPart;
      local_438.right = uStack_43c;
      local_438.bottom = LStack_440;
      iVar5 = **(int **)(*(int *)(param_1 + 4) + 0x18);
      ClipCursor(&local_438);
      (**(code **)(iVar5 + 0x58))();
      return 0;
    }
    iVar5 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
    if ((iVar5 == 0) && (pHStack_470 == (HKEY)0x0)) {
      iVar5 = **(int **)(*(int *)(param_1 + 4) + 0x18);
      ClipCursor((RECT *)0x0);
      (**(code **)(iVar5 + 0x58))();
      return 0;
    }
    break;
  case 0xc:
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
    if (((int)unaff_EDI < 8) && (0 < (int)unaff_EDI)) {
      switch(unaff_EDI) {
      case (byte *)0x1:
        _Stack_448.LowPart = 2;
        break;
      case (byte *)0x2:
        _Stack_448.LowPart = 4;
        break;
      case (byte *)0x3:
        _Stack_448.LowPart = 8;
        break;
      case (byte *)0x4:
        _Stack_448.LowPart = 0x10;
        break;
      case (byte *)0x5:
        _Stack_448.LowPart = 0x20;
        break;
      case (byte *)0x6:
        _Stack_448.LowPart = 0x40;
        break;
      case (byte *)0x7:
        _Stack_448.LowPart = 1;
      }
      mouse_event(_Stack_448.LowPart,0,0,0,0);
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x58))();
      return 0;
    }
    break;
  case 0xd:
    iVar5 = **(int **)(*(int *)(param_1 + 4) + 0x18);
    SystemParametersInfoA(0x61,1,&uStack_43c,0);
    (**(code **)(iVar5 + 0x58))();
    return 0;
  case 0xe:
    iVar5 = **(int **)(*(int *)(param_1 + 4) + 0x18);
    SystemParametersInfoA(0x61,0,&uStack_43c,0);
    (**(code **)(iVar5 + 0x58))();
    return 0;
  case 0xf:
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
    SVar4 = GetKeyState((int)unaff_EDI);
    if ((uint)(int)SVar4 >> 0x10 != 0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x58))();
      return 0;
    }
    SVar4 = GetKeyState((int)unaff_EDI);
    if (SVar4 != 0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x58))();
      return 0;
    }
    break;
  case 0x10:
    pCVar28 = (LPCSTR)**(undefined4 **)(param_2 + 0x18);
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x48))();
    BVar14 = CreateScalableFontResourceA(0,s_c__DOS_fot_100076d8,pCVar28,(LPCSTR)0x0);
    if (BVar14 != 0) {
      iVar5 = AddFontResourceA(s_c__DOS_fot_100076d8);
      if (iVar5 != 0) {
        SendMessageA((HWND)0xffff,0x1d,0,0);
        (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x58))();
      }
      DeleteFileA(s_c__DOS_fot_100076d8);
      return 0;
    }
    iVar5 = AddFontResourceA(pCVar28);
    goto LAB_10001e79;
  case 0x11:
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x48))();
    iVar5 = RemoveFontResourceA((LPCSTR)unaff_EDI);
LAB_10001e79:
    if (iVar5 != 0) {
      SendMessageA((HWND)0xffff,0x1d,0,0);
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x58))();
      return 0;
    }
    break;
  case 0x12:
    piVar24 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    (**(code **)(*piVar24 + 0x48))();
    pCStack_46c = *(LPCSTR *)(*(int *)(param_2 + 0x18) + 8);
    pHStack_468 = *(HWND *)(*(int *)(param_2 + 0x18) + 0xc);
    piVar23 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    (**(code **)(*piVar23 + 0x48))();
    hWnd = (HWND)&stack0xfffffb88;
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
    pCVar28 = *(LPCSTR *)(*(int *)(param_2 + 0x18) + 0x18);
    uVar26 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x1c);
    piVar27 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    (**(code **)(*piVar27 + 0x34))(piVar27,&stack0xfffffb7c);
    switch(piVar23) {
    case (int *)0x1:
      UVar17 = 2;
      break;
    case (int *)0x2:
      UVar17 = 0;
      break;
    case (int *)0x3:
      UVar17 = 1;
      break;
    case (int *)0x4:
      UVar17 = 5;
      break;
    case (int *)0x5:
      UVar17 = 4;
      break;
    case (int *)0x6:
      UVar17 = 3;
    }
    switch(uVar26) {
    case 1:
      UVar17 = UVar17 | 0x30;
      break;
    case 2:
      UVar17 = UVar17 | 0x40;
      break;
    case 3:
      UVar17 = UVar17 | 0x20;
      break;
    case 4:
      UVar17 = UVar17 | 0x10;
    }
    piVar23 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    (**(code **)(*piVar23 + 0xa8))(piVar23,&pCStack_46c,&stack0xfffffb7c);
    iVar5 = **(int **)(*(int *)(param_1 + 4) + 0x18);
    iVar11 = MessageBoxA(hWnd,(LPCSTR)piVar24,pCVar28,UVar17);
    (**(code **)(iVar5 + 0x58))(*(undefined4 *)(*(int *)(param_1 + 4) + 0x18),iVar11,pHVar20);
    return 0;
  case 0x13:
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
    if (((int)unaff_EDI < 4) && (0 < (int)unaff_EDI)) {
      if (unaff_EDI == (byte *)0x1) {
        DVar13 = 3;
      }
      else if (unaff_EDI == (byte *)0x2) {
        DVar13 = 6;
      }
      else {
        DVar13 = _Stack_448.LowPart;
        if (unaff_EDI == (byte *)0x3) {
          DVar13 = 9;
        }
      }
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0xa8))();
      iVar5 = **(int **)(*(int *)(param_1 + 4) + 0x18);
      ShowWindow(pHStack_468,DVar13);
      (**(code **)(iVar5 + 0x58))();
      return 0;
    }
    break;
  case 0x14:
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x48))();
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0xa8))();
    iVar5 = **(int **)(*(int *)(param_1 + 4) + 0x18);
    SetWindowTextA(pHStack_468,(LPCSTR)pHStack_470);
    (**(code **)(iVar5 + 0x58))();
    return 0;
  case 0x15:
    TokenHandle = *(HANDLE *)(*(int *)(param_2 + 0x18) + 4);
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
    if (((int)unaff_EDI < 4) && (0 < (int)unaff_EDI)) {
      if (unaff_EDI == (byte *)0x1) {
        UVar17 = 2;
      }
      else if (unaff_EDI == (byte *)0x2) {
        UVar17 = 1;
      }
      else {
        UVar17 = _Stack_448.LowPart;
        if (unaff_EDI == (byte *)0x3) {
          UVar17 = 0;
        }
      }
      if ((UVar17 == 1) || (UVar17 == 2)) {
        TokenHandle_00 = (PHANDLE)&stack0xfffffba4;
        DVar13 = 0x28;
        ProcessHandle = GetCurrentProcess();
        BVar14 = OpenProcessToken(ProcessHandle,DVar13,TokenHandle_00);
        if ((BVar14 != 0) &&
           (BVar14 = LookupPrivilegeValueA((LPCSTR)0x0,s_SeShutdownPrivilege_100076c4,&_Stack_448),
           BVar14 != 0)) {
          local_438.top = _Stack_448.LowPart;
          local_438.left = 1;
          local_438.right = _Stack_448.HighPart;
          local_438.bottom = 2;
          AdjustTokenPrivileges
                    (TokenHandle,0,(PTOKEN_PRIVILEGES)&local_438,0,(PTOKEN_PRIVILEGES)0x0,
                     (PDWORD)0x0);
        }
      }
      aiStack_454[0] = **(int **)(*(int *)(param_1 + 4) + 0x18);
      ExitWindowsEx(UVar17,0);
      (**(code **)(aiStack_454[0] + 0x58))();
      return 0;
    }
    break;
  case 0x16:
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x48))();
    pCStack_46c = *(LPCSTR *)(*(int *)(param_2 + 0x18) + 8);
    pHStack_468 = *(HWND *)(*(int *)(param_2 + 0x18) + 0xc);
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x48))();
    iVar5 = **(int **)(*(int *)(param_1 + 4) + 0x18);
    CopyFileA((LPCSTR)pHStack_468,(LPCSTR)pHStack_470,0);
    (**(code **)(iVar5 + 0x58))();
    return 0;
  case 0x17:
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x48))();
    pCStack_46c = *(LPCSTR *)(*(int *)(param_2 + 0x18) + 8);
    pHStack_468 = *(HWND *)(*(int *)(param_2 + 0x18) + 0xc);
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x48))();
    iVar5 = **(int **)(*(int *)(param_1 + 4) + 0x18);
    MoveFileA((LPCSTR)pHStack_468,(LPCSTR)pHStack_470);
    (**(code **)(iVar5 + 0x58))();
    return 0;
  case 0x18:
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x48))();
    iVar5 = **(int **)(*(int *)(param_1 + 4) + 0x18);
    DeleteFileA((LPCSTR)unaff_EDI);
    (**(code **)(iVar5 + 0x58))();
    return 0;
  case 0x19:
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x48))();
    iVar5 = **(int **)(*(int *)(param_1 + 4) + 0x18);
    CreateDirectoryA((LPCSTR)unaff_EDI,(LPSECURITY_ATTRIBUTES)0x0);
    (**(code **)(iVar5 + 0x58))();
    return 0;
  case 0x1a:
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x48))();
    iVar5 = **(int **)(*(int *)(param_1 + 4) + 0x18);
    RemoveDirectoryA((LPCSTR)unaff_EDI);
    (**(code **)(iVar5 + 0x58))();
    return 0;
  case 0x1b:
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x48))();
    pCStack_46c = *(LPCSTR *)(*(int *)(param_2 + 0x18) + 8);
    pHStack_468 = *(HWND *)(*(int *)(param_2 + 0x18) + 0xc);
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
    _Stack_448.HighPart = 0x80;
    LStack_440 = 0x20;
    uStack_43c = 2;
    local_438.left = 1;
    local_438.top = 4;
    local_438.right = 0x100;
    local_438.bottom = 0x10;
    uStack_428 = 0x800;
    if (((int)pCStack_46c < 8) && (-1 < (int)pCStack_46c)) {
      DVar13 = GetFileAttributesA((LPCSTR)pHStack_470);
      if (DVar13 == 0xffffffff) {
        DVar13 = GetLastError();
        if ((DVar13 == 2) || (DVar13 = GetLastError(), DVar13 == 3)) {
          (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x58))();
          SetLastError(0);
          return 0;
        }
      }
      else if (((&_Stack_448.HighPart)[(int)pCStack_46c] & DVar13) != 0) {
        (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x58))();
        return 0;
      }
    }
    break;
  case 0x1c:
    pCVar28 = *(LPCSTR *)(*(int *)(param_2 + 0x18) + 4);
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x48))();
    pCStack_46c = *(LPCSTR *)(*(int *)(param_2 + 0x18) + 8);
    pHStack_468 = *(HWND *)(*(int *)(param_2 + 0x18) + 0xc);
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
    if (((int)pCStack_46c < 6) && (-1 < (int)pCStack_46c)) {
      DVar13 = GetFileAttributesA(pCVar28);
      switch(pCStack_46c) {
      case (LPCSTR)0x0:
        DVar13 = 0x80;
        break;
      case (LPCSTR)0x1:
        DVar13 = DVar13 | 0x20;
        break;
      case (LPCSTR)0x2:
        DVar13 = DVar13 | 2;
        break;
      case (LPCSTR)0x3:
        DVar13 = DVar13 | 1;
        break;
      case (LPCSTR)0x4:
        DVar13 = DVar13 | 4;
        break;
      case (LPCSTR)0x5:
        DVar13 = DVar13 | 0x100;
      }
      iVar5 = **(int **)(*(int *)(param_1 + 4) + 0x18);
      SetFileAttributesA(pCVar28,DVar13);
      (**(code **)(iVar5 + 0x58))();
      return 0;
    }
    break;
  case 0x1d:
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x48))();
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0xa8))();
    pcVar22 = &DAT_100076bc;
    goto LAB_1000268a;
  case 0x1e:
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x48))();
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0xa8))();
    pcVar22 = s_print_100076b4;
LAB_1000268a:
    pHVar12 = ShellExecuteA(pHStack_468,pcVar22,(LPCSTR)pHStack_470,(LPCSTR)0x0,(LPCSTR)0x0,1);
    if (0x1f < (int)pHVar12) {
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x58))();
      return 0;
    }
    break;
  case 0x1f:
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x48))();
    pCStack_46c = *(LPCSTR *)(*(int *)(param_2 + 0x18) + 8);
    pHStack_468 = *(HWND *)(*(int *)(param_2 + 0x18) + 0xc);
    piVar27 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    (**(code **)(*piVar27 + 0x48))();
    lpMultiByteStr = *(int **)(*(int *)(param_1 + 4) + 0x18);
    (**(code **)(*lpMultiByteStr + 0x48))();
    iVar5 = *(int *)(*(int *)(param_2 + 0x18) + 0x18);
    piVar24 = (int *)&stack0xfffffb8c;
    piVar25 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    piVar23 = (int *)&stack0xfffffb7c;
    (**(code **)(*piVar25 + 0x48))(piVar25);
    piVar25 = *(int **)(*(int *)(param_2 + 0x18) + 0x20);
    uVar26 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x24);
    ppHVar21 = &pHStack_470;
    piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    (**(code **)(*piVar3 + 0x48))(piVar3,&stack0xfffffb70);
    HVar10 = CoCreateInstance((IID *)&DAT_10006280,(LPUNKNOWN)0x0,1,(IID *)&DAT_10006370,
                              (LPVOID *)&stack0xfffffb78);
    if (HVar10 != 0) {
      return 0;
    }
    iVar11 = (**(code **)(*piVar27 + 0x50))(piVar27,lpMultiByteStr);
    if ((((iVar11 == 0) &&
         (iVar11 = (**(code **)(*piVar25 + 0x24))(piVar25,lpMultiByteStr), iVar11 == 0)) &&
        (iVar11 = (**(code **)(*piVar25 + 0x2c))(piVar25,uVar26), iVar11 == 0)) &&
       (iVar5 = (**(code **)(*piVar25 + 0x44))(piVar25,iVar5,0), iVar5 == 0)) {
      iVar5 = (**(code **)*piVar25)(piVar25,&DAT_10006670,&stack0xfffffb68);
      if (iVar5 != 0) goto LAB_10002849;
      MultiByteToWideChar(0,0,(LPCSTR)lpMultiByteStr,-1,(LPWSTR)&stack0xfffffba4,0x104);
      iVar5 = (*(code *)(*ppHVar21)[6].unused)(ppHVar21,&stack0xfffffba4,1);
      if (iVar5 == 0) {
        piVar27 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        (**(code **)(*piVar27 + 0x58))(piVar27,1,pHVar20);
      }
    }
    (**(code **)(*piVar24 + 8))(piVar24);
LAB_10002849:
    (**(code **)(*piVar23 + 8))(piVar23);
    return 0;
  case 0x20:
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x48))();
    pHVar12 = FindExecutableA((LPCSTR)unaff_EDI,(LPCSTR)0x0,aCStack_418);
    if (0x1f < (int)pHVar12) {
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 100))();
      return 0;
    }
    break;
  case 0x21:
    piVar24 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    (**(code **)(*piVar24 + 0x48))();
    pCStack_46c = *(LPCSTR *)(*(int *)(param_2 + 0x18) + 8);
    pHStack_468 = *(HWND *)(*(int *)(param_2 + 0x18) + 0xc);
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x48))();
    pCVar28 = *(LPCSTR *)(*(int *)(param_2 + 0x18) + 0x14);
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x48))();
    DVar13 = GetPrivateProfileStringA
                       (pCStack_46c,pCVar28,&DAT_10009e4c,(LPSTR)&local_438.right,0x400,
                        (LPCSTR)piVar24);
    if (DVar13 != 0) {
      piVar24 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      (**(code **)(*piVar24 + 100))(piVar24,&local_438.right);
      return 0;
    }
    break;
  case 0x22:
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x48))();
    pCStack_46c = *(LPCSTR *)(*(int *)(param_2 + 0x18) + 8);
    pHStack_468 = *(HWND *)(*(int *)(param_2 + 0x18) + 0xc);
    piVar24 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    (**(code **)(*piVar24 + 0x48))();
    HVar30.unused = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x10);
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x48))();
    pCVar28 = *(LPCSTR *)(*(int *)(param_2 + 0x18) + 0x1c);
    piVar23 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    (**(code **)(*piVar23 + 0x48))(piVar23,&stack0xfffffb7c);
    iVar5 = **(int **)(*(int *)(param_1 + 4) + 0x18);
    BVar14 = WritePrivateProfileStringA
                       ((LPCSTR)pHStack_470,(LPCSTR)HVar30.unused,pCVar28,(LPCSTR)piVar24);
    (**(code **)(iVar5 + 0x58))(*(undefined4 *)(*(int *)(param_1 + 4) + 0x18),BVar14,pHVar20);
    return 0;
  case 0x23:
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x48))();
    iVar5 = **(int **)(*(int *)(param_1 + 4) + 0x18);
    GetDriveTypeA((LPCSTR)unaff_EDI);
    (**(code **)(iVar5 + 0x58))();
    return 0;
  case 0x24:
    UVar17 = GetWindowsDirectoryA(aCStack_40c,0x104);
    if (UVar17 != 0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 100))();
      return 0;
    }
    break;
  case 0x25:
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x48))();
    iVar5 = **(int **)(*(int *)(param_1 + 4) + 0x18);
    SetCurrentDirectoryA((LPCSTR)unaff_EDI);
    (**(code **)(iVar5 + 0x58))();
    return 0;
  case 0x26:
    iVar5 = **(int **)(*(int *)(param_1 + 4) + 0x18);
    GetCommandLineA();
    (**(code **)(iVar5 + 100))();
  }
  return 0;
}


