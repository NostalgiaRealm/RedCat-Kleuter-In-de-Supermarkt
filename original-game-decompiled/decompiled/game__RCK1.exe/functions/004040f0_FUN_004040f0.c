
/* ==== FUN_004040f0 @ 004040f0 ==== 
 * signature: undefined __stdcall FUN_004040f0(int param_1)
 * body: 004040f0-00404143
 */

void FUN_004040f0(int param_1)

{
  if (*(uint **)(param_1 + 0x10) != (uint *)0x0) {
    FUN_005050d2(*(uint **)(param_1 + 0x10));
    DAT_0052f74e = *(undefined4 **)(param_1 + 0x20);
    DAT_0052f752 = *DAT_0052f74e;
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    if (*DAT_0052e5d8 != 0) {
      FUN_0045d6c9(DAT_0052e5d8);
    }
    DAT_0052e5d8 = *(int **)(param_1 + 0x1c);
    FUN_005050d2(*(uint **)(param_1 + 0x14));
  }
  return;
}


