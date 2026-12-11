
/* ==== FUN_004c0d22 @ 004c0d22 ==== 
 * signature: undefined __stdcall FUN_004c0d22(short param_1)
 * body: 004c0d22-004c0d76
 */

void FUN_004c0d22(short param_1)

{
  undefined4 uVar1;
  
  if ((((0 < param_1) && (param_1 < 9)) && (*(int **)(DAT_0052e5d8 + 0x38) != (int *)0x0)) &&
     (*(short *)(**(int **)(DAT_0052e5d8 + 0x38) + -10 + param_1 * 0x10) != -1)) {
    FUN_004c0cb6(param_1);
    uVar1 = FUN_004169b7(0);
    *(undefined4 *)(**(int **)(DAT_0052e5d8 + 0x38) + -0xc + param_1 * 0x10) = uVar1;
  }
  return;
}


