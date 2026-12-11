
/* ==== FUN_0046e1b2 @ 0046e1b2 ==== 
 * signature: uint __stdcall FUN_0046e1b2(uint * param_1)
 * body: 0046e1b2-0046e1d6
 */

uint FUN_0046e1b2(uint *param_1)

{
  uint uVar1;
  
  if ((*param_1 == 8) && ((param_1[1] == 0x2e || (param_1[1] == 0x3c)))) {
    uVar1 = 1;
  }
  else {
    uVar1 = *param_1 & 0xffffff00;
  }
  return uVar1;
}


