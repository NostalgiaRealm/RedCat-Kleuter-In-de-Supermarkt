
/* ==== FUN_00453295 @ 00453295 ==== 
 * signature: undefined4 __stdcall FUN_00453295(int param_1, int * param_2)
 * body: 00453295-004532bc
 */

undefined4 FUN_00453295(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  *param_2 = *(int *)(iVar1 + 0x24);
  param_2[1] = *(int *)(iVar1 + 0x28);
  param_2[2] = *(int *)(iVar1 + 0x2c);
  piVar2 = (int *)*param_2;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))(piVar2);
  }
  return 0;
}


