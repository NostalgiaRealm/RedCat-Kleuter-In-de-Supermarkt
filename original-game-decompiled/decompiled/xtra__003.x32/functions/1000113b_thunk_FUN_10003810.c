
/* ==== thunk_FUN_10003810 @ 1000113b ==== 
 * signature: undefined4 __stdcall thunk_FUN_10003810(undefined4 param_1, int * param_2)
 * body: 1000113b-1000113f
 * thunk to: FUN_10003810
 */

undefined4 thunk_FUN_10003810(undefined4 param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *param_2 = 0;
  }
  piVar1 = (int *)param_2[1];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_2[1] = 0;
  }
  return 0;
}


