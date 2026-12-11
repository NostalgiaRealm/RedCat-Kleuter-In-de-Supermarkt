
/* ==== FUN_00459da5 @ 00459da5 ==== 
 * signature: short __stdcall FUN_00459da5(uint * param_1, int param_2, uint param_3)
 * body: 00459da5-00459eb7
 */

short FUN_00459da5(uint *param_1,int param_2,uint param_3)

{
  int iVar1;
  void *_Src;
  int iVar2;
  int iVar3;
  short sVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  
  iVar6 = 0;
  if ((param_3 & 3) != 0) {
    iVar6 = 4 - (param_3 & 3);
  }
  iVar3 = *(int *)(*param_1 + 8);
  piVar8 = (int *)(*param_1 + iVar3);
  if (param_2 < *piVar8) {
    iVar2 = piVar8[1] * 4 + 0xc;
    iVar7 = param_3 + iVar6 + (piVar8[param_2 + 3] - piVar8[param_2 + 4]);
    if (iVar7 != 0) {
      if (SCARRY4(param_3 + iVar6,piVar8[param_2 + 3] - piVar8[param_2 + 4]) == iVar7 < 0) {
        iVar6 = piVar8[2];
        if (iVar6 <= piVar8[*piVar8 + 3] + iVar7) {
          for (; iVar6 <= piVar8[*piVar8 + 3] + iVar7; iVar6 = (iVar6 * 3) / 2) {
          }
          iVar1 = iVar3 + iVar6 + iVar2;
          FUN_0050503c(param_1,iVar1);
          if (DAT_0052c568 != 0) {
            return DAT_0052c568;
          }
          *(int *)*param_1 = iVar1;
          piVar8 = (int *)(*param_1 + iVar3);
          piVar8[2] = iVar6;
        }
      }
      if (param_2 < *piVar8 + -1) {
        _Src = (void *)(*param_1 + iVar2 + iVar3 + piVar8[param_2 + 4]);
        FID_conflict__memcpy
                  ((void *)((int)_Src + iVar7),_Src,piVar8[*piVar8 + 3] - piVar8[param_2 + 4]);
      }
      iVar6 = param_2 + 1;
      if (iVar6 <= *piVar8) {
        piVar5 = piVar8 + param_2 + 4;
        do {
          iVar6 = iVar6 + 1;
          *piVar5 = *piVar5 + iVar7;
          piVar5 = piVar5 + 1;
        } while (iVar6 <= *piVar8);
      }
    }
    sVar4 = 0;
  }
  else {
    sVar4 = -1;
  }
  return sVar4;
}


