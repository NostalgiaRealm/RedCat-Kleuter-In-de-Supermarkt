
/* ==== FUN_0045af86 @ 0045af86 ==== 
 * signature: undefined __stdcall FUN_0045af86(void)
 * body: 0045af86-0045b06f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0045af86(void)

{
  FUN_0044f03e(0xc,(uint *)(DAT_0052e5d8 + 0x27f));
  DAT_00532c5e = 0;
  DAT_00532c61 = 0;
  FUN_0045d2fe((int)DAT_0052e5d8);
  FUN_0045d47d(DAT_0052e5d8);
  FUN_00502f4d();
  FUN_0045d21e(DAT_0052e5d8);
  FUN_0045d232(DAT_0052e5d8);
  FUN_0045d188((int)DAT_0052e5d8);
  FUN_0045ac66();
  _DAT_00532b66 = 0;
  _DAT_00532b68 = 0;
  if ((DAT_00532b38 != '\0') && ((DAT_00532ae2 != -1 || (0 < DAT_00532ae4)))) {
    _DAT_00532ae2 = FUN_00416997(0,0x7d01);
  }
  if (DAT_00532b38 != '\0') {
    FUN_0045af67();
  }
  DAT_0052f762 = 0;
  FUN_0045d68e((int)DAT_0052e5d8);
  *(undefined1 *)(*(short *)(*(int *)*DAT_0052e5d8 + 0x20) * 0x168 + 0x13 + *DAT_0052b1c0) = 0;
  return;
}


