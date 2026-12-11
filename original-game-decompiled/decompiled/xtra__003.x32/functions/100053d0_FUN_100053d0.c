
/* ==== FUN_100053d0 @ 100053d0 ==== 
 * signature: undefined4 __stdcall FUN_100053d0(int param_1, int param_2)
 * body: 100053d0-10005417
 */

undefined4 FUN_100053d0(int param_1,int param_2)

{
  int *piVar1;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 8);
  local_4 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0xc);
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  (**(code **)(*piVar1 + 0x34))(piVar1,&local_8,*(int *)(param_1 + 4) + 0x4c);
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x50) = 0;
  return 0;
}


