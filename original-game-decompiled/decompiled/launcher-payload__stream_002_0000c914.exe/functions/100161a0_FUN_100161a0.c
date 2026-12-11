
/* ==== FUN_100161a0 @ 100161a0 ==== 
 * signature: undefined __stdcall FUN_100161a0(void)
 * body: 100161a0-10016216
 */

void FUN_100161a0(void)

{
  int iVar1;
  int *piVar2;
  
  if (DAT_10025764 != 0) {
    if ((DAT_100255e0 != (int *)0x0) && (DAT_10025554 == 0)) {
      iVar1 = *DAT_100255e0;
      piVar2 = DAT_100255e0;
      while ((-1 < iVar1 && (DAT_100256e4 == 0))) {
        if (DAT_10024b60 - DAT_1002565c == *piVar2) {
          DAT_100256e4 = 1;
        }
        piVar2 = piVar2 + 1;
        iVar1 = *piVar2;
      }
      if (*DAT_100255e0 == -1) {
        DAT_100256e4 = 1;
      }
    }
    while ((*(int *)(DAT_10024f6c + 0x24) == 0 && (DAT_100256e4 != 0))) {
      FUN_10014465();
    }
  }
  return;
}


