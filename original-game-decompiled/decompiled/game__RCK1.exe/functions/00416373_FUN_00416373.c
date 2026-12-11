
/* ==== FUN_00416373 @ 00416373 ==== 
 * signature: uint __stdcall FUN_00416373(undefined4 param_1)
 * body: 00416373-00416393
 */

uint FUN_00416373(undefined4 param_1)

{
  uint uVar1;
  
  uVar1 = FUN_0041632e(param_1);
  uVar1 = uVar1 & 0xffffff00;
  if (DAT_0052f748 == 0) {
    uVar1 = FUN_00415e6e(param_1);
  }
  return uVar1;
}


