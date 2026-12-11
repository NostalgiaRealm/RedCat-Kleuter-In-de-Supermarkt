
/* ==== FUN_0043d708 @ 0043d708 ==== 
 * signature: undefined __stdcall FUN_0043d708(void)
 * body: 0043d708-0043d77d
 */

void FUN_0043d708(void)

{
  ushort *puVar1;
  ushort uVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (DAT_00528af0 == 0) {
    DAT_00528af0 = 1;
    if (*(short *)(DAT_00533aa0 + 4) != 0) {
      do {
        puVar1 = (ushort *)(uVar3 * 0x124 + 6 + DAT_00533aa0);
        if (*(int *)(puVar1 + 2) != 0) {
          if (*(int *)(puVar1 + 0x1c) == 0) {
            FUN_0043d4c3(puVar1,*(uint *)(puVar1 + 0x69));
          }
          else if (*(int *)(puVar1 + 0x3c) != 0) {
            FUN_0043d0b7((int)puVar1);
          }
        }
        uVar2 = (short)uVar3 + 1;
        uVar3 = (uint)uVar2;
      } while (uVar2 < *(ushort *)(DAT_00533aa0 + 4));
    }
    DAT_00528af0 = 0;
  }
  return;
}


