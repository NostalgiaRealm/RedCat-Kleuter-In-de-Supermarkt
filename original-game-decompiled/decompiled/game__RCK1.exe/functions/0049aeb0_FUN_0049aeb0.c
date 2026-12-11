
/* ==== FUN_0049aeb0 @ 0049aeb0 ==== 
 * signature: undefined __stdcall FUN_0049aeb0(int param_1, ushort param_2, undefined4 param_3)
 * body: 0049aeb0-0049af32
 */

void FUN_0049aeb0(int param_1,ushort param_2,undefined4 param_3)

{
  short *psVar1;
  uint *puVar2;
  
  *(undefined4 *)(param_1 + 0xc) = param_3;
  psVar1 = (short *)(param_1 + 0x10);
  if (*psVar1 < 1) {
    *psVar1 = 1;
  }
  if (*(short *)(param_1 + 0x12) < *psVar1) {
    *(undefined2 *)(param_1 + 0x12) = 0x7fff;
  }
  if ((short)param_2 < (short)*(ushort *)(DAT_0052f752 + 0x5f22)) {
    *(ushort *)(DAT_0052f752 + 0x5f22) = param_2;
  }
  if (*(short *)(DAT_0052f752 + 0x5f22) < (short)param_2) {
    *(ushort *)(DAT_0052f752 + 0x5f24) = param_2;
  }
  if ((short)param_2 < 0x80) {
    puVar2 = (uint *)(((short)(param_2 & 0xffe7) >> 3) + 0x54ea + DAT_0052f752);
    *puVar2 = *puVar2 | 1 << ((byte)param_2 & 0x1f);
  }
  return;
}


