
/* ==== KERNEL32.DLL::GetCurrentThread @ 100022fc ==== 
 * signature: HANDLE __stdcall GetCurrentThread(void)
 * body: 100022fc-10002301
 * thunk to: KERNEL32.DLL::GetCurrentThread
 */

HANDLE GetCurrentThread(void)

{
  HANDLE pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x100022fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = GetCurrentThread();
  return pvVar1;
}


