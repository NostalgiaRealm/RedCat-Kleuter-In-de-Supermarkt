
/* ==== KERNEL32.DLL::GetCurrentProcessId @ 004fcde7 ==== 
 * signature: DWORD __stdcall GetCurrentProcessId(void)
 * body: 004fcde7-004fcdec
 * thunk to: KERNEL32.DLL::GetCurrentProcessId
 */

DWORD GetCurrentProcessId(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004fcde7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetCurrentProcessId();
  return DVar1;
}


