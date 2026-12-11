
/* ==== FUN_00426784 @ 00426784 ==== 
 * signature: undefined __stdcall FUN_00426784(uint param_1)
 * body: 00426784-004267b2
 */

void FUN_00426784(uint param_1)

{
  if ((*(uint *)(param_1 + 0xe) != 0) && (*(int *)(param_1 + 0x74) == 0)) {
    FUN_004e0719(*(uint *)(param_1 + 0xe));
  }
  if (*(uint **)(param_1 + 0x12) != (uint *)0x0) {
    FUN_0050472d(*(uint **)(param_1 + 0x12));
  }
  FUN_00505024(param_1);
  return;
}


