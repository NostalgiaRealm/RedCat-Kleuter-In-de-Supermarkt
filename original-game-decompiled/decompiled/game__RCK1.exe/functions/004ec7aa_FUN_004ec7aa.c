
/* ==== FUN_004ec7aa @ 004ec7aa ==== 
 * signature: undefined __stdcall FUN_004ec7aa(void)
 * body: 004ec7aa-004ec7e5
 */

void FUN_004ec7aa(void)

{
  undefined4 uVar1;
  ushort uVar2;
  
  uVar2 = 0;
  uVar1 = FUN_0043e83d();
  if ((ushort)uVar1 != 0) {
    do {
      if ((&DAT_00537290)[uVar2] == *(short *)(DAT_0052e5d8 + 0x9fc)) {
        FUN_0043f334(uVar2,*(short *)(DAT_0052e5d8 + 0x9fc));
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < (ushort)uVar1);
  }
  return;
}


