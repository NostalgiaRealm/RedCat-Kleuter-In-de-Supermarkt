
/* ==== FUN_004b6063 @ 004b6063 ==== 
 * signature: undefined4 __stdcall FUN_004b6063(undefined4 param_1, int param_2, undefined4 param_3, undefined4 param_4)
 * body: 004b6063-004b6079
 */

undefined4 FUN_004b6063(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_2 + 0x14) = param_3;
  *(undefined4 *)(param_2 + 0x10) = param_4;
  return 0;
}


