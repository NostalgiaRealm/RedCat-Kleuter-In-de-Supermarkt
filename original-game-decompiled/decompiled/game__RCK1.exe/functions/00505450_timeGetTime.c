
/* ==== WINMM.DLL::timeGetTime @ 00505450 ==== 
 * signature: DWORD __stdcall timeGetTime(void)
 * body: 00505450-00505455
 * thunk to: WINMM.DLL::timeGetTime
 */

DWORD timeGetTime(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00505450. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = timeGetTime();
  return DVar1;
}


