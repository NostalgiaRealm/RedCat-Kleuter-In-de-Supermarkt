
/* ==== KERNEL32.DLL::FindClose @ 10006270 ==== 
 * signature: BOOL __stdcall FindClose(HANDLE hFindFile)
 * body: 10006270-10006275
 * thunk to: KERNEL32.DLL::FindClose
 */

BOOL FindClose(HANDLE hFindFile)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10006270. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = FindClose(hFindFile);
  return BVar1;
}


