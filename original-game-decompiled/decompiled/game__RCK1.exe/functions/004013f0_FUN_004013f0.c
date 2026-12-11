
/* ==== FUN_004013f0 @ 004013f0 ==== 
 * signature: uint __stdcall FUN_004013f0(int param_1, int * param_2, int * param_3)
 * body: 004013f0-0040149c
 */

uint FUN_004013f0(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 8);
  piVar2 = *(int **)(param_1 + 0x3c);
  if ((piVar2 != (int *)0x0) &&
     (uVar3 = (**(code **)(*piVar2 + 0x28))(piVar2,param_2,param_3), uVar3 != 1)) {
    return uVar3;
  }
  piVar2 = (int *)(param_1 + 0x34);
  if (*piVar2 == 0) {
    iVar4 = FUN_00506af0(param_2,(uint *)s_XtraClassInfo_00528084);
    if (iVar4 == 0) {
      (**(code **)(*param_2 + 0x1c))(param_2,s_XtraClassInfo_00528084);
    }
    else {
      uVar3 = FUN_004010b0(param_1);
      if (uVar3 != 0) {
        return uVar3;
      }
      if (*(code **)(param_1 + 0x28) == (code *)0x0) {
        return 0x8004000a;
      }
      uVar3 = (**(code **)(param_1 + 0x28))(*(undefined4 *)(iVar1 + 0xc),piVar2);
      if (uVar3 != 0) {
        return uVar3;
      }
    }
  }
  *param_3 = *piVar2;
  return 0;
}


