
/* ==== FUN_100064b0 @ 100064b0 ==== 
 * signature: undefined __cdecl FUN_100064b0(uint param_1)
 * body: 100064b0-100064e5
 */

void __cdecl FUN_100064b0(uint param_1)

{
  if ((0x10012cb7 < param_1) && (param_1 < 0x10012f19)) {
    FUN_10006410(((int)(param_1 + 0xeffed348) >> 5) + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x20));
  return;
}


