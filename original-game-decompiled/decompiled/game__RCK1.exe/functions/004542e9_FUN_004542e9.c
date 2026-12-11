
/* ==== FUN_004542e9 @ 004542e9 ==== 
 * signature: int __stdcall FUN_004542e9(int * param_1, int param_2, undefined4 param_3)
 * body: 004542e9-004543ba
 */

int FUN_004542e9(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  undefined4 local_8;
  
  iVar1 = param_1[1];
  sVar3 = 0;
  iVar5 = 0;
  if (*(int *)(iVar1 + 0x24) == 0) {
    piVar2 = *(int **)(iVar1 + 0x18);
    if (piVar2 == (int *)0x0) {
      iVar5 = -0x7ffbffad;
    }
    else {
      if (param_2 == 0) {
        if (*(int *)(iVar1 + 0x1c) != -1) {
          uVar4 = FUN_00422b4a(piVar2,*(int *)(iVar1 + 0x1c));
          sVar3 = (short)uVar4;
        }
        if (sVar3 == 0) {
          *(undefined4 *)(iVar1 + 0x24) = 1;
        }
        else {
          iVar5 = -0x7ffbffad;
        }
      }
      else if (param_2 == 1) {
        iVar5 = -0x7ffbffab;
      }
      else if (param_2 == 2) {
        if (*(int *)(iVar1 + 0x1c) != -1) {
          uVar4 = FUN_004226f6(piVar2,*(int *)(iVar1 + 0x1c),*(int *)(iVar1 + 0x28));
          sVar3 = (short)uVar4;
        }
        if (sVar3 == 0) {
          *(undefined4 *)(iVar1 + 0x24) = 2;
        }
        else {
          iVar5 = -0x7ffbffad;
        }
      }
      if (iVar5 == 0) {
        *(int *)(iVar1 + 0x20) = param_2;
        *(undefined4 *)(iVar1 + 0x2c) = param_3;
        *(undefined4 *)(iVar1 + 0x30) = 0;
        iVar5 = (**(code **)(*param_1 + 0x20))(param_1,&local_8);
        if (iVar5 == 0) {
          *(undefined4 *)(iVar1 + 0x30) = local_8;
        }
      }
    }
  }
  else {
    iVar5 = -0x7ffbffaf;
  }
  return iVar5;
}


