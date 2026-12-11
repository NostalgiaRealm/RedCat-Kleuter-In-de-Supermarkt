
/* ==== FUN_0040a008 @ 0040a008 ==== 
 * signature: uint __stdcall FUN_0040a008(uint param_1, uint param_2, ushort param_3)
 * body: 0040a008-0040a12f
 */

uint FUN_0040a008(uint param_1,uint param_2,ushort param_3)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  
  uVar2 = (ushort)(param_1 >> 10) & 0x1f;
  uVar3 = (ushort)(param_2 >> 10) & 0x1f;
  if (uVar2 < uVar3) {
    uVar3 = uVar2 + *(byte *)((((uint)uVar3 - (uint)uVar2) * 0x10 - (uint)param_3) + 0xf +
                             DAT_0052dec4);
  }
  else {
    uVar3 = *(byte *)(((uint)uVar2 - (uint)uVar3) * 0x10 + (uint)param_3 + DAT_0052dec4) + uVar3;
  }
  uVar4 = (ushort)(param_1 >> 5) & 0x1f;
  uVar2 = (ushort)(param_2 >> 5) & 0x1f;
  if (uVar4 < uVar2) {
    uVar2 = uVar4 + *(byte *)((((uint)uVar2 - (uint)uVar4) * 0x10 - (uint)param_3) + 0xf +
                             DAT_0052dec4);
  }
  else {
    uVar2 = *(byte *)(((uint)uVar4 - (uint)uVar2) * 0x10 + (uint)param_3 + DAT_0052dec4) + uVar2;
  }
  uVar1 = (ushort)param_1 & 0x1f;
  uVar4 = (ushort)param_2 & 0x1f;
  if (uVar1 < uVar4) {
    uVar4 = uVar1 + *(byte *)((((uint)uVar4 - (uint)uVar1) * 0x10 - (uint)param_3) + 0xf +
                             DAT_0052dec4);
  }
  else {
    uVar4 = *(byte *)(((uint)uVar1 - (uint)uVar4) * 0x10 + (uint)param_3 + DAT_0052dec4) + uVar4;
  }
  return ((uint)uVar3 << 5 | (uint)uVar2) << 5 | (uint)uVar4;
}


