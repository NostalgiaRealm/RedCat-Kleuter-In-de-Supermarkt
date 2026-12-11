
/* ==== FUN_00409312 @ 00409312 ==== 
 * signature: undefined __stdcall FUN_00409312(int param_1)
 * body: 00409312-0040933b
 */

void FUN_00409312(int param_1)

{
  if ((**(int **)(param_1 + 0x20) != 0) &&
     ((*(byte *)((int)*(int **)(param_1 + 0x20) + 10) & 0x10) != 0)) {
    FUN_00408af8(param_1,*(int *)(param_1 + 4),'\0');
  }
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return;
}


