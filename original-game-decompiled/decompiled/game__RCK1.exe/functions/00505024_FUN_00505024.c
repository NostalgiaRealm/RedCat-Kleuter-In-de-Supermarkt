
/* ==== FUN_00505024 @ 00505024 ==== 
 * signature: uint __stdcall FUN_00505024(uint param_1)
 * body: 00505024-0050503b
 */

uint FUN_00505024(uint param_1)

{
  uint uVar1;
  
  DAT_0052c568 = 0;
  uVar1 = FUN_0050dc00(param_1);
  return uVar1 & 0xffff0000;
}


