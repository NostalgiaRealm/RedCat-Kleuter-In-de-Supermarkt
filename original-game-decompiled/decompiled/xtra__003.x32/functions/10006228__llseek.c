
/* ==== KERNEL32.DLL::_llseek @ 10006228 ==== 
 * signature: LONG __stdcall _llseek(HFILE hFile, LONG lOffset, int iOrigin)
 * body: 10006228-1000622d
 * thunk to: KERNEL32.DLL::_llseek
 */

LONG _llseek(HFILE hFile,LONG lOffset,int iOrigin)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10006228. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = _llseek(hFile,lOffset,iOrigin);
  return LVar1;
}


