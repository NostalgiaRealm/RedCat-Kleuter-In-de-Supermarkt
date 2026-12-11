
/* ==== FUN_004bc3a3 @ 004bc3a3 ==== 
 * signature: undefined __stdcall FUN_004bc3a3(void)
 * body: 004bc3a3-004bc3ec
 */

void FUN_004bc3a3(void)

{
  if ((*(short *)(DAT_00537970 + 6) < 0) && (DAT_00528f54 == 0)) {
    DAT_00538358 = thunk_FUN_00429b7d();
    DAT_00528f54 = *(int *)(DAT_00537970 + 0x3a);
    *(int *)(DAT_00537970 + 0x3a) = 0;
    FUN_004df487(DAT_00538358);
    FUN_004df3f4(DAT_005386d8);
  }
  return;
}


