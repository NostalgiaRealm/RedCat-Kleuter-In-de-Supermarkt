
/* ==== USER32.DLL::GetActiveWindow @ 100062a0 ==== 
 * signature: HWND __stdcall GetActiveWindow(void)
 * body: 100062a0-100062a5
 * thunk to: USER32.DLL::GetActiveWindow
 */

HWND GetActiveWindow(void)

{
  HWND pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x100062a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetActiveWindow();
  return pHVar1;
}


