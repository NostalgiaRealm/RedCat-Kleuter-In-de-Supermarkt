
/* ==== FUN_0050a8c0 @ 0050a8c0 ==== 
 * signature: undefined __cdecl FUN_0050a8c0(int param_1)
 * body: 0050a8c0-0050a95d
 */

void __cdecl FUN_0050a8c0(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *unaff_ESI;
  int *apiStack_10 [2];
  undefined1 local_8 [8];
  
  piVar1 = *(int **)(param_1 + 0x14);
  if (piVar1 != (int *)0x0) {
    iVar3 = (**(code **)(*piVar1 + 0x20))(piVar1,local_8);
    piVar2 = apiStack_10[0];
    while (iVar3 == 0) {
      apiStack_10[0] = piVar2;
      piVar4 = (int *)FUN_005096b0(param_1,piVar2);
      if (piVar4 != (int *)0x0) {
        iVar3 = (**(code **)(*piVar4 + 0x20))(piVar4,&stack0xffffffe8);
        while (iVar3 == 0) {
          FUN_0050a180(param_1,unaff_ESI);
          iVar3 = (**(code **)(*piVar4 + 0x24))(piVar4,&stack0xffffffe8);
        }
      }
      FUN_00506bf0((int)piVar2,2);
      iVar3 = (**(code **)(*piVar1 + 0x24))(piVar1,apiStack_10);
      piVar2 = apiStack_10[0];
    }
    (**(code **)(**(int **)(param_1 + 0x14) + 0xc))(*(int **)(param_1 + 0x14));
    (**(code **)(**(int **)(param_1 + 0x14) + 8))(*(int **)(param_1 + 0x14));
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}


