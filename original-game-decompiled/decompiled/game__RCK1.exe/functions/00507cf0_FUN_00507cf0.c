
/* ==== FUN_00507cf0 @ 00507cf0 ==== 
 * signature: int __stdcall FUN_00507cf0(int param_1)
 * body: 00507cf0-00507df4
 */

int FUN_00507cf0(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piStack_2c;
  int *piStack_28;
  undefined4 uStack_24;
  int *piStack_20;
  int local_10;
  int iStack_c;
  undefined4 *local_8;
  undefined4 local_4;
  
  local_8 = (undefined4 *)0x0;
  local_4 = 0;
  piVar1 = *(int **)(param_1 + 0x14);
  if (*(char *)(param_1 + 0x36) == '\0') {
    return -0x7ffbffec;
  }
  if (piVar1 == (int *)0x0) {
    return -0x7ffbffec;
  }
  piStack_20 = &local_10;
  uStack_24 = 0;
  piStack_28 = (int *)0x0;
  piStack_2c = (int *)0x0;
  iVar2 = (**(code **)(*piVar1 + 0x3c))(piVar1,0);
  if (iVar2 == 0) {
    iVar2 = FUN_00401790(param_1,local_10,iStack_c,local_8);
    if (iVar2 == 0) {
      iVar2 = (**(code **)(*piVar1 + 0x44))(piVar1,0,0,&uStack_24);
      if (iVar2 == 0) {
        (**(code **)(*piStack_2c + 8))(piStack_2c);
        if (((*(char *)(param_1 + 0x34) == '\0') && (piVar1 = (int *)(param_1 + 0x30), *piVar1 == 0)
            ) && ((*(byte *)(param_1 + 0x2c) & 1) == 0)) {
          iVar2 = FUN_00507510(param_1,piStack_28,*(int **)(param_1 + 0x18));
          if (iVar2 == 0) {
            (**(code **)(*(int *)*piVar1 + 0xc))((int *)*piVar1,0);
          }
          else {
            *piVar1 = 0;
          }
        }
        piVar1 = *(int **)(param_1 + 0x30);
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 0x18))(piVar1,0,0);
        }
        iVar2 = 0;
      }
    }
  }
  return iVar2;
}


