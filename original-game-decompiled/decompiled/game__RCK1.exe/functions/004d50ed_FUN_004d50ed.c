
/* ==== FUN_004d50ed @ 004d50ed ==== 
 * signature: undefined __stdcall FUN_004d50ed(uint * param_1, uint * param_2, uint * param_3, uint * param_4, uint * param_5, uint * param_6)
 * body: 004d50ed-004d5732
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004d50ed(uint *param_1,uint *param_2,uint *param_3,uint *param_4,uint *param_5,
                 uint *param_6)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  HGDIOBJ ho;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  uint *puVar13;
  uint *puVar14;
  uint uVar15;
  short *psVar16;
  uint *puVar17;
  void *this;
  bool bVar18;
  bool bVar19;
  short local_44;
  short sStack_42;
  short local_3c;
  short sStack_3a;
  short local_38;
  short sStack_36;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  uint *local_8;
  
  bVar7 = false;
  bVar12 = false;
  if ((((int)(short)*param_4 - (int)(short)param_4[1]) + (int)(short)param_5[1] ==
       (int)(short)*param_5) &&
     (((int)(short)*param_6 - (int)(short)param_6[1]) + (int)(short)param_5[1] ==
      (int)(short)*param_5)) {
    if ((((int)*(short *)((int)param_4 + 2) - (int)*(short *)((int)param_4 + 6)) +
         (int)*(short *)((int)param_5 + 6) == (int)*(short *)((int)param_5 + 2)) &&
       (((int)*(short *)((int)param_6 + 2) - (int)*(short *)((int)param_6 + 6)) +
        (int)*(short *)((int)param_5 + 6) == (int)*(short *)((int)param_5 + 2))) {
      if (((byte)((ushort)(short)param_1[1] >> 8) & 0xc0) == 0xc0) {
        param_1 = *(uint **)*param_1;
      }
      if (((byte)((ushort)(short)param_3[1] >> 8) & 0xc0) == 0xc0) {
        param_3 = *(uint **)*param_3;
      }
      if (*(short *)((int)param_1 + 10) <= *(short *)((int)param_1 + 6)) {
        DAT_00537b78 = 0;
        return;
      }
      bVar18 = (*param_1 & 0xffff0000) == 0;
      bVar19 = (*param_3 & 0xffff0000) == 0;
      puVar13 = FUN_004c526a(param_1,(uint *)&DAT_00537c50);
      puVar14 = FUN_004c526a(param_3,(uint *)&DAT_00537b90);
      local_8 = FUN_004c526a(param_2,(uint *)&DAT_00537bf0);
      if (((short)param_3[1] < 0) && ((puVar14[0xe] == 0 || (bVar7 = true, puVar14[0x10] == 0)))) {
        bVar7 = false;
      }
      if ((short)param_1[1] < 0) {
        if ((puVar13[0xe] == 0) || (puVar13[0x10] == 0)) {
          bVar12 = false;
        }
        else {
          bVar12 = true;
        }
      }
      if (((bVar18) || (bVar12)) || ((*(byte *)((int)puVar13 + 0x32) & 0x20) == 0)) {
        bVar9 = false;
      }
      else {
        bVar9 = true;
      }
      if (((bVar19) || (bVar7)) || ((*(byte *)((int)puVar14 + 0x32) & 0x20) == 0)) {
        bVar10 = false;
      }
      else {
        bVar10 = true;
      }
      if (((bVar18) || (bVar12)) || (((*(byte *)((int)puVar13 + 0x32) & 0x10) == 0 || (bVar9)))) {
        bVar11 = false;
      }
      else {
        bVar11 = true;
      }
      if ((((bVar19) || (bVar7)) || ((*(byte *)((int)puVar14 + 0x32) & 0x10) == 0)) ||
         (bVar8 = true, bVar10)) {
        bVar8 = false;
      }
      if ((((((!bVar9) || ((!bVar19 && (!bVar7)))) && ((!bVar11 || ((!bVar19 && (!bVar7)))))) &&
           ((!bVar10 || ((!bVar18 && (!bVar12)))))) && ((!bVar11 || ((!bVar10 && (!bVar8)))))) &&
         ((!bVar9 || ((!bVar8 && (!bVar10)))))) {
        FUN_004d4c9d(param_1,param_2,param_3,param_4,param_5,param_6);
        DAT_00537b78 = 0;
        return;
      }
      local_18 = *param_4;
      local_14 = param_4[1];
      local_10 = *param_6;
      local_c = param_6[1];
      uVar1 = *param_5;
      if (*(int *)(DAT_0052bef4 + 0xe) != 0) {
        if (bVar18) {
          FUN_004dbe7e((short *)&local_18);
        }
        if (bVar19) {
          FUN_004dbe7e((short *)&local_10);
        }
      }
      puVar17 = (uint *)(DAT_00537970 + 2);
      if (((byte)((ushort)*(undefined2 *)(DAT_00537970 + 6) >> 8) & 0xc0) == 0xc0) {
        puVar17 = *(uint **)*puVar17;
      }
      if (puVar17 == param_3) {
        uVar2 = *(undefined4 *)(**(int **)(DAT_00537970 + 0x1c) + 2);
        uVar3 = *(undefined4 *)(**(int **)(DAT_00537970 + 0x1c) + 6);
        local_3c = (short)uVar2;
        local_3c = local_3c - (short)local_10;
        if (0 < local_3c) {
          local_10 = CONCAT22(local_10._2_2_,(short)local_10 + local_3c);
          local_18 = CONCAT22(local_18._2_2_,(short)local_18 + local_3c);
        }
        sStack_3a = (short)((uint)uVar2 >> 0x10);
        sStack_3a = sStack_3a - local_10._2_2_;
        if (0 < sStack_3a) {
          local_10 = CONCAT22(local_10._2_2_ + sStack_3a,(short)local_10);
          local_18 = CONCAT22(local_18._2_2_ + sStack_3a,(short)local_18);
        }
        local_38 = (short)uVar3;
        local_38 = local_38 - (short)local_c;
        if (local_38 < 0) {
          local_c = CONCAT22(local_c._2_2_,(short)local_c + local_38);
          local_14 = CONCAT22(local_14._2_2_,(short)local_14 + local_38);
        }
        sStack_36 = (short)((uint)uVar3 >> 0x10);
        sStack_36 = sStack_36 - local_c._2_2_;
        if (sStack_36 < 0) {
          local_c = CONCAT22(local_c._2_2_ + sStack_36,(short)local_c);
          local_14 = CONCAT22(local_14._2_2_ + sStack_36,(short)local_14);
        }
      }
      if ((int)local_14._2_2_ == (int)local_18._2_2_ ||
          (int)local_14._2_2_ - (int)local_18._2_2_ < 0) {
        DAT_00537b78 = 0;
        return;
      }
      if ((int)(short)local_14 == (int)(short)local_18 ||
          (int)(short)local_14 - (int)(short)local_18 < 0) {
        DAT_00537b78 = 0;
        return;
      }
      if ((int)local_c._2_2_ == (int)local_10._2_2_ || (int)local_c._2_2_ - (int)local_10._2_2_ < 0)
      {
        DAT_00537b78 = 0;
        return;
      }
      if ((int)(short)local_c == (int)(short)local_10 ||
          (int)(short)local_c - (int)(short)local_10 < 0) {
        DAT_00537b78 = 0;
        return;
      }
      _DAT_00537b80 = local_18;
      _DAT_00537b84 = local_14;
      _DAT_00537b70 = local_10;
      _DAT_00537b74 = local_c;
      if ((DAT_0052be18 == (undefined4 *)0x0) &&
         (DAT_0052be18 = FUN_004a8bb7(0x2c), DAT_0052be18 == (undefined4 *)0x0)) {
        DAT_00537b78 = 0;
        return;
      }
      if (DAT_0052be1c == (int *)0x0) {
        DAT_0052be1c = (int *)FUN_004d8a9f();
        if (DAT_0052be1c == (int *)0x0) {
          DAT_00537b78 = 0;
          return;
        }
        uVar15 = FUN_004a8dfd(DAT_0052be1c,0x16);
        if ((char)uVar15 != '\0') {
          *(undefined2 *)*DAT_0052be1c = 0x14;
          ho = *(HGDIOBJ *)(*DAT_0052be1c + 10);
          if (((ho != (HGDIOBJ)0x0) && (DAT_0052bf1c != ho)) && (ho != DAT_0052bf20)) {
            DeleteObject(ho);
          }
          *(undefined4 *)(*DAT_0052be1c + 10) = 0;
          *(undefined4 **)(*DAT_0052be1c + 0xe) = DAT_0052be18;
          *(undefined4 *)(*DAT_0052be1c + 0x12) = 0;
        }
      }
      psVar16 = (short *)((int)local_8 + 6);
      iVar4 = *DAT_0052be1c;
      uVar2 = *(undefined4 *)((int)local_8 + 10);
      *(undefined4 *)(iVar4 + 2) = *(undefined4 *)psVar16;
      *(undefined4 *)(iVar4 + 6) = uVar2;
      local_44 = (short)uVar1;
      sStack_42 = (short)(uVar1 >> 0x10);
      FUN_004dedc3((short *)(*DAT_0052be1c + 2),*(short *)((int)param_6 + 2) - sStack_42,
                   (short)*param_6 - local_44);
      puVar5 = (undefined4 *)**(undefined4 **)(*DAT_0052be1c + 0xe);
      *puVar5 = 0x28;
      puVar5[1] = (int)(short)local_8[3] - (int)(short)local_8[2];
      puVar5[2] = (int)*(short *)((int)local_8 + 10) - (int)*psVar16;
      *(undefined2 *)(puVar5 + 3) = 1;
      *(undefined2 *)((int)puVar5 + 0xe) = 1;
      puVar5[4] = 0;
      puVar5[5] = 0xffffffff;
      puVar5[6] = 0xaf0;
      puVar5[7] = 0xaf0;
      puVar5[8] = 2;
      puVar5[9] = local_8;
      local_8 = (uint *)(int *)0x0;
      if ((short)param_1[1] < 0) {
        if ((bVar18) || (bVar12)) {
          local_8 = *(uint **)(**(int **)(*(int *)*DAT_005385b0 + 0x16) + 0x2a);
        }
        else {
          local_8 = (uint *)*(int **)((int)puVar13 + 0x2a);
        }
      }
      piVar6 = *(int **)(**(int **)(*(int *)*DAT_005385b0 + 0x16) + 0x2a);
      DAT_00537b78 = FUN_004c53aa((int)puVar14,0);
      if ((bVar9) && ((bVar19 || (bVar7)))) {
        FUN_004ccca0(this,(int *)puVar13,(int)puVar14,local_18,local_14,local_10,local_c,0,0xcc0020,
                     (int *)local_8,piVar6,DAT_0052be1c);
        DAT_00537b78 = 0;
        return;
      }
      if ((bVar11) && ((bVar19 || (bVar7)))) {
        FUN_004d458c(this,(int *)puVar13,(int)puVar14,local_18,local_14,local_10,local_c,0,
                     (int *)local_8,piVar6,DAT_0052be1c);
        DAT_00537b78 = 0;
        return;
      }
      if ((bVar10) && ((bVar18 || (bVar12)))) {
        FUN_004d5877(puVar13,(int)puVar14,local_18,local_14,local_10,local_c,0);
        DAT_00537b78 = 0;
        return;
      }
      FUN_004d015d((int *)puVar13,(int *)puVar14,local_18,local_14,local_10,local_c,0,(int *)local_8
                   ,piVar6,DAT_0052be1c);
      DAT_00537b78 = 0;
      return;
    }
  }
  FUN_004c589a(param_1,param_3,param_4,param_6,2,(uint *)0x0);
  FUN_004c589a(param_2,param_3,param_5,param_6,3,(uint *)0x0);
  FUN_004c589a(param_1,param_3,param_4,param_6,2,(uint *)0x0);
  DAT_00537b78 = 0;
  return;
}


