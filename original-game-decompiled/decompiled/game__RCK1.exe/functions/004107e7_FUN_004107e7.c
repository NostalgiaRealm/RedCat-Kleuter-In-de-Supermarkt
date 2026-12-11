
/* ==== FUN_004107e7 @ 004107e7 ==== 
 * signature: undefined __stdcall FUN_004107e7(void)
 * body: 004107e7-00410815
 */

void FUN_004107e7(void)

{
  uint uVar1;
  ushort uVar2;
  
  uVar2 = 0;
  do {
    uVar1 = (uint)uVar2;
    uVar2 = uVar2 + 1;
    FUN_004a8dbe((uint *)(&DAT_00538530)[uVar1]);
  } while (uVar2 < 6);
  uVar2 = 6;
  do {
    FUN_00410618(uVar2);
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x28);
  return;
}


