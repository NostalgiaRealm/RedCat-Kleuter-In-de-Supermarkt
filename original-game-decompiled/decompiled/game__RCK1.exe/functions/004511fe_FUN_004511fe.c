
/* ==== FUN_004511fe @ 004511fe ==== 
 * signature: uint __stdcall FUN_004511fe(undefined4 param_1, uint * param_2)
 * body: 004511fe-00451214
 */

uint FUN_004511fe(undefined4 param_1,uint *param_2)

{
  uint uVar1;
  
  if (param_2 == (uint *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_005050ac(param_2);
  }
  return uVar1;
}


