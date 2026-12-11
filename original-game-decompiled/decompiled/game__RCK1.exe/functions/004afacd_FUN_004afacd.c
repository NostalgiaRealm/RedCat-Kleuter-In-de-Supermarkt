
/* ==== FUN_004afacd @ 004afacd ==== 
 * signature: undefined4 __stdcall FUN_004afacd(int param_1, undefined4 param_2)
 * body: 004afacd-004afadf
 */

undefined4 FUN_004afacd(int param_1,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x18) = param_2;
  return 0;
}


