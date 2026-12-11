
/* ==== FUN_10006070 @ 10006070 ==== 
 * signature: undefined4 __stdcall FUN_10006070(int param_1)
 * body: 10006070-10006117
 */

undefined4 FUN_10006070(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x3c);
  if (piVar1 == (int *)0x0) {
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x50) = 0xffffffda;
    return 0;
  }
  (**(code **)(*piVar1 + 0x2c))(piVar1);
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x3c);
  (**(code **)(*piVar1 + 0x10))(piVar1);
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x50) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x4c) = 0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x3c);
  (**(code **)(*piVar1 + 8))(piVar1);
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x3c) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x48) = 0xffffffff;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  (**(code **)(*piVar1 + 100))(piVar1,&DAT_100133d4,*(int *)(param_1 + 4) + 0x40);
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x38);
  iVar2 = (**(code **)(*piVar1 + 0x2c))(piVar1);
  if (iVar2 != 0) {
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x50) = 0xffffffdc;
    return 0;
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x50) = 0;
  return 0;
}


