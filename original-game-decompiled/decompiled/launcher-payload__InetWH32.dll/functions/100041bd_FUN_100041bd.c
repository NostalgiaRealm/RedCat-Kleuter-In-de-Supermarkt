
/* ==== FUN_100041bd @ 100041bd ==== 
 * signature: DWORD * __stdcall FUN_100041bd(void)
 * body: 100041bd-1000421f
 */

DWORD * FUN_100041bd(void)

{
  DWORD *lpTlsValue;
  BOOL BVar1;
  DWORD DVar2;
  
  lpTlsValue = TlsGetValue(DAT_10009bcc);
  if (lpTlsValue == (DWORD *)0x0) {
    lpTlsValue = FUN_10004b8a(1,0x70);
    if ((lpTlsValue != (DWORD *)0x0) && (BVar1 = TlsSetValue(DAT_10009bcc,lpTlsValue), BVar1 != 0))
    {
      DVar2 = GetCurrentThreadId();
      *lpTlsValue = DVar2;
      lpTlsValue[1] = 0xffffffff;
      lpTlsValue[5] = 1;
      lpTlsValue[0x14] = (DWORD)&DAT_1000a990;
      return lpTlsValue;
    }
    FUN_10002c96(0x10);
  }
  return lpTlsValue;
}


