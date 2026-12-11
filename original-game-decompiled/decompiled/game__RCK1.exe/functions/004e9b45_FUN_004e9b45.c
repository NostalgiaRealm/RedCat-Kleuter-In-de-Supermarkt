
/* ==== FUN_004e9b45 @ 004e9b45 ==== 
 * signature: undefined4 __stdcall FUN_004e9b45(void)
 * body: 004e9b45-004e9b93
 */

undefined4 FUN_004e9b45(void)

{
  DAT_0052c1d8 = 1;
  OpenClipboard(DAT_00538554);
  EmptyClipboard();
  CloseClipboard();
  DAT_0052c1d8 = 0;
  *DAT_00538790 = 0;
  DAT_00538790[1] = 0;
  *(short *)(DAT_00538790 + 2) = *(short *)(DAT_00538790 + 2) + 1;
  *(undefined2 *)((int)DAT_00538790 + 10) = 0;
  return 0;
}


