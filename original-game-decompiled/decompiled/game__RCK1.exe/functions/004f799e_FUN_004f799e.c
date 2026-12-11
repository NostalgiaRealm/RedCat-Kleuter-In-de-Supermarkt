
/* ==== FUN_004f799e @ 004f799e ==== 
 * signature: undefined __stdcall FUN_004f799e(void)
 * body: 004f799e-004f7a65
 */

void FUN_004f799e(void)

{
  ushort uVar1;
  ushort uVar2;
  bool bVar3;
  int local_24 [7];
  int local_8;
  
  uVar1 = *(ushort *)(DAT_0052f752 + 0x5f14);
  uVar2 = uVar1 + 1;
  if (0x7d < (short)uVar2) {
    uVar2 = 6;
  }
  do {
    if (uVar1 == uVar2) {
      return;
    }
    if ((short)uVar2 < 0x80) {
      bVar3 = (*(uint *)(((short)(uVar2 & 0xffe7) >> 3) + 0x546a + DAT_0052f752) &
              1 << ((byte)uVar2 & 0x1f)) != 0;
    }
    else {
      bVar3 = false;
    }
    if (!bVar3) {
      local_8 = 0;
      FUN_00432631(uVar2,0x28,0,DAT_0052f752,local_24);
      if (local_8 != 0) {
        if (DAT_00537344 != '\0') {
          FUN_004f4b37();
        }
        FUN_004f99de(DAT_0052f752,uVar2);
        if (*(ushort *)(DAT_0052f752 + 0x5f16) == uVar2) {
          return;
        }
      }
    }
    uVar2 = uVar2 + 1;
    if (0x7d < (short)uVar2) {
      uVar2 = 6;
    }
  } while( true );
}


