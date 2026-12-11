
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


