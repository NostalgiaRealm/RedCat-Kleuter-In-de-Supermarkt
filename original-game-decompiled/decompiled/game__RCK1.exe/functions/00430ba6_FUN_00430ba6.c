
/* ==== FUN_00430ba6 @ 00430ba6 ==== 
 * signature: LPSTR __stdcall FUN_00430ba6(byte * param_1, short * param_2, LPSTR param_3, int param_4)
 * body: 00430ba6-00430bfd
 */

LPSTR FUN_00430ba6(byte *param_1,short *param_2,LPSTR param_3,int param_4)

{
  LPCWSTR lpString;
  int iVar1;
  LPSTR pCVar2;
  LPCSTR lpDefaultChar;
  LPBOOL lpUsedDefaultChar;
  
  lpString = (LPCWSTR)(param_1 + *param_2);
  pCVar2 = (LPSTR)0x0;
  if ((*param_1 & 0x40) != 0) {
    lpUsedDefaultChar = (LPBOOL)0x0;
    lpDefaultChar = (LPCSTR)0x0;
    pCVar2 = param_3;
    iVar1 = lstrlenW(lpString);
    iVar1 = WideCharToMultiByte(0,0,lpString,iVar1 + 1,pCVar2,param_4,lpDefaultChar,
                                lpUsedDefaultChar);
    param_3[iVar1] = '\0';
    iVar1 = lstrlenW(lpString);
    *param_2 = *param_2 + (short)iVar1 * 2 + 2;
    pCVar2 = param_3;
  }
  return pCVar2;
}


