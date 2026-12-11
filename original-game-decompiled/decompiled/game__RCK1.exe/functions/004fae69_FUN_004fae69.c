
/* ==== FUN_004fae69 @ 004fae69 ==== 
 * signature: uint __stdcall FUN_004fae69(int * param_1)
 * body: 004fae69-004fae85
 */

uint FUN_004fae69(int *param_1)

{
  uint in_EAX;
  uint uVar1;
  
  uVar1 = in_EAX & 0xffff0000;
  if (param_1 != (int *)0x0) {
    uVar1 = FUN_004f08b7((int)*(short *)(*param_1 + 0x5e),(int)*(short *)(*param_1 + 0x5e),param_1);
  }
  return uVar1;
}


