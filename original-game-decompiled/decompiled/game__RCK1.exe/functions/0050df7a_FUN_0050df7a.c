
/* ==== FUN_0050df7a @ 0050df7a ==== 
 * signature: undefined __stdcall FUN_0050df7a(void)
 * body: 0050df7a-0050df7b
 */

void FUN_0050df7a(void)

{
  code *pcVar1;
  uint in_EAX;
  uint uStack00000004;
  
  uStack00000004 = in_EAX & 0xffffffdf;
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


