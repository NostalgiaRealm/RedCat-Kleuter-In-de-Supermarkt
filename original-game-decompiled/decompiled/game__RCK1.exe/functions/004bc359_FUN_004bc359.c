
/* ==== FUN_004bc359 @ 004bc359 ==== 
 * signature: undefined __stdcall FUN_004bc359(void)
 * body: 004bc359-004bc3a2
 */

void FUN_004bc359(void)

{
  if ((*(short *)(DAT_00537970 + 6) < 0) && (DAT_00528f4c == 0)) {
    DAT_00538354 = thunk_FUN_00429b7d();
    DAT_00528f4c = *(int *)(DAT_00537970 + 0x20);
    *(int *)(DAT_00537970 + 0x20) = 0;
    FUN_004dd48d(DAT_00538354);
    FUN_004dd47f(DAT_005387d8);
  }
  return;
}


