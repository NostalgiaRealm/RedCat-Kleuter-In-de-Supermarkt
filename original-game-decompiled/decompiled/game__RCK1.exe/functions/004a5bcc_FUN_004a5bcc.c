
/* ==== FUN_004a5bcc @ 004a5bcc ==== 
 * signature: undefined __stdcall FUN_004a5bcc(void)
 * body: 004a5b5e-004a5b5e;004a5bcc-004a5c24
 */

void FUN_004a5bcc(void)

{
  DAT_00535e10 = 1;
  if (DAT_00532c42 == 1) {
    FUN_004a5b98();
  }
  else if (DAT_00532c42 == 2) {
    FUN_004f6dfb();
  }
  else if ((DAT_00532c42 == 3) || (DAT_00532c42 == 5)) {
    if (DAT_00537344 == '\0') {
      FUN_004f7a66();
    }
  }
  else if (DAT_00532c42 == 6) {
    FUN_004a5b5f();
  }
  else if (DAT_00532c42 == 8) {
    return;
  }
  return;
}


