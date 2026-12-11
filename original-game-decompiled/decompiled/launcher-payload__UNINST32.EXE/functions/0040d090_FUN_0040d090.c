
/* ==== FUN_0040d090 @ 0040d090 ==== 
 * signature: undefined __stdcall FUN_0040d090(void)
 * body: 0040d090-0040d0cc
 */

void FUN_0040d090(void)

{
  if ((DAT_004133f0 == 1) || ((DAT_004133f0 == 0 && (DAT_00411014 == 1)))) {
    FUN_0040d0d0(0xfc);
    if (DAT_004137b8 != (code *)0x0) {
      (*DAT_004137b8)();
    }
    FUN_0040d0d0(0xff);
  }
  return;
}


