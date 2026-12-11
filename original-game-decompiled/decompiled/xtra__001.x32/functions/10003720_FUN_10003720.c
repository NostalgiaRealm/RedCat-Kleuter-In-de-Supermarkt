
/* ==== FUN_10003720 @ 10003720 ==== 
 * signature: undefined __cdecl FUN_10003720(int param_1, int param_2)
 * body: 10003720-10003747
 */

void __cdecl FUN_10003720(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    FUN_10003650(param_1 + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}


