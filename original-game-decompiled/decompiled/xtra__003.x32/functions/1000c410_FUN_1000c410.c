
/* ==== FUN_1000c410 @ 1000c410 ==== 
 * signature: int __cdecl FUN_1000c410(LCID param_1, DWORD param_2, LPCWSTR param_3, int param_4, LPCWSTR param_5, int param_6, UINT param_7)
 * body: 1000c410-1000c64a
 */

int __cdecl
FUN_1000c410(LCID param_1,DWORD param_2,LPCWSTR param_3,int param_4,LPCWSTR param_5,int param_6,
            UINT param_7)

{
  int in_EAX;
  int iVar1;
  size_t _Size;
  PCNZCH lpMultiByteStr;
  size_t _Size_00;
  LPSTR lpMultiByteStr_00;
  
  if (DAT_10014930 == 0) {
    in_EAX = CompareStringW(0,0,L"",1,L"",1);
    if (in_EAX == 0) {
      in_EAX = CompareStringA(0,0,(PCNZCH)&DAT_100135e4,1,(PCNZCH)&DAT_100135e4,1);
      if (in_EAX == 0) {
        return 0;
      }
      DAT_10014930 = 2;
    }
    else {
      DAT_10014930 = 1;
    }
  }
  if (0 < param_4) {
    in_EAX = FUN_1000c650(param_3,param_4);
    param_4 = in_EAX;
  }
  if (0 < param_6) {
    in_EAX = FUN_1000c650(param_5,param_6);
    param_6 = in_EAX;
  }
  if ((param_4 == 0) || (param_6 == 0)) {
    if (param_6 == param_4) {
      return 2;
    }
    in_EAX = 3;
    if (param_4 - param_6 < 0) {
      in_EAX = 1;
    }
  }
  else {
    if (DAT_10014930 == 1) {
      iVar1 = CompareStringW(param_1,param_2,param_3,param_4,param_5,param_6);
      return iVar1;
    }
    if (DAT_10014930 == 2) {
      lpMultiByteStr_00 = (LPSTR)0x0;
      if (param_7 == 0) {
        param_7 = DAT_10013670;
      }
      _Size = WideCharToMultiByte(param_7,0x220,param_3,param_4,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0
                                 );
      if (_Size == 0) {
        return 0;
      }
      lpMultiByteStr = _malloc(_Size);
      if (lpMultiByteStr == (PCNZCH)0x0) {
        return 0;
      }
      iVar1 = WideCharToMultiByte(param_7,0x220,param_3,param_4,lpMultiByteStr,_Size,(LPCSTR)0x0,
                                  (LPBOOL)0x0);
      if ((((iVar1 != 0) &&
           (_Size_00 = WideCharToMultiByte(param_7,0x220,param_5,param_6,(LPSTR)0x0,0,(LPCSTR)0x0,
                                           (LPBOOL)0x0), _Size_00 != 0)) &&
          (lpMultiByteStr_00 = _malloc(_Size_00), lpMultiByteStr_00 != (LPSTR)0x0)) &&
         (iVar1 = WideCharToMultiByte(param_7,0x220,param_5,param_6,lpMultiByteStr_00,_Size_00,
                                      (LPCSTR)0x0,(LPBOOL)0x0), iVar1 != 0)) {
        iVar1 = CompareStringA(param_1,param_2,lpMultiByteStr,_Size,lpMultiByteStr_00,_Size_00);
        _free(lpMultiByteStr);
        _free(lpMultiByteStr_00);
        return iVar1;
      }
      _free(lpMultiByteStr);
      _free(lpMultiByteStr_00);
      return 0;
    }
  }
  return in_EAX;
}


