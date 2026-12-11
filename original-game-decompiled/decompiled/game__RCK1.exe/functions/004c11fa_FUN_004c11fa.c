
/* ==== FUN_004c11fa @ 004c11fa ==== 
 * signature: undefined __stdcall FUN_004c11fa(short param_1)
 * body: 004c11fa-004c1248
 */

void FUN_004c11fa(short param_1)

{
  uint *puVar1;
  
  if (*(int **)(DAT_0052e5d8 + 0x38) != (int *)0x0) {
    if ((0 < param_1) && (param_1 < 9)) {
      if (*(int *)(**(int **)(DAT_0052e5d8 + 0x38) + -0x10 + param_1 * 0x10) == 0) {
        FUN_004c0df5(param_1);
      }
      puVar1 = *(uint **)(**(int **)(DAT_0052e5d8 + 0x38) + -0x10 + param_1 * 0x10);
      if (puVar1 != (uint *)0x0) {
        FUN_004df487(puVar1);
      }
    }
  }
  return;
}


