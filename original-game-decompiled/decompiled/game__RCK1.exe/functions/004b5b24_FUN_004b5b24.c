
/* ==== FUN_004b5b24 @ 004b5b24 ==== 
 * signature: undefined4 __stdcall FUN_004b5b24(int param_1, undefined4 param_2)
 * body: 004b5b24-004b5b33
 */

undefined4 FUN_004b5b24(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x1c) = param_2;
  return 0;
}


