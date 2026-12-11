
/* ==== FUN_00506720 @ 00506720 ==== 
 * signature: int __stdcall FUN_00506720(undefined4 * param_1)
 * body: 00506720-00506789
 */

int FUN_00506720(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  iVar2 = param_1[4] + -1;
  param_1[4] = iVar2;
  if (iVar2 == 0) {
    piVar1 = (int *)param_1[1];
    if (0 < *(short *)((int)param_1 + 0x16)) {
      iVar5 = 0;
      do {
        iVar4 = iVar4 + 1;
        iVar3 = param_1[6] + iVar5;
        iVar5 = iVar5 + 0xc;
        FUN_005063e0((int)param_1,iVar3);
      } while (iVar4 < *(short *)((int)param_1 + 0x16));
    }
    (**(code **)(*piVar1 + 0x10))(piVar1,param_1[6]);
    FUN_00505f20(param_1);
    (**(code **)(*piVar1 + 0x10))(piVar1,param_1);
  }
  return iVar2;
}


