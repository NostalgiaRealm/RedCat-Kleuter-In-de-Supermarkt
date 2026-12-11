
/* ==== USER32.DLL::DdeFreeStringHandle @ 10017e8c ==== 
 * signature: BOOL __stdcall DdeFreeStringHandle(DWORD idInst, HSZ hsz)
 * body: 10017e8c-10017e91
 * thunk to: USER32.DLL::DdeFreeStringHandle
 */

BOOL DdeFreeStringHandle(DWORD idInst,HSZ hsz)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10017e8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = DdeFreeStringHandle(idInst,hsz);
  return BVar1;
}


