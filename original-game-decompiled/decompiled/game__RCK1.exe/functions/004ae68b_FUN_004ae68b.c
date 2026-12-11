
/* ==== FUN_004ae68b @ 004ae68b ==== 
 * signature: undefined4 __stdcall FUN_004ae68b(int param_1, undefined4 param_2)
 * body: 004ae68b-004ae69a
 */

undefined4 FUN_004ae68b(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xc) = param_2;
  return 0;
}


