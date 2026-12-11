
/* ==== FUN_00505790 @ 00505790 ==== 
 * signature: undefined __stdcall FUN_00505790(void)
 * body: 00505790-005057d8
 */

void FUN_00505790(void)

{
  FARPROC pFVar1;
  
  if ((0 < DAT_0052c610) && (DAT_0052c610 = DAT_0052c610 + -1, DAT_0052c610 == 0)) {
    pFVar1 = GetProcAddress(DAT_0052c60c,s__CMgrTerminate_0052c6b8);
    if (pFVar1 != (FARPROC)0x0) {
      (*pFVar1)();
    }
    FreeLibrary(DAT_0052c60c);
    DAT_0052c60c = (HMODULE)0x0;
    PTR_FUN_0052c608 = FUN_00505d24;
  }
  return;
}


