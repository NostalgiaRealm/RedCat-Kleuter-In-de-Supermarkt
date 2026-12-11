
/* ==== FUN_10007200 @ 10007200 ==== 
 * signature: undefined __stdcall FUN_10007200(void)
 * body: 10007200-1000723c
 */

void FUN_10007200(void)

{
  if ((DAT_10013f14 == 1) || ((DAT_10013f14 == 0 && (DAT_10013f18 == 1)))) {
    FUN_10007240((undefined *)0xfc);
    if (DAT_100141f8 != (code *)0x0) {
      (*DAT_100141f8)();
    }
    FUN_10007240((undefined *)0xff);
  }
  return;
}


