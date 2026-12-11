
/* ==== FUN_10005a90 @ 10005a90 ==== 
 * signature: undefined __stdcall FUN_10005a90(uint param_1)
 * body: 10005a90-10005a90
 */

void FUN_10005a90(uint param_1)

{
  LeaveCriticalSection
            ((LPCRITICAL_SECTION)
             ((&DAT_1000b1c0)[(int)param_1 >> 5] + 0xc + (param_1 & 0x1f) * 0x24));
  return;
}


