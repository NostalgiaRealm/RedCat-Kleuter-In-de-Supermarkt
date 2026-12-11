
/* ==== FUN_004569d6 @ 004569d6 ==== 
 * signature: uint __stdcall FUN_004569d6(int * param_1)
 * body: 004569d6-004569ef
 */

uint FUN_004569d6(int *param_1)

{
  uint uVar1;
  
  if (*param_1 == 1) {
    uVar1 = FUN_005050ac((uint *)param_1[1]);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


