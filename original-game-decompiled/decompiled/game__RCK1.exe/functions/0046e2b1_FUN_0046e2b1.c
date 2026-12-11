
/* ==== FUN_0046e2b1 @ 0046e2b1 ==== 
 * signature: undefined4 __stdcall FUN_0046e2b1(short param_1)
 * body: 0046e2b1-0046e2dc
 */

uint FUN_0046e2b1(short param_1)

{
  undefined4 in_EAX;
  uint uVar1;
  undefined4 uVar2;
  
  if ((((param_1 == 0x1c) || (param_1 == 0x1d)) || (param_1 == 0x1e)) || (param_1 == 0x1f)) {
    uVar2 = FUN_0046e726(param_1);
    uVar1 = CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  else {
    uVar1 = CONCAT22((short)((uint)in_EAX >> 0x10),param_1) & 0xffffff00;
  }
  return uVar1;
}


