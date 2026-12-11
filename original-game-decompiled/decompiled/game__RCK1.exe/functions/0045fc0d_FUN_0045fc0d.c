
/* ==== FUN_0045fc0d @ 0045fc0d ==== 
 * signature: undefined __stdcall FUN_0045fc0d(undefined4 * param_1, short * param_2)
 * body: 0045fc0d-0045fdbd
 */

void FUN_0045fc0d(undefined4 *param_1,short *param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  int aiStackY_20024 [32761];
  int local_24 [6];
  undefined4 local_c;
  undefined4 local_8;
  
  if ((char)param_2[9] == '\0') {
    FUN_0045e2e1(param_1,0x44524346,*(int *)(param_2 + 5));
    FUN_0045fb82(param_1,*param_2,*(int *)(param_2 + 5),0);
    if (DAT_0052f748 != 0) {
      return;
    }
  }
  else {
    sVar5 = 1;
    if (0 < *(short *)(*(int *)*DAT_0052e5d8 + 8)) {
      do {
        cVar1 = *(char *)(sVar5 * 0x18 + 0x10 + *(int *)*DAT_0052e5d8);
        if (((cVar1 == '\0') || (*(char *)((int)param_2 + 0x13) != '\0')) &&
           (FUN_0045fb82(param_1,sVar5,*(int *)(sVar5 * 0x18 + *(int *)*DAT_0052e5d8 + 4),
                         (uint)(cVar1 != '\0')), DAT_0052f748 != 0)) {
          return;
        }
        sVar5 = sVar5 + 1;
      } while (sVar5 <= *(short *)(*(int *)*DAT_0052e5d8 + 8));
    }
  }
  local_8._2_2_ = (short)((uint)*(undefined4 *)(param_2 + 1) >> 0x10);
  local_8._0_2_ = (short)*(undefined4 *)(param_2 + 1);
  local_8 = CONCAT22(local_8._2_2_ + -1,(short)local_8);
  uVar2 = FUN_004b48e0(local_8);
  local_c._2_2_ = (short)((uint)uVar2 >> 0x10);
  sVar5 = local_c._2_2_;
  do {
    local_c = uVar2;
    if (sVar5 == 0) {
      return;
    }
    local_8._0_2_ = (short)local_c;
    if (param_2[3] <= (short)local_8) {
      if ((short)local_8 != param_2[3]) {
        return;
      }
      local_8._2_2_ = (short)((uint)local_c >> 0x10);
      if (param_2[4] < local_8._2_2_) {
        return;
      }
    }
    local_8 = local_c;
    if (((((char)param_2[9] == '\0') ||
         (*(char *)((short)local_8 * 0x18 + 0x10 + *(int *)*DAT_0052e5d8) == '\0')) ||
        (*(char *)((int)param_2 + 0x13) != '\0')) &&
       (iVar3 = FUN_00417827(local_c), *(char *)(iVar3 + 0xe) != '\0')) {
      iVar4 = *(int *)(iVar3 + 4);
      if (iVar4 < 1) {
        iVar4 = FUN_00425630((int)param_1,0x43415374);
        DAT_0052f748 = FUN_00426f30((int)param_1);
        if (DAT_0052f748 != 0) {
          return;
        }
        *(int *)(iVar3 + 4) = iVar4;
        *(byte *)(iVar3 + 0xc) = *(byte *)(iVar3 + 0xc) | 0x80;
      }
      else {
        *(byte *)(iVar3 + 0xc) = *(byte *)(iVar3 + 0xc) & 0x7f;
      }
      FUN_00417f67(iVar3,0xd,local_24,0);
      sVar5 = 0;
      iVar3 = local_24[0];
      while (iVar3 != 0) {
        FUN_0045e2e1(param_1,iVar3,iVar4);
        if (DAT_0052f748 != 0) {
          return;
        }
        sVar5 = sVar5 + 1;
        DAT_0052f748 = 0;
        iVar3 = local_24[sVar5];
      }
    }
    uVar2 = FUN_004b48e0(local_8);
    local_c._2_2_ = (short)((uint)uVar2 >> 0x10);
    sVar5 = local_c._2_2_;
  } while( true );
}


