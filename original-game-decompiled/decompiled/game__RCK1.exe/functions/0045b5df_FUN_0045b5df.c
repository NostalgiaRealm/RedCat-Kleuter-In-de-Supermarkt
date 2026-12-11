
/* ==== FUN_0045b5df @ 0045b5df ==== 
 * signature: undefined __stdcall FUN_0045b5df(undefined4 * param_1)
 * body: 0045b5df-0045b640
 */

void FUN_0045b5df(undefined4 *param_1)

{
  uint *puVar1;
  
  puVar1 = FUN_0045e46b(param_1,0x56574c42,*(int *)(DAT_0052e5d8 + 8));
  DAT_0052f748 = FUN_00426f30((int)param_1);
  if (puVar1 != (uint *)0x0) {
    FUN_00437ce7(puVar1,(undefined4 *)(DAT_0052e5d8 + 0x30),(undefined4 *)(DAT_0052e5d8 + 0x34),
                 (short *)(DAT_0052e5d8 + 0x2e));
    FUN_0050472d(puVar1);
  }
  DAT_0052f748 = 0;
  return;
}


