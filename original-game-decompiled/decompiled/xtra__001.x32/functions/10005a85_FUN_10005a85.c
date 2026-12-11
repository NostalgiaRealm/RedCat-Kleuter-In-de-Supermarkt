
/* ==== FUN_10005a85 @ 10005a85 ==== 
 * signature: undefined FUN_10005a85(void)
 * body: 10005a85-10005a8f
 */

void FUN_10005a85(uint param_1)

{
  LeaveCriticalSection
            ((LPCRITICAL_SECTION)
             ((&DAT_1000b1c0)[(int)param_1 >> 5] + 0xc + (param_1 & 0x1f) * 0x24));
  return;
}


