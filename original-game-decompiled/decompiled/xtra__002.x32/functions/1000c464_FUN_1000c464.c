
/* ==== FUN_1000c464 @ 1000c464 ==== 
 * signature: undefined FUN_1000c464(void)
 * body: 1000c464-1000c481
 */

void FUN_1000c464(void)

{
  uint in_EAX;
  
  LeaveCriticalSection
            ((LPCRITICAL_SECTION)((&DAT_100153c0)[(int)in_EAX >> 5] + 0xc + (in_EAX & 0x1f) * 0x24))
  ;
  return;
}


