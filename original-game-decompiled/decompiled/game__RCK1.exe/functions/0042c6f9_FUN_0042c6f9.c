
/* ==== FUN_0042c6f9 @ 0042c6f9 ==== 
 * signature: undefined __stdcall FUN_0042c6f9(int param_1)
 * body: 0042c6f9-0042c745
 */

void FUN_0042c6f9(int param_1)

{
  uint uVar1;
  
  uVar1 = GetDeviceCaps(*(HDC *)(param_1 + 4),0x26);
  DAT_0052e350 = (uint)((uVar1 & 0x200) != 0);
  DAT_0052e358 = (uint)((uVar1 & 0x80) != 0);
  uVar1 = FUN_004597c3(0,0x15,0);
  DAT_0052e354 = (uint)(uVar1 != 0);
  return;
}


