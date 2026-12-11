
/* ==== FUN_1000a88e @ 1000a88e ==== 
 * signature: undefined __stdcall FUN_1000a88e(void)
 * body: 1000a88e-1000a905
 */

void FUN_1000a88e(void)

{
  char cVar1;
  uint uVar2;
  
  cVar1 = *DAT_10024b60;
  if (cVar1 == '\x06') {
    DAT_10024b60 = DAT_10024b60 + DAT_100256c0 * 0xc + (DAT_100210c2 - 0xc);
    uVar2 = (uint)DAT_100210e6;
  }
  else {
    uVar2 = (uint)(byte)(&DAT_10021104)[cVar1] * DAT_100256c0 + (uint)(byte)(&DAT_100210e0)[cVar1];
    DAT_10024b60 = DAT_10024b60 + (byte)(&DAT_100210bc)[cVar1];
  }
  for (; uVar2 != 0; uVar2 = uVar2 - 1) {
    for (; *DAT_10024b60 != '\0'; DAT_10024b60 = DAT_10024b60 + 1) {
    }
    DAT_10024b60 = DAT_10024b60 + 1;
  }
  return;
}


