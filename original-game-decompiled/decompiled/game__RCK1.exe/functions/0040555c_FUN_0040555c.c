
/* ==== FUN_0040555c @ 0040555c ==== 
 * signature: undefined __stdcall FUN_0040555c(int * param_1, int param_2)
 * body: 0040555c-004055d0
 */

void FUN_0040555c(int *param_1,int param_2)

{
  if (*(char *)(param_2 + 0x28) != '\0') {
    *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(*(int *)(param_2 + 0x1c) + 0x72);
  }
  if (*(int *)(param_2 + 0x14) == 0) {
    DAT_0052e5d8 = *(undefined4 *)(param_2 + 0x1c);
    DAT_0052f74e = *(undefined4 **)(param_2 + 0x20);
    DAT_0052f752 = *DAT_0052f74e;
  }
  else {
    *(undefined4 **)(param_2 + 0x10) = DAT_0052f74e;
    FUN_004040f0(param_2);
  }
  DAT_00532b4e = *(int *)(param_2 + 0x24);
  DAT_00532b3a = *(undefined4 *)(DAT_00532b4e + 0x10);
  DAT_00532b3e = *(undefined4 *)(DAT_00532b4e + 0x14);
  *(int *)(*param_1 + 0x28) = *(int *)(*param_1 + 0x28) + -1;
  FUN_004923cf(*(int **)(*param_1 + 0x14));
  return;
}


