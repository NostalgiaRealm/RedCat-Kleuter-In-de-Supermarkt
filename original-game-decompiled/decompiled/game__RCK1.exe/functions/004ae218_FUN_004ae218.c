
/* ==== FUN_004ae218 @ 004ae218 ==== 
 * signature: undefined4 __stdcall FUN_004ae218(int param_1, undefined4 param_2)
 * body: 004ae218-004ae227
 */

undefined4 FUN_004ae218(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xc) = param_2;
  return 0;
}


