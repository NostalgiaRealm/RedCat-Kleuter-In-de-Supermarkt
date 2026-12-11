
/* ==== FUN_10007110 @ 10007110 ==== 
 * signature: size_t __cdecl FUN_10007110(LCID param_1, uint param_2, LPCWSTR param_3, int param_4, LPWSTR param_5, size_t param_6, UINT param_7)
 * body: 10007110-1000731b
 */

size_t __cdecl
FUN_10007110(LCID param_1,uint param_2,LPCWSTR param_3,int param_4,LPWSTR param_5,size_t param_6,
            UINT param_7)

{
  int iVar1;
  size_t sVar2;
  LPCSTR lpMultiByteStr;
  size_t _Size;
  char *lpDestStr;
  
  if (DAT_10013674 == 0) {
    iVar1 = LCMapStringW(0,0x100,L"",1,(LPWSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = LCMapStringA(0,0x100,(LPCSTR)&DAT_100135e4,1,(LPSTR)0x0,0);
      if (iVar1 == 0) {
        return 0;
      }
      DAT_10013674 = 2;
    }
    else {
      DAT_10013674 = 1;
    }
  }
  sVar2 = DAT_10013674;
  if (0 < param_4) {
    param_4 = FUN_10007320(param_3,param_4);
    sVar2 = DAT_10013674;
  }
  DAT_10013674 = sVar2;
  if (sVar2 == 1) {
    sVar2 = LCMapStringW(param_1,param_2,param_3,param_4,param_5,param_6);
    return sVar2;
  }
  if (sVar2 == 2) {
    lpDestStr = (char *)0x0;
    if (param_7 == 0) {
      param_7 = DAT_10013670;
    }
    sVar2 = WideCharToMultiByte(param_7,0x220,param_3,param_4,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
    if (sVar2 == 0) {
      return 0;
    }
    lpMultiByteStr = _malloc(sVar2);
    if (lpMultiByteStr == (LPCSTR)0x0) {
      return 0;
    }
    iVar1 = WideCharToMultiByte(param_7,0x220,param_3,param_4,lpMultiByteStr,sVar2,(LPCSTR)0x0,
                                (LPBOOL)0x0);
    if ((((iVar1 != 0) &&
         (_Size = LCMapStringA(param_1,param_2,lpMultiByteStr,sVar2,(LPSTR)0x0,0), _Size != 0)) &&
        (lpDestStr = _malloc(_Size), lpDestStr != (char *)0x0)) &&
       (iVar1 = LCMapStringA(param_1,param_2,lpMultiByteStr,sVar2,lpDestStr,_Size), iVar1 != 0)) {
      if ((param_2 & 0x400) != 0) {
        if (param_6 != 0) {
          if ((int)_Size <= (int)param_6) {
            param_6 = _Size;
          }
          _strncpy((char *)param_5,lpDestStr,param_6);
        }
LAB_10007303:
        _free(lpMultiByteStr);
        _free(lpDestStr);
        return _Size;
      }
      if (param_6 == 0) {
        _Size = MultiByteToWideChar(param_7,1,lpDestStr,_Size,(LPWSTR)0x0,0);
      }
      else {
        _Size = MultiByteToWideChar(param_7,1,lpDestStr,_Size,param_5,param_6);
      }
      if (_Size != 0) goto LAB_10007303;
    }
    _free(lpMultiByteStr);
    _free(lpDestStr);
    sVar2 = 0;
  }
  return sVar2;
}


