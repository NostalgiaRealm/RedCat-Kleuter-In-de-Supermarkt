
/* ==== FUN_0043d47a @ 0043d47a ==== 
 * signature: undefined __stdcall FUN_0043d47a(void)
 * body: 0043d47a-0043d4c2
 */

void FUN_0043d47a(void)

{
  short sVar1;
  ushort uVar2;
  uint uVar3;
  
  sVar1 = 0;
  uVar3 = 0;
  if (*(ushort *)(DAT_00533aa0 + 4) != 0) {
    do {
      if (*(int *)(uVar3 * 0x124 + 10 + DAT_00533aa0) != 0) {
        sVar1 = sVar1 + 1;
      }
      uVar2 = (short)uVar3 + 1;
      uVar3 = (uint)uVar2;
    } while (uVar2 < *(ushort *)(DAT_00533aa0 + 4));
  }
  if (sVar1 == 0) {
    FUN_0043d3d0();
  }
  else {
    FUN_0043d432();
  }
  return;
}


