
/* ==== FUN_10003810 @ 10003810 ==== 
 * signature: undefined4 __stdcall FUN_10003810(undefined4 param_1, int * param_2)
 * body: 10003810-10003840
 */

undefined4 FUN_10003810(undefined4 param_1,int *param_2)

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


