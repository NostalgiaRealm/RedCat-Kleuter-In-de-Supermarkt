
/* ==== FUN_1001b190 @ 1001b190 ==== 
 * signature: undefined __stdcall FUN_1001b190(void)
 * body: 1001b190-1001b1ad
 */

void FUN_1001b190(void)

{
  FUN_100193e2();
  if (DAT_1002459c != 0xffffffff) {
    TlsFree(DAT_1002459c);
    DAT_1002459c = 0xffffffff;
  }
  return;
}


