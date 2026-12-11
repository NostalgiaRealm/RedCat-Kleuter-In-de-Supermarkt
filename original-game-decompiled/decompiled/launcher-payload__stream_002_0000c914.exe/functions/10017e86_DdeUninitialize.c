
/* ==== USER32.DLL::DdeUninitialize @ 10017e86 ==== 
 * signature: BOOL __stdcall DdeUninitialize(DWORD idInst)
 * body: 10017e86-10017e8b
 * thunk to: USER32.DLL::DdeUninitialize
 */

BOOL DdeUninitialize(DWORD idInst)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10017e86. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = DdeUninitialize(idInst);
  return BVar1;
}


