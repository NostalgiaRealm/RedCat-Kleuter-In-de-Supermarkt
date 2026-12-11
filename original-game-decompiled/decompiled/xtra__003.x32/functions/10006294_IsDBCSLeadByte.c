
/* ==== KERNEL32.DLL::IsDBCSLeadByte @ 10006294 ==== 
 * signature: BOOL __stdcall IsDBCSLeadByte(BYTE TestChar)
 * body: 10006294-10006299
 * thunk to: KERNEL32.DLL::IsDBCSLeadByte
 */

BOOL IsDBCSLeadByte(BYTE TestChar)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10006294. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = IsDBCSLeadByte(TestChar);
  return BVar1;
}


