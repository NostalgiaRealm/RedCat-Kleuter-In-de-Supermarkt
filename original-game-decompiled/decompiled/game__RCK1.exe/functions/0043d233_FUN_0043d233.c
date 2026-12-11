
/* ==== FUN_0043d233 @ 0043d233 ==== 
 * signature: undefined __stdcall FUN_0043d233(void)
 * body: 0043d233-0043d294
 */

void FUN_0043d233(void)

{
  uint uVar1;
  ushort uVar2;
  
  uVar2 = 0;
  if (*(short *)(DAT_00533aa0 + 4) != 0) {
    do {
      uVar1 = (uint)uVar2;
      uVar2 = uVar2 + 1;
      *(undefined4 *)(uVar1 * 0x124 + 0xe + DAT_00533aa0) = 0;
    } while (uVar2 < *(ushort *)(DAT_00533aa0 + 4));
  }
  if (*(int *)(DAT_00533aa0 + 0xa2a) != 0) {
    KillTimer((HWND)0x0,(uint)*(ushort *)(DAT_00533aa0 + 0xa32));
  }
  *(undefined4 *)(DAT_00533aa0 + 0xa2a) = 0;
  return;
}


