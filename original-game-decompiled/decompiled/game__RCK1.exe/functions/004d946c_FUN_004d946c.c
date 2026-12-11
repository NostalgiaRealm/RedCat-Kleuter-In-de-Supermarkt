
/* ==== FUN_004d946c @ 004d946c ==== 
 * signature: undefined __stdcall FUN_004d946c(byte param_1, short * param_2, undefined4 param_3, undefined4 param_4)
 * body: 004d946c-004d9719
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004d946c(byte param_1,short *param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  short sVar2;
  int iVar3;
  undefined2 extraout_var;
  undefined4 uVar4;
  undefined4 unaff_EBP;
  short sVar5;
  bool bVar6;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  short local_8;
  short sStack_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  if (((*(int *)(DAT_00537970 + 0x68) != 0) &&
      (pcVar1 = *(code **)(*(int *)(DAT_00537970 + 0x68) + 0xc), pcVar1 != (code *)0x0)) &&
     (pcVar1 != FUN_004d971a)) {
    (*pcVar1)(param_1,param_2,(int)(short)param_3,(int)(short)param_4);
    return;
  }
  if (param_2[2] <= *param_2) {
    return;
  }
  if (param_2[3] <= param_2[1]) {
    return;
  }
  sVar2 = param_2[3] - param_2[1];
  sVar5 = param_2[2] - *param_2;
  if ((sVar2 < (short)param_3) || ((short)param_3 < 1)) {
    param_3 = CONCAT22(param_3._2_2_,sVar2);
  }
  if ((sVar5 < (short)param_4) || ((short)param_4 < 1)) {
    param_4 = CONCAT22(param_4._2_2_,sVar5);
  }
  sStack_6 = (short)param_3;
  local_8 = (short)param_4;
  if (((((-1 < *(short *)(DAT_00537970 + 0x42)) && (*(int *)(DAT_0052bef4 + 0x126) != 0)) &&
       (*(int *)(DAT_0052bef4 + 0x102) == 0)) && (*(int *)(DAT_0052bef4 + 0x106) == 0)) ||
     (param_1 == 0)) {
    local_10 = *(undefined4 *)param_2;
    local_c._2_2_ = (short)((uint)*(undefined4 *)(param_2 + 2) >> 0x10);
    local_c._0_2_ = (short)*(undefined4 *)(param_2 + 2);
    local_c = CONCAT22(local_c._2_2_ + -1,(short)local_c + -1);
    if ((*(int *)(DAT_0052bef4 + 0xe) != 0) &&
       (FUN_004dbe7e((short *)&local_10), *(int *)(DAT_0052bef4 + 0x12) != 0)) {
      FUN_004dc30d((short *)&param_3,(short *)&param_4);
    }
    if (((short)(local_c._2_2_ - local_10._2_2_) < (short)param_3) || ((short)param_3 < 1)) {
      param_3 = CONCAT22(param_3._2_2_,local_c._2_2_ - local_10._2_2_);
    }
    if (((short)((short)local_c - (short)local_10) < (short)param_4) || ((short)param_4 < 1)) {
      param_4 = CONCAT22(param_4._2_2_,(short)local_c - (short)local_10);
    }
    iVar3 = FUN_004ca169(param_1);
    local_14 = local_c;
    if ((iVar3 != 0) && (param_1 == 0)) {
      local_14._0_2_ = (short)local_c;
      local_14 = CONCAT22(local_c._2_2_ + 1,(short)local_14 + 1);
    }
    FUN_004c9f73(local_10,local_14,param_1,iVar3);
    if (param_1 == 0) {
      FUN_004d9284(local_10,local_c,param_2,param_3,param_4,sStack_6,local_8);
    }
    else {
      if (param_1 == 1) {
        sVar2 = *(short *)(DAT_0052bef4 + 0x3e);
        sVar5 = 0;
      }
      else if (param_1 == 2) {
        sVar2 = 0xd;
        sVar5 = 1;
      }
      else if (param_1 == 3) {
        sVar2 = 6;
        sVar5 = -1;
      }
      else {
        sVar2 = sStack_6;
        sVar5 = sStack_6;
        if (param_1 == 4) {
          sVar2 = 0xd;
          sVar5 = 2;
        }
      }
      if (DAT_0052b870 != 0) {
        sVar2 = 0xd;
      }
      FUN_004d91e1(sVar2,sVar5);
    }
    if (DAT_0052b870 != 0) {
      FUN_004c9cf8(CONCAT22((short)((uint)DAT_00537970 >> 0x10),*(undefined2 *)(DAT_00537970 + 0x38)
                           ),0);
    }
  }
  if (*(int *)(DAT_00537970 + 0x5c) == 0) {
    return;
  }
  if (*(int *)(DAT_00537970 + 0x60) != 0) {
    return;
  }
  iVar3 = FUN_004d65ef();
  if (iVar3 == 0) {
    return;
  }
  FUN_004d67b2((ushort)param_1);
  if (DAT_005383e0 == sStack_6) {
    uVar4 = CONCAT22(extraout_var,local_8);
    bVar6 = DAT_005383de == local_8;
    if (bVar6) goto LAB_004d96cb;
  }
  FUN_004d625e(0xb,4);
  FUN_004d63bb(4,&local_8);
  FUN_004d62ef();
  uVar4 = CONCAT22(sStack_6,local_8);
  _DAT_005383de = uVar4;
LAB_004d96cb:
  FUN_004d6460(CONCAT22((short)((uint)uVar4 >> 0x10),(ushort)(param_1 | 0x40)),(undefined4 *)param_2
              );
  return;
}


