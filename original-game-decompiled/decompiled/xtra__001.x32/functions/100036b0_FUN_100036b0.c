
/* ==== FUN_100036b0 @ 100036b0 ==== 
 * signature: undefined __cdecl FUN_100036b0(int param_1, int param_2)
 * body: 100036b0-100036d7
 */

void __cdecl FUN_100036b0(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    FUN_100035d0(param_1 + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}


