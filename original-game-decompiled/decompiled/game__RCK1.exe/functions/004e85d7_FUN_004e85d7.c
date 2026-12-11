
/* ==== FUN_004e85d7 @ 004e85d7 ==== 
 * signature: undefined4 __stdcall FUN_004e85d7(int * param_1, int param_2, int param_3, short param_4)
 * body: 004e85d7-004e86f0
 */

undefined4 FUN_004e85d7(int *param_1,int param_2,int param_3,short param_4)

{
  int iVar1;
  undefined4 in_EAX;
  undefined2 uVar7;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  void *pvVar6;
  int iVar8;
  int iVar9;
  int local_8;
  
  uVar7 = (undefined2)((uint)in_EAX >> 0x10);
  iVar9 = -9;
  local_8 = -9;
  if ((param_1 != (int *)0x0) && (2 < param_2)) {
    iVar2 = FUN_004e87b6(param_1);
    if (iVar2 == 1) {
      return 0;
    }
    iVar8 = 1;
    piVar3 = (int *)FUN_0045a023(param_1,1);
    piVar4 = piVar3;
    if (0 < iVar2) {
      do {
        piVar4 = (int *)FUN_0045a023(param_1,piVar3[iVar8]);
        iVar1 = iVar8;
        if ((piVar3[iVar8] != param_2) && (iVar1 = local_8, iVar9 == -9)) {
          if (param_3 < *piVar4) {
LAB_004e8667:
            iVar9 = iVar8;
          }
          else if (param_3 == *piVar4) {
            iVar5 = FUN_004e6057((short)piVar4[4]);
            piVar4 = (int *)FUN_004e6057(param_4);
            if ((int)piVar4 < iVar5) goto LAB_004e8667;
          }
        }
        local_8 = iVar1;
      } while (((local_8 == -9) || (iVar9 == -9)) && (iVar8 = iVar8 + 1, iVar8 <= iVar2));
    }
    uVar7 = (undefined2)((uint)piVar4 >> 0x10);
    if (local_8 != -9) {
      if (iVar9 == -9) {
        iVar9 = iVar8;
      }
      if (iVar9 - local_8 == 1) {
        return (uint)piVar4 & 0xffff0000;
      }
      if (local_8 < iVar9) {
        pvVar6 = FID_conflict__memcpy
                           (piVar3 + local_8,piVar3 + local_8 + 1,(iVar9 - local_8) * 4 - 4);
        piVar3[iVar9 + -1] = param_2;
      }
      else {
        pvVar6 = FID_conflict__memcpy(piVar3 + iVar9 + 1,piVar3 + iVar9,(local_8 - iVar9) * 4);
        piVar3[iVar9] = param_2;
      }
      return (uint)pvVar6 & 0xffff0000;
    }
  }
  return CONCAT22(uVar7,0xffce);
}


