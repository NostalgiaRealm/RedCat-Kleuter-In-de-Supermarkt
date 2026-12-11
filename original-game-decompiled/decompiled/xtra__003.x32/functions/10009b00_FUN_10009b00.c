
/* ==== FUN_10009b00 @ 10009b00 ==== 
 * signature: undefined FUN_10009b00(void)
 * body: 10009b00-10009cb3
 */

BOOL FUN_10009b00(DWORD param_1,LPCWSTR param_2,int param_3,LPWORD param_4,UINT param_5,LCID param_6
                 )

{
  LPWORD pWVar1;
  BOOL in_EAX;
  BOOL BVar2;
  size_t _Size;
  LPCSTR lpMultiByteStr;
  int iVar3;
  LPWORD lpCharType;
  BOOL BStack_4;
  
  BStack_4 = in_EAX;
  if (DAT_10013d14 == 0) {
    BStack_4 = GetStringTypeW(1,L"",1,(LPWORD)&BStack_4);
    if (BStack_4 == 0) {
      BStack_4 = GetStringTypeA(0,1,(LPCSTR)&DAT_100135e4,1,(LPWORD)&BStack_4);
      if (BStack_4 == 0) {
        return 0;
      }
      DAT_10013d14 = 2;
    }
    else {
      DAT_10013d14 = 1;
    }
  }
  if (DAT_10013d14 != 1) {
    if (DAT_10013d14 == 2) {
      lpCharType = (LPWORD)0x0;
      BStack_4 = 0;
      if (param_5 == 0) {
        param_5 = DAT_10013670;
      }
      _Size = WideCharToMultiByte(param_5,0x220,param_2,param_3,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0
                                 );
      if (_Size == 0) {
        return 0;
      }
      lpMultiByteStr = _calloc(1,_Size);
      if (lpMultiByteStr == (LPCSTR)0x0) {
        return 0;
      }
      iVar3 = WideCharToMultiByte(param_5,0x220,param_2,param_3,lpMultiByteStr,_Size,(LPCSTR)0x0,
                                  (LPBOOL)0x0);
      if ((iVar3 != 0) && (lpCharType = _malloc(_Size * 2 + 2), lpCharType != (LPWORD)0x0)) {
        if (param_6 == 0) {
          param_6 = DAT_10013660;
        }
        pWVar1 = lpCharType + param_3;
        *pWVar1 = 0xffff;
        pWVar1[-1] = 0xffff;
        BStack_4 = GetStringTypeA(param_6,param_1,lpMultiByteStr,_Size,lpCharType);
        if ((pWVar1[-1] == 0xffff) || (*pWVar1 != 0xffff)) {
          BStack_4 = 0;
        }
        else {
          FID_conflict__memcpy(param_4,lpCharType,param_3 * 2);
        }
      }
      _free(lpMultiByteStr);
      _free(lpCharType);
    }
    return BStack_4;
  }
  BVar2 = GetStringTypeW(param_1,param_2,param_3,param_4);
  return BVar2;
}


