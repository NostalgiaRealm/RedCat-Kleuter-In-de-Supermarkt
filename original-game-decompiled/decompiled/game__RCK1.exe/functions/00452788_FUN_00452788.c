
/* ==== FUN_00452788 @ 00452788 ==== 
 * signature: undefined4 __stdcall FUN_00452788(int param_1, undefined4 * param_2)
 * body: 00452788-0045279c
 */

undefined4 FUN_00452788(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x18) = *param_2;
  return 0;
}


