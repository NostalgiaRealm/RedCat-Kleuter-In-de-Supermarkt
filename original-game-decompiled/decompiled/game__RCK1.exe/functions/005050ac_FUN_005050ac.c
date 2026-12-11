
/* ==== FUN_005050ac @ 005050ac ==== 
 * signature: uint __stdcall FUN_005050ac(uint * param_1)
 * body: 005050ac-005050d1
 */

uint FUN_005050ac(uint *param_1)

{
  uint uVar1;
  
  DAT_0052c568 = 0;
  uVar1 = FUN_0050f200(param_1);
  if (uVar1 == 0) {
    uVar1 = *param_1;
  }
  else {
    uVar1 = FUN_0050f2b0(param_1);
  }
  return uVar1;
}


