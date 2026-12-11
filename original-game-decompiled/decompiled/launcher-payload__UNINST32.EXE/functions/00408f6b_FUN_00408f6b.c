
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


