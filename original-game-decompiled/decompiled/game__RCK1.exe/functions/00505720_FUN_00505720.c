
/* ==== FUN_00505720 @ 00505720 ==== 
 * signature: undefined __stdcall FUN_00505720(void)
 * body: 00505720-00505789
 */

void FUN_00505720(void)

{
  _OSVERSIONINFOA local_94;
  
  if ((0 < DAT_0052c604) && (DAT_0052c604 = DAT_0052c604 + -1, DAT_0052c604 == 0)) {
    FUN_00505b0c();
    local_94.dwOSVersionInfoSize = 0x94;
    GetVersionExA(&local_94);
    if (local_94.dwPlatformId == 2) {
      FreeLibrary(DAT_0052c600);
    }
    else {
      OutputDebugStringA(s_Library_not_freed_____call_micro_0052c690);
    }
    DAT_0052c600 = (HMODULE)0x0;
    PTR_FUN_0052c5fc = FUN_005057ec;
  }
  return;
}


