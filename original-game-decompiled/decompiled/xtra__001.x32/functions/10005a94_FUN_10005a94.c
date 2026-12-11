
/* ==== FUN_10005a94 @ 10005a94 ==== 
 * signature: undefined FUN_10005a94(void)
 * body: 10005a94-10005ab1
 */

void FUN_10005a94(void)

{
  uint in_EAX;
  
  LeaveCriticalSection
            ((LPCRITICAL_SECTION)((&DAT_1000b1c0)[(int)in_EAX >> 5] + 0xc + (in_EAX & 0x1f) * 0x24))
  ;
  return;
}


