
/* ==== FUN_10002f70 @ 10002f70 ==== 
 * signature: undefined __stdcall FUN_10002f70(int param_1, int param_2, undefined * param_3, undefined4 param_4)
 * body: 10002f70-1000313f
 */

void FUN_10002f70(int param_1,int param_2,undefined *param_3,undefined4 param_4)

{
  char cVar1;
  bool bVar2;
  DWORD DVar3;
  uint uVar4;
  HANDLE hFindFile;
  DWORD DVar5;
  BOOL BVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  CHAR *pCVar10;
  char *pcVar11;
  CHAR *pCVar12;
  char *pcVar13;
  bool bVar14;
  _WIN32_FIND_DATAA local_348;
  char local_208 [260];
  char local_104 [260];
  
  thunk_FUN_10002310(param_1,local_208,0x104);
  uVar4 = FUN_10002760(local_208);
  if (uVar4 == 0) {
    FUN_10001cf0(local_208);
    uVar4 = 0xffffffff;
    pcVar9 = (char *)&DAT_10012a54;
    do {
      pcVar13 = pcVar9;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar13 = pcVar9 + 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar13;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    iVar7 = -1;
    pcVar9 = local_208;
    do {
      pcVar11 = pcVar9;
      if (iVar7 == 0) break;
      iVar7 = iVar7 + -1;
      pcVar11 = pcVar9 + 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar11;
    } while (cVar1 != '\0');
    pcVar9 = pcVar13 + -uVar4;
    pcVar13 = pcVar11 + -1;
    for (uVar8 = uVar4 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pcVar13 = *(undefined4 *)pcVar9;
      pcVar9 = pcVar9 + 4;
      pcVar13 = pcVar13 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar13 = *pcVar9;
      pcVar9 = pcVar9 + 1;
      pcVar13 = pcVar13 + 1;
    }
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  hFindFile = FindFirstFileA(local_208,&local_348);
  DVar5 = 0;
  if (hFindFile == (HANDLE)0xffffffff) {
    DVar5 = GetLastError();
  }
  bVar14 = true;
  if (DVar5 == 0) {
    do {
      iVar7 = 2;
      pCVar10 = local_348.cFileName;
      pcVar9 = &DAT_10012a50;
      do {
        if (iVar7 == 0) break;
        iVar7 = iVar7 + -1;
        bVar14 = *pCVar10 == *pcVar9;
        pCVar10 = pCVar10 + 1;
        pcVar9 = pcVar9 + 1;
      } while (bVar14);
      if (!bVar14) {
        iVar7 = 3;
        pCVar10 = local_348.cFileName;
        pcVar9 = &DAT_10012a4c;
        do {
          if (iVar7 == 0) break;
          iVar7 = iVar7 + -1;
          bVar14 = *pCVar10 == *pcVar9;
          pCVar10 = pCVar10 + 1;
          pcVar9 = pcVar9 + 1;
        } while (bVar14);
        if (!bVar14) {
          thunk_FUN_10002310(param_1,local_104,0x104);
          if (bVar2) {
            FUN_10001cf0(local_104);
            uVar4 = 0xffffffff;
            pCVar10 = local_348.cFileName;
            do {
              pCVar12 = pCVar10;
              if (uVar4 == 0) break;
              uVar4 = uVar4 - 1;
              pCVar12 = pCVar10 + 1;
              cVar1 = *pCVar10;
              pCVar10 = pCVar12;
            } while (cVar1 != '\0');
            uVar4 = ~uVar4;
            iVar7 = -1;
            pcVar9 = local_104;
            do {
              pcVar13 = pcVar9;
              if (iVar7 == 0) break;
              iVar7 = iVar7 + -1;
              pcVar13 = pcVar9 + 1;
              cVar1 = *pcVar9;
              pcVar9 = pcVar13;
            } while (cVar1 != '\0');
            pCVar10 = pCVar12 + -uVar4;
            pcVar9 = pcVar13 + -1;
            for (uVar8 = uVar4 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
              *(undefined4 *)pcVar9 = *(undefined4 *)pCVar10;
              pCVar10 = pCVar10 + 4;
              pcVar9 = pcVar9 + 4;
            }
            for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
              *pcVar9 = *pCVar10;
              pCVar10 = pCVar10 + 1;
              pcVar9 = pcVar9 + 1;
            }
          }
          DVar3 = local_348.ftLastWriteTime.dwHighDateTime;
          DVar5 = local_348.ftLastWriteTime.dwLowDateTime;
          uVar4 = local_348.dwFileAttributes & 0x10;
          if (param_2 != 0) {
            FUN_10002050(local_104);
          }
          DVar5 = (*(code *)param_3)(local_104,local_348.cFileName,uVar4 >> 4,DVar5,DVar3,0,param_4)
          ;
          if (DVar5 != 0) goto LAB_1000312d;
        }
      }
      BVar6 = FindNextFileA(hFindFile,&local_348);
      bVar14 = BVar6 == 0;
    } while (!bVar14);
    FindClose(hFindFile);
    DVar5 = 0;
  }
LAB_1000312d:
  thunk_FUN_100035d0(DVar5);
  return;
}


