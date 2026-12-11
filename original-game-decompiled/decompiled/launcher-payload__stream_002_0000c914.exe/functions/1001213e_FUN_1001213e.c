
/* ==== FUN_1001213e @ 1001213e ==== 
 * signature: undefined __cdecl FUN_1001213e(LPCSTR param_1, LPCSTR param_2, int param_3, char param_4)
 * body: 1001213e-100122f7
 */

void __cdecl FUN_1001213e(LPCSTR param_1,LPCSTR param_2,int param_3,char param_4)

{
  int iVar1;
  LPSTR lpString1;
  char *lpString2;
  char local_358 [256];
  byte local_258;
  undefined1 auStack_113 [3];
  CHAR local_110 [260];
  undefined1 *local_c;
  char *local_8;
  
  if (((DAT_10024f58 & 0x80) != 0) || (*DAT_10025814 == '\0')) {
    lstrcpyA(local_110,param_1);
    local_c = auStack_113;
    iVar1 = lstrlenA(local_110);
    lpString1 = local_c + iVar1;
    lstrcpyA(lpString1,param_2);
    local_8 = DAT_10025814;
    iVar1 = FUN_100136c2(local_110,7,local_358);
    while (iVar1 == 0) {
      iVar1 = lstrlenA(local_8);
      local_8 = local_8 + iVar1;
      if (0xeeff < (int)local_8 - (int)DAT_10025814) break;
      lstrcpyA(lpString1,local_358);
      if ((DAT_10024f58 & 1) != 0) {
        lpString1[-1] = '\0';
      }
      if (*DAT_10025814 != '\0') {
        lstrcpyA(local_8,&DAT_100213d0);
      }
      lstrcatA(local_8,local_110);
      if ((DAT_10024f58 & 1) != 0) {
        lpString1[-1] = '\\';
      }
      if ((DAT_10024f58 & 0x80) == 0) break;
      iVar1 = FUN_100137d6(local_358);
    }
    FUN_1001381c((int)local_358);
    if ((param_3 != 0) && ((DAT_10025838 == 0 || ((byte)(param_4 + 1U) < DAT_10025838)))) {
      iVar1 = FUN_100136c2(param_1,0x17,local_358);
      while (iVar1 == 0) {
        if (((local_258 & 0x10) != 0) && (local_358[0] != '.')) {
          lstrcpyA(local_110,param_1);
          lpString2 = local_358;
          iVar1 = lstrlenA(local_110);
          lstrcpyA(local_c + iVar1,lpString2);
          lstrcatA(local_110,&DAT_100215d0);
          FUN_1001213e(local_110,param_2,param_3,param_4 + 1U);
        }
        iVar1 = FUN_100137d6(local_358);
      }
      FUN_1001381c((int)local_358);
    }
  }
  return;
}


