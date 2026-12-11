
/* ==== FUN_004b064c @ 004b064c ==== 
 * signature: int __stdcall FUN_004b064c(int param_1, int * param_2, int * param_3)
 * body: 004b064c-004b0982
 */

int FUN_004b064c(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  size_t sVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined *puVar7;
  int **ppiVar8;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 local_34;
  void *local_30;
  uint local_2c;
  undefined4 local_28;
  void *local_24;
  size_t local_20;
  int local_1c;
  int *local_18;
  int *local_14;
  int *local_10;
  int *local_c [2];
  
  local_14 = (int *)0x0;
  local_c[0] = (int *)0x0;
  local_2c = 0;
  local_24 = (void *)0x0;
  local_10 = (int *)0x0;
  local_18 = (int *)0x0;
  iVar1 = FUN_004b0400(*(undefined4 *)(param_1 + 0xc),local_c);
  if (((iVar1 != 0) || (iVar1 = (**(code **)(*local_c[0] + 0xc))(local_c[0],0,2), iVar1 != 0)) ||
     (iVar1 = (**(code **)(*local_c[0] + 0x14))(local_c[0],&local_28,4,0), iVar1 != 0))
  goto LAB_004b090a;
  local_1c = FUN_00417827(local_28);
  piVar2 = (int *)FUN_0042f0fd(&local_28);
  if (piVar2 != (int *)0x0) {
    iVar3 = (**(code **)*param_2)(param_2,&DAT_005249f0,&local_14);
    if (iVar3 == 0) {
      iVar1 = (**(code **)(*local_14 + 0xc))(local_14,param_2);
      if (iVar1 != 0) goto LAB_004b090a;
      iVar1 = FUN_004ea874(local_28);
      iVar1 = FUN_004b04c7(local_14,piVar2,iVar1);
      if (iVar1 != 0) goto LAB_004b090a;
    }
    else if (iVar3 == -0x7ffbfffc) {
      iVar3 = 0;
    }
    iVar1 = iVar3;
    if (iVar1 != 0) goto LAB_004b090a;
  }
  local_34 = FUN_004ea874(local_28);
  local_38 = FUN_004ea6d4(local_28);
  local_48 = 0;
  uStack_44 = 0;
  uStack_40 = 0;
  uStack_3c = 0;
  local_58 = 0;
  uStack_54 = 0;
  uStack_50 = 0;
  uStack_4c = 0;
  iVar1 = (**(code **)(*param_2 + 0x14))(param_2,1,&local_34,0,1,&local_38,1,&local_48,1,&local_58);
  if (iVar1 == 0) {
    local_2c = FUN_005050ac(*(uint **)(local_1c + 0x10));
    iVar1 = (**(code **)(*param_2 + 0x18))(param_2,local_2c);
    if (iVar1 == 0) {
      FUN_005050d2(*(uint **)(local_1c + 0x10));
      local_2c = 0;
      iVar1 = FUN_00507030(param_3,&DAT_00524a80);
      if (iVar1 == 0) {
        iVar1 = FUN_00507030(param_3,&DAT_00524aa0);
        if (iVar1 == 0) {
          iVar1 = -0x7ffbffff;
        }
        else {
          ppiVar8 = &local_18;
          puVar7 = &DAT_005251a0;
          piVar6 = (int *)&DAT_005250d0;
          piVar2 = (int *)FUN_0044f9a6();
          iVar1 = FUN_00508000(piVar2,piVar6,puVar7,(int *)ppiVar8);
          if (((iVar1 == 0) &&
              (iVar1 = (**(code **)(*local_18 + 0x10))
                                 (local_18,*(undefined4 *)(local_1c + 0x18),0,1,0,0,&local_10),
              iVar1 == 0)) &&
             ((iVar1 = (**(code **)(*local_10 + 0xc))(local_10,0,1), iVar1 == 0 &&
              (iVar3 = (**(code **)(*param_2 + 0x1c))(param_2,local_10), iVar1 = 0, iVar3 != 0)))) {
            iVar1 = iVar3;
          }
        }
      }
      else {
        puVar5 = (undefined4 *)(local_1c + 0x18);
        sVar4 = FUN_0050506e((uint *)*puVar5);
        local_24 = (void *)FUN_005050ac((uint *)*puVar5);
        for (; 0 < (int)sVar4; sVar4 = sVar4 - local_20) {
          iVar1 = (**(code **)(*param_2 + 0x1c))(param_2,sVar4,&local_30,&local_20);
          if (iVar1 != 0) goto LAB_004b090a;
          if ((int)sVar4 < (int)local_20) {
            local_20 = sVar4;
          }
          FID_conflict__memcpy(local_30,local_24,local_20);
          iVar1 = (**(code **)(*param_2 + 0x20))(param_2,local_30,local_20);
          if (iVar1 != 0) goto LAB_004b090a;
          local_24 = (void *)((int)local_24 + local_20);
        }
        FUN_005050d2((uint *)*puVar5);
        local_24 = (void *)0x0;
        iVar1 = 0;
      }
    }
  }
LAB_004b090a:
  if (local_c[0] != (int *)0x0) {
    (**(code **)(*local_c[0] + 8))(local_c[0]);
  }
  if (local_2c != 0) {
    FUN_005050d2(*(uint **)(local_1c + 0x10));
  }
  if (local_24 != (void *)0x0) {
    FUN_005050d2(*(uint **)(local_1c + 0x18));
  }
  if (local_14 != (int *)0x0) {
    (**(code **)(*local_14 + 8))(local_14);
  }
  if (local_18 != (int *)0x0) {
    (**(code **)(*local_18 + 8))(local_18);
  }
  if (local_10 != (int *)0x0) {
    (**(code **)(*local_10 + 8))(local_10);
  }
  return iVar1;
}


