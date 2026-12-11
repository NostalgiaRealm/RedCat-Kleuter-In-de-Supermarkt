
/* ==== FUN_00441bab @ 00441bab ==== 
 * signature: undefined __stdcall FUN_00441bab(int * param_1, short * param_2)
 * body: 00441bab-0044243d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00441bab(int *param_1,short *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  bool bVar3;
  undefined2 uVar4;
  ushort uVar5;
  undefined3 extraout_var;
  uint uVar6;
  int iVar7;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 uVar8;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 uVar9;
  undefined4 unaff_ESI;
  undefined4 *puVar10;
  int unaff_EDI;
  undefined4 *puVar11;
  undefined1 local_264 [304];
  undefined1 local_134 [64];
  undefined4 local_f4 [15];
  undefined4 local_b8 [6];
  int local_a0;
  int local_9c;
  int local_98;
  int local_94;
  code *local_90;
  undefined1 *local_8c;
  undefined4 local_88;
  HGLOBAL local_84;
  undefined4 local_80;
  int local_7c;
  undefined4 local_78;
  int local_74;
  int local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  short local_5c [4];
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  tagRECT local_44;
  int *local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  uint local_20;
  uint *local_1c;
  uint *local_18;
  short local_12;
  short local_10;
  short local_e;
  short local_c;
  short local_a;
  undefined4 local_8;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  bVar3 = FUN_004a90ef((int)param_1);
  if ((short)CONCAT31(extraout_var,bVar3) != 0) {
    FUN_004e9658(param_1,(undefined4 *)param_2);
    return;
  }
  if (0 < DAT_00528f3c) {
    local_90 = DAT_00538394;
    local_8c = DAT_00538390;
    local_88 = DAT_00528f44;
    local_84 = DAT_00528f48;
    local_80 = DAT_00538334;
    local_7c = DAT_00533ac8;
    local_78 = DAT_00533ad0;
    local_74 = DAT_00533acc;
    local_70 = DAT_00533af0;
    local_12 = DAT_00538340;
    local_54 = DAT_00538338;
    local_50 = DAT_0053833c;
    local_10 = DAT_0053838c;
    local_4c = DAT_00538348;
    local_e = DAT_0053838e;
    local_c = DAT_00538342;
    local_48 = DAT_0053834c;
    puVar10 = &DAT_00538350;
    puVar11 = local_f4;
    for (iVar7 = 0xf; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar11 = *puVar10;
      puVar10 = puVar10 + 1;
      puVar11 = puVar11 + 1;
    }
    local_6c = DAT_00528f4c;
    local_68 = DAT_00528f54;
    local_64 = DAT_00528f50;
    FID_conflict__memcpy(local_134,&DAT_00538420,0x40);
    puVar10 = (undefined4 *)&DAT_00533ad8;
    puVar11 = local_b8;
    for (iVar7 = 6; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar11 = *puVar10;
      puVar10 = puVar10 + 1;
      puVar11 = puVar11 + 1;
    }
  }
  DAT_00528f3c = DAT_00528f3c + 1;
  DAT_00538390 = local_264;
  DAT_00528f44 = 0;
  DAT_00528f48 = (HGLOBAL)0x0;
  DAT_00538334 = 0;
  if (*(int *)(DAT_00537970 + 0x68) == 0) {
    DAT_00538394 = FUN_00440e25;
  }
  else {
    DAT_00538394 = *(code **)(*(int *)(DAT_00537970 + 0x68) + 0x2c);
  }
  DAT_00533ac8 = FUN_004a8dd7((int)param_1);
  local_34 = *(int **)(DAT_00537970 + 0x1c);
  local_1c = (uint *)0x0;
  local_60 = *(undefined4 *)(DAT_00537970 + 0x18);
  local_18 = (uint *)0x0;
  if (*(short *)(DAT_00537970 + 6) < 0) {
    local_20 = *(uint *)**(undefined4 **)(DAT_00537970 + 2);
  }
  else {
    local_20 = *(uint *)(DAT_00537970 + 2);
  }
  FUN_0040d016((short *)(*local_34 + 2),&local_30);
  if (DAT_0052bef8 == DAT_0052bed8) {
    local_a = -1;
  }
  else {
    iVar7 = GetClipBox(DAT_0052bef8,&local_44);
    local_a = (short)iVar7;
    if ((DAT_0052bef8 == DAT_0052b498) &&
       (((_DAT_00537d80 != 0 || (_DAT_00537d84 != 0)) && (DAT_00537d7c == 0)))) {
      local_44.left = local_44.left >> (DAT_00537d80 & 0x1f);
      local_44.top = local_44.top >> (DAT_00537d84 & 0x1f);
      local_44.right = local_44.right >> (DAT_00537d80 & 0x1f);
      local_44.bottom = local_44.bottom >> (DAT_00537d84 & 0x1f);
    }
  }
  local_a0 = local_44.left;
  local_9c = local_44.top;
  local_98 = local_44.right;
  local_94 = local_44.bottom;
  if ((DAT_0052bef8 == DAT_0052b498) && ((_DAT_00537d80 != 0 || (_DAT_00537d84 != 0)))) {
    local_30 = local_30 << (DAT_00537d80 & 0x1f);
    local_2c = local_2c << (DAT_00537d84 & 0x1f);
    local_28 = local_28 << (DAT_00537d80 & 0x1f);
    local_24 = local_24 << (DAT_00537d84 & 0x1f);
    local_44.left = local_44.left << (DAT_00537d80 & 0x1f);
    local_44.top = local_44.top << (DAT_00537d84 & 0x1f);
    local_44.right = local_44.right << (DAT_00537d80 & 0x1f);
    local_44.bottom = local_44.bottom << (DAT_00537d84 & 0x1f);
  }
  if ((DAT_00538400 == 0) &&
     ((((local_20 == 0x7fff || (((local_20 & 0xffff0000) == 0 && ((local_20 & 0x8000) != 0)))) &&
       (local_a != 1)) && (local_a != -1)))) {
    if (*(int *)(DAT_0052bef4 + 0xe) != 0) {
      FUN_004dbd5c(&local_44.left);
    }
    local_30 = local_44.left;
    local_2c = local_44.top;
    local_28 = local_44.right;
    local_24 = local_44.bottom;
  }
  if ((*(short *)(DAT_00537970 + 0x42) != 0) &&
     ((((param_2[2] < local_2c || (local_24 < *param_2)) || (param_2[3] < local_30)) ||
      (local_28 < param_2[1])))) goto LAB_0044229a;
  if ((DAT_00538400 == 0) && (local_18 = (uint *)FUN_004d8a9f(), local_18 != (uint *)0x0)) {
    FUN_004d86f7(*(undefined4 **)(DAT_00537970 + 0x18),(int *)local_18);
    FUN_004d87aa(local_34,(int *)local_18,(int *)local_18);
    *(uint **)(DAT_00537970 + 0x18) = local_18;
    FUN_004ff609(DAT_00537970);
  }
  if (*(int *)(DAT_0052bef4 + 0xe) != 0) {
    if (local_18 != (uint *)0x0) {
      FUN_004dc450((int *)local_18);
    }
    FUN_004dbbfa(&local_30);
  }
  DAT_00528f38 = 1;
  if (*(int *)(DAT_0052bef4 + 0xe) != 0) {
    if (local_18 != (uint *)0x0) {
      FUN_004dc4c9((int *)local_18);
    }
    FUN_004dbd5c(&local_30);
  }
  local_1c = (uint *)FUN_004d8a9f();
  FUN_004d8ba8((int *)local_1c,(short)local_30,(short)local_2c,(short)local_28,(short)local_24);
  *(uint **)(DAT_00537970 + 0x1c) = local_1c;
  FUN_0040d03b(&local_30,local_5c);
  if (local_18 != (uint *)0x0) {
    FUN_004dfc5f((short *)(*local_18 + 2),local_5c,local_5c);
  }
  uVar8 = *(undefined4 *)(*param_1 + 2);
  uVar9 = *(undefined4 *)(*param_1 + 6);
  DAT_0053833c._2_2_ = (short)((uint)uVar9 >> 0x10);
  DAT_00538338._2_2_ = (short)((uint)uVar8 >> 0x10);
  DAT_00538340 = DAT_0053833c._2_2_ - DAT_00538338._2_2_;
  DAT_00538338._0_2_ = (short)uVar8;
  DAT_0053838c = (short)uVar9 - (short)DAT_00538338;
  uVar1 = *(undefined4 *)param_2;
  uVar2 = *(undefined4 *)(param_2 + 2);
  DAT_0053834c._2_2_ = (short)((uint)uVar2 >> 0x10);
  DAT_00538348._2_2_ = (short)((uint)uVar1 >> 0x10);
  DAT_0053838e = DAT_0053834c._2_2_ - DAT_00538348._2_2_;
  DAT_00538348._0_2_ = (short)uVar1;
  DAT_00538342 = (short)uVar2 - (short)DAT_00538348;
  DAT_00533ad0 = 0;
  DAT_00533acc = *param_1 + 10;
  DAT_00533ac8 = DAT_00533ac8 + -10;
  DAT_00538338 = uVar8;
  DAT_0053833c = uVar9;
  DAT_00538348 = uVar1;
  DAT_0053834c = uVar2;
  uVar6 = FUN_00440e90();
  local_8._0_3_ = CONCAT12((char)uVar6,(ushort)local_8);
  uVar6 = FUN_00440e90();
  if ((local_8._2_1_ == '\x11') && ((char)uVar6 == '\x01')) {
    uVar6 = FUN_00440e90();
    DAT_00533ad8 = -1;
    local_8 = CONCAT22(local_8._2_2_,(short)uVar6) & 0xffff00ff;
    _DAT_00533ada = 0;
    DAT_00533adc = FUN_00480000;
    DAT_00533ae0 = FUN_00480000;
    _DAT_00533ae4 = DAT_00538338;
    _DAT_00533ae8 = DAT_0053833c;
    _DAT_00533aec = 0;
  }
  else {
    FUN_00440f27(2);
    FUN_00440f27(2);
    DAT_00533ad8 = FUN_00440f02();
    _DAT_00533ada = FUN_00440f02();
    DAT_00533adc = (code *)FUN_00440ec0();
    DAT_00533ae0 = (code *)FUN_00440ec0();
    FUN_00440ede();
    _DAT_00533aec = FUN_00440ec0();
    uVar4 = FUN_00440f02();
    local_8 = CONCAT22(local_8._2_2_,uVar4);
    if ((DAT_00533ad8 == -2) && ((DAT_00533adc != (code *)0x0 && (DAT_00533ae0 != (code *)0x0)))) {
      if (DAT_00533ae6 != DAT_00533aea) {
        if (DAT_00533ae4 != DAT_00533ae8) {
          if (DAT_00533adc != FUN_00480000) {
            uVar6 = FUN_004f446b((int)DAT_00533adc,0x480000);
            uVar6 = FUN_004f4522((int)DAT_00538340 << 0x10,uVar6);
            iVar7 = FUN_004f4551(uVar6);
            DAT_00538340 = (short)iVar7;
            DAT_0053833c = CONCAT22(DAT_00538338._2_2_ + DAT_00538340,(undefined2)DAT_0053833c);
          }
          if (DAT_00533ae0 != FUN_00480000) {
            uVar6 = FUN_004f446b((int)DAT_00533ae0,0x480000);
            uVar6 = FUN_004f4522((int)DAT_0053838c << 0x10,uVar6);
            iVar7 = FUN_004f4551(uVar6);
            DAT_0053838c = (short)iVar7;
            DAT_0053833c = CONCAT22(DAT_0053833c._2_2_,DAT_0053838c + (short)DAT_00538338);
          }
          goto LAB_0044221f;
        }
      }
    }
    DAT_00533adc = FUN_00480000;
    DAT_00533ae0 = FUN_00480000;
    _DAT_00533ae4 = DAT_00538338;
    DAT_00533ad8 = -2;
    _DAT_00533ae8 = DAT_0053833c;
  }
LAB_0044221f:
  FUN_004bd751();
  iVar7 = __setjmp3((undefined4 *)&DAT_00538420,0,unaff_EDI,unaff_ESI);
  if (iVar7 == 0) {
    DAT_00533af0 = 0;
    uVar8 = extraout_ECX;
    uVar9 = extraout_EDX;
    uVar5 = (ushort)local_8;
    while ((uVar5 != 0xff && (FUN_00440f6f(uVar8,uVar9,(ushort)local_8,local_5c), DAT_00533af0 == 0)
           )) {
      if (DAT_00533ad8 == -1) {
        uVar6 = FUN_00440e90();
        uVar5 = (ushort)uVar6 & 0xff;
        uVar8 = extraout_ECX_00;
        uVar9 = extraout_EDX_00;
      }
      else {
        uVar5 = FUN_00440f02();
        uVar8 = extraout_ECX_01;
        uVar9 = extraout_EDX_01;
      }
      local_8 = CONCAT22(local_8._2_2_,uVar5);
    }
  }
  FUN_004bd657();
  *(int **)(DAT_00537970 + 0x1c) = local_34;
  FUN_004d89e6(local_1c);
LAB_0044229a:
  if (DAT_00528f48 != (HGLOBAL)0x0) {
    GlobalUnlock(DAT_00528f48);
    FUN_004a95e3(DAT_00528f48);
    DAT_00528f48 = (HGLOBAL)0x0;
    DAT_00528f44 = 0;
  }
  DAT_00528f3c = DAT_00528f3c + -1;
  if (0 < DAT_00528f3c) {
    DAT_00538394 = local_90;
    DAT_00538390 = local_8c;
    DAT_00528f44 = local_88;
    DAT_00528f48 = local_84;
    DAT_00538334 = local_80;
    DAT_00533ac8 = local_7c;
    DAT_00533ad0 = local_78;
    DAT_00533acc = local_74;
    DAT_00533af0 = local_70;
    DAT_00538340 = local_12;
    DAT_00538338 = local_54;
    DAT_0053833c = local_50;
    DAT_0053838c = local_10;
    DAT_00538348 = local_4c;
    DAT_0053838e = local_e;
    DAT_00538342 = local_c;
    DAT_0053834c = local_48;
    puVar10 = local_f4;
    puVar11 = &DAT_00538350;
    for (iVar7 = 0xf; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar11 = *puVar10;
      puVar10 = puVar10 + 1;
      puVar11 = puVar11 + 1;
    }
    DAT_00528f4c = local_6c;
    DAT_00528f54 = local_68;
    DAT_00528f50 = local_64;
    FID_conflict__memcpy(&DAT_00538420,local_134,0x40);
    puVar10 = local_b8;
    puVar11 = (undefined4 *)&DAT_00533ad8;
    for (iVar7 = 6; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar11 = *puVar10;
      puVar10 = puVar10 + 1;
      puVar11 = puVar11 + 1;
    }
  }
  DAT_00528f38 = 0;
  if (local_18 != (uint *)0x0) {
    *(undefined4 *)(DAT_00537970 + 0x18) = local_60;
    FUN_004d89e6(local_18);
  }
  if ((local_1c != (uint *)0x0) && (DAT_0052bef8 != DAT_0052bed8)) {
    FUN_004ff609(DAT_00537970);
    IntersectClipRect(DAT_0052bef8,local_a0,local_9c,local_98,local_94);
  }
  return;
}


