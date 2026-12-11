
/* ==== FUN_0043dc26 @ 0043dc26 ==== 
 * signature: undefined __stdcall FUN_0043dc26(ushort param_1)
 * body: 0043dc26-0043dc89
 */

void FUN_0043dc26(ushort param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint *puVar3;
  ushort uVar4;
  
  uVar4 = 0;
  iVar1 = (uint)param_1 * 0x124 + 6 + DAT_00533aa0;
  if (*(short *)(DAT_00533aa0 + 0xa44) != 0) {
    do {
      puVar2 = (undefined4 *)(iVar1 + 0xde + (uint)uVar4 * 4);
      puVar3 = (uint *)*puVar2;
      if (puVar3 != (uint *)0x0) {
        FUN_0050472d(puVar3);
        *puVar2 = 0;
        *(undefined4 *)(iVar1 + 0xd2) = 0;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(ushort *)(DAT_00533aa0 + 0xa44));
  }
  FUN_0043dc08(iVar1);
  return;
}


