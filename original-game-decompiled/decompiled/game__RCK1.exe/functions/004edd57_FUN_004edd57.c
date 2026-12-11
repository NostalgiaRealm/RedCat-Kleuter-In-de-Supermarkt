
/* ==== FUN_004edd57 @ 004edd57 ==== 
 * signature: undefined4 __stdcall FUN_004edd57(uint * param_1, int param_2, int param_3)
 * body: 004edd57-004edee0
 */

undefined4 FUN_004edd57(uint *param_1,int param_2,int param_3)

{
  uint *puVar1;
  short extraout_AX;
  short sVar2;
  undefined2 uVar3;
  ushort uVar4;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined4 uVar5;
  undefined2 extraout_var_02;
  undefined2 extraout_var_03;
  int iVar6;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  undefined4 *local_c;
  undefined4 local_8;
  
  puVar1 = *(uint **)(*param_1 + 0x14);
  local_14 = FUN_0050506e(param_1);
  local_18 = FUN_0050506e(puVar1);
  local_1c = local_14;
  local_10 = local_18;
  FUN_00426275(param_2,param_3,local_14 + 8 + local_18);
  local_8 = CONCAT22(extraout_AX,(undefined2)local_8);
  uVar3 = extraout_var;
  if (extraout_AX == 0) {
    FUN_005048ea(&local_1c,&DAT_0052876c,8,8);
    sVar2 = FUN_004262c7(param_2,&local_1c,8);
    local_8 = CONCAT22(sVar2,(undefined2)local_8);
    uVar3 = extraout_var_00;
    if (sVar2 == 0) {
      FUN_005050ac(param_1);
      FUN_004fd6bb((undefined4 *)*param_1);
      local_c = (undefined4 *)(local_14 - 0x1c);
      FUN_005048ea((undefined4 *)(*param_1 + 0x1c),&DAT_0052876c,8,(int)local_c);
      uVar3 = FUN_004262c7(param_2,*param_1,local_14);
      local_8 = CONCAT22(uVar3,(undefined2)local_8);
      FUN_004fd6bb((undefined4 *)*param_1);
      FUN_005048ea((undefined4 *)(*param_1 + 0x1c),&DAT_0052876c,8,(int)local_c);
      FUN_005050d2(param_1);
      uVar3 = extraout_var_01;
      if (local_8._2_2_ == 0) {
        FUN_005050ac(puVar1);
        FUN_004fd6d0((undefined4 *)*puVar1);
        if (0 < *(int *)(*param_1 + 8)) {
          iVar6 = 0;
          local_8 = *(int *)(*param_1 + 8);
          do {
            iVar6 = iVar6 + 8;
            local_c = (undefined4 *)(*(int *)(*param_1 + 0x14 + iVar6) + *puVar1);
            uVar5 = FUN_0050489d(*local_c);
            local_8 = local_8 + -1;
            *local_c = uVar5;
          } while (local_8 != 0);
        }
        uVar3 = FUN_004262c7(param_2,*puVar1,local_10);
        local_8 = CONCAT22(uVar3,(undefined2)local_8);
        FUN_004fd6d0((undefined4 *)*puVar1);
        iVar6 = *(int *)(*param_1 + 8);
        if (0 < iVar6) {
          local_10 = 0;
          do {
            local_c = (undefined4 *)(*(int *)(*param_1 + 0x1c + local_10) + *puVar1);
            uVar5 = FUN_0050489d(*local_c);
            local_10 = local_10 + 8;
            iVar6 = iVar6 + -1;
            *local_c = uVar5;
          } while (iVar6 != 0);
        }
        FUN_005050d2(puVar1);
        uVar3 = extraout_var_02;
        if (local_8._2_2_ == 0) {
          uVar4 = FUN_004263ec(param_2);
          local_8 = (uint)uVar4 << 0x10;
          uVar3 = extraout_var_03;
        }
      }
    }
  }
  return CONCAT22(uVar3,local_8._2_2_);
}


