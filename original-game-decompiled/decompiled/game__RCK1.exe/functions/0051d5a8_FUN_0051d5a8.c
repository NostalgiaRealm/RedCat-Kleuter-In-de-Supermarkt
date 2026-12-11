
/* ==== FUN_0051d5a8 @ 0051d5a8 ==== 
 * signature: uint __stdcall FUN_0051d5a8(int param_1, ushort param_2)
 * body: 0051d5a8-0051d5e5
 */

uint FUN_0051d5a8(int param_1,ushort param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)((short)(param_2 & *(short *)(param_1 + 0x97a) - 1U) * 0xb2 + 0x980 + param_1);
  if (((uVar1 != 0) && ((*(byte *)(uVar1 + 0x28) & 4) != 0)) && (*(int *)(uVar1 + 0x2c) != 0)) {
    *(undefined4 *)(uVar1 + 0x2c) = 0;
  }
  return uVar1 & 0xffff0000;
}


