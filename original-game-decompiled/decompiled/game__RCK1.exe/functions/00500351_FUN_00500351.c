
/* ==== FUN_00500351 @ 00500351 ==== 
 * signature: undefined __stdcall FUN_00500351(short * param_1, int param_2, int param_3)
 * body: 00500351-00500553
 */

void FUN_00500351(short *param_1,int param_2,int param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  short sVar6;
  uint local_64;
  undefined4 local_60 [9];
  int local_3c [4];
  undefined1 local_2c [12];
  int local_20;
  undefined2 local_1c [2];
  short local_18;
  short local_16;
  short local_14;
  undefined4 local_10;
  undefined4 local_c;
  short local_8;
  short local_6;
  
  local_8 = param_1[3] - param_1[1];
  local_6 = param_1[2] - *param_1;
  if (param_2 == 0) {
    local_10 = *(undefined4 *)(*(int *)*DAT_005385cc + 2);
    local_c = *(undefined4 *)(*(int *)*DAT_005385cc + 6);
    iVar2 = FUN_004b663e(0x21);
    iVar3 = FUN_004b663e(4);
    local_14 = 1;
    sVar5 = (short)local_10;
    iVar4 = FUN_004b663e(0x21);
    sVar5 = sVar5 + (short)iVar2 + (short)iVar3;
    local_14 = local_14 - (short)iVar4;
    sVar6 = (short)local_c + local_14;
    iVar2 = FUN_004b663e(0x20);
    local_c._2_2_ = local_c._2_2_ + (short)iVar2 * -2;
    if (sVar6 < param_1[2]) {
      sVar1 = (*param_1 - param_1[2]) + sVar6;
      *param_1 = sVar1;
      param_1[2] = sVar6;
      if (sVar1 < sVar5) {
        *param_1 = sVar5;
      }
    }
    if (local_c._2_2_ < param_1[3]) {
      sVar1 = (param_1[1] - param_1[3]) + local_c._2_2_;
      param_1[1] = sVar1;
      param_1[3] = local_c._2_2_;
      if (sVar1 < local_10._2_2_) {
        param_1[1] = local_10._2_2_;
      }
    }
    if (*param_1 < sVar5) {
      *param_1 = sVar5;
      param_1[2] = local_6 + sVar5;
      if (sVar6 < (short)(local_6 + sVar5)) {
        param_1[2] = sVar6;
      }
    }
    if (param_1[1] < local_10._2_2_) {
      param_1[1] = local_10._2_2_;
      param_1[3] = local_8 + local_10._2_2_;
      if (local_c._2_2_ < (short)(local_8 + local_10._2_2_)) {
        param_1[3] = local_c._2_2_;
      }
    }
  }
  else {
    GetClientRect(DAT_00538554,(LPRECT)local_2c);
    ClientToScreen(DAT_00538554,(LPPOINT)local_2c);
    ClientToScreen(DAT_00538554,(LPPOINT)(local_2c + 8));
    if (local_20 < param_1[2]) {
      FUN_004dedc3(param_1,0,(short)local_20 - param_1[2]);
    }
    if ((int)local_2c._8_4_ < (int)param_1[3]) {
      FUN_004dedc3(param_1,(short)local_2c._8_4_ - param_1[3],0);
    }
    FUN_0040d016(param_1,local_3c);
    iVar2 = FUN_004b6695(local_3c,2);
    local_64 = 0x28;
    FUN_004b673d(iVar2,&local_64);
    FUN_0040d03b(local_60,local_1c);
    if (local_18 < param_1[2]) {
      FUN_004dedc3(param_1,0,local_18 - param_1[2]);
    }
    if (local_16 < param_1[3]) {
      FUN_004dedc3(param_1,local_16 - param_1[3],0);
    }
  }
  if (param_3 == 0) {
    param_1[3] = param_1[1] + local_8;
    param_1[2] = *param_1 + local_6;
  }
  return;
}


