
/* ==== FUN_100021f2 @ 100021f2 ==== 
 * signature: DWORD * __stdcall FUN_100021f2(void)
 * body: 100021f2-10002254
 */

DWORD * FUN_100021f2(void)

{
  DWORD *lpTlsValue;
  BOOL BVar1;
  DWORD DVar2;
  
  lpTlsValue = TlsGetValue(DAT_100061cc);
  if (lpTlsValue == (DWORD *)0x0) {
    lpTlsValue = FUN_10002df5(1,0x70);
    if ((lpTlsValue != (DWORD *)0x0) && (BVar1 = TlsSetValue(DAT_100061cc,lpTlsValue), BVar1 != 0))
    {
      DVar2 = GetCurrentThreadId();
      *lpTlsValue = DVar2;
      lpTlsValue[1] = 0xffffffff;
      lpTlsValue[5] = 1;
      lpTlsValue[0x14] = (DWORD)&DAT_10007190;
      return lpTlsValue;
    }
    FUN_1000201f(0x10);
  }
  return lpTlsValue;
}


