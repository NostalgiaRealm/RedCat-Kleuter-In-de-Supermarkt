
/* ==== FUN_0051eed1 @ 0051eed1 ==== 
 * signature: uint __stdcall FUN_0051eed1(int param_1, ushort param_2)
 * body: 0051eed1-0051ef19
 */

uint FUN_0051eed1(int param_1,ushort param_2)

{
  uint uVar1;
  
  uVar1 = (short)(param_2 & *(short *)(param_1 + 0x97a) - 1U) * 0xb2;
  *(undefined4 *)(uVar1 + 0x97c + param_1) = 1;
  if (DAT_00536dac != 0) {
    uVar1 = FUN_0050e2d0(DAT_00536dac);
  }
  return uVar1 & 0xffff0000;
}


