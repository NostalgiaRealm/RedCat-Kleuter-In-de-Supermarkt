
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


