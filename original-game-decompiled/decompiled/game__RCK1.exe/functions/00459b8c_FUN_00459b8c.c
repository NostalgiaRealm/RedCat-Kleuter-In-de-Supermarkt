
/* ==== FUN_00459b8c @ 00459b8c ==== 
 * signature: short __stdcall FUN_00459b8c(uint * param_1, int param_2, void * param_3, uint param_4)
 * body: 00459b8c-00459da4
 */

short FUN_00459b8c(uint *param_1,int param_2,void *param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  size_t *psVar8;
  void *pvVar9;
  int iVar10;
  size_t _Size;
  int *piVar11;
  size_t local_8;
  
  if ((param_4 & 3) == 0) {
    local_8 = 0;
  }
  else {
    local_8 = 4 - (param_4 & 3);
  }
  iVar1 = param_4 + local_8;
  uVar2 = *param_1;
  iVar3 = *(int *)(uVar2 + 8);
  iVar4 = *(int *)(uVar2 + 4 + iVar3);
  piVar11 = (int *)(uVar2 + iVar3);
  iVar7 = param_2 + 1;
  _Size = piVar11[*piVar11 + 3];
  if ((iVar4 <= iVar7) || (piVar11[2] <= (int)(iVar1 + _Size))) {
    iVar5 = piVar11[2];
    for (; iVar4 <= iVar7; iVar4 = (iVar4 * 3) / 2) {
    }
    for (; iVar5 <= (int)(iVar1 + _Size); iVar5 = (iVar5 * 3) / 2) {
    }
    iVar10 = iVar5 + iVar3 + 0xc + iVar4 * 4;
    FUN_0050503c(param_1,iVar10);
    if (DAT_0052c568 != 0) {
      return DAT_0052c568;
    }
    *(int *)*param_1 = iVar10;
    piVar11 = (int *)(*param_1 + iVar3);
    _Size = piVar11[*piVar11 + 3];
    if (0 < (int)_Size) {
      FID_conflict__memcpy(piVar11 + iVar4 + 3,piVar11 + piVar11[1] + 3,_Size);
    }
    piVar11[1] = iVar4;
    piVar11[2] = iVar5;
  }
  iVar4 = *piVar11;
  if (param_2 < iVar4) {
    iVar3 = iVar3 + 0xc + piVar11[1] * 4;
    iVar5 = piVar11[param_2 + 4];
    iVar10 = (piVar11[param_2 + 3] - iVar5) + iVar1;
    if (iVar10 != 0) {
      if (param_2 < iVar4 + -1) {
        pvVar9 = (void *)(*param_1 + iVar3 + iVar5);
        FID_conflict__memcpy((void *)((int)pvVar9 + iVar10),pvVar9,piVar11[iVar4 + 3] - iVar5);
      }
      if (iVar7 <= *piVar11) {
        piVar6 = piVar11 + param_2 + 4;
        do {
          iVar7 = iVar7 + 1;
          *piVar6 = *piVar6 + iVar10;
          piVar6 = piVar6 + 1;
        } while (iVar7 <= *piVar11);
      }
    }
    pvVar9 = (void *)(*param_1 + piVar11[param_2 + 3] + iVar3);
    if (0 < iVar1) {
      FID_conflict__memcpy(pvVar9,param_3,iVar1 - local_8);
      _memset((void *)((int)pvVar9 + (iVar1 - local_8)),0,local_8);
    }
  }
  else {
    iVar5 = iVar4 + 1;
    *piVar11 = iVar7;
    if (iVar5 < iVar7) {
      psVar8 = (size_t *)(piVar11 + iVar4 + 4);
      do {
        iVar5 = iVar5 + 1;
        *psVar8 = _Size;
        psVar8 = psVar8 + 1;
      } while (iVar5 < *piVar11);
    }
    piVar11[*piVar11 + 3] = iVar1 + _Size;
    if (0 < iVar1) {
      iVar3 = iVar3 + 0xc + piVar11[1] * 4;
      FID_conflict__memcpy((void *)(*param_1 + _Size + iVar3),param_3,iVar1 - local_8);
      iVar4 = 0;
      if (0 < (int)local_8) {
        do {
          *(undefined1 *)((*param_1 - local_8) + _Size + iVar3 + iVar1 + iVar4) = 0;
          iVar4 = iVar4 + 1;
        } while (iVar4 < (int)local_8);
      }
    }
  }
  return 0;
}


