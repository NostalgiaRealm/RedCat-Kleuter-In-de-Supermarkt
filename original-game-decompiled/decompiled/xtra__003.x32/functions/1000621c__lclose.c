
/* ==== KERNEL32.DLL::_lclose @ 1000621c ==== 
 * signature: HFILE __stdcall _lclose(HFILE hFile)
 * body: 1000621c-10006221
 * thunk to: KERNEL32.DLL::_lclose
 */

HFILE _lclose(HFILE hFile)

{
  HFILE HVar1;
  
                    /* WARNING: Could not recover jumptable at 0x1000621c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HVar1 = _lclose(hFile);
  return HVar1;
}


