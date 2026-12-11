
/* ==== FUN_00405c74 @ 00405c74 ==== 
 * signature: undefined __stdcall FUN_00405c74(uint * param_1)
 * body: 00405c74-00405cbf
 */

void FUN_00405c74(uint *param_1)

{
  if (param_1 != (uint *)0x0) {
    FUN_00405b36((int *)param_1);
    FUN_00405c26((int *)param_1);
    if (*(uint *)(*param_1 + 0x10) != 0) {
      FUN_00505024(*(uint *)(*param_1 + 0x10));
    }
    if (*(uint **)(*param_1 + 0x20) != (uint *)0x0) {
      FUN_0050472d(*(uint **)(*param_1 + 0x20));
    }
    if (*(uint **)(*param_1 + 0x24) != (uint *)0x0) {
      FUN_0050472d(*(uint **)(*param_1 + 0x24));
    }
    FUN_0050472d(param_1);
  }
  return;
}


