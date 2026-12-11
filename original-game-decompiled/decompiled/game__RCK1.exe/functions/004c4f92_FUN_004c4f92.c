
/* ==== FUN_004c4f92 @ 004c4f92 ==== 
 * signature: undefined __stdcall FUN_004c4f92(int param_1, int param_2, int * param_3, undefined4 * param_4, LONG * param_5)
 * body: 004c4f92-004c5269
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004c4f92(int param_1,int param_2,int *param_3,undefined4 *param_4,LONG *param_5)

{
  short sVar1;
  LONG LVar2;
  LONG LVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  int iVar9;
  int iVar10;
  short sVar11;
  short sVar12;
  short sVar13;
  int local_34;
  tagRECT local_30;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  short local_8;
  short local_6;
  
  LVar2 = *param_5;
  LVar3 = param_5[1];
  uVar4 = *param_4;
  uVar5 = param_4[1];
  local_14._2_2_ = (short)((uint)uVar5 >> 0x10);
  local_1c._2_2_ = (short)((uint)LVar3 >> 0x10);
  local_18._0_2_ = (short)uVar4;
  sVar12 = (short)uVar5 - (short)local_18;
  local_20._2_2_ = (short)((uint)LVar2 >> 0x10);
  local_6 = local_1c._2_2_ - local_20._2_2_;
  local_18._2_2_ = (short)((uint)uVar4 >> 0x10);
  sVar11 = local_14._2_2_ - local_18._2_2_;
  local_1c._0_2_ = (short)LVar3;
  local_20._0_2_ = (short)LVar2;
  local_8 = (short)local_1c - (short)local_20;
  if ((DAT_0052bef8 == DAT_0052b498) && ((_DAT_00537d80 != 0 || (_DAT_00537d84 != 0)))) {
    local_34 = 1;
  }
  else {
    local_34 = 0;
  }
  local_20 = LVar2;
  local_1c = LVar3;
  local_18 = uVar4;
  local_14 = uVar5;
  if (local_34 == 0) {
    local_10 = *(undefined4 *)(**(int **)(DAT_00537970 + 0x1c) + 2);
    local_c = *(undefined4 *)(**(int **)(DAT_00537970 + 0x1c) + 6);
    if (((param_1 != 0) || (param_2 != 0)) && (*(int *)(DAT_0052bef4 + 0xe) != 0)) {
      FUN_004dbe7e((short *)&local_10);
    }
  }
  else {
    FUN_004d9e9e(1);
    GetClipBox(DAT_0052bef8,&local_30);
    FUN_0040d03b(&local_30.left,(undefined2 *)&local_10);
  }
  if (sVar12 < local_8) {
    iVar10 = (int)sVar12;
    iVar9 = (int)local_8;
    local_10 = CONCAT22((short)((uint)local_10 >> 0x10),
                        (short)(((short)(((short)local_10 * iVar10) / iVar9) * iVar9) / iVar10));
    iVar10 = ((((short)local_c * iVar10 + -1 + iVar9) / iVar9) * iVar9 + -1 + iVar10) / iVar10;
    if (iVar10 < -0x8000) {
      local_c = CONCAT22(local_c._2_2_,0x8000);
    }
    else if (iVar10 < 0x8000) {
      local_c = CONCAT22(local_c._2_2_,(short)iVar10);
    }
    else {
      local_c = CONCAT22(local_c._2_2_,0x7fff);
    }
  }
  if (sVar11 < local_6) {
    iVar10 = (int)sVar11;
    iVar9 = (int)local_6;
    local_10 = CONCAT22((short)(((short)((local_10._2_2_ * iVar10) / iVar9) * iVar9) / iVar10),
                        (short)local_10);
    iVar10 = (((local_c._2_2_ * iVar10 + -1 + iVar9) / iVar9) * iVar9 + -1 + iVar10) / iVar10;
    if (iVar10 < -0x8000) {
      local_c = CONCAT22(0x8000,(short)local_c);
    }
    else if (iVar10 < 0x8000) {
      local_c = CONCAT22((short)iVar10,(short)local_c);
    }
    else {
      local_c = CONCAT22(0x7fff,(short)local_c);
    }
  }
  local_30.right = local_20;
  local_30.bottom = local_1c;
  LVar2 = local_30.bottom;
  if ((short)local_20 < (short)local_10) {
    local_30.right = CONCAT22(local_20._2_2_,(short)local_10);
  }
  bVar6 = local_30.right._2_2_ < local_10._2_2_;
  if (bVar6) {
    local_30.right = CONCAT22(local_10._2_2_,(short)local_30.right);
  }
  local_30.bottom._0_2_ = (short)local_1c;
  sVar13 = (short)local_30.bottom;
  bVar7 = (short)local_c < (short)local_30.bottom;
  local_30.bottom = LVar2;
  if (bVar7) {
    local_30.bottom = CONCAT22(local_1c._2_2_,(short)local_c);
  }
  bVar8 = local_c._2_2_ < local_30.bottom._2_2_;
  if (bVar8) {
    local_30.bottom = CONCAT22(local_c._2_2_,(short)local_30.bottom);
  }
  if (bVar8 || (bVar7 || (bVar6 || (short)local_20 < (short)local_10))) {
    iVar10 = (int)sVar11;
    sVar1 = (short)local_18 +
            (short)((((int)(short)local_30.right - (int)(short)local_20) * (int)sVar12) /
                   (int)local_8);
    local_18._2_2_ =
         local_18._2_2_ +
         (short)((((int)local_30.right._2_2_ - (int)local_20._2_2_) * iVar10) / (int)local_6);
    local_18 = CONCAT22(local_18._2_2_,sVar1);
    sVar13 = (short)local_14 +
             (short)((((int)(short)local_30.bottom - (int)sVar13) * (int)sVar12) / (int)local_8);
    if ((int)sVar1 + (int)sVar12 < (int)sVar13) {
      sVar13 = sVar12 + sVar1;
    }
    local_14._2_2_ =
         local_14._2_2_ +
         (short)((((int)local_30.bottom._2_2_ - (int)local_1c._2_2_) * iVar10) / (int)local_6);
    if (local_18._2_2_ + iVar10 < (int)local_14._2_2_) {
      local_14._2_2_ = sVar11 + local_18._2_2_;
    }
    local_14 = CONCAT22(local_14._2_2_,sVar13);
    local_20 = local_30.right;
    local_1c = local_30.bottom;
  }
  *param_3 = local_34;
  *param_5 = local_20;
  param_5[1] = local_1c;
  *param_4 = local_18;
  param_4[1] = local_14;
  return;
}


