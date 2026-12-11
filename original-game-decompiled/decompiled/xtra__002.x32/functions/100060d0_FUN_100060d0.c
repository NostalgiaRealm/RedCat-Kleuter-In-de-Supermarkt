
/* ==== FUN_100060d0 @ 100060d0 ==== 
 * signature: undefined __stdcall FUN_100060d0(void)
 * body: 100060d0-100060f0
 */

void FUN_100060d0(void)

{
  FUN_10006390();
  if (DAT_10010730 != 0xffffffff) {
    TlsFree(DAT_10010730);
    DAT_10010730 = 0xffffffff;
  }
  return;
}


