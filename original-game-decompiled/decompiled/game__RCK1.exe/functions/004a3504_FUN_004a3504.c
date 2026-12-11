
/* ==== FUN_004a3504 @ 004a3504 ==== 
 * signature: undefined4 __stdcall FUN_004a3504(int param_1, int * param_2, int * param_3, char param_4)
 * body: 004a3504-004a3766
 */

undefined4 FUN_004a3504(int param_1,int *param_2,int *param_3,char param_4)

{
  bool bVar1;
  uint uVar2;
  char cVar3;
  short sVar4;
  short sVar5;
  uint uVar6;
  undefined4 uVar7;
  uint *puVar8;
  void *pvVar9;
  int *piVar10;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 uVar11;
  int *piVar12;
  int iVar13;
  undefined4 unaff_EBP;
  short sVar14;
  short sStack_16;
  uint *local_14;
  undefined4 local_10;
  short local_a;
  undefined1 local_8;
  byte bStack_7;
  byte bStack_5;
  undefined1 uStack_4;
  undefined2 uStack_3;
  undefined1 uStack_1;
  
  uStack_4 = (undefined1)unaff_EBP;
  uStack_3 = (undefined2)((uint)unaff_EBP >> 8);
  uStack_1 = (undefined1)((uint)unaff_EBP >> 0x18);
  local_14 = *(uint **)(param_1 + 4);
  FUN_005050ac(local_14);
  local_a = 0;
  cVar3 = FUN_004a3128(param_1,(int)param_2);
  if (cVar3 == '\0') {
    sVar4 = CONCAT11(bStack_7,local_8);
  }
  else {
    local_10 = *local_14;
    piVar12 = (int *)(local_10 + 0x1a);
    piVar10 = piVar12;
    for (iVar13 = 6; iVar13 != 0; iVar13 = iVar13 + -1) {
      *piVar10 = *param_3;
      param_3 = param_3 + 1;
      piVar10 = piVar10 + 1;
    }
    bStack_5 = (*(byte *)(local_10 + 0x1f) & 0x40) >> 6;
    bStack_7 = (*(byte *)(local_10 + 0x1f) & 4) >> 2;
    uVar6 = FUN_004a334e((int)piVar12,bStack_7,bStack_5);
    sVar4 = (short)uVar6;
    if ((*(byte *)(local_10 + 0x1f) & 0x80) == 0) {
      iVar13 = FUN_00417a00(piVar12);
      if (*(short *)(param_1 + 8) == (short)iVar13) {
        iVar13 = FUN_00417a00(piVar12);
        sStack_16 = (short)((uint)iVar13 >> 0x10);
        if (*(short *)(param_1 + 10) == sStack_16) {
          if (bStack_5 == 0) {
            if (bStack_7 == 0) {
              if (0 < *(short *)(param_1 + 0x10)) {
                local_a = 1;
                sVar4 = *(short *)(param_1 + 0x10);
              }
            }
            else {
              local_a = 4;
            }
          }
          else {
            local_a = (-(ushort)(bStack_7 == 0) & 0xfff9) + 9;
          }
          goto LAB_004a3636;
        }
      }
      *(undefined2 *)(param_1 + 0x10) = 0;
      *(undefined1 *)(local_10 + 0x16) = 0;
      if (bStack_7 == 0) {
        if (param_4 == '\0') {
          local_a = 2 - (ushort)(bStack_5 == 0);
        }
        else {
          local_a = 3;
        }
      }
      else {
        local_a = (-(ushort)(bStack_5 == 0) & 0xfffb) + 9;
      }
    }
    else {
      uVar7 = FUN_004a3386(param_1,bStack_7);
      local_a = (short)uVar7;
    }
  }
LAB_004a3636:
  FUN_005050d2(local_14);
  uVar6 = local_10;
  *(short *)*local_14 = local_a;
  puVar8 = (uint *)(local_a + -1);
  bVar1 = false;
  bStack_7 = '\0';
  local_10 = local_10 & 0xffffff;
  uVar2 = local_10;
  bStack_5 = '\0';
  local_10._0_3_ = (undefined3)uVar6;
  switch(puVar8) {
  case (uint *)0x0:
    bVar1 = true;
    bStack_7 = '\x01';
    break;
  case (uint *)0x1:
    *(undefined1 *)(*local_14 + 0x16) = 1;
    bVar1 = true;
    local_10 = CONCAT13(1,(undefined3)local_10);
    puVar8 = local_14;
    uVar2 = local_10;
    break;
  case (uint *)0x2:
    bVar1 = true;
    break;
  case (uint *)0x3:
    if (*(short *)(param_1 + 0x10) == 0) {
      bVar1 = true;
      bStack_7 = '\x01';
    }
    break;
  case (uint *)0x4:
    if (*(short *)(param_1 + 0x10) == 0) {
      bStack_5 = '\x01';
      bVar1 = true;
    }
    break;
  case (uint *)0x6:
    if (*(short *)(param_1 + 0x10) == 0) {
      bStack_5 = '\x01';
      bVar1 = true;
    }
    break;
  case (uint *)0x8:
    if (*(short *)(param_1 + 0x10) == 0) {
      bVar1 = true;
      local_10 = CONCAT13(1,(undefined3)local_10);
      puVar8 = (uint *)*local_14;
      *(undefined1 *)((int)puVar8 + 0x16) = 1;
      *(short *)((int)puVar8 + 2) = *(short *)((int)puVar8 + 0x22) - sVar4;
      uVar2 = local_10;
    }
    break;
  case (uint *)0xa:
  case (uint *)0xb:
    sVar4 = 0x1e;
    bVar1 = true;
    bStack_7 = '\x01';
  }
  local_10 = uVar2;
  uVar11 = (undefined2)((uint)puVar8 >> 0x10);
  if (bVar1) {
    pvVar9 = FID_conflict__memcpy
                       ((void *)**(undefined4 **)(*local_14 + 0x12),(void *)*param_2,
                        *(size_t *)(*local_14 + 6));
    uVar11 = (undefined2)((uint)pvVar9 >> 0x10);
  }
  piVar10 = param_2;
  sVar14 = sVar4;
  if (bStack_7 == '\0') {
    if (local_10._3_1_ == '\0') goto LAB_004a3720;
    sVar5 = FUN_004a34c5(&local_14);
    piVar10 = FUN_004a325d(param_1,sVar5);
  }
  FUN_004a39b1(param_1,piVar10,sVar14);
  uVar11 = extraout_var;
LAB_004a3720:
  if (bStack_5 != '\0') {
    FUN_004a33fd(param_1,param_2);
    uVar11 = extraout_var_00;
  }
  if (((local_a != 0) && (DAT_0052aa34 == '\0')) &&
     ((1 < sVar4 || (1 < *(short *)(param_1 + 0x10))))) {
    DAT_0052aa34 = '\x01';
    FUN_004a2eff(4);
    uVar11 = extraout_var_01;
  }
  return CONCAT22(uVar11,local_a);
}


