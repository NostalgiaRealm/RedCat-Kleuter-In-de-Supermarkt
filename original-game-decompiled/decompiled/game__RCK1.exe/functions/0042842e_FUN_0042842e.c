
/* ==== FUN_0042842e @ 0042842e ==== 
 * signature: undefined4 __stdcall FUN_0042842e(undefined4 param_1, uint * param_2)
 * body: 0042842e-00428442
 */

undefined4 FUN_0042842e(undefined4 param_1,uint *param_2)

{
  undefined4 uVar1;
  
  if (param_2 == (uint *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_0050506e(param_2);
  }
  return uVar1;
}


