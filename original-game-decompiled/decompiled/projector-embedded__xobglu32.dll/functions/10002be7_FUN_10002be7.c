
/* ==== FUN_10002be7 @ 10002be7 ==== 
 * signature: undefined __cdecl FUN_10002be7(int param_1)
 * body: 10002be7-10002c4e
 */

void __cdecl FUN_10002be7(int param_1)

{
  int *piVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  
  piVar1 = &DAT_10006c88 + param_1;
  if (*piVar1 == 0) {
    lpCriticalSection = (LPCRITICAL_SECTION)FUN_10002ece(0x18);
    if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
      FUN_1000201f(0x11);
    }
    FUN_10002be7(0x11);
    if (*piVar1 == 0) {
      *piVar1 = (int)lpCriticalSection;
      InitializeCriticalSection(lpCriticalSection);
    }
    else {
      FUN_10002e45((int)lpCriticalSection);
    }
    FUN_10002c4f(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)*piVar1);
  return;
}


