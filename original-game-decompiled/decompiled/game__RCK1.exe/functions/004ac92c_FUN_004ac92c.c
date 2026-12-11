
/* ==== FUN_004ac92c @ 004ac92c ==== 
 * signature: uint __stdcall FUN_004ac92c(byte param_1)
 * body: 004ac92c-004ac945
 */

uint FUN_004ac92c(byte param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  if ((param_1 & 1) != 0) {
    uVar1 = 0x100;
  }
  if ((param_1 & 2) != 0) {
    uVar1 = uVar1 | 0x80;
  }
  return uVar1;
}


