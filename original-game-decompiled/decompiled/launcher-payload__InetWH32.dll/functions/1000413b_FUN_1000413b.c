
/* ==== FUN_1000413b @ 1000413b ==== 
 * signature: undefined4 __stdcall FUN_1000413b(void)
 * body: 1000413b-1000419b
 */

undefined4 FUN_1000413b(void)

{
  DWORD *lpTlsValue;
  BOOL BVar1;
  DWORD DVar2;
  
  FUN_10002fe2();
  DAT_10009bcc = TlsAlloc();
  if (((DAT_10009bcc != 0xffffffff) &&
      (lpTlsValue = FUN_10004b8a(1,0x70), lpTlsValue != (DWORD *)0x0)) &&
     (BVar1 = TlsSetValue(DAT_10009bcc,lpTlsValue), BVar1 != 0)) {
    DVar2 = GetCurrentThreadId();
    *lpTlsValue = DVar2;
    lpTlsValue[1] = 0xffffffff;
    lpTlsValue[0x14] = (DWORD)&DAT_1000a990;
    lpTlsValue[5] = 1;
    return 1;
  }
  return 0;
}


