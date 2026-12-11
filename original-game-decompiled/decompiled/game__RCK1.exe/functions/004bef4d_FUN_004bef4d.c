
/* ==== FUN_004bef4d @ 004bef4d ==== 
 * signature: undefined __stdcall FUN_004bef4d(int * param_1)
 * body: 004bef4d-004bef6d
 */

void FUN_004bef4d(int *param_1)

{
  if ((int *)*param_1 != (int *)0x0) {
    *(undefined4 *)(*(int *)*param_1 + 0x2a) = 0;
    FUN_0042ac94((uint *)*param_1);
    *param_1 = 0;
  }
  return;
}


