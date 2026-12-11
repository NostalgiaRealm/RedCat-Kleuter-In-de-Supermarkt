
/* ==== FUN_004874a6 @ 004874a6 ==== 
 * signature: undefined __stdcall FUN_004874a6(void)
 * body: 004874a6-004874f8
 */

void FUN_004874a6(void)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  
  sVar2 = 0;
  sVar3 = *(short *)(*DAT_00535de6 + 0xc) + -1;
  if (-1 < sVar3) {
    do {
      psVar1 = (short *)(sVar2 * 0xc + 0x14 + *DAT_00535de6);
      if (((*psVar1 != -1) && (*(int *)(psVar1 + 2) == 3)) &&
         (*(undefined4 **)(**(int **)(psVar1 + 4) + 0x1a) != (undefined4 *)0x0)) {
        FUN_0048736a(0x8a,*(undefined4 **)(**(int **)(psVar1 + 4) + 0x1a));
      }
      sVar2 = sVar2 + 1;
    } while (sVar2 <= sVar3);
  }
  return;
}


