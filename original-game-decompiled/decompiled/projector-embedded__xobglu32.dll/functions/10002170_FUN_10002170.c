
/* ==== FUN_10002170 @ 10002170 ==== 
 * signature: undefined4 __stdcall FUN_10002170(void)
 * body: 10002170-100021d0
 */

undefined4 FUN_10002170(void)

{
  DWORD *lpTlsValue;
  BOOL BVar1;
  DWORD DVar2;
  
  FUN_10002b6d();
  DAT_100061cc = TlsAlloc();
  if (((DAT_100061cc != 0xffffffff) &&
      (lpTlsValue = FUN_10002df5(1,0x70), lpTlsValue != (DWORD *)0x0)) &&
     (BVar1 = TlsSetValue(DAT_100061cc,lpTlsValue), BVar1 != 0)) {
    DVar2 = GetCurrentThreadId();
    *lpTlsValue = DVar2;
    lpTlsValue[1] = 0xffffffff;
    lpTlsValue[0x14] = (DWORD)&DAT_10007190;
    lpTlsValue[5] = 1;
    return 1;
  }
  return 0;
}


