
/* ==== FUN_00483f11 @ 00483f11 ==== 
 * signature: undefined __stdcall FUN_00483f11(short param_1)
 * body: 00483f11-00483f5f
 */

void FUN_00483f11(short param_1)

{
  short sVar1;
  
  if (param_1 == 1) {
    sVar1 = 10;
  }
  else if (param_1 == 4) {
    sVar1 = 7;
  }
  else if (param_1 == 6) {
    sVar1 = 0xc;
  }
  else if (param_1 == 8) {
    sVar1 = 0xb;
  }
  else {
    sVar1 = 0x13;
  }
  FUN_004825bf(sVar1);
  return;
}


