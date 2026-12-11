
/* ==== FUN_00401230 @ 00401230 ==== 
 * signature: int __stdcall FUN_00401230(int param_1)
 * body: 00401230-0040128a
 */

int FUN_00401230(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x3c);
  if ((piVar1 != (int *)0x0) && (iVar2 = (**(code **)(*piVar1 + 0x18))(piVar1), iVar2 != 1)) {
    return iVar2;
  }
  if (0 < *(int *)(param_1 + 0x2c)) {
    return -0x7ffbfffd;
  }
  iVar2 = FUN_004011a0(param_1);
  if (iVar2 == 0) {
    if ((*(byte *)(param_1 + 0x38) & 2) != 0) {
      return -0x7ffbfffd;
    }
    if (*(code **)(param_1 + 0x24) == (code *)0x0) {
      return -0x7ffbfffd;
    }
    iVar2 = (**(code **)(param_1 + 0x24))();
    return iVar2;
  }
  return 0;
}


