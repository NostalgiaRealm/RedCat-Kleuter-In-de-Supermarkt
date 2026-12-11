
/* ==== FUN_004e8504 @ 004e8504 ==== 
 * signature: short __stdcall FUN_004e8504(uint * param_1, int param_2, int param_3, short param_4)
 * body: 004e8504-004e85d6
 */

short FUN_004e8504(uint *param_1,int param_2,int param_3,short param_4)

{
  int iVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int local_8;
  
  uVar3 = FUN_004e8428((int *)param_1);
  iVar4 = FUN_004e87b6((int *)param_1);
  iVar1 = iVar4 + 1;
  if ((iVar1 < (int)uVar3) || (sVar2 = FUN_004e8442(param_1,uVar3 + 0x200), sVar2 == 0)) {
    iVar10 = 1;
    piVar5 = (int *)FUN_0045a023((int *)param_1,1);
    *piVar5 = *piVar5 + 1;
    local_8 = iVar1;
    if (1 < iVar1) {
      do {
        iVar6 = (local_8 + iVar10) / 2;
        piVar7 = (int *)FUN_0045a023((int *)param_1,piVar5[iVar6]);
        if (*piVar7 <= param_3) {
          if (param_3 == *piVar7) {
            iVar8 = FUN_004e6057((short)piVar7[4]);
            iVar9 = FUN_004e6057(param_4);
            if (iVar9 < iVar8) goto LAB_004e859f;
          }
          iVar10 = iVar6 + 1;
          iVar6 = local_8;
        }
LAB_004e859f:
        local_8 = iVar6;
      } while (iVar10 < local_8);
      if (iVar10 < iVar1) {
        FID_conflict__memcpy(piVar5 + iVar10 + 1,piVar5 + iVar10,(iVar4 - iVar10) * 4 + 4);
      }
    }
    piVar5[iVar10] = param_2;
    sVar2 = 0;
  }
  return sVar2;
}


