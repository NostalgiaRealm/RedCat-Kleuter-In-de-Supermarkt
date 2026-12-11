
/* ==== FUN_100064f0 @ 100064f0 ==== 
 * signature: undefined __cdecl FUN_100064f0(int param_1, int param_2)
 * body: 100064f0-10006517
 */

void __cdecl FUN_100064f0(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    FUN_10006410(param_1 + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}


