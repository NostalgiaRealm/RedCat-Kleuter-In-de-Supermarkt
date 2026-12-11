
/* ==== FUN_00430a2b @ 00430a2b ==== 
 * signature: LPSTR __stdcall FUN_00430a2b(int param_1, short * param_2, LPSTR param_3, int param_4)
 * body: 00430a2b-00430aa2
 */

LPSTR FUN_00430a2b(int param_1,short *param_2,LPSTR param_3,int param_4)

{
  LPCWSTR lpString;
  short sVar1;
  int iVar2;
  LPSTR lpMultiByteStr;
  LPCSTR lpDefaultChar;
  LPBOOL lpUsedDefaultChar;
  
  sVar1 = *param_2;
  lpString = (LPCWSTR)(sVar1 + param_1);
  if (*lpString == L'\0') {
    param_3 = (LPSTR)0x0;
    *param_2 = sVar1 + 2;
  }
  else if (*lpString == L'\xffff') {
    *param_2 = sVar1 + 4;
    param_3 = (LPSTR)(uint)(ushort)lpString[1];
  }
  else {
    lpUsedDefaultChar = (LPBOOL)0x0;
    lpDefaultChar = (LPCSTR)0x0;
    lpMultiByteStr = param_3;
    iVar2 = lstrlenW(lpString);
    iVar2 = WideCharToMultiByte(0,0,lpString,iVar2 + 1,lpMultiByteStr,param_4,lpDefaultChar,
                                lpUsedDefaultChar);
    param_3[iVar2] = '\0';
    iVar2 = lstrlenW(lpString);
    *param_2 = *param_2 + (short)iVar2 * 2 + 2;
  }
  return param_3;
}


