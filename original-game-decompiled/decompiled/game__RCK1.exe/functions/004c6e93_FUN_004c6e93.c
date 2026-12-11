
/* ==== FUN_004c6e93 @ 004c6e93 ==== 
 * signature: undefined __stdcall FUN_004c6e93(uint * param_1)
 * body: 004c6e93-004c6ecd
 */

void FUN_004c6e93(uint *param_1)

{
  uint uVar1;
  
  uVar1 = *param_1;
  if ((uVar1 & 0x1000000) == 0) {
    *param_1 = (uint)(byte)((byte)(uVar1 >> 0x10) | 4) << 0x10 |
               (uint)(byte)((byte)(uVar1 >> 8) | 4) << 8 | (uint)(byte)((byte)uVar1 | 4);
  }
  return;
}


