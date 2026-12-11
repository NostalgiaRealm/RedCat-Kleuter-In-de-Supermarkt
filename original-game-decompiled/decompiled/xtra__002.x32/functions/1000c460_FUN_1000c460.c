
/* ==== FUN_1000c460 @ 1000c460 ==== 
 * signature: undefined __stdcall FUN_1000c460(uint param_1)
 * body: 1000c460-1000c460
 */

void FUN_1000c460(uint param_1)

{
  LeaveCriticalSection
            ((LPCRITICAL_SECTION)
             ((&DAT_100153c0)[(int)param_1 >> 5] + 0xc + (param_1 & 0x1f) * 0x24));
  return;
}


