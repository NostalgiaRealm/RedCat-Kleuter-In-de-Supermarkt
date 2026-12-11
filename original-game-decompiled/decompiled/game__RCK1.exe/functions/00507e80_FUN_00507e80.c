
/* ==== FUN_00507e80 @ 00507e80 ==== 
 * signature: uint __stdcall FUN_00507e80(undefined * param_1)
 * body: 00507e80-00507f9e
 */

uint FUN_00507e80(undefined *param_1)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 unaff_retaddr;
  int iStack_4;
  
  if (param_1[0x36] == '\0') {
    return 0x80040014;
  }
  param_1[0x36] = 0;
  uVar2 = (**(code **)(**(int **)(param_1 + 0x14) + 0x48))(*(int **)(param_1 + 0x14),param_1);
  if (uVar2 == 0) {
    FUN_00401870((int)param_1);
    uVar2 = FUN_00507460((int)param_1);
    if ((((uVar2 == 0) && (uVar2 = FUN_005075f0((int *)param_1), uVar2 == 0)) &&
        ((*(int *)(param_1 + 0x30) == 0 ||
         (uVar2 = FUN_00509230(*(undefined4 **)(param_1 + 0x1c),FUN_00507e00,&stack0xffffffec),
         uVar2 == 0)))) &&
       ((uVar2 = FUN_004018d0((int)param_1), uVar2 == 0 &&
        (uVar2 = FUN_00509230(*(undefined4 **)(param_1 + 0x1c),FUN_00507e20,&stack0xffffffec),
        uVar2 == 0)))) {
      (**(code **)(**(int **)(param_1 + 0x14) + 0x50))(*(int **)(param_1 + 0x14));
      if (iStack_4 == 0) {
LAB_00507f72:
        param_1[0x34] = 1;
        piVar1 = *(int **)(param_1 + 0x30);
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 0x20))(piVar1);
          (**(code **)(**(int **)(param_1 + 0x30) + 8))(*(int **)(param_1 + 0x30));
          *(undefined4 *)(param_1 + 0x30) = 0;
        }
        uVar2 = 0;
      }
      else {
        piVar1 = *(int **)(param_1 + 0x28);
        do {
          if (piVar1 == (int *)0x0) goto LAB_00507f72;
          piVar3 = (int *)(**(code **)(*piVar1 + 0x4c))(piVar1);
          uVar4 = (**(code **)(*piVar1 + 0x44))(piVar1,unaff_retaddr);
          uVar2 = (*(code *)param_1)(uVar4);
          piVar1 = piVar3;
        } while (uVar2 == 0);
      }
    }
  }
  return uVar2;
}


