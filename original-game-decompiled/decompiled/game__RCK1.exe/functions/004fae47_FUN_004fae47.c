
/* ==== FUN_004fae47 @ 004fae47 ==== 
 * signature: uint __stdcall FUN_004fae47(uint * param_1)
 * body: 004fae47-004fae68
 */

uint FUN_004fae47(uint *param_1)

{
  uint uVar1;
  
  uVar1 = *param_1;
  if (*(short *)(uVar1 + 0x3c) < 1) {
    uVar1 = uVar1 & 0xffffff00;
  }
  else {
    uVar1 = CONCAT31((int3)((uint)*(int **)(uVar1 + 0x3e) >> 8),
                     *(undefined1 *)(**(int **)(uVar1 + 0x3e) + -1 + (int)*(short *)(uVar1 + 0x3c)))
    ;
  }
  return uVar1;
}


