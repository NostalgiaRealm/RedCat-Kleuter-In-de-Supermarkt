
/* ==== FUN_10005470 @ 10005470 ==== 
 * signature: undefined4 __stdcall FUN_10005470(int param_1)
 * body: 10005470-100054dc
 */

undefined4 FUN_10005470(int param_1)

{
  int *piVar1;
  int iVar2;
  int unaff_retaddr;
  undefined1 *puVar3;
  undefined1 local_4 [4];
  
  puVar3 = local_4;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x3c);
  if (piVar1 == (int *)0x0) {
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x50) = 0xffffffda;
    return 0;
  }
  iVar2 = (**(code **)(*piVar1 + 0x28))(piVar1,local_4);
  if (iVar2 != 0) {
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x50) = 0xffffffdc;
    return 0;
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  (**(code **)(*piVar1 + 0x58))(piVar1,puVar3,unaff_retaddr + 0xc);
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x50) = 0;
  return 0;
}


