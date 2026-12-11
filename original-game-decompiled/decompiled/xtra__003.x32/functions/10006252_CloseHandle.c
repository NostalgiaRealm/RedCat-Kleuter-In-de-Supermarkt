
/* ==== KERNEL32.DLL::CloseHandle @ 10006252 ==== 
 * signature: BOOL __stdcall CloseHandle(HANDLE hObject)
 * body: 10006252-10006257
 * thunk to: KERNEL32.DLL::CloseHandle
 */

BOOL CloseHandle(HANDLE hObject)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10006252. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = CloseHandle(hObject);
  return BVar1;
}


