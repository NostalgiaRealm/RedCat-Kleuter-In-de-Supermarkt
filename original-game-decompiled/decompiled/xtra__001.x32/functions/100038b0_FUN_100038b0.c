
/* ==== FUN_100038b0 @ 100038b0 ==== 
 * signature: undefined4 __stdcall FUN_100038b0(void)
 * body: 100038b0-1000390b
 */

undefined4 FUN_100038b0(void)

{
  DWORD *lpTlsValue;
  BOOL BVar1;
  DWORD DVar2;
  
  FUN_10003520();
  DAT_100077f0 = TlsAlloc();
  if (DAT_100077f0 != 0xffffffff) {
    lpTlsValue = (DWORD *)FUN_10004fb0(1,0x74);
    if (lpTlsValue != (DWORD *)0x0) {
      BVar1 = TlsSetValue(DAT_100077f0,lpTlsValue);
      if (BVar1 != 0) {
        FUN_10003940((int)lpTlsValue);
        DVar2 = GetCurrentThreadId();
        *lpTlsValue = DVar2;
        lpTlsValue[1] = 0xffffffff;
        return 1;
      }
    }
  }
  return 0;
}


