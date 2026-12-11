
/* ==== FUN_10002560 @ 10002560 ==== 
 * signature: DWORD __stdcall FUN_10002560(char * param_1)
 * body: 10002560-100026f8
 */

DWORD FUN_10002560(char *param_1)

{
  char cVar1;
  HANDLE hFindFile;
  BOOL BVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  DWORD DVar6;
  char *pcVar7;
  CHAR *pCVar8;
  char *pcVar9;
  CHAR *pCVar10;
  char *pcVar11;
  bool bVar12;
  char local_348 [260];
  _WIN32_FIND_DATAA local_244;
  char local_104 [260];
  
  uVar3 = 0xffffffff;
  pcVar7 = param_1;
  do {
    pcVar11 = pcVar7;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar11 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar11;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar7 = pcVar11 + -uVar3;
  pcVar11 = local_104;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar11 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar11 = pcVar11 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar11 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar11 = pcVar11 + 1;
  }
  FUN_10001cf0(local_104);
  uVar3 = 0xffffffff;
  pcVar7 = (char *)&DAT_10012a54;
  do {
    pcVar11 = pcVar7;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar11 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar11;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  iVar5 = -1;
  pcVar7 = local_104;
  do {
    pcVar9 = pcVar7;
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    pcVar9 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar9;
  } while (cVar1 != '\0');
  pcVar7 = pcVar11 + -uVar3;
  pcVar11 = pcVar9 + -1;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar11 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar11 = pcVar11 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar11 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar11 = pcVar11 + 1;
  }
  DVar6 = 0;
  hFindFile = FindFirstFileA(local_104,&local_244);
  if (hFindFile == (HANDLE)0xffffffff) {
    DVar6 = GetLastError();
  }
  bVar12 = true;
  if (DVar6 == 0) {
    do {
      iVar5 = 2;
      pCVar8 = local_244.cFileName;
      pcVar7 = &DAT_10012a50;
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        bVar12 = *pCVar8 == *pcVar7;
        pCVar8 = pCVar8 + 1;
        pcVar7 = pcVar7 + 1;
      } while (bVar12);
      if (!bVar12) {
        iVar5 = 3;
        pCVar8 = local_244.cFileName;
        pcVar7 = &DAT_10012a4c;
        do {
          if (iVar5 == 0) break;
          iVar5 = iVar5 + -1;
          bVar12 = *pCVar8 == *pcVar7;
          pCVar8 = pCVar8 + 1;
          pcVar7 = pcVar7 + 1;
        } while (bVar12);
        if (!bVar12) {
          uVar3 = 0xffffffff;
          pcVar7 = param_1;
          do {
            pcVar11 = pcVar7;
            if (uVar3 == 0) break;
            uVar3 = uVar3 - 1;
            pcVar11 = pcVar7 + 1;
            cVar1 = *pcVar7;
            pcVar7 = pcVar11;
          } while (cVar1 != '\0');
          uVar3 = ~uVar3;
          pcVar7 = pcVar11 + -uVar3;
          pcVar11 = local_348;
          for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
            *(undefined4 *)pcVar11 = *(undefined4 *)pcVar7;
            pcVar7 = pcVar7 + 4;
            pcVar11 = pcVar11 + 4;
          }
          for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
            *pcVar11 = *pcVar7;
            pcVar7 = pcVar7 + 1;
            pcVar11 = pcVar11 + 1;
          }
          FUN_10001cf0(local_348);
          uVar3 = 0xffffffff;
          pCVar8 = local_244.cFileName;
          do {
            pCVar10 = pCVar8;
            if (uVar3 == 0) break;
            uVar3 = uVar3 - 1;
            pCVar10 = pCVar8 + 1;
            cVar1 = *pCVar8;
            pCVar8 = pCVar10;
          } while (cVar1 != '\0');
          uVar3 = ~uVar3;
          iVar5 = -1;
          pcVar7 = local_348;
          do {
            pcVar11 = pcVar7;
            if (iVar5 == 0) break;
            iVar5 = iVar5 + -1;
            pcVar11 = pcVar7 + 1;
            cVar1 = *pcVar7;
            pcVar7 = pcVar11;
          } while (cVar1 != '\0');
          pCVar8 = pCVar10 + -uVar3;
          pcVar7 = pcVar11 + -1;
          for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
            *(undefined4 *)pcVar7 = *(undefined4 *)pCVar8;
            pCVar8 = pCVar8 + 4;
            pcVar7 = pcVar7 + 4;
          }
          for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
            *pcVar7 = *pCVar8;
            pCVar8 = pCVar8 + 1;
            pcVar7 = pcVar7 + 1;
          }
          if (((byte)local_244.dwFileAttributes & 0x10) == 0) {
            DVar6 = FUN_100024f0(local_348);
          }
          else {
            DVar6 = FUN_10002520(local_348);
          }
          if (DVar6 != 0) break;
        }
      }
      BVar2 = FindNextFileA(hFindFile,&local_244);
      bVar12 = BVar2 == 0;
    } while (!bVar12);
    if (hFindFile != (HANDLE)0x0) {
      FindClose(hFindFile);
    }
  }
  return DVar6;
}


