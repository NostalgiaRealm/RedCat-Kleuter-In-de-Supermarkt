
/* ==== FUN_10005221 @ 10005221 ==== 
 * signature: LSTATUS __cdecl FUN_10005221(int param_1, HKEY param_2, LPBYTE param_3, char * param_4, char * param_5, uint param_6, int param_7)
 * body: 10005221-10005400
 */

LSTATUS __cdecl
FUN_10005221(int param_1,HKEY param_2,LPBYTE param_3,char *param_4,char *param_5,uint param_6,
            int param_7)

{
  LPBYTE lpString1;
  LSTATUS LVar1;
  DWORD *pDVar2;
  int iVar3;
  LPBYTE pBVar4;
  BYTE *pBVar5;
  int iVar6;
  BYTE local_410 [1024];
  DWORD local_10;
  LSTATUS local_c;
  uint local_8;
  
  if (DAT_1002588c == 0) {
    param_6 = param_6 & 0xffff;
    if ((param_1 == 0) && (*param_4 == '\0')) {
      *param_5 = '0';
      LVar1 = RegQueryValueA((HKEY)0x80000000,(LPCSTR)param_2,(LPSTR)param_3,(PLONG)&param_6);
      return LVar1;
    }
    return 1;
  }
  local_8 = param_6 & 0xffff;
  local_c = 1;
  LVar1 = RegOpenKeyExA(*(HKEY *)(&DAT_10021158 + param_1 * 4),(LPCSTR)param_2,0,1,&param_2);
  lpString1 = param_3;
  if (LVar1 != 0) {
    return local_c;
  }
  LVar1 = RegQueryValueExA(param_2,param_4,(LPDWORD)0x0,&local_10,param_3,&local_8);
  if (LVar1 != 0) goto LAB_100053bb;
  param_1 = 0;
  pDVar2 = &DAT_1002116c;
  do {
    if (*pDVar2 == local_10) break;
    param_1 = param_1 + 1;
    pDVar2 = pDVar2 + 1;
  } while ((int)pDVar2 < 0x10021180);
  if (((param_7 == 0) || (local_10 != 3)) || (local_8 != 4)) {
    *param_5 = (char)param_1 + '0';
    if (param_1 == 3) {
      wsprintfA((LPSTR)lpString1,&DAT_100214f8,*(undefined4 *)lpString1);
    }
    if (param_1 == 4) {
      iVar6 = 0;
      if (0 < (int)local_8) {
        pBVar5 = local_410 + 1;
        do {
          if ((0x1fe < iVar6) || ((int)((param_6 >> 1 & 0x7fff) - 1) <= iVar6)) break;
          iVar3 = FUN_10005401((uint)(lpString1[iVar6] >> 4));
          pBVar5[-1] = (BYTE)iVar3;
          iVar3 = FUN_10005401(lpString1[iVar6] & 0xf);
          *pBVar5 = (BYTE)iVar3;
          iVar6 = iVar6 + 1;
          pBVar5 = pBVar5 + 2;
        } while (iVar6 < (int)local_8);
      }
      local_410[iVar6 * 2] = '\0';
      lstrcpyA((LPSTR)lpString1,(LPCSTR)local_410);
    }
    if (param_1 == 2) {
      lpString1[local_8] = '\0';
      lpString1[local_8 + 1] = '\0';
      pBVar5 = local_410;
      pBVar4 = lpString1;
      do {
        if (*pBVar4 == '\0') {
          if (pBVar4[1] == '\0') goto LAB_10005395;
          *pBVar5 = '\r';
          pBVar5 = pBVar5 + 1;
          *pBVar5 = '\n';
        }
        else {
          *pBVar5 = *pBVar4;
        }
        pBVar4 = pBVar4 + 1;
        pBVar5 = pBVar5 + 1;
      } while( true );
    }
    goto LAB_100053b2;
  }
  *param_5 = '3';
  wsprintfA((LPSTR)lpString1,&DAT_100214f8,*(undefined4 *)lpString1);
LAB_100053b8:
  local_c = 0;
LAB_100053bb:
  RegCloseKey(param_2);
  return local_c;
LAB_10005395:
  *pBVar5 = '\0';
  lstrcpyA((LPSTR)lpString1,(LPCSTR)local_410);
  iVar6 = lstrlenA((LPCSTR)lpString1);
  lpString1[iVar6 + 1] = '\0';
LAB_100053b2:
  if (4 < param_1) goto LAB_100053bb;
  goto LAB_100053b8;
}


