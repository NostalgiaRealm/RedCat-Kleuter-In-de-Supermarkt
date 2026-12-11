
/* ==== FUN_004e83ca @ 004e83ca ==== 
 * signature: undefined4 __stdcall FUN_004e83ca(int * param_1)
 * body: 004e83ca-004e83e5
 */

undefined4 FUN_004e83ca(int *param_1)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (param_1 != (int *)0x0) {
    piVar1 = (int *)FUN_0045a023(param_1,0);
    uVar2 = (uint)piVar1 & 0xffffff00;
    if (*piVar1 != 0x14) {
      return uVar2;
    }
  }
  return CONCAT31((int3)(uVar2 >> 8),1);
}


