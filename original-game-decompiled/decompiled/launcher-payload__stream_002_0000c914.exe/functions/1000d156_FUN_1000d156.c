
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


