
/* ==== FUN_1000e1ab @ 1000e1ab ==== 
 * signature: undefined __stdcall FUN_1000e1ab(void)
 * body: 1000e1ab-1000e332
 */

void FUN_1000e1ab(void)

{
  char *pcVar1;
  LSTATUS LVar2;
  int iVar3;
  HSZ pHVar4;
  HCONV hConv;
  HDDEDATA hData;
  LPBYTE lpString1;
  char local_374 [256];
  byte local_274;
  BYTE local_12c [256];
  char local_2c [32];
  int local_c;
  int local_8;
  
  *DAT_10025814 = '\0';
  if (DAT_10024f70 != 0) {
    local_c = 0;
    local_8 = 0;
    lpString1 = DAT_10025814;
    do {
      if (local_8 == 0) {
        pcVar1 = s_Programs_10021d08;
      }
      else {
        if ((local_8 != 1) || (DAT_10024edc == 0)) goto LAB_1000e2b8;
        pcVar1 = s_Common_Programs_10021d14;
      }
      LVar2 = FUN_10005221((local_8 != 0) + 1,(HKEY)s_Software_Microsoft_Windows_Curre_10021cc4,
                           local_12c,pcVar1,local_2c,0x100,0);
      if (LVar2 == 0) {
        lstrcatA((LPSTR)local_12c,&DAT_100215d0);
        iVar3 = FUN_100136c2((LPCSTR)local_12c,0x11,local_374);
        while (iVar3 == 0) {
          if (((local_274 & 0x10) != 0) && (local_374[0] != '.')) {
            lstrcpyA((LPSTR)lpString1,local_374);
            lstrcatA((LPSTR)lpString1,&DAT_100213d0);
            iVar3 = lstrlenA((LPCSTR)lpString1);
            lpString1 = lpString1 + iVar3;
            local_c = 1;
          }
          iVar3 = FUN_100137d6(local_374);
        }
        FUN_1001381c((int)local_374);
      }
      local_8 = local_8 + 1;
    } while( true );
  }
LAB_1000e2bd:
  if (DAT_10024f5c != 0) {
    pHVar4 = DdeCreateStringHandleA(DAT_10024f5c,s_PROGMAN_10021440,0x3ec);
    hConv = DdeConnect(DAT_10024f5c,pHVar4,pHVar4,(PCONVCONTEXT)0x0);
    if (hConv != (HCONV)0x0) {
      pHVar4 = DdeCreateStringHandleA(DAT_10024f5c,s_GROUPS_10021cbc,0x3ec);
      hData = DdeClientTransaction((LPBYTE)0x0,0,hConv,pHVar4,1,0x20b0,5000,(LPDWORD)0x0);
      if (hData != (HDDEDATA)0x0) {
        DdeGetData(hData,DAT_10025814,0xf000,0);
      }
      DdeDisconnect(hConv);
    }
  }
  return;
LAB_1000e2b8:
  if (local_c != 0) {
    return;
  }
  goto LAB_1000e2bd;
}


