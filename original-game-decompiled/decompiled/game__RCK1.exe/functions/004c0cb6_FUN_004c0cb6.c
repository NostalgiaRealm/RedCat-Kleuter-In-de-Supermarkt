
/* ==== FUN_004c0cb6 @ 004c0cb6 ==== 
 * signature: undefined __stdcall FUN_004c0cb6(short param_1)
 * body: 004c0cb6-004c0d21
 */

void FUN_004c0cb6(short param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  
  if (((0 < param_1) && (param_1 < 9)) && (*(int **)(DAT_0052e5d8 + 0x38) != (int *)0x0)) {
    puVar1 = *(uint **)(**(int **)(DAT_0052e5d8 + 0x38) + -0x10 + param_1 * 0x10);
    if (puVar1 != (uint *)0x0) {
      if (*(short *)(**(int **)(*puVar1 + 2) + 0x20) < 9) {
        uVar2 = FUN_00504cda(0);
        *(undefined4 *)(**(int **)(*puVar1 + 2) + 0x2a) = uVar2;
      }
      FUN_0042adb6(puVar1);
    }
    *(undefined4 *)(**(int **)(DAT_0052e5d8 + 0x38) + -0x10 + param_1 * 0x10) = 0;
  }
  return;
}


