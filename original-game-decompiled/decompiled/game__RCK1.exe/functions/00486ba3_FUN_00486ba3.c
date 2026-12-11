
/* ==== FUN_00486ba3 @ 00486ba3 ==== 
 * signature: undefined __stdcall FUN_00486ba3(uint * param_1)
 * body: 00486ba3-00486bc9
 */

void FUN_00486ba3(uint *param_1)

{
  if (*(int *)(*param_1 + 0x18) != 0) {
    FUN_00486b3f((int *)param_1);
  }
  FUN_0050472d(*(uint **)(*param_1 + 0x10));
  FUN_0050472d(param_1);
  return;
}


