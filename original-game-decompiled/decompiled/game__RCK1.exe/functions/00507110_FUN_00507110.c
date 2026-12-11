
/* ==== FUN_00507110 @ 00507110 ==== 
 * signature: undefined4 __stdcall FUN_00507110(int param_1, undefined4 param_2, undefined4 * param_3)
 * body: 00507110-0050713a
 */

undefined4 FUN_00507110(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  *param_3 = 0;
  puVar1 = *(undefined4 **)(param_1 + 0x10);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = (**(code **)*puVar1)(puVar1,param_2,param_3);
    return uVar2;
  }
  return 0x80040004;
}


