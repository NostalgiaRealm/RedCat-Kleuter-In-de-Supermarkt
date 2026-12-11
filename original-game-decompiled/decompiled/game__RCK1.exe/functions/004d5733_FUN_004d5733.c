
/* ==== FUN_004d5733 @ 004d5733 ==== 
 * signature: undefined __stdcall FUN_004d5733(void)
 * body: 004d5733-004d577f
 */

void FUN_004d5733(void)

{
  if (DAT_0052be18 != (uint *)0x0) {
    FUN_004a8dbe(DAT_0052be18);
    DAT_0052be18 = (uint *)0x0;
  }
  if (DAT_0052be1c != (uint *)0x0) {
    *(undefined4 *)(*DAT_0052be1c + 0xe) = 0;
    *(undefined4 *)(*DAT_0052be1c + 0x12) = 0;
    FUN_004d89e6(DAT_0052be1c);
    DAT_0052be1c = (uint *)0x0;
  }
  return;
}


