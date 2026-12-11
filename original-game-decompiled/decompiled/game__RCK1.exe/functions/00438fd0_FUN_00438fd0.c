
/* ==== FUN_00438fd0 @ 00438fd0 ==== 
 * signature: undefined __stdcall FUN_00438fd0(short param_1, uint * param_2, uint * param_3, char param_4)
 * body: 00438fd0-00439250
 */

void FUN_00438fd0(short param_1,uint *param_2,uint *param_3,char param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  undefined4 uVar7;
  uint *puVar8;
  uint *puVar9;
  undefined *puVar10;
  longlong lVar11;
  uint *puVar12;
  uint *puVar13;
  uint *puVar14;
  short local_40 [4];
  undefined4 local_38 [2];
  float local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  short local_18;
  short sStack_16;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined1 local_5;
  
  local_5 = DAT_00532afe;
  DAT_00532afe = 0;
  FUN_004e015a(&local_18,*(short *)((int)param_3 + 2) - *(short *)((int)param_2 + 2),
               (short)*param_3 - (short)*param_2);
  FUN_0043bedc(DAT_0052f752,param_1);
  if (DAT_00532b38 != '\0') {
    iVar4 = FUN_00417a00(DAT_0052f752 + 3000);
    FUN_004b98ff(iVar4);
  }
  if (param_4 == '\0') {
    DAT_00532b06 = 0;
    DAT_00532b05 = 0;
    piVar6 = (int *)FUN_004d8a9f();
    uStack_10._0_2_ = SUB42(piVar6,0);
    uStack_10._2_2_ = (undefined2)((uint)piVar6 >> 0x10);
    FUN_004dd989(piVar6);
    FUN_004dd4cf((undefined2 *)param_3);
    FUN_0046623d((short *)param_3);
  }
  else {
    FUN_004dda4b(&local_2c);
    FUN_00429100(&DAT_00532b6e,(short *)param_2,local_38);
  }
  uStack_14._2_2_ = (ushort)(param_4 == '\0');
  uStack_c._2_2_ = 6;
  do {
    piVar6 = DAT_0052f752;
    if ((char)DAT_0052f752[uStack_c._2_2_ * 6 + 0x3ea] != '\0') {
      FUN_0043260e(uStack_c._2_2_,0xc);
      piVar6 = piVar6 + uStack_c._2_2_ * 2 + 0x6d2;
      uVar5 = FUN_004dfc5f((short *)param_2,(short *)piVar6,local_40);
      if ((char)uVar5 != '\0') {
        if (param_4 == '\0') {
          FUN_004dedc3((short *)piVar6,sStack_16,local_18);
        }
        FUN_0043260e(uStack_c._2_2_,uStack_14._2_2_);
        if (param_4 == '\0') {
          FUN_004dedc3((short *)piVar6,-sStack_16,-local_18);
        }
      }
    }
    uStack_c._2_2_ = uStack_c._2_2_ + 1;
  } while (uStack_c._2_2_ < 0x7e);
  FUN_004327ff(0x10,0x532c42,(int)DAT_0052f752);
  DAT_00532b06 = 1;
  DAT_00532b05 = 1;
  if (param_4 == '\0') {
    FUN_004dfcf7((undefined4 *)CONCAT22(uStack_10._2_2_,(undefined2)uStack_10));
    FUN_004d89e6((uint *)CONCAT22(uStack_10._2_2_,(undefined2)uStack_10));
  }
  else {
    FUN_00429177(&DAT_00532b6e,local_38);
    if (DAT_00532b38 == '\0') {
      puVar10 = &DAT_00530000;
    }
    else {
      piVar6 = (int *)FUN_00429291(&DAT_00532b6e);
      uVar7 = FUN_004bf030(piVar6);
      puVar10 = (undefined *)CONCAT22(0x53,(short)uVar7);
    }
    uVar5 = *param_2;
    uVar1 = param_2[1];
    uVar2 = *param_3;
    uVar3 = param_3[1];
    local_20._2_2_ = (short)(uVar5 >> 0x10);
    local_20._0_2_ = (short)uVar5;
    local_1c._2_2_ = (short)(uVar1 >> 0x10);
    uStack_14 = (float)((int)local_1c._2_2_ - (int)local_20._2_2_);
    local_1c._0_2_ = (short)uVar1;
    local_28._2_2_ = (short)(uVar2 >> 0x10);
    local_30 = (float)((int)(short)local_1c - (int)(short)local_20);
    local_24._2_2_ = (short)(uVar3 >> 0x10);
    uStack_10 = uStack_14 / local_30;
    local_28._0_2_ = (short)uVar2;
    local_24._0_2_ = (short)uVar3;
    uStack_c = (float)((int)local_24._2_2_ - (int)local_28._2_2_) /
               (float)((int)(short)local_24 - (int)(short)local_28);
    local_28 = uVar2;
    local_24 = uVar3;
    local_1c = uVar1;
    if (uStack_c != uStack_10) {
      local_20 = uVar5;
      if (uStack_10 <= uStack_c) {
        uStack_c._0_2_ = (short)local_20;
        uStack_c._2_2_ = (short)local_20 >> 0xf;
        lVar11 = __ftol();
        local_1c = CONCAT22(local_1c._2_2_,(short)lVar11);
        uVar5 = local_20;
      }
      else {
        uStack_c._0_2_ = local_20._2_2_;
        uStack_c._2_2_ = local_20._2_2_ >> 0xf;
        lVar11 = __ftol();
        local_1c = CONCAT22((short)lVar11,(short)local_1c);
        uVar5 = local_20;
      }
    }
    local_20 = uVar5;
    puVar14 = (uint *)0x0;
    puVar13 = &local_28;
    puVar12 = &local_20;
    puVar8 = (uint *)(local_2c + 2);
    puVar9 = (uint *)FUN_00429275(&DAT_00532b6e);
    FUN_004c589a(puVar9,puVar8,puVar12,puVar13,(uint)puVar10,puVar14);
  }
  DAT_00532afe = local_5;
  return;
}


