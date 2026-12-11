
/* ==== FUN_100167c5 @ 100167c5 ==== 
 * signature: bool __stdcall FUN_100167c5(void)
 * body: 100167c5-10016849
 */

bool FUN_100167c5(void)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  
  cVar2 = *DAT_10024f60;
  iVar3 = 1;
  do {
    if (cVar2 == '\x0e') break;
    FUN_1001676f();
    cVar2 = *DAT_10024f60;
    if ((cVar2 == '\x03') || (((cVar2 == '\x04' || (cVar2 == '\r')) && (iVar3 == 1)))) {
      iVar3 = iVar3 + -1;
    }
    if ((((cVar2 == '\x06') && ((DAT_10024f60[1] & 1U) != 0)) ||
        ((cVar2 == '\a' && (1 < (DAT_10024f60[1] & 3U))))) || ((cVar2 == '\x02' || (cVar2 == '\f')))
       ) {
      iVar3 = iVar3 + 1;
    }
    if (cVar2 == '\0') {
      bVar1 = (byte)DAT_10024f60[1] >> 6;
      if (bVar1 == 3) {
        bVar1 = DAT_10024f60[1] & 3;
      }
      if (bVar1 == 2) {
        iVar3 = iVar3 + 1;
      }
    }
  } while (iVar3 != 0);
  return *DAT_10024f60 == '\x0e';
}


