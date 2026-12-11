
/* ==== FUN_1001944e @ 1001944e ==== 
 * signature: undefined __cdecl FUN_1001944e(int param_1)
 * body: 1001944e-100194ae
 */

void __cdecl FUN_1001944e(int param_1)

{
  int *piVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  
  piVar1 = &DAT_10022384 + param_1;
  if ((&DAT_10022384)[param_1] == 0) {
    lpCriticalSection = _malloc(0x18);
    if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
      __amsg_exit(0x11);
    }
    FUN_1001944e(0x11);
    if (*piVar1 == 0) {
      InitializeCriticalSection(lpCriticalSection);
      *piVar1 = (int)lpCriticalSection;
    }
    else {
      FUN_10017f96((undefined *)lpCriticalSection);
    }
    FUN_100194af(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)*piVar1);
  return;
}


