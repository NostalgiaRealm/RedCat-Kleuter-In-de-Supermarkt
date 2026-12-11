
/* ==== FUN_005054f0 @ 005054f0 ==== 
 * signature: undefined4 __stdcall FUN_005054f0(void)
 * body: 005054f0-0050555e
 */

undefined4 FUN_005054f0(void)

{
  if (DAT_0052c600 == (HMODULE)0x0) {
    DAT_0052c600 = LoadLibraryA(s_QTIM32_DLL_0052c620);
    if (DAT_0052c600 == (HMODULE)0x0) {
      PTR_FUN_0052c5fc = FUN_005057ec;
      DAT_0052c600 = (HMODULE)0x0;
      return 1;
    }
    PTR_FUN_0052c5fc = GetProcAddress(DAT_0052c600,s__EntryPoint_0052c614);
    if ((FARPROC)PTR_FUN_0052c5fc == (FARPROC)0x0) {
      PTR_FUN_0052c5fc = FUN_005057ec;
      DAT_0052c600 = (HMODULE)0x0;
      return 2;
    }
  }
  DAT_0052c604 = DAT_0052c604 + 1;
  return 0;
}


