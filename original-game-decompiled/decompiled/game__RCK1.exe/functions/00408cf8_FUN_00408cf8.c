
/* ==== FUN_00408cf8 @ 00408cf8 ==== 
 * signature: undefined __stdcall FUN_00408cf8(int param_1)
 * body: 00408cf8-00408d42
 */

void FUN_00408cf8(int param_1)

{
  ushort uVar1;
  
  uVar1 = *(ushort *)(param_1 + 0x1a);
  if ((short)uVar1 < 0x80) {
    *(uint *)(param_1 + 0x1c) =
         (uint)((*(uint *)(((short)(uVar1 & 0xffe7) >> 3) + 0x54aa + DAT_0052f752) &
                1 << ((byte)uVar1 & 0x1f)) != 0);
  }
  else {
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  return;
}


