
/* ==== KERNEL32.DLL::OutputDebugStringA @ 10001e74 ==== 
 * signature: void __stdcall OutputDebugStringA(LPCSTR lpOutputString)
 * body: 10001e74-10001e79
 * thunk to: KERNEL32.DLL::OutputDebugStringA
 */

void OutputDebugStringA(LPCSTR lpOutputString)

{
                    /* WARNING: Could not recover jumptable at 0x10001e74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  OutputDebugStringA(lpOutputString);
  return;
}


