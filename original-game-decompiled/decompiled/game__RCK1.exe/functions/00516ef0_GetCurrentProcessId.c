
/* ==== KERNEL32.DLL::GetCurrentProcessId @ 00516ef0 ==== 
 * signature: DWORD __stdcall GetCurrentProcessId(void)
 * body: 00516ef0-00516ef5
 * thunk to: KERNEL32.DLL::GetCurrentProcessId
 */

DWORD GetCurrentProcessId(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00516ef0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetCurrentProcessId();
  return DVar1;
}


