
/* ==== FUN_100036e0 @ 100036e0 ==== 
 * signature: undefined __cdecl FUN_100036e0(uint param_1)
 * body: 100036e0-10003715
 */

void __cdecl FUN_100036e0(uint param_1)

{
  if ((0x100099d7 < param_1) && (param_1 < 0x10009c39)) {
    FUN_10003650(((int)(param_1 + 0xefff6628) >> 5) + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x20));
  return;
}


