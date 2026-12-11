
/* ==== FUN_0040a3b6 @ 0040a3b6 ==== 
 * signature: undefined __stdcall FUN_0040a3b6(int param_1)
 * body: 0040a3b6-0040a3d8
 */

void FUN_0040a3b6(int param_1)

{
  if (*(short *)(param_1 + 8) != 0) {
    *(int *)(param_1 + 0x46) = *(int *)(param_1 + 0x46) + (int)*(short *)(param_1 + 0x28);
    *(undefined2 *)(param_1 + 0x50) = *(undefined2 *)(param_1 + 0x4a);
    *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0x46);
  }
  return;
}


