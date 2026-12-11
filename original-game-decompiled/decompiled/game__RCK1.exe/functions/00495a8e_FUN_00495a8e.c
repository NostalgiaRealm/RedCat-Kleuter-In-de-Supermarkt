
/* ==== FUN_00495a8e @ 00495a8e ==== 
 * signature: undefined __stdcall FUN_00495a8e(int param_1, ushort param_2, undefined1 param_3, int param_4)
 * body: 00495a8e-00495ad7
 */

void FUN_00495a8e(int param_1,ushort param_2,undefined1 param_3,int param_4)

{
  if (param_1 == 0) {
    *(byte *)(DAT_0052f752 + 0x2ef8) = *(byte *)(DAT_0052f752 + 0x2ef8) & 0xfb;
  }
  else {
    FUN_004fa365((uint *)(DAT_0052f752 + 0x551e),(char)param_1,param_2,param_3,
                 (ushort)(param_4 == 0));
    *(byte *)(DAT_0052f752 + 0x2ef8) = *(byte *)(DAT_0052f752 + 0x2ef8) | 4;
  }
  return;
}


