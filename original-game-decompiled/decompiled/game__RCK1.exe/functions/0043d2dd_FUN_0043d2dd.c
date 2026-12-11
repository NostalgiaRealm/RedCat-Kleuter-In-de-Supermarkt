
/* ==== FUN_0043d2dd @ 0043d2dd ==== 
 * signature: undefined __stdcall FUN_0043d2dd(void)
 * body: 0043d2dd-0043d325
 */

void FUN_0043d2dd(void)

{
  short sVar1;
  ushort uVar2;
  uint uVar3;
  
  sVar1 = 0;
  uVar3 = 0;
  if (*(ushort *)(DAT_00533aa0 + 4) != 0) {
    do {
      if (*(int *)(uVar3 * 0x124 + 0xe + DAT_00533aa0) != 0) {
        sVar1 = sVar1 + 1;
      }
      uVar2 = (short)uVar3 + 1;
      uVar3 = (uint)uVar2;
    } while (uVar2 < *(ushort *)(DAT_00533aa0 + 4));
  }
  if (sVar1 == 0) {
    FUN_0043d233();
  }
  else {
    FUN_0043d295();
  }
  return;
}


