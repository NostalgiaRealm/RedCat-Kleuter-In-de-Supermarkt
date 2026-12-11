
/* ==== FUN_004029c0 @ 004029c0 ==== 
 * signature: undefined __stdcall FUN_004029c0(undefined4 * param_1)
 * body: 004029c0-004029fb
 */

void FUN_004029c0(undefined4 *param_1)

{
  int *piVar1;
  
  if ((param_1 != (undefined4 *)0x0) && (piVar1 = (int *)*param_1, piVar1 != (int *)0x0)) {
    if (*(short *)*piVar1 == 0) {
      FUN_00444732(piVar1);
    }
    else if (*(short *)*piVar1 == 1) {
      FUN_00442920(piVar1);
    }
    FUN_004c01da();
  }
  FUN_00435af9(param_1);
  return;
}


