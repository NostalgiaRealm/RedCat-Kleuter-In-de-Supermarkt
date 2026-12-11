
/* ==== FUN_10004580 @ 10004580 ==== 
 * signature: undefined4 __stdcall FUN_10004580(int param_1, int param_2)
 * body: 10004580-100045b1
 */

undefined4 FUN_10004580(int param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  (**(code **)(*piVar1 + 0x58))(piVar1,*(undefined4 *)(*(int *)(param_1 + 4) + 0x50),param_2 + 0xc);
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  (**(code **)(*piVar1 + 0x2c))(piVar1,param_2 + 0xc);
  return 0;
}


