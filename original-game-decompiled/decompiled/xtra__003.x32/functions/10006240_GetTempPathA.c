
/* ==== KERNEL32.DLL::GetTempPathA @ 10006240 ==== 
 * signature: DWORD __stdcall GetTempPathA(DWORD nBufferLength, LPSTR lpBuffer)
 * body: 10006240-10006245
 * thunk to: KERNEL32.DLL::GetTempPathA
 */

DWORD GetTempPathA(DWORD nBufferLength,LPSTR lpBuffer)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10006240. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetTempPathA(nBufferLength,lpBuffer);
  return DVar1;
}


