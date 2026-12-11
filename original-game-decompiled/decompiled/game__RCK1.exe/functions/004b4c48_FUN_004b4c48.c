
/* ==== FUN_004b4c48 @ 004b4c48 ==== 
 * signature: undefined4 __stdcall FUN_004b4c48(int param_1)
 * body: 004b4c48-004b4c74
 */

undefined4 FUN_004b4c48(int param_1)

{
  *(undefined4 *)(param_1 + 0x102c) = (void *)(param_1 + 0x18);
  _memset((void *)(param_1 + 0x18),0x1014,0);
  FUN_004bbd51(*(int **)(param_1 + 0x102c));
  return 0;
}


