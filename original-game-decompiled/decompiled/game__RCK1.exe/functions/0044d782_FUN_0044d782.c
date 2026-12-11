
/* ==== FUN_0044d782 @ 0044d782 ==== 
 * signature: undefined4 __stdcall FUN_0044d782(undefined4 * param_1, undefined4 * param_2)
 * body: 0044d782-0044d7a6
 */

undefined4 FUN_0044d782(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (param_1 == (undefined4 *)0x0) {
    uVar1 = 0x800407d3;
  }
  else {
    *param_2 = 0;
    uVar1 = (**(code **)*param_1)(param_1,&DAT_005252f0,param_2);
  }
  return uVar1;
}


