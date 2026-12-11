
/* ==== FUN_10006520 @ 10006520 ==== 
 * signature: undefined __cdecl FUN_10006520(uint param_1)
 * body: 10006520-10006555
 */

void __cdecl FUN_10006520(uint param_1)

{
  if ((0x10012cb7 < param_1) && (param_1 < 0x10012f19)) {
    FUN_10006490(((int)(param_1 + 0xeffed348) >> 5) + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x20));
  return;
}


