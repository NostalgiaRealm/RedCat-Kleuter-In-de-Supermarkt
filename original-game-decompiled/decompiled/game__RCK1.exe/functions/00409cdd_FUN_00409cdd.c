
/* ==== FUN_00409cdd @ 00409cdd ==== 
 * signature: uint __stdcall FUN_00409cdd(int param_1)
 * body: 00409cdd-00409d1f
 */

uint FUN_00409cdd(int param_1)

{
  byte *pbVar1;
  byte bVar2;
  
  bVar2 = **(byte **)(param_1 + 0x4c);
  *(byte **)(param_1 + 0x4c) = *(byte **)(param_1 + 0x4c) + 1;
  pbVar1 = (byte *)(*(int *)(param_1 + 0x36) + 2 + (short)(ushort)bVar2 * 8);
  return ((*pbVar1 & 0xf8) << 5 | pbVar1[2] & 0xf8) << 2 | (uint)(pbVar1[4] >> 3);
}


