
/* ==== USER32.DLL::wvsprintfA @ 100062ac ==== 
 * signature: int __stdcall wvsprintfA(LPSTR param_1, LPCSTR param_2, va_list arglist)
 * body: 100062ac-100062b1
 * thunk to: USER32.DLL::wvsprintfA
 */

int wvsprintfA(LPSTR param_1,LPCSTR param_2,va_list arglist)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x100062ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = wvsprintfA(param_1,param_2,arglist);
  return iVar1;
}


