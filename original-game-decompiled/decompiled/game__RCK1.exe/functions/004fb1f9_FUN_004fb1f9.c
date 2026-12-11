
/* ==== FUN_004fb1f9 @ 004fb1f9 ==== 
 * signature: short __stdcall FUN_004fb1f9(uint * param_1)
 * body: 004fb1f9-004fb239
 */

short FUN_004fb1f9(uint *param_1)

{
  short sVar1;
  uint uVar2;
  
  if (param_1 == (uint *)0x0) {
    sVar1 = 0;
  }
  else {
    sVar1 = FUN_004f08b7((int)*(short *)(*param_1 + 0x5e),1,(int *)param_1);
    if ((sVar1 == 0) || (uVar2 = FUN_004fae47(param_1), (char)uVar2 == '\r')) {
      uVar2 = FUN_004fae69((int *)param_1);
      sVar1 = sVar1 + (short)uVar2;
    }
  }
  return sVar1;
}


