
/* ==== FUN_00471287 @ 00471287 ==== 
 * signature: undefined __stdcall FUN_00471287(int param_1)
 * body: 00471287-00471297
 */

void FUN_00471287(int param_1)

{
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + (int)*(short *)(param_1 + 0x18);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) - (int)*(short *)(param_1 + 0x18);
  return;
}


