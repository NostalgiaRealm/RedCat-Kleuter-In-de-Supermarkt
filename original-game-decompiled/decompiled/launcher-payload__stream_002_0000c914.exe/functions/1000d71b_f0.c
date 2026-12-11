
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


