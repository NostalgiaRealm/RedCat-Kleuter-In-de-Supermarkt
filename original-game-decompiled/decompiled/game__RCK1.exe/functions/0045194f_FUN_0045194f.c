
/* ==== FUN_0045194f @ 0045194f ==== 
 * signature: undefined4 __stdcall FUN_0045194f(int param_1, undefined4 param_2, undefined4 * param_3)
 * body: 0045194f-00451973
 */

undefined4 FUN_0045194f(int param_1,undefined4 param_2,undefined4 *param_3)

{
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x28);
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x28) = param_2;
  return 0;
}


