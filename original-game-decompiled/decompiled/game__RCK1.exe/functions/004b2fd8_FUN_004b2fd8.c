
/* ==== FUN_004b2fd8 @ 004b2fd8 ==== 
 * signature: char __stdcall FUN_004b2fd8(undefined4 param_1, short param_2)
 * body: 004b2fd8-004b2ff0
 */

char FUN_004b2fd8(undefined4 param_1,short param_2)

{
  uint *puVar1;
  
  puVar1 = FUN_004a52e9(0,(short *)(int)param_2);
  return '\x01' - (puVar1 == (uint *)0x0);
}


