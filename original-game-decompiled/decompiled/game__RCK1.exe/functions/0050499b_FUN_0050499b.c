
/* ==== FUN_0050499b @ 0050499b ==== 
 * signature: int __stdcall FUN_0050499b(uint * param_1, int param_2, int param_3, int param_4, void * param_5, size_t param_6)
 * body: 0050499b-00504b9b
 */

int FUN_0050499b(uint *param_1,int param_2,int param_3,int param_4,void *param_5,size_t param_6)

{
  int iVar1;
  uint *puVar2;
  size_t _Size;
  uint uVar3;
  void *_Src;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = -1;
  iVar1 = FUN_0050506e(param_1);
  if (((param_4 == 0) && (param_5 != (void *)0x0)) && (0 < (int)param_6)) {
    iVar4 = param_2;
    if (param_2 <= iVar1) {
      iVar4 = iVar1;
    }
    FUN_0050503c(param_1,iVar4 + param_6);
    if (DAT_0052c568 == 0) {
      _Src = (void *)(*param_1 + param_2);
      FID_conflict__memcpy((void *)(param_6 + (int)_Src),_Src,iVar1 - param_2);
      FID_conflict__memcpy(_Src,param_5,param_6);
      iVar5 = param_6 + param_2;
    }
  }
  else if (((param_3 == 0) && (param_4 != 0)) && ((param_5 != (void *)0x0 && (param_6 == 0)))) {
    if (param_4 + param_2 < iVar1) {
      FID_conflict__memcpy
                ((void *)(*param_1 + param_2),(void *)(param_4 + param_2 + *param_1),
                 (iVar1 - param_4) - param_2);
    }
    FUN_0050503c(param_1,iVar1 - param_4);
    iVar5 = param_2;
  }
  else {
    FUN_005050ac(param_1);
    uVar3 = *param_1;
    if (param_3 == 0) {
      iVar4 = 0;
      if (param_4 < 0) {
        param_4 = iVar1 - param_2;
      }
    }
    else {
      iVar4 = FUN_00504950(param_2 + uVar3,iVar1 - param_2,param_3,param_4);
    }
    if (param_5 == (void *)0x0) {
      if (iVar4 < 0) {
        iVar5 = -1;
      }
      else {
        iVar5 = param_2 + iVar4;
      }
    }
    else if (iVar4 != -1) {
      iVar4 = iVar4 + param_2;
      iVar6 = param_6 - param_4;
      iVar5 = param_6 + iVar4;
      if (iVar6 < 1) {
        _Size = (iVar1 - iVar4) - param_4;
      }
      else {
        FUN_005050d2(param_1);
        puVar2 = FUN_0050503c(param_1,iVar1 + iVar6);
        if (puVar2 == (uint *)0x0) {
          return -1;
        }
        FUN_005050ac(param_1);
        uVar3 = *param_1;
        _Size = (iVar1 - iVar5) + iVar6;
      }
      if ((iVar6 != 0) && (_Size != 0)) {
        FID_conflict__memcpy((void *)(iVar5 + uVar3),(void *)(param_4 + (int)(iVar4 + uVar3)),_Size)
        ;
      }
      FID_conflict__memcpy((void *)(iVar4 + uVar3),param_5,param_6);
      FUN_005050d2(param_1);
      if (-1 < iVar6) {
        return iVar5;
      }
      FUN_0050503c(param_1,iVar6 + iVar1);
      return iVar5;
    }
    FUN_005050d2(param_1);
  }
  return iVar5;
}


