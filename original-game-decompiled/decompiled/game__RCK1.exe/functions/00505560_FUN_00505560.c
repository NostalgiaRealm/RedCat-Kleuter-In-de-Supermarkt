
/* ==== FUN_00505560 @ 00505560 ==== 
 * signature: undefined4 __stdcall FUN_00505560(void)
 * body: 00505560-00505600
 */

undefined4 FUN_00505560(void)

{
  FARPROC pFVar1;
  int iVar2;
  
  if (DAT_0052c60c == (HMODULE)0x0) {
    DAT_0052c60c = LoadLibraryA(s_CMGR32_DLL_0052c63c);
    if (DAT_0052c60c == (HMODULE)0x0) {
      PTR_FUN_0052c608 = FUN_00505d24;
      DAT_0052c60c = (HMODULE)0x0;
      return 1;
    }
    PTR_FUN_0052c608 = GetProcAddress(DAT_0052c60c,s__EntryPoint_0052c614);
    pFVar1 = GetProcAddress(DAT_0052c60c,s__CMgrInitialize_0052c62c);
    if ((PTR_FUN_0052c608 != (undefined *)0x0) && (pFVar1 != (FARPROC)0x0)) {
      iVar2 = (*pFVar1)();
      if (iVar2 == 0) goto LAB_005055f7;
    }
    PTR_FUN_0052c608 = FUN_00505d24;
    FreeLibrary(DAT_0052c60c);
    DAT_0052c60c = (HMODULE)0x0;
    return 2;
  }
LAB_005055f7:
  DAT_0052c610 = DAT_0052c610 + 1;
  return 0;
}


