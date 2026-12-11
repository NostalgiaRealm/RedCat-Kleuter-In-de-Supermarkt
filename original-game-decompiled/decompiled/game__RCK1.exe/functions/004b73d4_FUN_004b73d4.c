
/* ==== FUN_004b73d4 @ 004b73d4 ==== 
 * signature: undefined __stdcall FUN_004b73d4(void)
 * body: 004b73d4-004b73f3
 */

void FUN_004b73d4(void)

{
  ushort uVar1;
  uint uVar2;
  
  uVar1 = 0;
  do {
    uVar2 = (uint)uVar1;
    uVar1 = uVar1 + 1;
    *(undefined4 *)((int)&DAT_00537da2 + uVar2 * 0xe) = 0;
    *(undefined4 *)((int)&DAT_00537da6 + uVar2 * 0xe) = 0;
  } while (uVar1 < 0x20);
  return;
}


