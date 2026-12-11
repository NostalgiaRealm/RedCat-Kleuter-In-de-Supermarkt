
/* ==== USER32.DLL::DdeUninitialize @ 00409a68 ==== 
 * signature: BOOL __stdcall DdeUninitialize(DWORD idInst)
 * body: 00409a68-00409a6d
 * thunk to: USER32.DLL::DdeUninitialize
 */

BOOL DdeUninitialize(DWORD idInst)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00409a68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = DdeUninitialize(idInst);
  return BVar1;
}


