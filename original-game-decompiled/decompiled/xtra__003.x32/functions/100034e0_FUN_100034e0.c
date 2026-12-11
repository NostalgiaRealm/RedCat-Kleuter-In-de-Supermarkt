
/* ==== FUN_100034e0 @ 100034e0 ==== 
 * signature: undefined __stdcall FUN_100034e0(int param_1)
 * body: 100034e0-1000354d
 */

void FUN_100034e0(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar1 = *(int *)(param_1 + 4);
  if (*(int *)(iVar1 + 0x24) != 0) {
    local_8 = *(undefined4 *)(iVar1 + 0x40);
    local_4 = *(undefined4 *)(iVar1 + 0x44);
    (**(code **)(**(int **)(iVar1 + 0x24) + 0x30))(*(int **)(iVar1 + 0x24),&local_8);
  }
  piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x3c);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x2c))(piVar2);
    piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x3c);
    (**(code **)(*piVar2 + 0x10))(piVar2);
    piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x3c);
    (**(code **)(*piVar2 + 8))(piVar2);
  }
  piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x38);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
  }
  return;
}


