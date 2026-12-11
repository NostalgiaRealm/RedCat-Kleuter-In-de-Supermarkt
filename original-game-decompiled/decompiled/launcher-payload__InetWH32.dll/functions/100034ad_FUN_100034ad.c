
/* ==== FUN_100034ad @ 100034ad ==== 
 * signature: int __cdecl FUN_100034ad(undefined4 param_1, LPCSTR param_2, int param_3, undefined4 param_4, UINT param_5, int param_6)
 * body: 100034ad-100035f7
 */

int __cdecl
FUN_100034ad(undefined4 param_1,LPCSTR param_2,int param_3,undefined4 param_4,UINT param_5,
            int param_6)

{
  HMODULE hModule;
  int iVar1;
  int iVar2;
  LPWSTR lpWideCharStr;
  undefined1 local_2 [2];
  
  iVar1 = DAT_10009b28;
  if (DAT_10009b28 == 0) {
    hModule = GetModuleHandleA(s_kernel32_dll_10009b34);
    if (hModule == (HMODULE)0x0) {
      return 0;
    }
    DAT_10009b2c = GetProcAddress(hModule,s_GetStringTypeA_10009b44);
    if ((DAT_10009b2c == (FARPROC)0x0) ||
       (iVar1 = (*DAT_10009b2c)(0,1,&DAT_10009b54,1,local_2), iVar1 == 0)) {
      DAT_10009b30 = GetProcAddress(hModule,s_GetStringTypeW_10009b58);
      if ((DAT_10009b30 == (FARPROC)0x0) ||
         (iVar1 = (*DAT_10009b30)(1,&DAT_10009b68,1,local_2), iVar1 == 0)) {
        return 0;
      }
      iVar1 = 1;
    }
    else {
      iVar1 = 2;
    }
  }
  DAT_10009b28 = iVar1;
  if (iVar1 == 2) {
    if (param_6 == 0) {
      param_6 = DAT_1000a450;
    }
    iVar1 = (*DAT_10009b2c)(param_6,param_1,param_2,param_3,param_4);
  }
  else if (iVar1 == 1) {
    iVar1 = 0;
    lpWideCharStr = (LPWSTR)0x0;
    if (param_5 == 0) {
      param_5 = DAT_1000a460;
    }
    iVar2 = MultiByteToWideChar(param_5,DAT_1000a464 | 1,param_2,param_3,(LPWSTR)0x0,0);
    if (((iVar2 != 0) &&
        (lpWideCharStr = (LPWSTR)FUN_10004b8a(2,iVar2), lpWideCharStr != (LPWSTR)0x0)) &&
       (iVar2 = MultiByteToWideChar(param_5,1,param_2,param_3,lpWideCharStr,iVar2), iVar2 != 0)) {
      iVar1 = (*DAT_10009b30)(param_1,lpWideCharStr,iVar2,param_4);
    }
    FUN_10002799((int)lpWideCharStr);
  }
  return iVar1;
}


