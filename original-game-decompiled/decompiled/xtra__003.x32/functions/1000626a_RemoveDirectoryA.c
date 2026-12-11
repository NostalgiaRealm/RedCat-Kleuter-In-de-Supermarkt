
/* ==== KERNEL32.DLL::RemoveDirectoryA @ 1000626a ==== 
 * signature: BOOL __stdcall RemoveDirectoryA(LPCSTR lpPathName)
 * body: 1000626a-1000626f
 * thunk to: KERNEL32.DLL::RemoveDirectoryA
 */

BOOL RemoveDirectoryA(LPCSTR lpPathName)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x1000626a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = RemoveDirectoryA(lpPathName);
  return BVar1;
}


