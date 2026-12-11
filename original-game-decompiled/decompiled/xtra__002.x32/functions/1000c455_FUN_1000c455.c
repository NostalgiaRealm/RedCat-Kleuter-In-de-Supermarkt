
/* ==== FUN_1000c455 @ 1000c455 ==== 
 * signature: undefined FUN_1000c455(void)
 * body: 1000c455-1000c45f
 */

void FUN_1000c455(uint param_1)

{
  LeaveCriticalSection
            ((LPCRITICAL_SECTION)
             ((&DAT_100153c0)[(int)param_1 >> 5] + 0xc + (param_1 & 0x1f) * 0x24));
  return;
}


