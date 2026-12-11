
/* ==== KERNEL32.DLL::_hread @ 10006222 ==== 
 * signature: long __stdcall _hread(HFILE hFile, LPVOID lpBuffer, long lBytes)
 * body: 10006222-10006227
 * thunk to: KERNEL32.DLL::_hread
 */

long _hread(HFILE hFile,LPVOID lpBuffer,long lBytes)

{
  long lVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10006222. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar1 = _hread(hFile,lpBuffer,lBytes);
  return lVar1;
}


