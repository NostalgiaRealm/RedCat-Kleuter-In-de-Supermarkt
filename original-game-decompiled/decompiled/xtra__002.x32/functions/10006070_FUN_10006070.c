
/* ==== FUN_10006070 @ 10006070 ==== 
 * signature: undefined4 __stdcall FUN_10006070(void)
 * body: 10006070-100060cb
 */

undefined4 FUN_10006070(void)

{
  DWORD *lpTlsValue;
  BOOL BVar1;
  DWORD DVar2;
  
  FUN_10006360();
  DAT_10010730 = TlsAlloc();
  if (DAT_10010730 != 0xffffffff) {
    lpTlsValue = (DWORD *)FUN_10008b30(1,0x74);
    if (lpTlsValue != (DWORD *)0x0) {
      BVar1 = TlsSetValue(DAT_10010730,lpTlsValue);
      if (BVar1 != 0) {
        FUN_10006100((int)lpTlsValue);
        DVar2 = GetCurrentThreadId();
        *lpTlsValue = DVar2;
        lpTlsValue[1] = 0xffffffff;
        return 1;
      }
    }
  }
  return 0;
}


