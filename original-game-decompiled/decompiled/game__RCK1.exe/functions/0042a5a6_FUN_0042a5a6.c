
/* ==== FUN_0042a5a6 @ 0042a5a6 ==== 
 * signature: undefined __stdcall FUN_0042a5a6(int param_1)
 * body: 0042a5a6-0042a5e5
 */

void FUN_0042a5a6(int param_1)

{
  byte *pbVar1;
  uint uVar2;
  ushort uVar3;
  
  uVar3 = 0;
  if (*(short *)(DAT_0052b578 + 2) != 0) {
    do {
      uVar2 = (uint)uVar3;
      uVar3 = uVar3 + 1;
      pbVar1 = (byte *)(DAT_0052b578 + 7 + uVar2 * 4);
      *pbVar1 = *pbVar1 & 0xfe;
    } while (uVar3 < *(ushort *)(DAT_0052b578 + 2));
  }
  FUN_0042a5e6(param_1);
  DAT_0052878c = 0;
  return;
}


