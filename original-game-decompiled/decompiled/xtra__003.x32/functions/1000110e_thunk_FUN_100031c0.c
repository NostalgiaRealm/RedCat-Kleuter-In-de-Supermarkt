
/* ==== thunk_FUN_100031c0 @ 1000110e ==== 
 * signature: undefined __stdcall thunk_FUN_100031c0(undefined4 * param_1, undefined4 param_2, undefined4 param_3)
 * body: 1000110e-10001112
 * thunk to: FUN_100031c0
 */

void thunk_FUN_100031c0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1[1] + 0x1c) = param_2;
  uVar1 = (**(code **)*param_1)(param_1,&DAT_100101a0,param_3);
  thunk_FUN_100035d0(uVar1);
  return;
}


