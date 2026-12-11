
/* ==== FUN_004bc3ed @ 004bc3ed ==== 
 * signature: undefined __stdcall FUN_004bc3ed(void)
 * body: 004bc3ed-004bc436
 */

void FUN_004bc3ed(void)

{
  if ((*(short *)(DAT_00537970 + 6) < 0) && (DAT_00528f50 == 0)) {
    DAT_0053835c = thunk_FUN_00429b7d();
    DAT_00528f50 = *(int *)(DAT_00537970 + 0x3e);
    *(int *)(DAT_00537970 + 0x3e) = 0;
    FUN_004db7d4(DAT_0053835c);
    FUN_004db7c6(DAT_005386d8);
  }
  return;
}


