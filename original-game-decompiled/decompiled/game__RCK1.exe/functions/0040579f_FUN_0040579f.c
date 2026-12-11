
/* ==== FUN_0040579f @ 0040579f ==== 
 * signature: undefined __stdcall FUN_0040579f(int * param_1)
 * body: 0040579f-004057de
 */

void FUN_0040579f(int *param_1)

{
  FUN_004327ff(0x34,0x13,DAT_0052f752);
  FUN_004ff94e(*(int *)(*param_1 + 8));
  FUN_004f5891(0x13);
  if (*(int *)(*param_1 + 8) == DAT_0052f6d4) {
    DAT_0052f6d4 = 0;
  }
  return;
}


