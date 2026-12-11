
/* ==== FUN_00509600 @ 00509600 ==== 
 * signature: undefined __cdecl FUN_00509600(undefined4 param_1, int param_2, int * param_3)
 * body: 00509600-00509628
 */

void __cdecl FUN_00509600(undefined4 param_1,int param_2,int *param_3)

{
  int *piVar1;
  
  if (param_2 != 0) {
    piVar1 = *(int **)(param_2 + 8);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
    }
    *(int **)(param_2 + 8) = param_3;
    if (param_3 != (int *)0x0) {
      (**(code **)(*param_3 + 4))(param_3);
    }
  }
  return;
}


