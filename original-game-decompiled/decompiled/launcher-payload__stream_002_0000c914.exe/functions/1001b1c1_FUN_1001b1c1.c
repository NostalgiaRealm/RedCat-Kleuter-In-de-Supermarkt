
/* ==== FUN_1001b1c1 @ 1001b1c1 ==== 
 * signature: DWORD * __stdcall FUN_1001b1c1(void)
 * body: 1001b1c1-1001b227
 */

DWORD * FUN_1001b1c1(void)

{
  DWORD dwErrCode;
  DWORD *lpTlsValue;
  BOOL BVar1;
  DWORD DVar2;
  
  dwErrCode = GetLastError();
  lpTlsValue = TlsGetValue(DAT_1002459c);
  if (lpTlsValue == (DWORD *)0x0) {
    lpTlsValue = (DWORD *)FUN_1001c86a(1,0x74);
    if (lpTlsValue != (DWORD *)0x0) {
      BVar1 = TlsSetValue(DAT_1002459c,lpTlsValue);
      if (BVar1 != 0) {
        FUN_1001b1ae((int)lpTlsValue);
        DVar2 = GetCurrentThreadId();
        lpTlsValue[1] = 0xffffffff;
        *lpTlsValue = DVar2;
        goto LAB_1001b21c;
      }
    }
    __amsg_exit(0x10);
  }
LAB_1001b21c:
  SetLastError(dwErrCode);
  return lpTlsValue;
}


