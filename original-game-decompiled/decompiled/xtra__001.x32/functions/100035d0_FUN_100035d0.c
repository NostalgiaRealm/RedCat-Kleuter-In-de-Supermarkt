
/* ==== FUN_100035d0 @ 100035d0 ==== 
 * signature: undefined __cdecl FUN_100035d0(int param_1)
 * body: 100035d0-10003645
 */

void __cdecl FUN_100035d0(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  
  if ((&DAT_10007730)[param_1] == 0) {
    lpCriticalSection = (LPCRITICAL_SECTION)FUN_10003450(0x18);
    if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
      __amsg_exit(0x11);
    }
    FUN_100035d0(0x11);
    if ((&DAT_10007730)[param_1] == 0) {
      InitializeCriticalSection(lpCriticalSection);
      (&DAT_10007730)[param_1] = lpCriticalSection;
    }
    else {
      FUN_100033e0((undefined *)lpCriticalSection);
    }
    FUN_10003650(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(&DAT_10007730)[param_1]);
  return;
}


