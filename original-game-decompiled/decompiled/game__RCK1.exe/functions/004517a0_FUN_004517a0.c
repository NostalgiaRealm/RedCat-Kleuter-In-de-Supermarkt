
/* ==== FUN_004517a0 @ 004517a0 ==== 
 * signature: int __stdcall FUN_004517a0(int param_1, byte param_2, int * param_3)
 * body: 004517a0-004518a0
 */

int FUN_004517a0(int param_1,byte param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *local_8;
  
  iVar3 = 0;
  local_8 = (int *)0x0;
  if (param_3 != (int *)0x0) {
    *param_3 = 0;
  }
  piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x20);
  if ((piVar2 == (int *)0x0) || ((param_2 & 5) == 0)) {
    if (((param_2 & 4) == 0) &&
       ((*(int *)(*(int *)(param_1 + 4) + 0x1c) != 0 ||
        ((iVar3 = FUN_0045170d(param_1,1,(int *)0x0), iVar3 == 0 &&
         (*(int *)(*(int *)(param_1 + 4) + 0x1c) != 0)))))) {
      iVar3 = *(int *)(param_1 + 4);
      iVar3 = (**(code **)(**(int **)(iVar3 + 0x1c) + 0xc))
                        (*(int **)(iVar3 + 0x1c),*(undefined4 *)(iVar3 + 0x2c),
                         *(undefined4 *)(iVar3 + 0x30),*(undefined4 *)(iVar3 + 0x34),&local_8);
      if ((iVar3 == 0) && (local_8 != (int *)0x0)) {
        iVar1 = FUN_0044f9a6();
        piVar2 = (int *)FUN_00508130(iVar1);
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0xc))(piVar2,FUN_004516a8,local_8);
          (**(code **)(*piVar2 + 8))(piVar2);
        }
        if (local_8 != (int *)0x0) {
          piVar2 = (int *)(*(int *)(param_1 + 4) + 0x20);
          if (*piVar2 == 0) {
            *piVar2 = (int)local_8;
            if (param_3 == (int *)0x0) {
              return 0;
            }
            (**(code **)(*local_8 + 4))(local_8);
          }
          if (param_3 != (int *)0x0) {
            *param_3 = (int)local_8;
          }
        }
      }
    }
  }
  else if (param_3 != (int *)0x0) {
    *param_3 = (int)piVar2;
    (**(code **)(*piVar2 + 4))(piVar2);
  }
  return iVar3;
}


