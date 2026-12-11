
/* ==== FUN_10003b02 @ 10003b02 ==== 
 * signature: undefined FUN_10003b02(void)
 * body: 10003b02-10003b02
 */

void FUN_10003b02(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


