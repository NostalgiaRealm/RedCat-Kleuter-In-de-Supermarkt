
/* ==== KERNEL32.DLL::GetFileAttributesA @ 10006246 ==== 
 * signature: DWORD __stdcall GetFileAttributesA(LPCSTR lpFileName)
 * body: 10006246-1000624b
 * thunk to: KERNEL32.DLL::GetFileAttributesA
 */

DWORD GetFileAttributesA(LPCSTR lpFileName)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10006246. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetFileAttributesA(lpFileName);
  return DVar1;
}


