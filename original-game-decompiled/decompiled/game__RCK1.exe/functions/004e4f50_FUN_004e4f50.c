
/* ==== FUN_004e4f50 @ 004e4f50 ==== 
 * signature: int __stdcall FUN_004e4f50(int * param_1, int * param_2, int * param_3)
 * body: 004e4f50-004e5050
 */

int FUN_004e4f50(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar3 = *param_1;
  local_c = 0;
  piVar1 = (int *)(iVar3 + 0x5f8a);
  if ((*piVar1 == 0) && ((*(byte *)(iVar3 + 0x5f72) & 2) == 0)) {
    local_c = FUN_004e5051(param_1,param_2,param_3);
    if (*(int **)(iVar3 + 0x5f76) != (int *)0x0) {
      FUN_004e4093(*(int **)(iVar3 + 0x5f76),param_2);
    }
  }
  else {
    piVar2 = (int *)(iVar3 + 0x5f76);
    local_8 = -1;
    if (*piVar2 == 0) {
      piVar4 = FUN_004e3feb(param_1,(undefined4 *)(iVar3 + 0x5f66));
      *piVar2 = (int)piVar4;
      *piVar1 = 0;
    }
    if ((uint *)*piVar2 != (uint *)0x0) {
      local_8 = FUN_004e40a3((uint *)*piVar2,param_2,param_3,1);
      if (local_8 == -1) {
        FUN_004e793d(param_1);
        if (*piVar2 == 0) {
          piVar4 = FUN_004e3feb(param_1,(undefined4 *)(iVar3 + 0x5f66));
          *piVar2 = (int)piVar4;
        }
        if ((uint *)*piVar2 != (uint *)0x0) {
          local_8 = FUN_004e40a3((uint *)*piVar2,param_2,param_3,1);
        }
      }
    }
    if (local_8 == -1) {
      local_c = FUN_004e5051(param_1,param_2,param_3);
    }
    else {
      *piVar1 = 1;
    }
  }
  FUN_004e5124(param_1,param_2);
  return local_c;
}


