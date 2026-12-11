
/* ==== FUN_10004590 @ 10004590 ==== 
 * signature: undefined __stdcall FUN_10004590(void)
 * body: 10004590-100045cc
 */

void FUN_10004590(void)

{
  if ((DAT_10009e68 == 1) || ((DAT_10009e68 == 0 && (DAT_10009e6c == 1)))) {
    FUN_100045d0((undefined *)0xfc);
    if (DAT_1000a148 != (code *)0x0) {
      (*DAT_1000a148)();
    }
    FUN_100045d0((undefined *)0xff);
  }
  return;
}


