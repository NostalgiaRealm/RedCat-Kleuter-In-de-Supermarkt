
/* ==== FUN_00483490 @ 00483490 ==== 
 * signature: undefined __stdcall FUN_00483490(void)
 * body: 00483490-004834da
 */

void FUN_00483490(void)

{
  if ((1 << ((byte)DAT_00535d06 & 0x1f) & 0x262U) != 0) {
    FUN_004834fe(DAT_00535d06,DAT_00535d0a);
  }
  DAT_00535d02 = DAT_00535d02 + -8;
  DAT_00535d06 = *(undefined4 *)(*DAT_00535cfa + DAT_00535d02);
  DAT_00535d0a = (uint *)((undefined4 *)(*DAT_00535cfa + DAT_00535d02))[1];
  return;
}


