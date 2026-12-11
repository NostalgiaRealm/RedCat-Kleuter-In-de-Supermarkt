
/* ==== FUN_004b3025 @ 004b3025 ==== 
 * signature: undefined __stdcall FUN_004b3025(char * param_1, undefined1 * param_2)
 * body: 004b3025-004b30d2
 */

void FUN_004b3025(char *param_1,undefined1 *param_2)

{
  LPCSTR lpstrReturnString;
  char cVar1;
  LPCSTR lpsz;
  MCIERROR MVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  char local_100 [256];
  
  lpstrReturnString = param_2 + 1;
  *param_2 = 0;
  *lpstrReturnString = '\0';
  do {
    cVar1 = *param_1;
    lpsz = param_1;
    while ((cVar1 != '\0' && (*lpsz != ';'))) {
      lpsz = CharNextA(lpsz);
      cVar1 = *lpsz;
    }
    pcVar5 = local_100;
    for (pcVar6 = param_1; lpsz != pcVar6; pcVar6 = pcVar6 + 1) {
      *pcVar5 = *pcVar6;
      pcVar5 = pcVar5 + 1;
    }
    *pcVar5 = '\0';
    MVar2 = mciSendStringA(local_100,lpstrReturnString,0xff,(HWND)0x0);
    if ((MVar2 != 0) && (MVar2 != 0x10b)) {
      FUN_004b30d3(MVar2,lpstrReturnString,0xff);
    }
    param_1 = pcVar6 + 1;
  } while (*pcVar6 != '\0');
  uVar3 = lstrlenA(lpstrReturnString);
  param_2[(uVar3 & 0xffff) + 1] = 0;
  iVar4 = lstrlenA(lpstrReturnString);
  if ((ushort)iVar4 < 0x100) {
    iVar4 = lstrlenA(lpstrReturnString);
    *param_2 = (char)iVar4;
  }
  else {
    *param_2 = 0xff;
  }
  return;
}


