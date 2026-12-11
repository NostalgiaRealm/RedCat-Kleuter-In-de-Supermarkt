
/* ==== FUN_0042a557 @ 0042a557 ==== 
 * signature: undefined __stdcall FUN_0042a557(int param_1)
 * body: 0042a557-0042a5a5
 */

void FUN_0042a557(int param_1)

{
  byte *pbVar1;
  uint uVar2;
  ushort uVar3;
  
  uVar3 = 1;
  if (1 < (int)(*(ushort *)(DAT_0052b578 + 2) - 1)) {
    do {
      uVar2 = (uint)uVar3;
      uVar3 = uVar3 + 1;
      pbVar1 = (byte *)(DAT_0052b578 + 7 + uVar2 * 4);
      *pbVar1 = *pbVar1 | 1;
    } while ((int)(uint)uVar3 < (int)(*(ushort *)(DAT_0052b578 + 2) - 1));
  }
  DAT_0052878c = DAT_0052b574;
  if (DAT_0052b574 != 0) {
    FUN_0042a5e6(param_1);
  }
  return;
}


