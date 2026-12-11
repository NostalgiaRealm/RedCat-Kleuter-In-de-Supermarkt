
/* ==== FUN_10005060 @ 10005060 ==== 
 * signature: undefined __stdcall FUN_10005060(void)
 * body: 10005060-10005088
 */

void FUN_10005060(void)

{
  HMODULE hModule;
  FARPROC pFVar1;
  
  hModule = GetModuleHandleA("KERNEL32");
  if (hModule != (HMODULE)0x0) {
    pFVar1 = GetProcAddress(hModule,"IsProcessorFeaturePresent");
    if (pFVar1 != (FARPROC)0x0) {
      (*pFVar1)(0);
      return;
    }
  }
  FUN_10005010();
  return;
}


