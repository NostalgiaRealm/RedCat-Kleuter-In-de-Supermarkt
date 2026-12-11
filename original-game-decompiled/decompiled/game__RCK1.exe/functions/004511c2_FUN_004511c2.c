
/* ==== FUN_004511c2 @ 004511c2 ==== 
 * signature: undefined4 __stdcall FUN_004511c2(undefined4 param_1, uint * param_2)
 * body: 004511c2-004511d6
 */

undefined4 FUN_004511c2(undefined4 param_1,uint *param_2)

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


