
/* ==== FUN_1001bad2 @ 1001bad2 ==== 
 * signature: undefined __stdcall FUN_1001bad2(void)
 * body: 1001bad2-1001bb0a
 */

void FUN_1001bad2(void)

{
  if ((DAT_10024b8c == 1) || ((DAT_10024b8c == 0 && (DAT_10024b90 == 1)))) {
    FUN_1001bb0b(0xfc);
    if (DAT_10024d84 != (code *)0x0) {
      (*DAT_10024d84)();
    }
    FUN_1001bb0b(0xff);
  }
  return;
}


