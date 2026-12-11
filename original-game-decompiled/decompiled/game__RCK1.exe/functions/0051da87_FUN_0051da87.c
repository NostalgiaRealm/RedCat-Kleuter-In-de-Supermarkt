
/* ==== FUN_0051da87 @ 0051da87 ==== 
 * signature: uint __stdcall FUN_0051da87(int param_1, ushort param_2, uint param_3)
 * body: 0051da87-0051dab5
 */

uint FUN_0051da87(int param_1,ushort param_2,uint param_3)

{
  *(uint *)((short)(param_2 & *(short *)(param_1 + 0x97a) - 1U) * 0xb2 + 0xa22 + param_1) = param_3;
  return param_3 & 0xffff0000;
}


