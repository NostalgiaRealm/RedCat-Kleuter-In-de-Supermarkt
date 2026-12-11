
/* ==== FUN_004ebd57 @ 004ebd57 ==== 
 * signature: uint __stdcall FUN_004ebd57(short param_1)
 * body: 004ebd57-004ebd69
 */

uint FUN_004ebd57(short param_1)

{
  uint uVar1;
  
  uVar1 = FUN_0043edc4(param_1 - 1);
  return uVar1 & 0xffff0000;
}


