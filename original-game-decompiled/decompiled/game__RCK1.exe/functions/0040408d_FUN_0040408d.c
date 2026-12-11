
/* ==== FUN_0040408d @ 0040408d ==== 
 * signature: undefined __stdcall FUN_0040408d(int param_1)
 * body: 0040408d-004040ef
 */

void FUN_0040408d(int param_1)

{
  if (*(uint **)(param_1 + 0x14) != (uint *)0x0) {
    *(int **)(param_1 + 0x1c) = DAT_0052e5d8;
    FUN_005050ac(*(uint **)(param_1 + 0x14));
    DAT_0052e5d8 = (int *)**(undefined4 **)(param_1 + 0x14);
    if (*DAT_0052e5d8 != 0) {
      FUN_0045d699(DAT_0052e5d8);
    }
  }
  *(undefined4 **)(param_1 + 0x20) = DAT_0052f74e;
  if (*(uint **)(param_1 + 0x10) != (uint *)0x0) {
    FUN_005050ac(*(uint **)(param_1 + 0x10));
    DAT_0052f74e = *(undefined4 **)(param_1 + 0x10);
    DAT_0052f752 = *DAT_0052f74e;
  }
  return;
}


