
/* ==== KERNEL32.DLL::GetLastError @ 10006234 ==== 
 * signature: DWORD __stdcall GetLastError(void)
 * body: 10006234-10006239
 * thunk to: KERNEL32.DLL::GetLastError
 */

DWORD GetLastError(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10006234. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetLastError();
  return DVar1;
}


