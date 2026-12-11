
/* ==== FUN_0050c300 @ 0050c300 ==== 
 * signature: int * __cdecl FUN_0050c300(int * param_1)
 * body: 0050c300-0050c32f
 */

int * __cdecl FUN_0050c300(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0xc))(param_1,0x10);
  if (piVar1 != (int *)0x0) {
    *piVar1 = (int)&PTR_FUN_00527128;
    piVar1[1] = (int)param_1;
    piVar1[2] = 0;
    piVar1[3] = 0;
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  return piVar1;
}


