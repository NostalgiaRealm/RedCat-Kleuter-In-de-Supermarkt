
/* ==== FUN_1001b13c @ 1001b13c ==== 
 * signature: undefined4 __stdcall FUN_1001b13c(void)
 * body: 1001b13c-1001b18f
 */

undefined4 FUN_1001b13c(void)

{
  DWORD *lpTlsValue;
  BOOL BVar1;
  DWORD DVar2;
  
  FUN_100193b9();
  DAT_1002459c = TlsAlloc();
  if (DAT_1002459c != 0xffffffff) {
    lpTlsValue = (DWORD *)FUN_1001c86a(1,0x74);
    if (lpTlsValue != (DWORD *)0x0) {
      BVar1 = TlsSetValue(DAT_1002459c,lpTlsValue);
      if (BVar1 != 0) {
        FUN_1001b1ae((int)lpTlsValue);
        DVar2 = GetCurrentThreadId();
        lpTlsValue[1] = 0xffffffff;
        *lpTlsValue = DVar2;
        return 1;
      }
    }
  }
  return 0;
}


