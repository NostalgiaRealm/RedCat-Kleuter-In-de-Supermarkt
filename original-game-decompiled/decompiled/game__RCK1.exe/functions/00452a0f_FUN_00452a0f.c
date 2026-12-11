
/* ==== FUN_00452a0f @ 00452a0f ==== 
 * signature: undefined4 __stdcall FUN_00452a0f(int param_1, undefined4 * param_2)
 * body: 00452a0f-00452a23
 */

undefined4 FUN_00452a0f(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x18) = *param_2;
  return 0;
}


