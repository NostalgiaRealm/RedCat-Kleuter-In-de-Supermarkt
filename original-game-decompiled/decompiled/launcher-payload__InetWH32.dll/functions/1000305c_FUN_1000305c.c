
/* ==== FUN_1000305c @ 1000305c ==== 
 * signature: undefined __cdecl FUN_1000305c(int param_1)
 * body: 1000305c-100030c3
 */

void __cdecl FUN_1000305c(int param_1)

{
  int *piVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  
  piVar1 = &DAT_100095f0 + param_1;
  if (*piVar1 == 0) {
    lpCriticalSection = (LPCRITICAL_SECTION)FUN_10002631(0x18);
    if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
      FUN_10002c96(0x11);
    }
    FUN_1000305c(0x11);
    if (*piVar1 == 0) {
      *piVar1 = (int)lpCriticalSection;
      InitializeCriticalSection(lpCriticalSection);
    }
    else {
      FUN_10002799((int)lpCriticalSection);
    }
    FUN_100030c4(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)*piVar1);
  return;
}


