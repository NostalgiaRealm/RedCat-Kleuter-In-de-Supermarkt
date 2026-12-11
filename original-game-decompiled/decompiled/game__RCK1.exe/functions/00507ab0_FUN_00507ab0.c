
/* ==== FUN_00507ab0 @ 00507ab0 ==== 
 * signature: uint __stdcall FUN_00507ab0(int param_1)
 * body: 00507ab0-00507b06
 */

uint FUN_00507ab0(int param_1)

{
  int *piVar1;
  uint uVar2;
  
  if (*(char *)(param_1 + 0x36) != '\0') {
    return 0x80040014;
  }
  *(undefined1 *)(param_1 + 0x36) = 1;
  if (*(char *)(param_1 + 0x35) == '\0') {
    if ((*(int *)(param_1 + 0x20) != 0) &&
       (piVar1 = *(int **)(param_1 + 0x14), piVar1 != (int *)0x0)) {
      (**(code **)(*piVar1 + 0x30))(piVar1,*(int *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24))
      ;
    }
    *(undefined1 *)(param_1 + 0x35) = 1;
  }
  uVar2 = (**(code **)(**(int **)(param_1 + 0x14) + 0x38))(*(int **)(param_1 + 0x14));
  return (uVar2 == 0) - 1 & uVar2;
}


