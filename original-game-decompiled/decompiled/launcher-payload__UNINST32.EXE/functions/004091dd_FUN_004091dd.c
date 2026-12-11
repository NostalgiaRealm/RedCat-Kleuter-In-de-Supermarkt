
/* ==== FUN_004091dd @ 004091dd ==== 
 * signature: CHAR __stdcall FUN_004091dd(void)
 * body: 004091dd-004091ff
 */

CHAR FUN_004091dd(void)

{
  CHAR local_104 [256];
  
  GetTempPathA(0x100,local_104);
  return local_104[0];
}


