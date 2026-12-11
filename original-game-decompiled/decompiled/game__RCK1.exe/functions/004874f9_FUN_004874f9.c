
/* ==== FUN_004874f9 @ 004874f9 ==== 
 * signature: undefined __stdcall FUN_004874f9(void)
 * body: 004874f9-00487551
 */

void FUN_004874f9(void)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  
  sVar2 = 0;
  sVar3 = *(short *)(*DAT_00535de6 + 0xc) + -1;
  if (-1 < sVar3) {
    do {
      psVar1 = (short *)(sVar2 * 0xc + 0x14 + *DAT_00535de6);
      if ((*psVar1 != -1) && (*(int *)(psVar1 + 2) == 3)) {
        FUN_0048745d(*(uint **)(psVar1 + 4));
      }
      sVar2 = sVar2 + 1;
    } while (sVar2 <= sVar3);
  }
  FUN_0050472d(DAT_00535de6);
  DAT_00535de6 = (uint *)0x0;
  return;
}


