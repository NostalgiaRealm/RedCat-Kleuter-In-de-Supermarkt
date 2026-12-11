
/* ==== FUN_0051dab6 @ 0051dab6 ==== 
 * signature: uint __stdcall FUN_0051dab6(int param_1, ushort param_2, undefined4 * param_3)
 * body: 0051dab6-0051dae6
 */

uint FUN_0051dab6(int param_1,ushort param_2,undefined4 *param_3)

{
  uint uVar1;
  
  uVar1 = (short)(param_2 & *(short *)(param_1 + 0x97a) - 1U) * 0xb2;
  *param_3 = *(undefined4 *)(uVar1 + 0xa22 + param_1);
  return uVar1 & 0xffff0000;
}


