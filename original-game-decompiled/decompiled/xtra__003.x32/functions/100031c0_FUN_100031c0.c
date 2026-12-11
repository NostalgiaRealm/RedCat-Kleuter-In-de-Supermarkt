
/* ==== FUN_100031c0 @ 100031c0 ==== 
 * signature: undefined __stdcall FUN_100031c0(undefined4 * param_1, undefined4 param_2, undefined4 param_3)
 * body: 100031c0-100031e5
 */

void FUN_100031c0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1[1] + 0x1c) = param_2;
  uVar1 = (**(code **)*param_1)(param_1,&DAT_100101a0,param_3);
  thunk_FUN_100035d0(uVar1);
  return;
}


