
/* ==== FUN_00507460 @ 00507460 ==== 
 * signature: uint __cdecl FUN_00507460(int param_1)
 * body: 00507460-00507508
 */

uint __cdecl FUN_00507460(int param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  char cStack_5;
  int *piStack_4;
  
  *(undefined1 *)(param_1 + 0x37) = 0;
  FUN_00509110((int *)(param_1 + 0x1c),*(int **)(param_1 + 0xc));
  uVar3 = FUN_00509070(param_1 + 0x1c,*(int **)(param_1 + 0xc));
  if (uVar3 == 0) {
    piVar4 = *(int **)(param_1 + 0x28);
    while (piVar2 = piVar4, piVar2 != (int *)0x0) {
      piVar4 = (int *)(**(code **)(*piVar2 + 0x4c))(piVar2);
      iVar5 = (**(code **)(*piVar2 + 0x44))(piVar2);
      piVar1 = *(int **)(param_1 + 0x30);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x18))(piVar1,0,0);
      }
      if ((iVar5 != 0) &&
         (iVar5 = (**(code **)(*piVar2 + 0x30))(piVar2,iVar5,&piStack_4), iVar5 == 0)) {
        uVar3 = FUN_00509090(*(undefined4 **)(param_1 + 0x1c),*(int **)(param_1 + 0xc),piStack_4,
                             piVar2,&cStack_5);
        if (uVar3 != 0) {
          return uVar3;
        }
        if (cStack_5 != '\0') {
          *(undefined1 *)(param_1 + 0x37) = 1;
        }
      }
    }
    uVar3 = 0;
  }
  return uVar3;
}


