
/* ==== FUN_0043b8ee @ 0043b8ee ==== 
 * signature: undefined __stdcall FUN_0043b8ee(int param_1, undefined4 param_2)
 * body: 0043b8ee-0043b91d
 */

void FUN_0043b8ee(int param_1,undefined4 param_2)

{
  FUN_0050473d((undefined4 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 8) = param_2;
  *(int *)(param_1 + 0x5156) = *(int *)(param_1 + 0x5156) + 1;
  FUN_0050473d((undefined4 *)(param_1 + 0x551a));
  return;
}


