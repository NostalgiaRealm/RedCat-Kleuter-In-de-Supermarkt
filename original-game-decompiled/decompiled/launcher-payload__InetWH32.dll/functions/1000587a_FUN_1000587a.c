
/* ==== FUN_1000587a @ 1000587a ==== 
 * signature: int __cdecl FUN_1000587a(undefined4 param_1, uint param_2, char * param_3, int param_4, LPSTR param_5, int param_6, UINT param_7)
 * body: 1000587a-10005ade
 */

int __cdecl
FUN_1000587a(undefined4 param_1,uint param_2,char *param_3,int param_4,LPSTR param_5,int param_6,
            UINT param_7)

{
  HMODULE hModule;
  int iVar1;
  LPWSTR lpWideCharStr;
  int iVar2;
  LPCWSTR pWStack_c;
  
  if (DAT_1000ab90 == 0) {
    hModule = GetModuleHandleA(s_kernel32_dll_1000ab9c);
    if (hModule == (HMODULE)0x0) {
      return 0;
    }
    DAT_1000ab94 = GetProcAddress(hModule,s_LCMapStringA_1000abac);
    if ((DAT_1000ab94 == (FARPROC)0x0) ||
       (iVar1 = (*DAT_1000ab94)(0,0x100,&DAT_1000abbc,1,0,0), iVar1 == 0)) {
      DAT_1000ab98 = GetProcAddress(hModule,s_LCMapStringW_1000abc0);
      if (DAT_1000ab98 == (FARPROC)0x0) {
        return 0;
      }
      iVar1 = (*DAT_1000ab98)(0,0x100,&DAT_1000abd0,1,0,0);
      if (iVar1 == 0) {
        return 0;
      }
      DAT_1000ab90 = 1;
    }
    else {
      DAT_1000ab90 = 2;
    }
  }
  if (0 < param_4) {
    param_4 = FUN_1000584e(param_3,param_4);
  }
  if (DAT_1000ab90 == 2) {
    iVar1 = (*DAT_1000ab94)(param_1,param_2,param_3,param_4,param_5,param_6);
    return iVar1;
  }
  if (DAT_1000ab90 != 1) {
    return DAT_1000ab90;
  }
  pWStack_c = (LPCWSTR)0x0;
  if (param_7 == 0) {
    param_7 = DAT_1000a460;
  }
  iVar1 = MultiByteToWideChar(param_7,DAT_1000a464 | 1,param_3,param_4,(LPWSTR)0x0,0);
  if (iVar1 == 0) {
    return 0;
  }
  lpWideCharStr = (LPWSTR)FUN_10002631(iVar1 * 2);
  if (lpWideCharStr == (LPWSTR)0x0) {
    return 0;
  }
  iVar2 = MultiByteToWideChar(param_7,1,param_3,param_4,lpWideCharStr,iVar1);
  if ((iVar2 != 0) && (iVar2 = (*DAT_1000ab98)(param_1,param_2,lpWideCharStr,iVar1,0,0), iVar2 != 0)
     ) {
    if ((param_2 & 0x400) == 0) {
      pWStack_c = (LPCWSTR)FUN_10002631(iVar2 * 2);
      if ((pWStack_c == (LPCWSTR)0x0) ||
         (iVar1 = (*DAT_1000ab98)(param_1,param_2,lpWideCharStr,iVar1,pWStack_c,iVar2), iVar1 == 0))
      goto LAB_10005a1c;
      if (param_6 == 0) {
        iVar2 = WideCharToMultiByte(param_7,0x220,pWStack_c,iVar2,(LPSTR)0x0,0,(LPCSTR)0x0,
                                    (LPBOOL)0x0);
        iVar1 = iVar2;
      }
      else {
        iVar2 = WideCharToMultiByte(param_7,0x220,pWStack_c,iVar2,param_5,param_6,(LPCSTR)0x0,
                                    (LPBOOL)0x0);
        iVar1 = iVar2;
      }
    }
    else {
      if (param_6 == 0) goto LAB_10005ac3;
      if (param_6 < iVar2) goto LAB_10005a1c;
      iVar1 = (*DAT_1000ab98)(param_1,param_2,lpWideCharStr,iVar1,param_5,param_6);
    }
    if (iVar1 != 0) {
LAB_10005ac3:
      FUN_10002799((int)lpWideCharStr);
      FUN_10002799((int)pWStack_c);
      return iVar2;
    }
  }
LAB_10005a1c:
  FUN_10002799((int)lpWideCharStr);
  FUN_10002799((int)pWStack_c);
  return 0;
}


