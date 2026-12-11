
/* ==== USER32.DLL::DdeDisconnect @ 10017eb6 ==== 
 * signature: BOOL __stdcall DdeDisconnect(HCONV hConv)
 * body: 10017eb6-10017ebb
 * thunk to: USER32.DLL::DdeDisconnect
 */

BOOL DdeDisconnect(HCONV hConv)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10017eb6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = DdeDisconnect(hConv);
  return BVar1;
}


