
/* ==== FUN_004cf1ba @ 004cf1ba ==== 
 * signature: undefined * __stdcall FUN_004cf1ba(void)
 * body: 004cf1ba-004cf247
 */

undefined * FUN_004cf1ba(void)

{
  undefined *puVar1;
  code *pcVar2;
  
  if ((DAT_0052be10 != (int *)0x0) &&
     (puVar1 = (undefined *)(**(code **)(*DAT_0052be10 + 0x20))(DAT_0052be10,DAT_00536840),
     puVar1 != (undefined *)0x0)) {
    return puVar1;
  }
  if (DAT_00536840 == 1) {
    pcVar2 = FUN_0049d426;
  }
  else if (DAT_00536840 == 2) {
    pcVar2 = FUN_0049dd59;
  }
  else if (DAT_00536840 == 4) {
    pcVar2 = FUN_0049e9aa;
  }
  else if (DAT_00536840 == 8) {
    pcVar2 = FUN_0049f4d8;
  }
  else if (DAT_00536840 == 0x10) {
    pcVar2 = FUN_0049ff49;
  }
  else if (DAT_00536840 == 0x18) {
    pcVar2 = FUN_004a0960;
  }
  else if (DAT_00536840 == 0x20) {
    pcVar2 = FUN_004a113e;
  }
  else {
    FUN_004e2d5b();
    pcVar2 = (code *)0x0;
  }
  return pcVar2;
}


