
/* ==== FUN_100021d1 @ 100021d1 ==== 
 * signature: undefined __stdcall FUN_100021d1(void)
 * body: 100021d1-100021f1
 */

void FUN_100021d1(void)

{
  FUN_10002b8e();
  if (DAT_100061cc != 0xffffffff) {
    TlsFree(DAT_100061cc);
    DAT_100061cc = 0xffffffff;
  }
  return;
}


