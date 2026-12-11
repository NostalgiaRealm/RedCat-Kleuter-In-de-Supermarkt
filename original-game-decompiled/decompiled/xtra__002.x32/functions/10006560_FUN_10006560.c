
/* ==== FUN_10006560 @ 10006560 ==== 
 * signature: undefined __cdecl FUN_10006560(int param_1, int param_2)
 * body: 10006560-10006587
 */

void __cdecl FUN_10006560(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    FUN_10006490(param_1 + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}


