
/* ==== FUN_00505f01 @ 00505f01 ==== 
 * signature: undefined FUN_00505f01(void)
 * body: 00505f01-00505f02
 */

void FUN_00505f01(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


