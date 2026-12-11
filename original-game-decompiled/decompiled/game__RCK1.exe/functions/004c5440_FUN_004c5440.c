
/* ==== FUN_004c5440 @ 004c5440 ==== 
 * signature: undefined __stdcall FUN_004c5440(uint * param_1, uint * param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 004c5440-004c5701
 */

void FUN_004c5440(uint *param_1,uint *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  short sVar9;
  int iVar10;
  short local_38;
  short sStack_36;
  short local_34;
  short sStack_32;
  short local_30;
  short sStack_2e;
  short local_2c;
  short sStack_2a;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  short local_16;
  ushort local_14;
  short local_12;
  short local_10;
  short local_e;
  short local_c;
  short local_a;
  short local_8;
  short local_6;
  
  uVar1 = *param_4;
  uVar2 = param_4[1];
  uVar3 = *(undefined4 *)((int)param_2 + 6);
  uVar4 = *(undefined4 *)((int)param_2 + 10);
  uVar5 = *param_3;
  uVar6 = param_3[1];
  uVar7 = *(undefined4 *)((int)param_1 + 10);
  uVar8 = *(undefined4 *)((int)param_1 + 6);
  local_24._2_2_ = (short)((uint)uVar2 >> 0x10);
  local_28._2_2_ = (short)((uint)uVar1 >> 0x10);
  local_e = local_24._2_2_ - local_28._2_2_;
  local_28._0_2_ = (short)uVar1;
  local_24._0_2_ = (short)uVar2;
  local_a = (short)local_24 - (short)local_28;
  local_1c._2_2_ = (short)((uint)uVar6 >> 0x10);
  local_20._2_2_ = (short)((uint)uVar5 >> 0x10);
  sVar9 = local_20._2_2_;
  local_c = local_1c._2_2_ - local_20._2_2_;
  local_12 = local_28._2_2_;
  local_20._0_2_ = (short)uVar5;
  local_10 = (short)local_28;
  sStack_32 = (short)((uint)uVar4 >> 0x10);
  sStack_2a = (short)((uint)uVar7 >> 0x10);
  local_1c._0_2_ = (short)uVar6;
  local_8 = (short)local_1c - (short)local_20;
  local_6 = (short)local_20;
  if ((*param_1 & 0xffff0000) != 0) {
    FUN_004c5325((int)param_1,&local_14,&local_16);
    iVar10 = MulDiv((int)(short)local_14,8,(int)local_16);
    sStack_2e = (short)((uint)uVar8 >> 0x10);
    if ((int)(short)iVar10 < (int)sStack_2a - (int)sStack_2e) {
      sStack_2a = sStack_2e + (short)iVar10;
    }
    if (local_20._2_2_ < sStack_2e) {
      local_20 = CONCAT22(sStack_2e,(short)local_20);
      iVar10 = MulDiv((int)sStack_2e - (int)sVar9,(int)local_e,(int)local_c);
      local_28 = CONCAT22(local_28._2_2_ + (short)iVar10,(short)local_28);
      uVar1 = local_28;
      uVar5 = local_20;
    }
    local_20 = uVar5;
    local_28 = uVar1;
    if (sStack_2a < local_1c._2_2_) {
      local_1c = CONCAT22(sStack_2a,(short)local_1c);
      iVar10 = MulDiv((int)sStack_2a - (int)sVar9,(int)local_e,(int)local_c);
      local_24 = CONCAT22(local_12 + (short)iVar10,(short)local_24);
      uVar2 = local_24;
      uVar6 = local_1c;
    }
    local_1c = uVar6;
    local_24 = uVar2;
    local_30 = (short)uVar8;
    if ((short)local_20 < local_30) {
      local_20 = CONCAT22(local_20._2_2_,local_30);
      iVar10 = MulDiv((int)local_30 - (int)local_6,(int)local_a,(int)local_8);
      local_28 = CONCAT22(local_28._2_2_,(short)local_28 + (short)iVar10);
    }
    local_2c = (short)uVar7;
    uVar1 = local_28;
    uVar2 = local_24;
    uVar5 = local_20;
    uVar6 = local_1c;
    if (local_2c < (short)local_1c) {
      local_1c = CONCAT22(local_1c._2_2_,local_2c);
      iVar10 = MulDiv((int)local_2c - (int)local_6,(int)local_a,(int)local_8);
      local_24 = CONCAT22(local_24._2_2_,local_10 + (short)iVar10);
      uVar2 = local_24;
      uVar6 = local_1c;
    }
  }
  local_1c = uVar6;
  local_20 = uVar5;
  local_24 = uVar2;
  local_28 = uVar1;
  if ((*param_2 & 0xffff0000) != 0) {
    FUN_004c5325((int)param_2,&local_14,&local_16);
    iVar10 = MulDiv((int)(short)local_14,8,(int)local_16);
    sStack_36 = (short)((uint)uVar3 >> 0x10);
    if ((int)(short)iVar10 < (int)sStack_32 - (int)sStack_36) {
      sStack_32 = sStack_36 + (short)iVar10;
    }
    if (local_28._2_2_ < sStack_36) {
      local_28 = CONCAT22(sStack_36,(short)local_28);
      iVar10 = MulDiv((int)sStack_36 - (int)local_12,(int)local_c,(int)local_e);
      local_20 = CONCAT22((short)iVar10 + sVar9,(short)local_20);
    }
    if (sStack_32 < local_24._2_2_) {
      local_24 = CONCAT22(sStack_32,(short)local_24);
      iVar10 = MulDiv((int)sStack_32 - (int)local_12,(int)local_c,(int)local_e);
      local_1c = CONCAT22((short)iVar10 + sVar9,(short)local_1c);
    }
    local_38 = (short)uVar3;
    if ((short)local_28 < local_38) {
      local_28 = CONCAT22(local_28._2_2_,local_38);
      iVar10 = MulDiv((int)local_38 - (int)local_10,(int)local_8,(int)local_a);
      local_20 = CONCAT22(local_20._2_2_,(short)iVar10 + local_6);
    }
    local_34 = (short)uVar4;
    if (local_34 < (short)local_24) {
      local_24 = CONCAT22(local_24._2_2_,local_34);
      iVar10 = MulDiv((int)local_34 - (int)local_10,(int)local_8,(int)local_a);
      local_1c = CONCAT22(local_1c._2_2_,local_6 + (short)iVar10);
    }
  }
  *param_4 = local_28;
  param_4[1] = local_24;
  *param_3 = local_20;
  param_3[1] = local_1c;
  return;
}


