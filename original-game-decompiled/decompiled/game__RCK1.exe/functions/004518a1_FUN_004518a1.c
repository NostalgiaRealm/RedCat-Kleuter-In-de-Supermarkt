
/* ==== FUN_004518a1 @ 004518a1 ==== 
 * signature: int __stdcall FUN_004518a1(int param_1, byte param_2, int * param_3)
 * body: 004518a1-0045194e
 */

int FUN_004518a1(int param_1,byte param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int *local_8;
  
  iVar2 = 0;
  local_8 = (int *)0x0;
  if (param_3 != (int *)0x0) {
    *param_3 = 0;
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  if ((piVar1 == (int *)0x0) || ((param_2 & 5) == 0)) {
    if ((param_2 & 4) == 0) {
      if (*(int *)(*(int *)(param_1 + 4) + 0x20) == 0) {
        iVar2 = FUN_004517a0(param_1,1,(int *)0x0);
        if (iVar2 != 0) {
          return iVar2;
        }
        if (*(int *)(*(int *)(param_1 + 4) + 0x20) == 0) {
          return 0;
        }
      }
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
      iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,0,&local_8);
      if ((iVar2 == 0) && (local_8 != (int *)0x0)) {
        piVar1 = (int *)(*(int *)(param_1 + 4) + 0x24);
        if (*piVar1 == 0) {
          *piVar1 = (int)local_8;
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
  else if (param_3 != (int *)0x0) {
    *param_3 = (int)piVar1;
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  return iVar2;
}


