
/* ==== FUN_0049afc7 @ 0049afc7 ==== 
 * signature: undefined __stdcall FUN_0049afc7(void)
 * body: 0049afc7-0049b001
 */

void FUN_0049afc7(void)

{
  uint *puVar1;
  ushort uVar2;
  
  uVar2 = *(ushort *)(DAT_0052e5d8 + 0x9c0);
  if ((short)uVar2 < 0x80) {
    puVar1 = (uint *)(((short)(uVar2 & 0xffe7) >> 3) + 0x54ea + DAT_0052f752);
    *puVar1 = *puVar1 | 1 << ((byte)uVar2 & 0x1f);
  }
  return;
}


