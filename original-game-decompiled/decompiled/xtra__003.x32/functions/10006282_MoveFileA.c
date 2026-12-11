
/* ==== KERNEL32.DLL::MoveFileA @ 10006282 ==== 
 * signature: BOOL __stdcall MoveFileA(LPCSTR lpExistingFileName, LPCSTR lpNewFileName)
 * body: 10006282-10006287
 * thunk to: KERNEL32.DLL::MoveFileA
 */

BOOL MoveFileA(LPCSTR lpExistingFileName,LPCSTR lpNewFileName)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10006282. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = MoveFileA(lpExistingFileName,lpNewFileName);
  return BVar1;
}


