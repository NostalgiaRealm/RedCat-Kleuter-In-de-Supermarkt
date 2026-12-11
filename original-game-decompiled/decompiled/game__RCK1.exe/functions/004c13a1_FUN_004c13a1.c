
/* ==== FUN_004c13a1 @ 004c13a1 ==== 
 * signature: undefined __stdcall FUN_004c13a1(void)
 * body: 004c13a1-004c13ec
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004c13a1(void)

{
  if (DAT_0052e5d8 != 0) {
    *(undefined4 *)(DAT_0052e5d8 + 0x38) = 0;
  }
  if (DAT_00532b38 != '\0') {
    _DAT_0052f712 = 0x10;
    DAT_0052f714 = 0x20;
    DAT_0052f716 = 0x40;
    _DAT_0052f718 = 0x80;
    DAT_0052f71a = 0;
    FUN_004c0c31();
    return;
  }
  return;
}


