
/* ==== FUN_00401790 @ 00401790 ==== 
 * signature: undefined4 __cdecl FUN_00401790(int param_1, int param_2, int param_3, undefined4 * param_4)
 * body: 00401790-00401818
 */

undefined4 __cdecl FUN_00401790(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  int *piVar1;
  int unaff_retaddr;
  
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0xc) + 0xc))(*(int **)(param_1 + 0xc),0x40);
  if (piVar1 == (int *)0x0) {
    return 0x80040002;
  }
  *piVar1 = (int)&PTR_FUN_00524000;
  piVar1[1] = *(int *)(*(int *)(param_1 + 0xc) + 0xc);
  piVar1[2] = param_1;
  piVar1[5] = 0;
  piVar1[6] = unaff_retaddr;
  piVar1[7] = param_1;
  piVar1[8] = param_2;
  piVar1[9] = param_3;
  piVar1[10] = (int)param_4;
  piVar1[0xb] = 0;
  (**(code **)(*piVar1 + 4))(piVar1);
  if (piVar1 != (int *)0x0) {
    piVar1[4] = *(int *)(param_1 + 0x28);
    *(int **)(param_1 + 0x28) = piVar1;
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  *param_4 = piVar1;
  return 0;
}


