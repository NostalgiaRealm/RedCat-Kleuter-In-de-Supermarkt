
/* ==== KERNEL32.DLL::_hwrite @ 1000622e ==== 
 * signature: long __stdcall _hwrite(HFILE hFile, LPCCH lpBuffer, long lBytes)
 * body: 1000622e-10006233
 * thunk to: KERNEL32.DLL::_hwrite
 */

long _hwrite(HFILE hFile,LPCCH lpBuffer,long lBytes)

{
  long lVar1;
  
                    /* WARNING: Could not recover jumptable at 0x1000622e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar1 = _hwrite(hFile,lpBuffer,lBytes);
  return lVar1;
}


