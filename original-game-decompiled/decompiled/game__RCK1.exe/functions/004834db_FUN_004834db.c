
/* ==== FUN_004834db @ 004834db ==== 
 * signature: undefined __stdcall FUN_004834db(int * param_1)
 * body: 004834db-004834f8
 */

void FUN_004834db(int *param_1)

{
  if (param_1 != (int *)0x0) {
    *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
    if (((int *)*param_1)[1] < 1) {
      (**(code **)(*(int *)*param_1 + 0xc))(param_1);
    }
  }
  return;
}


