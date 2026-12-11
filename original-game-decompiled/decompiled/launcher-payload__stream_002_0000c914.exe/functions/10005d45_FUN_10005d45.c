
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


