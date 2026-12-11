
/* ==== FUN_004fcfa2 @ 004fcfa2 ==== 
 * signature: short __stdcall FUN_004fcfa2(uint * param_1, short param_2, void * param_3, size_t param_4)
 * body: 004fcfa2-004fd16b
 */

short FUN_004fcfa2(uint *param_1,short param_2,void *param_3,size_t param_4)

{
  size_t _Size;
  int iVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  short sVar6;
  short *psVar7;
  int iVar8;
  
  iVar5 = *(int *)*param_1;
  psVar7 = (short *)((int)*param_1 + iVar5);
  sVar6 = *psVar7;
  if (param_2 < sVar6) {
    iVar1 = iVar5 + 6 + sVar6 * 4;
    iVar3 = (int)param_2;
    iVar8 = param_4 + (*(int *)(psVar7 + iVar3 * 2 + 1) - *(int *)(psVar7 + iVar3 * 2 + 3));
    if (iVar8 != 0) {
      if (SCARRY4(param_4,*(int *)(psVar7 + iVar3 * 2 + 1) - *(int *)(psVar7 + iVar3 * 2 + 3)) ==
          iVar8 < 0) {
        iVar4 = FUN_0050506e(param_1);
        FUN_0050503c(param_1,iVar4 + iVar8);
        if (DAT_0052c568 != 0) {
          return DAT_0052c568;
        }
        psVar7 = (short *)(*param_1 + iVar5);
      }
      if ((int)param_2 < *psVar7 + -1) {
        pvVar2 = (void *)(*param_1 + iVar1 + *(int *)(psVar7 + iVar3 * 2 + 3));
        FID_conflict__memcpy
                  ((void *)((int)pvVar2 + iVar8),pvVar2,
                   *(int *)(psVar7 + *psVar7 * 2 + 1) - *(int *)(psVar7 + iVar3 * 2 + 3));
      }
      if (iVar8 < 0) {
        iVar4 = FUN_0050506e(param_1);
        FUN_0050503c(param_1,iVar4 + iVar8);
        psVar7 = (short *)(*param_1 + iVar5);
      }
      sVar6 = param_2 + 1;
      if (sVar6 <= *psVar7) {
        do {
          iVar5 = (int)sVar6;
          sVar6 = sVar6 + 1;
          *(int *)(psVar7 + iVar5 * 2 + 1) = *(int *)(psVar7 + iVar5 * 2 + 1) + iVar8;
        } while (sVar6 <= *psVar7);
      }
    }
    pvVar2 = (void *)(iVar1 + *(int *)(psVar7 + iVar3 * 2 + 1) + *param_1);
    if ((int)param_4 < 1) {
      return 0;
    }
  }
  else {
    if ((int)param_4 < 1) {
      return 0;
    }
    iVar1 = FUN_0050506e(param_1);
    FUN_0050503c(param_1,iVar1 + 4 + ((int)param_2 - (int)sVar6) * 4 + param_4);
    if (DAT_0052c568 != 0) {
      return DAT_0052c568;
    }
    psVar7 = (short *)(*param_1 + iVar5);
    _Size = *(size_t *)(psVar7 + *psVar7 * 2 + 1);
    if (0 < (int)_Size) {
      FID_conflict__memcpy(psVar7 + param_2 * 2 + 5,psVar7 + *psVar7 * 2 + 3,_Size);
    }
    sVar6 = *psVar7 + 1;
    *psVar7 = param_2 + 1;
    if (sVar6 < (short)(param_2 + 1)) {
      do {
        iVar1 = (int)sVar6;
        sVar6 = sVar6 + 1;
        *(size_t *)(psVar7 + iVar1 * 2 + 1) = _Size;
      } while (sVar6 < *psVar7);
    }
    *(size_t *)(psVar7 + *psVar7 * 2 + 1) = param_4 + _Size;
    if ((int)param_4 < 1) {
      return 0;
    }
    pvVar2 = (void *)(*param_1 + _Size + iVar5 + 6 + *psVar7 * 4);
  }
  FID_conflict__memcpy(pvVar2,param_3,param_4);
  return 0;
}


