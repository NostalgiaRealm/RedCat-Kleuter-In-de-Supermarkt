
/* ==== FUN_004b5b34 @ 004b5b34 ==== 
 * signature: undefined4 __stdcall FUN_004b5b34(int param_1, long * param_2)
 * body: 004b5b34-004b5b60
 */

undefined4 FUN_004b5b34(int param_1,long *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 == (int *)0x0) {
    uVar2 = 0x800412e6;
  }
  else if (*(int *)(param_1 + 0x18) == -1) {
    uVar2 = (**(code **)(*piVar1 + 0x1c))(piVar1);
  }
  else {
    uVar2 = FUN_004b6432(param_1,param_2);
  }
  return uVar2;
}


