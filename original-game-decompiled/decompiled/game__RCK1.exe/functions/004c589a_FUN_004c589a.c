
/* ==== FUN_004c589a @ 004c589a ==== 
 * signature: undefined __stdcall FUN_004c589a(uint * param_1, uint * param_2, uint * param_3, uint * param_4, uint param_5, uint * param_6)
 * body: 004c589a-004c67b0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004c589a(uint *param_1,uint *param_2,uint *param_3,uint *param_4,uint param_5,uint *param_6
                 )

{
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  HDC pHVar6;
  uint *puVar7;
  uint *puVar8;
  undefined4 uVar9;
  int *piVar10;
  BOOL BVar11;
  int iVar12;
  ushort uVar13;
  void *this;
  uint *puVar14;
  uint *puVar15;
  HDC pHVar16;
  undefined4 unaff_EBP;
  HDC hdcDest;
  COLORREF local_78;
  int local_70;
  int local_6c;
  uint *local_68;
  int local_64;
  uint *local_60;
  HGDIOBJ local_5c;
  HBITMAP local_58;
  HGDIOBJ local_54;
  HBITMAP local_50;
  undefined4 local_4c;
  int local_48;
  DWORD local_44;
  HBITMAP local_40;
  uint *local_3c;
  int local_38;
  undefined4 local_34;
  int local_30;
  HBITMAP local_2c;
  int local_28;
  short local_24;
  short sStack_22;
  short sStack_20;
  undefined2 uStack_1e;
  short local_1c;
  short sStack_1a;
  short local_18;
  short sStack_16;
  undefined4 local_14;
  short local_10;
  short sStack_e;
  short local_c;
  short sStack_a;
  short sStack_8;
  short sStack_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  pHVar6 = DAT_0052bef8;
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  local_70 = 0;
  local_28 = 0;
  local_38 = 0;
  local_58 = (HBITMAP)0x0;
  local_50 = (HBITMAP)0x0;
  local_6c = 0;
  local_3c = (uint *)0x0;
  local_68 = param_6;
  local_64 = 0;
  DAT_00537c44 = DAT_0052bef8;
  if (((DAT_0052bef8 == DAT_0052b498) && (DAT_0052b408 != 0)) && ((ushort)param_5 == 0x24)) {
    param_5 = 0;
  }
  if (((byte)((ushort)(short)param_1[1] >> 8) & 0xc0) == 0xc0) {
    param_1 = *(uint **)*param_1;
  }
  if (((byte)((ushort)(short)param_2[1] >> 8) & 0xc0) == 0xc0) {
    param_2 = *(uint **)*param_2;
  }
  if (((*(int *)(DAT_00537970 + 0x68) != 0) &&
      (pcVar1 = *(code **)(*(int *)(DAT_00537970 + 0x68) + 0x20), pcVar1 != (code *)0x0)) &&
     (pcVar1 != FUN_004c67b1)) {
    (*pcVar1)(param_1,param_3,param_4,(int)(short)(ushort)param_5,param_6);
    goto LAB_004c671f;
  }
  puVar7 = FUN_004c526a(param_1,(uint *)&DAT_00537c50);
  puVar8 = FUN_004c526a(param_2,(uint *)&DAT_00537b90);
  if (*(short *)((int)puVar7 + 10) <= *(short *)((int)puVar7 + 6)) goto LAB_004c671f;
  local_4c = (uint *)(DAT_00537970 + 2);
  if (((byte)((ushort)*(undefined2 *)(DAT_00537970 + 6) >> 8) & 0xc0) == 0xc0) {
    local_4c = *(uint **)*local_4c;
  }
  uVar2 = *param_1;
  if ((uVar2 == 0xffff) || ((uVar2 & 0xffff0000) != 0)) {
    local_30 = 0;
  }
  else {
    local_30 = 1;
  }
  uVar3 = *param_2;
  if ((uVar3 == 0xffff) || ((uVar3 & 0xffff0000) != 0)) {
    sStack_20 = 0;
  }
  else {
    sStack_20 = 1;
  }
  if ((_DAT_0052bedc != 0) && (0 < (short)param_1[1])) {
    if ((local_30 == 0) ||
       ((((uVar2 & 0xffff0000) == 0 && (uVar2 != 0x7fff)) && ((uVar2 & 0x8000) == 0)))) {
      local_30 = 0;
    }
    else {
      local_30 = 1;
    }
  }
  if ((_DAT_0052bedc != 0) && (0 < (short)param_2[1])) {
    if ((sStack_20 == 0) ||
       ((((uVar3 & 0xffff0000) == 0 && (uVar3 != 0x7fff)) && ((uVar3 & 0x8000) == 0)))) {
      sStack_20 = 0;
    }
    else {
      sStack_20 = 1;
    }
  }
  uStack_1e = 0;
  if (local_30 != 0) {
    DAT_00537c44 = (HDC)FUN_004c5835(uVar2);
  }
  if (CONCAT22(uStack_1e,sStack_20) != 0) {
    DAT_0052bef8 = (HDC)FUN_004c5835(*param_2);
  }
  if ((((*(short *)((int)puVar7 + 0x1e) == 0x10) && ((short)puVar7[8] < 0x10)) &&
      (*(int *)((int)puVar7 + 0x2a) == 0)) ||
     (((*(short *)((int)puVar8 + 0x1e) == 0x10 && ((short)puVar8[8] < 0x10)) &&
      (*(int *)((int)puVar8 + 0x2a) == 0)))) {
    FUN_004e2d5b();
    goto LAB_004c671f;
  }
  if ((short)param_1[1] < 0) {
    local_34 = *(HBITMAP *)((int)puVar7 + 0x2a);
    if ((*(byte *)((int)puVar7 + 0x32) & 0x40) != 0) {
      local_50 = (HBITMAP)puVar7[0xf];
    }
    if ((puVar7[0xe] == 0) || (puVar7[0x10] == 0)) {
      local_38 = 0;
    }
    else {
      local_38 = 1;
    }
    if ((local_30 != 0) || (local_38 != 0)) {
      local_34 = *(HBITMAP *)(**(int **)(*(int *)*DAT_005385b0 + 0x16) + 0x2a);
    }
  }
  else {
    local_34 = DAT_0052bdd4;
  }
  local_60 = param_2 + 1;
  if ((short)*local_60 < 0) {
    local_58 = (HBITMAP)puVar8[0xf];
    if ((puVar8[0xe] == 0) || (puVar8[0x10] == 0)) {
      local_28 = 0;
    }
    else {
      local_28 = 1;
    }
    local_2c = *(HBITMAP *)(**(int **)(*(int *)*DAT_005385b0 + 0x16) + 0x2a);
  }
  else {
    local_2c = DAT_0052bdd4;
  }
  if (((short)(ushort)param_5 < 0x20) || (0x27 < (short)(ushort)param_5)) {
    local_44 = *(DWORD *)(&DAT_005265a0 + (param_5 & 0xf) * 4);
  }
  else {
    local_44 = *(DWORD *)(&DAT_00526560 + (short)(ushort)param_5 * 4);
  }
  if (((DAT_0052bef8 == DAT_0052b498) && (DAT_0052b408 != 0)) && ((ushort)param_5 == 3)) {
    local_78 = SetTextColor(DAT_0052bef8,0xffffff);
    local_6c = 1;
  }
  if ((((DAT_0052b518 == 0) || ((param_5 & 0xffbf) != 0)) || (local_28 != 0)) ||
     (((0 < (short)*local_60 && (uVar2 = *param_2, (uVar2 & 0xffff0000) == 0)) &&
      ((uVar2 != 0x7fff && ((uVar2 & 0x8000) == 0)))))) {
    DAT_00537b68 = 0;
  }
  else {
    DAT_00537b68 = 1;
  }
  if ((local_50 != (HBITMAP)0x0) &&
     (((CONCAT22(uStack_1e,sStack_20) != 0 || (local_28 != 0)) &&
      (*(int *)(DAT_00537970 + 0x5c) == 0)))) {
    FUN_004b85d6((int)param_1,*param_3,param_3[1],*param_4,param_4[1],local_44);
    goto LAB_004c671f;
  }
  local_1c = (short)*param_3;
  sStack_1a = (short)(*param_3 >> 0x10);
  local_18 = (short)param_3[1];
  sStack_16 = (short)(param_3[1] >> 0x10);
  local_14._0_2_ = (short)*param_4;
  local_14._2_2_ = (short)(*param_4 >> 0x10);
  local_10 = (short)param_4[1];
  sStack_e = (short)(param_4[1] >> 0x10);
  FUN_004c5440(puVar7,puVar8,(undefined4 *)&local_1c,&local_14);
  if (*(int *)(DAT_0052bef4 + 0xe) != 0) {
    if (local_30 != 0) {
      FUN_004dbe7e(&local_1c);
    }
    if (((CONCAT22(uStack_1e,sStack_20) != 0) || (local_28 != 0)) &&
       (FUN_004dbe7e((short *)&local_14), param_6 != (uint *)0x0)) {
      FUN_004dc450((int *)param_6);
    }
  }
  local_c = sStack_16 - sStack_1a;
  sStack_a = local_18 - local_1c;
  sStack_6 = sStack_e - local_14._2_2_;
  sStack_8 = local_10 - (short)local_14;
  if ((sStack_6 == local_c) && (sStack_8 == sStack_a)) {
    local_48 = 1;
  }
  else {
    local_48 = 0;
  }
  if ((((local_c < 1) || (sStack_a < 1)) || (sStack_6 < 1)) || (sStack_8 < 1)) goto LAB_004c671f;
  sStack_22 = (short)puVar7[8];
  local_5c = (HGDIOBJ)(uint)(sStack_22 == 8);
  if ((*(short *)((int)puVar7 + 0x1e) == 0x10) && (sStack_22 < 0x11)) {
    local_40 = (HBITMAP)0x1;
  }
  else {
    local_40 = (HBITMAP)0x0;
  }
  if ((*(short *)((int)puVar7 + 0x1e) == 0x10) && (0x17 < sStack_22)) {
    local_54 = (HGDIOBJ)0x1;
  }
  else {
    local_54 = (HGDIOBJ)0x0;
  }
  if ((DAT_0052c1b0 != 0) && (*(int *)(DAT_00537970 + 0x5c) == DAT_0052c1b0)) {
    FUN_004e93e5((int *)param_1,param_3,param_4);
    goto LAB_004c671f;
  }
  puVar14 = (uint *)0x0;
  if (*(int *)(DAT_00537970 + 0x5c) != 0) {
    if ((local_30 != 0) || (puVar8 = puVar7, local_38 != 0)) {
      pHVar16 = DAT_00537c44;
      if (local_38 != 0) {
        pHVar16 = (HDC)puVar7[0xe];
      }
      puVar8 = (uint *)0x0;
      puVar14 = FUN_004c5702(puVar7,*param_3,param_3[1],pHVar16);
      if (puVar14 != (uint *)0x0) {
        puVar8 = (uint *)*puVar14;
      }
    }
    if (puVar8 != (uint *)0x0) {
      FUN_004d6ad8(puVar8,param_3,param_4,(ushort)param_5,(uint)local_5c,(int)local_40,(int)local_54
                   ,sStack_22);
    }
    if (puVar14 != (uint *)0x0) {
      FUN_0042ac94(puVar14);
    }
    goto LAB_004c671f;
  }
  _DAT_00537b80 = CONCAT22(sStack_1a,local_1c);
  _DAT_00537b84 = CONCAT22(sStack_16,local_18);
  _DAT_00537b70 = CONCAT22(local_14._2_2_,(short)local_14);
  _DAT_00537b74 = CONCAT22(sStack_e,local_10);
  puVar14 = param_6;
  if ((param_2 == local_4c) &&
     (((local_30 == 0 || (CONCAT22(uStack_1e,sStack_20) == 0)) || (local_48 != 0)))) {
    puVar15 = *(uint **)(DAT_00537970 + 0x1c);
    FUN_004c4f92(CONCAT22(uStack_1e,sStack_20),local_28,&local_70,(undefined4 *)&local_1c,&local_14)
    ;
    local_c = sStack_16 - sStack_1a;
    sStack_a = local_18 - local_1c;
    sStack_6 = sStack_e - local_14._2_2_;
    sStack_8 = local_10 - (short)local_14;
    if ((sStack_6 == local_c) && (sStack_8 == sStack_a)) {
      local_48 = 1;
    }
    else {
      local_48 = 0;
    }
    if (((local_c < 1) || (sStack_a < 1)) || ((sStack_6 < 1 || (sStack_8 < 1)))) goto LAB_004c671f;
    if ((((puVar15 != (uint *)0x0) && (uVar9 = FUN_004d89f2((int *)puVar15), (char)uVar9 == '\0'))
        && (*(int *)(*puVar15 + 10) != DAT_0052bf1c)) &&
       ((*(int *)(*puVar15 + 10) == DAT_0052bf20 ||
        ((CONCAT22(uStack_1e,sStack_20) == 0 && (local_28 == 0)))))) {
      if ((*(int *)(DAT_0052bef4 + 0xe) != 0) &&
         ((CONCAT22(uStack_1e,sStack_20) != 0 || (local_28 != 0)))) {
        FUN_004dc450((int *)puVar15);
        local_64 = 1;
      }
      if (*(int *)(*puVar15 + 10) != DAT_0052bf20) {
        piVar10 = (int *)FUN_004d8a9f();
        local_24 = (short)piVar10;
        sStack_22 = (short)((uint)piVar10 >> 0x10);
        FUN_004d8b5d(piVar10,(undefined2 *)param_4);
        local_3c = (uint *)FUN_004d8a9f();
        FUN_004d8b80((int *)puVar15,(int *)CONCAT22(sStack_22,local_24),(int *)local_3c);
        FUN_004d89e6((uint *)CONCAT22(sStack_22,local_24));
        puVar15 = local_3c;
      }
      puVar14 = puVar15;
      if (param_6 != (uint *)0x0) {
        if (local_3c == (uint *)0x0) {
          local_3c = (uint *)FUN_004d8a9f();
        }
        FUN_004d8b80((int *)puVar15,(int *)param_6,(int *)local_3c);
        param_6 = local_3c;
        puVar14 = param_6;
      }
    }
  }
  param_6 = puVar14;
  local_4c = (uint *)(CONCAT22(local_4c._2_2_,(ushort)param_5) & 0xffffffbf);
  DAT_00537b78 = FUN_004c53aa((int)puVar8,(short)local_4c);
  if (((local_30 != 0) || (local_38 != 0)) ||
     (bVar4 = true, (*(byte *)((int)puVar7 + 0x32) & 0x20) == 0)) {
    bVar4 = false;
  }
  if (((CONCAT22(uStack_1e,sStack_20) != 0) || (local_28 != 0)) ||
     (this = (void *)0x1, (*(byte *)((int)puVar8 + 0x32) & 0x20) == 0)) {
    this = (void *)0x0;
  }
  if (((local_30 != 0) || (local_38 != 0)) ||
     (((*(byte *)((int)puVar7 + 0x32) & 0x10) == 0 || (bVar4)))) {
    local_24 = 0;
  }
  else {
    local_24 = 1;
  }
  sStack_22 = 0;
  if ((((CONCAT22(uStack_1e,sStack_20) != 0) || (local_28 != 0)) ||
      ((*(byte *)((int)puVar8 + 0x32) & 0x10) == 0)) || (bVar5 = true, this != (void *)0x0)) {
    bVar5 = false;
  }
  DAT_00537b88 = (uint)(DAT_0052bef8 == DAT_0052b498);
  if (DAT_00537b88 == 0) {
LAB_004c60fd:
    if ((bVar4) && ((CONCAT22(uStack_1e,sStack_20) != 0 || (local_28 != 0)))) {
      FUN_004ccca0(this,(int *)puVar7,(int)puVar8,CONCAT22(sStack_1a,local_1c),
                   CONCAT22(sStack_16,local_18),CONCAT22(local_14._2_2_,(short)local_14),
                   CONCAT22(sStack_e,local_10),(ushort)param_5,local_44,&local_34->unused,
                   &local_2c->unused,(int *)param_6);
      goto LAB_004c671f;
    }
    if (DAT_0052b584 == 0) {
LAB_004c6173:
      if (local_24 != 0) {
        if (this != (void *)0x0) {
          FUN_004d3d60((int *)puVar7,(int *)puVar8,CONCAT22(sStack_1a,local_1c),
                       CONCAT22(sStack_16,local_18),CONCAT22(local_14._2_2_,(short)local_14),
                       CONCAT22(sStack_e,local_10),(ushort)param_5,&local_34->unused,
                       &local_2c->unused,(int *)param_6);
          goto LAB_004c671f;
        }
        goto LAB_004c61a1;
      }
    }
    else {
      if (local_24 != 0) {
        if ((CONCAT22(uStack_1e,sStack_20) != 0) || (local_28 != 0)) {
          FUN_004d458c(this,(int *)puVar7,(int)puVar8,CONCAT22(sStack_1a,local_1c),
                       CONCAT22(sStack_16,local_18),CONCAT22(local_14._2_2_,(short)local_14),
                       CONCAT22(sStack_e,local_10),(ushort)param_5,&local_34->unused,
                       &local_2c->unused,(int *)param_6);
          goto LAB_004c671f;
        }
        goto LAB_004c6173;
      }
LAB_004c61a1:
      if ((local_24 != 0) && (bVar5)) {
        FUN_004d43de((int *)puVar7,(int *)puVar8,CONCAT22(sStack_1a,local_1c),
                     CONCAT22(sStack_16,local_18),CONCAT22(local_14._2_2_,(short)local_14),
                     CONCAT22(sStack_e,local_10),(ushort)param_5,&local_34->unused,&local_2c->unused
                     ,(int *)param_6);
        goto LAB_004c671f;
      }
    }
    if (bVar4) {
      if (bVar5) {
        FUN_004cc5fb((int *)puVar7,(int *)puVar8,CONCAT22(sStack_1a,local_1c),
                     CONCAT22(sStack_16,local_18),CONCAT22(local_14._2_2_,(short)local_14),
                     CONCAT22(sStack_e,local_10),(ushort)param_5,&local_34->unused,&local_2c->unused
                     ,(int *)param_6);
        goto LAB_004c671f;
      }
      if (!bVar4) goto LAB_004c6227;
      if (this != (void *)0x0) {
        FUN_004cc5d0((int *)puVar7,(int *)puVar8,CONCAT22(sStack_1a,local_1c),
                     CONCAT22(sStack_16,local_18),CONCAT22(local_14._2_2_,(short)local_14),
                     CONCAT22(sStack_e,local_10),(ushort)param_5,&local_34->unused,&local_2c->unused
                     ,(int *)param_6);
        goto LAB_004c671f;
      }
    }
    else {
LAB_004c6227:
      if ((this != (void *)0x0) && ((local_30 != 0 || (local_38 != 0)))) {
        FUN_004d5877(puVar7,(int)puVar8,CONCAT22(sStack_1a,local_1c),CONCAT22(sStack_16,local_18),
                     CONCAT22(local_14._2_2_,(short)local_14),CONCAT22(sStack_e,local_10),
                     (ushort)param_5);
        goto LAB_004c671f;
      }
    }
    if ((((DAT_0052b518 == 0) || (local_30 != 0)) || (local_38 != 0)) ||
       (((CONCAT22(uStack_1e,sStack_20) == 0 && (local_28 == 0)) ||
        ((local_54 == (HGDIOBJ)0x0 && ((local_40 == (HBITMAP)0x0 && (local_5c == (HGDIOBJ)0x0)))))))
       ) {
      sStack_22 = 0;
      local_34 = (HBITMAP)((uint)local_34 & 0xffff);
      pHVar16 = DAT_00537c44;
      if (local_30 == 0) {
        pHVar16 = (HDC)0x0;
        if (local_50 == (HBITMAP)0x0) {
          local_40 = FUN_004c4e3d(7,param_1,&local_1c,0);
        }
        else {
          local_40 = local_50;
          if (local_38 != 0) {
            pHVar16 = (HDC)puVar7[0xe];
          }
        }
        if ((local_40 != (HBITMAP)0x0) && (pHVar16 == (HDC)0x0)) {
          pHVar16 = CreateCompatibleDC(DAT_0052bef8);
          local_5c = FUN_004c6867(pHVar16,local_40);
        }
      }
      hdcDest = DAT_0052bef8;
      if (CONCAT22(uStack_1e,sStack_20) == 0) {
        hdcDest = (HDC)0x0;
        if (local_58 == (HBITMAP)0x0) {
          uVar13 = 7;
          if ((short)local_4c == 0) {
            uVar13 = 5;
          }
          local_2c = FUN_004c4e3d(uVar13,param_2,(short *)&local_14,0);
          sStack_22 = local_14._2_2_;
          local_34 = (HBITMAP)CONCAT22((short)local_14,(undefined2)local_34);
        }
        else {
          local_2c = local_58;
          if (local_28 != 0) {
            hdcDest = (HDC)puVar8[0xe];
          }
        }
        if (hdcDest == (HDC)0x0) {
          hdcDest = CreateCompatibleDC(DAT_0052bef8);
          local_54 = FUN_004c6867(hdcDest,local_2c);
        }
      }
      if (local_48 == 0) {
        StretchBlt(hdcDest,(int)local_14._2_2_ - (int)sStack_22,
                   (int)(short)local_14 - (int)local_34._2_2_,(int)sStack_6,(int)sStack_8,pHVar16,
                   (int)sStack_1a,(int)local_1c,(int)local_c,(int)sStack_a,local_44);
      }
      else {
        BitBlt(hdcDest,(int)local_14._2_2_ - (int)sStack_22,
               (int)(short)local_14 - (int)local_34._2_2_,(int)sStack_6,(int)sStack_8,pHVar16,
               (int)sStack_1a,(int)local_1c,local_44);
      }
      if ((local_30 == 0) && (local_38 == 0)) {
        FUN_004c6867(pHVar16,local_5c);
        if (local_40 != local_50) {
          DeleteObject(local_40);
        }
        DeleteDC(pHVar16);
      }
      if ((CONCAT22(uStack_1e,sStack_20) == 0) && (local_28 == 0)) {
        FUN_004c6867(hdcDest,local_54);
        if (DAT_0052b51c != 0) {
          FUN_004c4f3e((int)puVar8,local_2c);
        }
        if (local_2c != local_58) {
          if ((((short)*local_60 < 0) && (*(short *)((int)param_2 + 0xe) == -0x4000)) &&
             (puVar8[0xf] == 0)) {
            puVar8[0xf] = (uint)local_2c;
            puVar8[0xe] = DAT_0052b520;
          }
          else {
            if (DAT_0052b51c == 0) {
              FUN_004c4f3e((int)puVar8,local_2c);
            }
            DeleteObject(local_2c);
          }
        }
        DeleteDC(hdcDest);
      }
      goto LAB_004c671f;
    }
  }
  else {
    if (((DAT_0052b40c != 0) && (DAT_0052b508 != 0)) &&
       (((DAT_00537d90 != 0 && (DAT_00537d68 <= DAT_00537d60)) ||
        ((DAT_00537d90 == 0 && (DAT_00537d6c <= DAT_00537d64)))))) goto LAB_004c671f;
    if (DAT_0052bea0 != 0) goto LAB_004c60fd;
  }
  if ((DAT_00537b88 != 0) && ((DAT_0052b40c != 0 && (DAT_0052b508 != 0)))) {
    do {
      if (DAT_00537d90 == 0) {
LAB_004c62e7:
        if ((short)local_14 < DAT_00537d6c) break;
      }
      else if (local_14._2_2_ < DAT_00537d68) {
        if (DAT_00537d90 == 0) goto LAB_004c62e7;
        break;
      }
      BVar11 = IsRectEmpty((RECT *)&DAT_00537d60);
      if (((BVar11 != 0) ||
          (iVar12 = Escape(DAT_0052b498,3,0,(LPCSTR)0x0,&DAT_00537d60), iVar12 < 0)) ||
         (BVar11 = IsRectEmpty((RECT *)&DAT_00537d60), BVar11 != 0)) goto LAB_004c671f;
      DPtoLP(DAT_0052b498,(LPPOINT)&DAT_00537d60,2);
    } while( true );
  }
  if (bVar4) {
    FUN_004c8550((int)puVar7,&DAT_0052b544,&DAT_0052b540);
    DAT_0052b548 = 0;
  }
  else {
    FUN_004c4e3d(3,param_1,&local_1c,0);
  }
LAB_004c6373:
  do {
    if (*(int *)(DAT_0052bef4 + 0x174) == 0) {
      if ((local_48 == 0) || (DAT_00537b68 == 0)) {
        StretchDIBits(DAT_0052bef8,(int)local_14._2_2_,(int)(short)local_14,(int)sStack_6,
                      (int)sStack_8,(int)sStack_1a,(int)local_1c,(int)local_c,(int)sStack_a,
                      DAT_0052b540,DAT_0052b544,(uint)DAT_0052b548,local_44);
      }
      else {
        SetDIBitsToDevice(DAT_0052bef8,(int)local_14._2_2_,(int)(short)local_14,(int)sStack_6,
                          (int)sStack_8,(int)sStack_1a,(int)local_1c,0,(int)sStack_a,DAT_0052b540,
                          DAT_0052b544,(uint)DAT_0052b548);
      }
    }
    else {
      FUN_004b7d06(local_14._2_2_,(short)local_14,sStack_6,sStack_8,sStack_1a,local_1c,local_c,
                   sStack_a,DAT_0052b540,DAT_0052b544,local_44);
    }
    if (((DAT_00537b88 == 0) || (DAT_0052b40c == 0)) || (DAT_0052b508 == 0)) break;
    if (DAT_00537d90 == 0) {
LAB_004c6493:
      if (local_10 <= DAT_00537d6c) break;
    }
    else if (sStack_e <= DAT_00537d68) {
      if (DAT_00537d90 == 0) goto LAB_004c6493;
      break;
    }
    BVar11 = IsRectEmpty((RECT *)&DAT_00537d60);
    if (((BVar11 != 0) || (iVar12 = Escape(DAT_0052b498,3,0,(LPCSTR)0x0,&DAT_00537d60), iVar12 < 0))
       || (BVar11 = IsRectEmpty((RECT *)&DAT_00537d60), BVar11 != 0)) break;
    DPtoLP(DAT_0052b498,(LPPOINT)&DAT_00537d60,2);
    if (DAT_00537d90 != 0) {
      if (DAT_00537d60 < DAT_00537d68) goto LAB_004c6373;
      if (DAT_00537d90 != 0) break;
    }
  } while (DAT_00537d64 < DAT_00537d6c);
LAB_004c671f:
  if (local_70 != 0) {
    FUN_004d9e9e(0);
  }
  if (local_6c != 0) {
    SetTextColor(DAT_0052bef8,local_78);
  }
  DAT_0052be9c = 1;
  DAT_00537b78 = 0;
  *DAT_00538548 = *DAT_00538548 | 0x80;
  if (local_3c != (uint *)0x0) {
    FUN_004d89e6(local_3c);
  }
  if ((*(int *)(DAT_0052bef4 + 0xe) != 0) &&
     ((CONCAT22(uStack_1e,sStack_20) != 0 || (local_28 != 0)))) {
    if (local_68 != (uint *)0x0) {
      FUN_004dc4c9((int *)local_68);
    }
    if (local_64 != 0) {
      FUN_004dc4c9(*(int **)(DAT_00537970 + 0x1c));
    }
  }
  DAT_0052bef8 = pHVar6;
  return;
}


