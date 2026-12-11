
/* ==== FUN_10003770 @ 10003770 ==== 
 * signature: undefined4 __stdcall FUN_10003770(undefined4 param_1, int * param_2)
 * body: 10003770-100037a0
 */

undefined4 FUN_10003770(undefined4 param_1,int *param_2)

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


