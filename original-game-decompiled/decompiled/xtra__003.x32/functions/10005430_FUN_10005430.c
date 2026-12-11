
/* ==== FUN_10005430 @ 10005430 ==== 
 * signature: undefined4 __stdcall FUN_10005430(int param_1, int param_2)
 * body: 10005430-1000545c
 */

undefined4 FUN_10005430(int param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  (**(code **)(*piVar1 + 0x58))(piVar1,*(undefined4 *)(*(int *)(param_1 + 4) + 0x4c),param_2 + 0xc);
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x50) = 0;
  return 0;
}


