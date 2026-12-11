
/* ==== FUN_10006410 @ 10006410 ==== 
 * signature: undefined __cdecl FUN_10006410(int param_1)
 * body: 10006410-10006485
 */

void __cdecl FUN_10006410(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  
  if ((&DAT_10010738)[param_1] == 0) {
    lpCriticalSection = (LPCRITICAL_SECTION)FUN_10004f20(0x18);
    if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
      __amsg_exit(0x11);
    }
    FUN_10006410(0x11);
    if ((&DAT_10010738)[param_1] == 0) {
      InitializeCriticalSection(lpCriticalSection);
      (&DAT_10010738)[param_1] = lpCriticalSection;
    }
    else {
      FUN_10004eb0((undefined *)lpCriticalSection);
    }
    FUN_10006490(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(&DAT_10010738)[param_1]);
  return;
}


