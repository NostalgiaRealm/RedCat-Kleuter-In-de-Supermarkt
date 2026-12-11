
/* ==== FUN_10004540 @ 10004540 ==== 
 * signature: undefined4 __stdcall FUN_10004540(int param_1, int param_2)
 * body: 10004540-1000456e
 */

undefined4 FUN_10004540(int param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  
  uVar1 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x44);
  *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(*(int *)(param_1 + 4) + 0x40);
  *(undefined4 *)(param_2 + 0x10) = uVar1;
  piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  (**(code **)(*piVar2 + 0x2c))(piVar2,(undefined4 *)(param_2 + 0xc));
  return 0;
}


