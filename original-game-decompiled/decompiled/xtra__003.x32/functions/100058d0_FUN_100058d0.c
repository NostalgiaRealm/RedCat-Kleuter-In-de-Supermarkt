
/* ==== FUN_100058d0 @ 100058d0 ==== 
 * signature: undefined4 __stdcall FUN_100058d0(int param_1, int param_2)
 * body: 100058d0-10005943
 */

undefined4 FUN_100058d0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 4);
  if (*(int *)(iVar2 + 0x3c) == 0) {
    *(undefined4 *)(iVar2 + 0x50) = 0xffffffda;
    return 0;
  }
  if (*(int *)(iVar2 + 0x48) == 2) {
    *(undefined4 *)(iVar2 + 0x50) = 0xffffff84;
    return 0;
  }
  iVar2 = FUN_10005970(param_1,&DAT_100133d4);
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  iVar2 = (**(code **)(*piVar1 + 0x68))(piVar1,iVar2,param_2 + 0xc);
  if (iVar2 != 0) {
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x50) = 0xffffffdc;
    return 0;
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x50) = 0;
  return 0;
}


