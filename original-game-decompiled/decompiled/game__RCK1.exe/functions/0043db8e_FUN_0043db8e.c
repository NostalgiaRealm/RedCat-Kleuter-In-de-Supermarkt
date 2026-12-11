
/* ==== FUN_0043db8e @ 0043db8e ==== 
 * signature: undefined __stdcall FUN_0043db8e(void)
 * body: 0043db8e-0043dbd5
 */

void FUN_0043db8e(void)

{
  *(short *)(DAT_00533aa0 + 0xb5c) = *(short *)(DAT_00533aa0 + 0xb5c) + -1;
  if (*(short *)(DAT_00533aa0 + 0xb5c) == 0) {
    FUN_0050472d(*(uint **)(DAT_00533aa0 + 0xb62));
    *(undefined4 *)(DAT_00533aa0 + 0xb62) = 0;
    *(undefined4 *)(DAT_00533aa0 + 0xb5e) = *(undefined4 *)(DAT_00533aa0 + 0xb62);
  }
  return;
}


