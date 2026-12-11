
/* ==== FUN_004b2ed4 @ 004b2ed4 ==== 
 * signature: char __stdcall FUN_004b2ed4(undefined4 param_1)
 * body: 004b2ed4-004b2eec
 */

char FUN_004b2ed4(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_004b2f6a(param_1,0,(short *)0x1f);
  return '\x01' - (iVar1 == 0);
}


