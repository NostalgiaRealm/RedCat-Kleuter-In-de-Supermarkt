
/* ==== FUN_004b6df6 @ 004b6df6 ==== 
 * signature: int __stdcall FUN_004b6df6(uint * param_1, char param_2, short * param_3, int * param_4)
 * body: 004b6df6-004b7161
 */

int FUN_004b6df6(uint *param_1,char param_2,short *param_3,int *param_4)

{
  uint *puVar1;
  undefined2 uVar2;
  int iVar3;
  uint *puVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int local_30;
  uint *local_2c;
  uint *local_28;
  uint local_24;
  short *local_20;
  int *local_1c;
  int local_18;
  uint *local_14;
  int *local_10;
  int *local_c;
  undefined4 local_8;
  
  piVar5 = (int *)0x0;
  local_10 = (int *)0x0;
  local_c = (int *)0x0;
  *param_3 = 0;
  uVar7 = 1;
  local_14 = (uint *)0x0;
  local_8 = (uint)(ushort)local_8;
  *param_4 = 0;
  iVar3 = FUN_0050506e(param_1);
  puVar4 = (uint *)FUN_0050471d(iVar3 * 2,uVar7);
  if (puVar4 == (uint *)0x0) {
    return -0x7ffbfffe;
  }
  iVar3 = FUN_004a9717((int)param_1,1,0,&local_10);
  if ((iVar3 == 0) && (iVar3 = (**(code **)(*local_10 + 0xc))(local_10,0,0), iVar3 == 0)) {
    local_8._0_3_ = CONCAT12(1,(ushort)local_8);
    iVar3 = FUN_004a9717((int)puVar4,1,1,&local_c);
    if ((iVar3 != 0) || (iVar3 = (**(code **)(*local_c + 0xc))(local_c,2,0), iVar3 != 0))
    goto LAB_004b70ca;
    local_8 = CONCAT13(1,(uint3)local_8);
    iVar3 = (**(code **)(*DAT_0052b2a0 + 0xc))(DAT_0052b2a0,local_10,&DAT_00525200,local_c);
    if (iVar3 != 0) goto LAB_004b70ca;
    do {
      iVar3 = (**(code **)(*DAT_0052b2a0 + 0x10))(DAT_0052b2a0,local_10,local_c);
    } while (iVar3 == 0);
    if (iVar3 == -0x7ffbfbb4) {
      iVar3 = (**(code **)(*DAT_0052b2a0 + 0x14))(DAT_0052b2a0,local_10,local_c);
    }
    else {
      (**(code **)(*DAT_0052b2a0 + 0x18))(DAT_0052b2a0);
    }
    if ((iVar3 != 0) || (iVar3 = (**(code **)(*local_c + 0x20))(local_c,&local_24), iVar3 != 0))
    goto LAB_004b70ca;
    iVar3 = (**(code **)(*local_10 + 0x10))(local_10);
    local_8._0_3_ = (uint3)(ushort)local_8;
    if (iVar3 != 0) goto LAB_004b70ca;
    iVar3 = (**(code **)(*local_c + 0x10))(local_c);
    local_8 = local_8 & 0xffffff;
    if (iVar3 != 0) goto LAB_004b70ca;
    (**(code **)(*local_10 + 8))(local_10);
    local_10 = (int *)0x0;
    (**(code **)(*local_c + 8))(local_c);
    local_c = (int *)0x0;
    local_8 = CONCAT22(local_8._2_2_,*(undefined2 *)*puVar4);
    if (param_2 != '\0') {
      uVar2 = FUN_005048c8(*(undefined2 *)*puVar4);
      local_8 = CONCAT22(local_8._2_2_,uVar2);
      *(undefined2 *)*puVar4 = uVar2;
    }
    if (local_24 < (short)(ushort)local_8 * 0x10 + 2U) {
      iVar3 = 0x7f91;
      goto LAB_004b70ca;
    }
    if (param_2 != '\0') {
      local_1c = (int *)FUN_005050ac(puVar4);
      local_18 = 0;
      local_20 = (short *)((int)local_1c + 2);
      if (0 < (short)*local_1c) {
        do {
          FUN_005048ea((undefined4 *)local_20,&DAT_0052b2a8,8,8);
          local_18 = local_18 + 1;
          local_20 = local_20 + 8;
        } while (local_18 < (short)*local_1c);
      }
      FUN_005050d2(puVar4);
    }
    local_14 = (uint *)FUN_0050471d((short)(ushort)local_8 * 0x1c,2);
    if (local_14 == (uint *)0x0) {
      iVar3 = -0x7ffbfffe;
      goto LAB_004b70ca;
    }
    local_30 = DAT_0052b298;
    local_2c = puVar4;
    local_28 = local_14;
    piVar5 = (int *)FUN_00508130(DAT_0052b298);
    if (piVar5 != (int *)0x0) {
      iVar3 = (**(code **)(*piVar5 + 0x14))(piVar5,FUN_004b6862,&local_30);
      if (iVar3 == 0) {
        local_18 = 0;
        local_1c = (int *)FUN_005050ac(local_14);
        if (0 < (short)(ushort)local_8) {
          do {
            if (*local_1c == 0) {
              iVar3 = 0x7f9f;
              FUN_004b6d06(puVar4,local_18);
            }
            local_1c = local_1c + 7;
            local_18 = local_18 + 1;
          } while (local_18 < (short)(ushort)local_8);
        }
        puVar1 = local_14;
        if (iVar3 == 0) {
          *param_3 = (ushort)local_8;
          local_14 = (uint *)0x0;
          *param_4 = (int)puVar1;
        }
      }
      goto LAB_004b70ca;
    }
  }
  else {
LAB_004b70ca:
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 8))(piVar5);
    }
  }
  if (iVar3 != 0) {
    if (local_14 == (uint *)0x0) goto LAB_004b70f9;
    FUN_004b6d84((short *)&local_8,&local_14);
  }
  if (local_14 != (uint *)0x0) {
    FUN_0050472d(local_14);
  }
LAB_004b70f9:
  if (puVar4 != (uint *)0x0) {
    FUN_0050472d(puVar4);
  }
  iVar6 = 0;
  if (local_10 != (int *)0x0) {
    if (local_8._2_1_ != '\0') {
      iVar6 = (**(code **)(*local_10 + 0x10))(local_10);
    }
    (**(code **)(*local_10 + 8))(local_10);
    if (iVar3 == 0) {
      iVar3 = iVar6;
    }
  }
  if (local_c != (int *)0x0) {
    if (local_8._3_1_ != '\0') {
      iVar6 = (**(code **)(*local_c + 0x10))(local_c);
    }
    (**(code **)(*local_c + 8))(local_c);
    if (iVar3 == 0) {
      iVar3 = iVar6;
    }
  }
  return iVar3;
}


