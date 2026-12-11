
/* ==== KERNEL32.DLL::OpenFile @ 10006216 ==== 
 * signature: HFILE __stdcall OpenFile(LPCSTR lpFileName, LPOFSTRUCT lpReOpenBuff, UINT uStyle)
 * body: 10006216-1000621b
 * thunk to: KERNEL32.DLL::OpenFile
 */

HFILE OpenFile(LPCSTR lpFileName,LPOFSTRUCT lpReOpenBuff,UINT uStyle)

{
  HFILE HVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10006216. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HVar1 = OpenFile(lpFileName,lpReOpenBuff,uStyle);
  return HVar1;
}


