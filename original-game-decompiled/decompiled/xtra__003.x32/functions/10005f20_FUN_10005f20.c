
/* ==== FUN_10005f20 @ 10005f20 ==== 
 * signature: undefined4 __stdcall FUN_10005f20(int param_1, int param_2)
 * body: 10005f20-10006009
 */

undefined4 FUN_10005f20(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined1 *puStack_218;
  undefined4 uStack_214;
  BYTE aBStack_120 [32];
  undefined1 local_100 [256];
  
  iVar2 = *(int *)(param_1 + 4);
  if (*(int *)(iVar2 + 0x3c) == 0) {
    *(undefined4 *)(iVar2 + 0x50) = 0xffffffda;
    return 0;
  }
  if (*(int *)(iVar2 + 0x48) == 2) {
    *(undefined4 *)(iVar2 + 0x50) = 0xffffff84;
    return 0;
  }
  uStack_214 = 0x100;
  puStack_218 = local_100;
  (**(code **)(**(int **)(iVar2 + 0x24) + 0x44))();
  puStack_218 = *(undefined1 **)(*(int *)(param_2 + 0x18) + 0x10);
  uStack_214 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x14);
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  (**(code **)(*piVar1 + 0x44))(piVar1,&puStack_218,&stack0xfffffdf0,0x100);
  iVar2 = FUN_10005970(param_1,aBStack_120);
  if (iVar2 != 0) {
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    (**(code **)(*piVar1 + 0x68))(piVar1,iVar2,param_2 + 0xc);
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x50) = 0;
  }
  return 0;
}


