
/* ==== FUN_1000aa8e @ 1000aa8e ==== 
 * signature: bool __stdcall FUN_1000aa8e(void)
 * body: 1000aa8e-1000aaf4
 */

bool FUN_1000aa8e(void)

{
  char cVar1;
  int iVar2;
  
  cVar1 = *DAT_10024b60;
  iVar2 = 1;
  do {
    if (cVar1 == '?') break;
    FUN_1000a88e();
    cVar1 = *DAT_10024b60;
    if (((cVar1 == '\b') || ((cVar1 == '\r' && (iVar2 == 1)))) || ((cVar1 == '#' && (iVar2 == 1))))
    {
      iVar2 = iVar2 + -1;
    }
    if ((((cVar1 == '\x03') && ((DAT_10024b60[1] & 1U) != 0)) ||
        ((cVar1 == '\t' && (1 < (DAT_10024b60[1] & 3U))))) || (cVar1 == '\f')) {
      iVar2 = iVar2 + 1;
    }
  } while (iVar2 != 0);
  return *DAT_10024b60 == '?';
}


