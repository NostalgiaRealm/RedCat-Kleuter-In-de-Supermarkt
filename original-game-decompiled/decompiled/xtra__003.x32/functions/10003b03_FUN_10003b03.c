
/* ==== FUN_10003b03 @ 10003b03 ==== 
 * signature: undefined FUN_10003b03(void)
 * body: 10003b03-10003b03
 */

void FUN_10003b03(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


