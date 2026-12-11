
/* ==== FUN_10003910 @ 10003910 ==== 
 * signature: undefined __stdcall FUN_10003910(void)
 * body: 10003910-10003930
 */

void FUN_10003910(void)

{
  FUN_10003550();
  if (DAT_100077f0 != 0xffffffff) {
    TlsFree(DAT_100077f0);
    DAT_100077f0 = 0xffffffff;
  }
  return;
}


