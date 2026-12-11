
/* ==== FUN_1000419c @ 1000419c ==== 
 * signature: undefined __stdcall FUN_1000419c(void)
 * body: 1000419c-100041bc
 */

void FUN_1000419c(void)

{
  FUN_10003003();
  if (DAT_10009bcc != 0xffffffff) {
    TlsFree(DAT_10009bcc);
    DAT_10009bcc = 0xffffffff;
  }
  return;
}


