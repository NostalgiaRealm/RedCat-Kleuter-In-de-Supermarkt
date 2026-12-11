
/* ==== FUN_004e65a7 @ 004e65a7 ==== 
 * signature: undefined __stdcall FUN_004e65a7(double * param_1, uint * param_2, short param_3)
 * body: 004e65a7-004e69f4;004e69fa-004e6a43
 */

void FUN_004e65a7(double *param_1,uint *param_2,short param_3)

{
  bool bVar1;
  ushort uVar2;
  undefined2 uVar3;
  int iVar4;
  uint uVar5;
  ushort unaff_DI;
  float10 fVar6;
  longlong lVar7;
  double dVar8;
  uint local_44;
  uint local_40;
  short local_38;
  ushort local_2c;
  short local_28;
  undefined8 local_24;
  ushort local_1c;
  uint local_14;
  undefined4 local_10;
  double *local_c;
  char *local_8;
  
  if (param_3 == 9) {
    local_c = param_1;
    local_24 = 0.0;
    local_38 = -1;
    for (local_8 = (char *)((int)param_1 + 5);
        local_8 < (char *)((int)param_1 + *(byte *)((int)param_1 + 4) + 5); local_8 = local_8 + 1) {
      local_24 = local_24 * 10.0 + (double)(*local_8 + -0x30);
      local_38 = local_38 + 1;
    }
    local_28 = *(short *)((int)param_1 + 2);
    if (local_28 < 0) {
      iVar4 = -(int)local_28;
      if ((int)local_38 <= -(int)local_28) {
        iVar4 = (int)local_38;
      }
      local_38 = (short)iVar4;
      if (0 < local_38) {
        local_28 = local_38 + local_28;
        while (local_38 = local_38 + -1, -1 < local_38) {
          local_24 = local_24 / 10.0;
        }
      }
    }
    fVar6 = FUN_004e6a44(10.0,(int)local_28);
    local_24 = (double)(fVar6 * (float10)local_24);
    if (*(char *)local_c != '\0') {
      local_24 = -local_24;
    }
    param_2[1] = local_24._4_4_;
    *param_2 = (uint)local_24;
  }
  else if (param_3 == 0x80e) {
    uVar5 = *(uint *)((int)param_1 + 4);
    local_14 = *(uint *)param_1;
    local_10._2_2_ = (ushort)(uVar5 >> 0x10);
    if ((local_10._2_2_ & 0x7ff0) == 0x7ff0) {
      local_10._0_2_ = (short)uVar5;
      local_10 = uVar5;
      if ((((short)local_10 == 0) && (local_14 == 0)) && ((uVar5 & 0xf0000) == 0)) {
        FUN_004e6175(param_2,(byte)(uVar5 >> 0x1f));
      }
      else {
        uVar2 = local_10._2_2_ >> 0xf;
        FUN_004e6199(param_2,(uint)uVar2,(uint)((uVar5 & 0xc0000) != 0),local_14);
      }
    }
    else {
      param_2[1] = uVar5;
      *param_2 = local_14;
    }
  }
  else if (param_3 == 0x810) {
    local_24._0_4_ = SUB84(*param_1,0);
    local_24._4_4_ = (uint)((ulonglong)*param_1 >> 0x20);
    if ((local_1c & 0x7fff) == 0x7fff) {
      local_10._2_2_ = 0x7ff0;
      uVar3 = FUN_004e624b((uint)local_24,local_24._4_4_,unaff_DI);
      if ((char)uVar3 != '\0') {
        local_10._2_2_ = local_10._2_2_ | 0x8000;
      }
      iVar4 = FUN_004e61df((uint)local_24,local_24._4_4_);
      if (iVar4 == 0) {
        uVar5 = FUN_004e6206((uint)local_24,local_24._4_4_,(int *)&local_14);
        if ((short)uVar5 == 1) {
          local_10._2_2_ = local_10._2_2_ | 4;
        }
        local_10 = CONCAT22(local_10._2_2_,0xffff);
      }
      else {
        local_10 = (uint)local_10._2_2_ << 0x10;
        local_14 = 0;
      }
      param_2[1] = local_10;
      *param_2 = local_14;
    }
    else {
      param_2[1] = local_24._4_4_;
      *param_2 = (uint)local_24;
    }
  }
  else if (param_3 == 0x300e) {
    uVar5 = *(uint *)param_1;
    if ((uVar5 == 0x80000000) && (*(uint *)((int)param_1 + 4) == 0)) {
      FUN_004e6199(param_2,0,0,0);
    }
    else {
      local_24 = (double)*(uint *)((int)param_1 + 4) + (double)(uVar5 & 0x7fffffff) * 4294967296.0;
      if ((uVar5 & 0x80000000) != 0) {
        local_24 = -local_24;
      }
      param_2[1] = local_24._4_4_;
      *param_2 = (uint)local_24;
    }
  }
  else if (param_3 == 0x3010) {
    if ((local_2c & 0x7fff) == 0x7fff) {
      local_44 = 0x80000000;
      local_40 = 0;
    }
    else {
      local_24 = *param_1;
      bVar1 = local_24 < 0.0;
      if (bVar1) {
        local_24 = -local_24;
      }
      dVar8 = _floor((local_24 + 0.5) / 4294967296.0);
      if (dVar8 < 2147483648.0) {
        lVar7 = __ftol();
        local_44 = (uint)lVar7;
        lVar7 = __ftol();
        local_40 = (uint)lVar7;
        if (bVar1) {
          local_44 = local_44 | 0x80000000;
        }
      }
      else {
        local_44 = 0x80000000;
        local_40 = 0;
      }
    }
    *param_2 = local_44;
    param_2[1] = local_40;
  }
  else {
    FUN_004e2d5b();
  }
  return;
}


