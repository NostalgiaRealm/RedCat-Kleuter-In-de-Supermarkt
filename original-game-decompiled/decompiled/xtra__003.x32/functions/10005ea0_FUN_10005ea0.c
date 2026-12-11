
/* ==== FUN_10005ea0 @ 10005ea0 ==== 
 * signature: undefined4 __stdcall FUN_10005ea0(int param_1, int param_2)
 * body: 10005ea0-10005f06
 */

undefined4 FUN_10005ea0(int param_1,int param_2)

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
  iVar2 = FUN_10005970(param_1,&DAT_100135f0);
  if (iVar2 != 0) {
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    (**(code **)(*piVar1 + 0x68))(piVar1,iVar2,param_2 + 0xc);
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x50) = 0;
  }
  return 0;
}


