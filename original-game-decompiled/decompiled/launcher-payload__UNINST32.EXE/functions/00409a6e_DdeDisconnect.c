
/* ==== USER32.DLL::DdeDisconnect @ 00409a6e ==== 
 * signature: BOOL __stdcall DdeDisconnect(HCONV hConv)
 * body: 00409a6e-00409a73
 * thunk to: USER32.DLL::DdeDisconnect
 */

BOOL DdeDisconnect(HCONV hConv)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00409a6e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = DdeDisconnect(hConv);
  return BVar1;
}


