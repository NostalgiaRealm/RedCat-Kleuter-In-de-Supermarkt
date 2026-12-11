
/* ==== FUN_004aeeb8 @ 004aeeb8 ==== 
 * signature: undefined4 __stdcall FUN_004aeeb8(int param_1, undefined4 param_2)
 * body: 004aeeb8-004aeec7
 */

undefined4 FUN_004aeeb8(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xc) = param_2;
  return 0;
}


