
/* ==== FUN_0052071b @ 0052071b ==== 
 * signature: undefined __stdcall FUN_0052071b(int param_1, int * param_2)
 * body: 0052071b-00520745
 */

void FUN_0052071b(int param_1,int *param_2)

{
  if ((param_2 != (int *)0x0) && (*param_2 != 0)) {
    FUN_005207b4((undefined1 *)param_2,0x38);
    if (*(short *)(param_1 + 4) != 0) {
      *(short *)(param_1 + 4) = *(short *)(param_1 + 4) + -1;
    }
  }
  return;
}


