
/* ==== FUN_00508b30 @ 00508b30 ==== 
 * signature: int __cdecl FUN_00508b30(char * param_1, int param_2, undefined * param_3, undefined4 param_4)
 * body: 00508b30-00508db0
 */

int __cdecl FUN_00508b30(char *param_1,int param_2,undefined *param_3,undefined4 param_4)

{
  char cVar1;
  HANDLE hFindFile;
  undefined4 uVar2;
  HRESULT HVar3;
  BOOL BVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  CHAR *pCVar8;
  char *pcVar9;
  char *pcVar10;
  CHAR *pCVar11;
  char *pcVar12;
  bool bVar13;
  char local_456;
  char local_455;
  DWORD local_454;
  DWORD local_450;
  char local_44c [260];
  char local_348 [260];
  char local_244 [260];
  _WIN32_FIND_DATAA local_140;
  
  if (param_1 == (char *)0x0) {
    return 0;
  }
  uVar5 = 0xffffffff;
  pcVar9 = param_1;
  do {
    pcVar12 = pcVar9;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar12 = pcVar9 + 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar12;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  pcVar9 = pcVar12 + -uVar5;
  pcVar12 = local_244;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar12 = *(undefined4 *)pcVar9;
    pcVar9 = pcVar9 + 4;
    pcVar12 = pcVar12 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar12 = *pcVar9;
    pcVar9 = pcVar9 + 1;
    pcVar12 = pcVar12 + 1;
  }
  uVar5 = 0xffffffff;
  pcVar9 = param_1;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  if (param_1[~uVar5 - 2] == '\\') {
    uVar5 = 0xffffffff;
    pcVar9 = &DAT_0052a670;
    do {
      pcVar12 = pcVar9;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar12 = pcVar9 + 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar12;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    iVar7 = -1;
    pcVar9 = local_244;
    do {
      pcVar10 = pcVar9;
      if (iVar7 == 0) break;
      iVar7 = iVar7 + -1;
      pcVar10 = pcVar9 + 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar10;
    } while (cVar1 != '\0');
    pcVar9 = pcVar12 + -uVar5;
    pcVar12 = pcVar10 + -1;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar12 = *(undefined4 *)pcVar9;
      pcVar9 = pcVar9 + 4;
      pcVar12 = pcVar12 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar12 = *pcVar9;
      pcVar9 = pcVar9 + 1;
      pcVar12 = pcVar12 + 1;
    }
    local_455 = '\x01';
  }
  else {
    local_455 = '\0';
  }
  hFindFile = FindFirstFileA(local_244,&local_140);
  bVar13 = hFindFile == (HANDLE)0xffffffff;
  if (!bVar13) {
    do {
      iVar7 = 2;
      pCVar8 = local_140.cFileName;
      pcVar9 = &DAT_00529760;
      do {
        if (iVar7 == 0) break;
        iVar7 = iVar7 + -1;
        bVar13 = *pCVar8 == *pcVar9;
        pCVar8 = pCVar8 + 1;
        pcVar9 = pcVar9 + 1;
      } while (bVar13);
      if (!bVar13) {
        iVar7 = 3;
        pCVar8 = local_140.cFileName;
        pcVar9 = &DAT_0052c6e4;
        do {
          if (iVar7 == 0) break;
          iVar7 = iVar7 + -1;
          bVar13 = *pCVar8 == *pcVar9;
          pCVar8 = pCVar8 + 1;
          pcVar9 = pcVar9 + 1;
        } while (bVar13);
        if (!bVar13) {
          uVar5 = 0xffffffff;
          pcVar9 = param_1;
          do {
            pcVar12 = pcVar9;
            if (uVar5 == 0) break;
            uVar5 = uVar5 - 1;
            pcVar12 = pcVar9 + 1;
            cVar1 = *pcVar9;
            pcVar9 = pcVar12;
          } while (cVar1 != '\0');
          uVar5 = ~uVar5;
          pcVar9 = pcVar12 + -uVar5;
          pcVar12 = local_44c;
          for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
            *(undefined4 *)pcVar12 = *(undefined4 *)pcVar9;
            pcVar9 = pcVar9 + 4;
            pcVar12 = pcVar12 + 4;
          }
          for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
            *pcVar12 = *pcVar9;
            pcVar9 = pcVar9 + 1;
            pcVar12 = pcVar12 + 1;
          }
          if (local_455 != '\0') {
            uVar5 = 0xffffffff;
            pCVar8 = local_140.cFileName;
            do {
              pCVar11 = pCVar8;
              if (uVar5 == 0) break;
              uVar5 = uVar5 - 1;
              pCVar11 = pCVar8 + 1;
              cVar1 = *pCVar8;
              pCVar8 = pCVar11;
            } while (cVar1 != '\0');
            uVar5 = ~uVar5;
            iVar7 = -1;
            pcVar9 = local_44c;
            do {
              pcVar12 = pcVar9;
              if (iVar7 == 0) break;
              iVar7 = iVar7 + -1;
              pcVar12 = pcVar9 + 1;
              cVar1 = *pcVar9;
              pcVar9 = pcVar12;
            } while (cVar1 != '\0');
            pCVar8 = pCVar11 + -uVar5;
            pcVar9 = pcVar12 + -1;
            for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
              *(undefined4 *)pcVar9 = *(undefined4 *)pCVar8;
              pCVar8 = pCVar8 + 4;
              pcVar9 = pcVar9 + 4;
            }
            for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
              *pcVar9 = *pCVar8;
              pCVar8 = pCVar8 + 1;
              pcVar9 = pcVar9 + 1;
            }
          }
          local_454 = local_140.ftLastWriteTime.dwLowDateTime;
          local_450 = local_140.ftLastWriteTime.dwHighDateTime;
          local_456 = (char)((local_140.dwFileAttributes & 0x10) >> 4);
          uVar2 = FUN_00508850(local_44c);
          if (((char)uVar2 != '\0') &&
             (HVar3 = FUN_00508890(local_44c,local_348,&local_456,&local_454), -1 < HVar3)) {
            uVar5 = 0xffffffff;
            pcVar9 = local_348;
            do {
              pcVar12 = pcVar9;
              if (uVar5 == 0) break;
              uVar5 = uVar5 - 1;
              pcVar12 = pcVar9 + 1;
              cVar1 = *pcVar9;
              pcVar9 = pcVar12;
            } while (cVar1 != '\0');
            uVar5 = ~uVar5;
            pcVar9 = pcVar12 + -uVar5;
            pcVar12 = local_44c;
            for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
              *(undefined4 *)pcVar12 = *(undefined4 *)pcVar9;
              pcVar9 = pcVar9 + 4;
              pcVar12 = pcVar12 + 4;
            }
            for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
              *pcVar12 = *pcVar9;
              pcVar9 = pcVar9 + 1;
              pcVar12 = pcVar12 + 1;
            }
          }
          if (local_456 == '\0') {
            iVar7 = (*(code *)param_3)(local_44c,local_454,local_450,0,param_4);
            if (iVar7 != 0) {
              return iVar7;
            }
          }
          else if (0 < param_2) {
            FUN_005087d0(local_44c);
            iVar7 = FUN_00508b30(local_44c,param_2 + -1,param_3,param_4);
            if (iVar7 != 0) {
              return iVar7;
            }
          }
        }
      }
      BVar4 = FindNextFileA(hFindFile,&local_140);
      bVar13 = BVar4 == 0;
    } while (!bVar13);
    FindClose(hFindFile);
  }
  return 0;
}


