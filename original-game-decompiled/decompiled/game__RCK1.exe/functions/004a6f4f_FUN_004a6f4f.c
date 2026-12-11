
/* ==== FUN_004a6f4f @ 004a6f4f ==== 
 * signature: short __stdcall FUN_004a6f4f(uint * param_1, char * param_2, char * param_3, short param_4, undefined2 param_5, short param_6)
 * body: 004a6f4f-004a73b9
 */

short FUN_004a6f4f(uint *param_1,char *param_2,char *param_3,short param_4,undefined2 param_5,
                  short param_6)

{
  short sVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  undefined4 unaff_EBP;
  byte *pbVar6;
  undefined4 unaff_EDI;
  undefined4 uVar7;
  undefined4 *puVar8;
  byte *pbVar9;
  undefined4 local_38;
  byte local_34;
  byte local_33;
  short local_32;
  undefined4 local_30;
  undefined4 local_2c;
  short local_28;
  byte local_26;
  byte local_25;
  byte local_24;
  byte local_23;
  undefined4 local_22;
  undefined4 local_1e;
  byte local_1a;
  byte local_19;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  char *local_c;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  sVar2 = 0;
  uVar7 = CONCAT22((short)((uint)unaff_EDI >> 0x10),param_5);
  switch(param_5) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
    FUN_004a6cd8((undefined4 *)param_2,param_3,uVar7,param_6);
    sVar2 = FUN_0043adb6(param_1,param_2,param_3,*(undefined4 *)param_2,0,(int)param_4);
    if (sVar2 == 0) {
      sVar2 = 1;
      local_10 = DAT_00532d7e;
      do {
        sVar1 = FUN_0043adb6(param_1,param_2 + sVar2 * 0x18,param_3 + sVar2 * 0x18,local_10,sVar2,
                             (int)param_4);
        if (sVar1 != 0) {
          return sVar1;
        }
        sVar2 = sVar2 + 1;
      } while (sVar2 < 6);
      pbVar5 = (byte *)(param_2 + 0x90);
      local_6 = 6;
      local_c = param_3 + 0x90;
      do {
        pbVar6 = pbVar5;
        puVar8 = &local_38;
        for (iVar3 = 5; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar8 = *(undefined4 *)pbVar6;
          pbVar6 = pbVar6 + 4;
          puVar8 = puVar8 + 1;
        }
        _memset(pbVar5,0,0x18);
        *pbVar5 = local_38._1_1_;
        if ((1 << (local_38._1_1_ & 0x1f) & 0x30f82U) != 0) {
          *pbVar5 = 0x10;
        }
        pbVar5[1] = local_33;
        if (local_32 != 0) {
          pbVar5[4] = 1;
          pbVar5[5] = 0;
          *(short *)(pbVar5 + 6) = local_32;
        }
        if (local_28 == 0) {
          local_10 = DAT_00532d7e;
        }
        else {
          local_10 = CONCAT22(local_28,1);
        }
        pbVar5[2] = local_38._2_1_;
        pbVar5[3] = local_38._3_1_;
        *(undefined4 *)(pbVar5 + 0xc) = local_30;
        *(undefined4 *)(pbVar5 + 0x10) = local_2c;
        pbVar5[0x14] = local_26;
        pbVar5[0x15] = local_25;
        pbVar5[0x16] = local_34;
        pbVar5[8] = 0;
        pbVar5[9] = 0;
        pbVar5[10] = 0;
        pbVar5[0xb] = 0;
        sVar2 = FUN_0043adb6(param_1,(char *)pbVar5,local_c,local_10,local_6,(int)param_4);
        if (sVar2 != 0) {
          return sVar2;
        }
        local_c = local_c + 0x18;
        local_6 = local_6 + 1;
        pbVar5 = pbVar5 + 0x18;
        sVar2 = 0;
      } while (local_6 < 0x7e);
    }
    break;
  case 5:
    uVar4 = FUN_004faa0d((int)param_2);
    *(uint *)(param_2 + 0xc) = uVar4;
    param_2[0x15] = param_2[0xf];
    goto LAB_004a7295;
  case 6:
LAB_004a7295:
    FUN_004a6e55((undefined4 *)param_2,param_3,uVar7,param_6);
    sVar2 = FUN_0043adb6(param_1,param_2,param_3,*(undefined4 *)param_2,0,(int)param_4);
    if (sVar2 == 0) {
      sVar2 = 1;
      local_10 = DAT_00532d7e;
      do {
        sVar1 = FUN_0043adb6(param_1,param_2 + sVar2 * 0x18,param_3 + sVar2 * 0x18,local_10,sVar2,
                             (int)param_4);
        if (sVar1 != 0) {
          return sVar1;
        }
        sVar2 = sVar2 + 1;
      } while (sVar2 < 6);
      pbVar5 = (byte *)(param_2 + 0x90);
      local_6 = 6;
      local_c = param_3 + 0x90;
      do {
        pbVar6 = pbVar5;
        pbVar9 = &local_24;
        for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
          *(undefined4 *)pbVar9 = *(undefined4 *)pbVar6;
          pbVar6 = pbVar6 + 4;
          pbVar9 = pbVar9 + 4;
        }
        if ((1 << (local_24 & 0x1f) & 0x30f82U) != 0) {
          local_24 = 0x10;
        }
        *pbVar5 = local_24;
        pbVar5[1] = local_23;
        pbVar5[2] = local_1a;
        pbVar5[3] = local_19;
        *(undefined4 *)(pbVar5 + 4) = local_22;
        pbVar5[8] = 0;
        pbVar5[9] = 0;
        pbVar5[10] = 0;
        pbVar5[0xb] = 0;
        *(undefined4 *)(pbVar5 + 0xc) = local_18;
        *(undefined4 *)(pbVar5 + 0x10) = local_14;
        pbVar5[0x14] = (byte)local_10;
        pbVar5[0x15] = local_10._1_1_;
        pbVar5[0x16] = local_10._2_1_;
        sVar2 = FUN_0043adb6(param_1,(char *)pbVar5,local_c,local_1e,local_6,(int)param_4);
        if (sVar2 != 0) {
          return sVar2;
        }
        local_c = local_c + 0x18;
        local_6 = local_6 + 1;
        pbVar5 = pbVar5 + 0x18;
        sVar2 = 0;
      } while (local_6 < 0x7e);
    }
    break;
  case 7:
    FUN_004a6e55((undefined4 *)param_2,param_3,uVar7,param_6);
    sVar2 = FUN_0043adb6(param_1,param_2,param_3,*(undefined4 *)param_2,0,(int)param_4);
    if (sVar2 == 0) {
      sVar2 = 1;
      local_10 = DAT_00532d7e;
      do {
        sVar1 = FUN_0043adb6(param_1,param_2 + sVar2 * 0x18,param_3 + sVar2 * 0x18,local_10,sVar2,
                             (int)param_4);
        if (sVar1 != 0) {
          return sVar1;
        }
        sVar2 = sVar2 + 1;
      } while (sVar2 < 6);
      pbVar5 = (byte *)(param_2 + 0x90);
      local_6 = 6;
      local_c = param_3 + 0x90;
      do {
        pbVar6 = pbVar5;
        pbVar9 = &local_24;
        for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
          *(undefined4 *)pbVar9 = *(undefined4 *)pbVar6;
          pbVar6 = pbVar6 + 4;
          pbVar9 = pbVar9 + 4;
        }
        *pbVar5 = local_24;
        pbVar5[1] = local_23;
        pbVar5[2] = local_1a;
        pbVar5[3] = local_19;
        *(undefined4 *)(pbVar5 + 4) = local_22;
        pbVar5[8] = 0;
        pbVar5[9] = 0;
        pbVar5[10] = 0;
        pbVar5[0xb] = 0;
        *(undefined4 *)(pbVar5 + 0xc) = local_18;
        *(undefined4 *)(pbVar5 + 0x10) = local_14;
        pbVar5[0x14] = (byte)local_10;
        pbVar5[0x15] = local_10._1_1_;
        pbVar5[0x16] = local_10._2_1_;
        sVar2 = FUN_0043adb6(param_1,(char *)pbVar5,local_c,local_1e,local_6,(int)param_4);
        if (sVar2 != 0) {
          return sVar2;
        }
        local_c = local_c + 0x18;
        local_6 = local_6 + 1;
        pbVar5 = pbVar5 + 0x18;
        sVar2 = 0;
      } while (local_6 < 0x7e);
    }
    break;
  case 8:
    sVar2 = -0x32;
    break;
  case 9:
    sVar2 = -0x32;
    break;
  case 10:
    iVar3 = FUN_0045a04b((int *)param_1);
    if (('\0' < param_2[0x7c]) &&
       ((*(int *)(param_2 + 0x88) < 3 || (iVar3 + -2 < *(int *)(param_2 + 0x88))))) {
      *(short *)(param_2 + 0x7a) = *(short *)(param_2 + 0x7a) + -1;
      local_10 = DAT_00532d7e;
      sVar2 = FUN_0043adb6(param_1,param_2 + 0x78,param_3 + 0x78,DAT_00532d7e,5,(int)param_4);
    }
    if (((sVar2 == 0) && (iVar3 = *(int *)(param_2 + 4), iVar3 != 0)) &&
       (uVar4 = FUN_004e9093((int *)param_1,iVar3), uVar4 == 0)) {
      sVar2 = FUN_004e9389(param_1,iVar3,*(undefined4 *)param_2);
    }
  }
  return sVar2;
}


