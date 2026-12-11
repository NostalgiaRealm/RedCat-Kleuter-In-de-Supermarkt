
/* ==== FUN_004f45bc @ 004f45bc ==== 
 * signature: int __stdcall FUN_004f45bc(int * param_1, int param_2, int param_3, int param_4, void * param_5, size_t param_6)
 * body: 004f45bc-004f4762
 */

int FUN_004f45bc(int *param_1,int param_2,int param_3,int param_4,void *param_5,size_t param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  size_t sVar5;
  int iVar6;
  void *pvVar7;
  int iVar8;
  int local_c;
  
  iVar1 = FUN_004a8dd7((int)param_1);
  if (((param_4 == 0) && (param_5 != (void *)0x0)) && (0 < (int)param_6)) {
    iVar6 = iVar1;
    if (iVar1 <= param_2) {
      iVar6 = param_2;
    }
    FUN_004a8dfd(param_1,iVar6 + param_6);
    uVar2 = FUN_004a9224();
    if ((short)uVar2 == 0) {
      pvVar7 = (void *)(*param_1 + param_2);
      FUN_004a9151(pvVar7,(void *)(param_6 + (int)pvVar7),iVar1 - param_2);
      FUN_004a9151(param_5,pvVar7,param_6);
      return param_6 + param_2;
    }
  }
  else {
    if (((param_3 == 0) && (param_4 != 0)) && ((param_5 != (void *)0x0 && (param_6 == 0)))) {
      if (param_2 + param_4 < iVar1) {
        FID_conflict__memcpy
                  ((void *)(*param_1 + param_2),(void *)(param_2 + param_4 + *param_1),
                   (iVar1 - param_2) - param_4);
      }
      FUN_004a8dfd(param_1,iVar1 - param_4);
      return param_2;
    }
    local_c = *param_1;
    if (param_3 == 0) {
      iVar6 = 0;
      if (param_4 < 0) {
        param_4 = iVar1 - param_2;
      }
    }
    else {
      iVar6 = FUN_004f4570(local_c + param_2,iVar1 - param_2,param_3,param_4);
    }
    if (param_5 == (void *)0x0) {
      if (-1 < iVar6) {
        return iVar6 + param_2;
      }
    }
    else if (iVar6 != -1) {
      iVar6 = iVar6 + param_2;
      iVar3 = param_6 + iVar6;
      iVar8 = param_6 - param_4;
      if (iVar8 < 1) {
        sVar5 = (iVar1 - iVar6) - param_4;
      }
      else {
        uVar4 = FUN_004a8dfd(param_1,iVar1 + iVar8);
        if ((char)uVar4 == '\0') {
          return -1;
        }
        local_c = *param_1;
        sVar5 = (iVar1 - iVar3) + iVar8;
      }
      if ((iVar8 != 0) && (sVar5 != 0)) {
        FUN_004a9151((void *)(param_4 + iVar6 + local_c),(void *)(iVar3 + local_c),sVar5);
      }
      FUN_004a9151(param_5,(void *)(iVar6 + local_c),param_6);
      if (iVar8 < 0) {
        FUN_004a8dfd(param_1,iVar8 + iVar1);
        return iVar3;
      }
      return iVar3;
    }
  }
  return -1;
}


