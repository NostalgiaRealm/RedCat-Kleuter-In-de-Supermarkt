
/* ==== FUN_004266c4 @ 004266c4 ==== 
 * signature: undefined * * __stdcall FUN_004266c4(int param_1)
 * body: 004266c4-004266f9
 */

undefined ** FUN_004266c4(int param_1)

{
  undefined **ppuVar1;
  
  if (param_1 == 0x52494658) {
    ppuVar1 = &PTR_FUN_00528748;
  }
  else if (param_1 == 0x6a756e6b) {
    ppuVar1 = &PTR_FUN_00528718;
  }
  else if (param_1 == 0x6d6d6170) {
    ppuVar1 = &PTR_FUN_00528730;
  }
  else {
    ppuVar1 = &PTR_FUN_00528700;
  }
  return ppuVar1;
}


