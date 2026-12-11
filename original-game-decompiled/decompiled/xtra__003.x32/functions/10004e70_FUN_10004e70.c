
/* ==== FUN_10004e70 @ 10004e70 ==== 
 * signature: undefined4 __stdcall FUN_10004e70(int param_1)
 * body: 10004e70-10004eeb
 */

undefined4 FUN_10004e70(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x3c);
  if (piVar1 != (int *)0x0) {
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
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x50) = 0;
    return 0;
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x50) = 0xffffffda;
  return 0;
}


