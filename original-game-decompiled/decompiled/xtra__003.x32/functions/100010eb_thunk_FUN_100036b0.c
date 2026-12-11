
/* ==== thunk_FUN_100036b0 @ 100010eb ==== 
 * signature: undefined4 __stdcall thunk_FUN_100036b0(undefined4 param_1, int * param_2)
 * body: 100010eb-100010ef
 * thunk to: FUN_100036b0
 */

undefined4 thunk_FUN_100036b0(undefined4 param_1,int *param_2)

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
  piVar1 = (int *)param_2[2];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_2[2] = 0;
  }
  return 0;
}


