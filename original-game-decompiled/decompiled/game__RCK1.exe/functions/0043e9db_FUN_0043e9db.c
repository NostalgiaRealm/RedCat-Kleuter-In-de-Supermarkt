
/* ==== FUN_0043e9db @ 0043e9db ==== 
 * signature: undefined4 __stdcall FUN_0043e9db(uint param_1, uint * param_2, int param_3, undefined4 param_4, int param_5, ushort param_6)
 * body: 0043e9db-0043ecaf
 */

undefined4
FUN_0043e9db(uint param_1,uint *param_2,int param_3,undefined4 param_4,int param_5,ushort param_6)

{
  undefined4 *puVar1;
  undefined4 in_EAX;
  undefined2 uVar4;
  int iVar2;
  undefined4 uVar3;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  ushort *puVar5;
  short sVar6;
  uint uVar7;
  undefined2 local_44;
  ushort local_42;
  uint local_40;
  uint local_3c;
  ushort local_38;
  ushort local_36;
  uint local_34;
  uint local_30;
  undefined2 local_2c;
  ushort local_2a;
  uint local_28;
  ushort local_24;
  undefined4 local_22;
  undefined4 local_1e;
  undefined4 local_1a;
  uint local_14;
  uint local_10;
  uint local_c;
  undefined4 uStack_8;
  
  uVar4 = (undefined2)((uint)in_EAX >> 0x10);
  puVar5 = (ushort *)0x0;
  if ((ushort)param_1 < *(ushort *)(DAT_00533aa0 + 1)) {
    iVar2 = FUN_0043cefe(param_3);
    if (iVar2 == 0) {
      sVar6 = 2;
      uVar4 = 0;
    }
    else {
      puVar5 = (ushort *)((param_1 & 0xffff) * 0x124 + 6 + (int)DAT_00533aa0);
      puVar1 = (undefined4 *)((param_1 & 0xffff) * 0x20 + 0x926 + (int)DAT_00533aa0);
      FUN_0043ed46((ushort)param_1);
      if (*(int *)(puVar5 + 0xc) != 0) {
        (*DAT_00533ab8)(*DAT_00533aa0,param_1,*(uint *)(puVar5 + 6) << 0x10 | *(uint *)(puVar5 + 6))
        ;
        puVar5[0xc] = 0;
        puVar5[0xd] = 0;
      }
      *(uint **)(puVar5 + 0xe) = param_2;
      puVar5[0x10] = 0;
      puVar5[0x11] = 0;
      FUN_005050ac(param_2);
      local_44 = 1;
      local_14 = *param_2;
      local_42 = *(ushort *)(param_3 + 0x4c);
      local_40 = *(uint *)(param_3 + 0x2c);
      iVar2 = *(int *)(param_3 + 0x44) + 7;
      local_36 = (ushort)*(int *)(param_3 + 0x44);
      local_38 = (short)((int)(iVar2 + (iVar2 >> 0x1f & 7U)) >> 3) * local_42;
      local_3c = local_40;
      uStack_8._0_2_ = local_42;
      FUN_0043d1f5((int)&local_44);
      local_34 = 0;
      local_2c = local_44;
      local_30 = 0;
      local_28 = local_40;
      local_2a = local_42;
      local_22 = 0;
      local_24 = local_36;
      local_1e = 0;
      local_1a = 0;
      local_c = local_40;
      *(double *)(puVar5 + 0x8e) = 1000.0 / (double)local_40;
      uStack_8 = (uint)local_38;
      local_10 = *(int *)(param_3 + 0x28) * uStack_8;
      uVar7 = *(int *)(param_3 + 0x14) * uStack_8;
      uStack_8 = *(int *)(param_3 + 0x1c) * uStack_8;
      if (local_10 <= uStack_8 && uStack_8 - local_10 != 0) {
        uStack_8 = local_10;
      }
      if (param_5 == -1) {
        if (10 < uStack_8 - uVar7) {
          uVar7 = local_10;
          uStack_8 = local_10;
        }
      }
      else if ((param_5 == 1) && (uStack_8 - uVar7 < 0xb)) {
        uVar7 = 0;
        uStack_8 = local_10;
      }
      puVar1[2] = (uint)((int)(((ulonglong)uVar7 / (ulonglong)local_42) / (ulonglong)(local_36 >> 3)
                              ) * 1000) / local_40;
      puVar1[3] = (uint)((int)(((ulonglong)uStack_8 / (ulonglong)local_42) /
                              (ulonglong)(local_36 >> 3)) * 1000) / local_40;
      *puVar1 = param_4;
      puVar1[1] = 0;
      puVar1[4] = 0;
      puVar1[5] = 0;
      puVar1[6] = 0;
      *(undefined4 **)(puVar5 + 0x8c) = puVar1;
      if (param_6 == 0) {
        puVar1[7] = -1 - (param_1 & 0xffff);
      }
      else {
        puVar1[7] = (uint)param_6;
      }
      puVar5[0x12] = 0;
      puVar5[0x13] = 0;
      (*DAT_00533abc)(*DAT_00533aa0,param_1,0);
      puVar5[0x6d] = 0;
      puVar5[0x6e] = 0;
      if (10 < uVar7) {
        local_34 = local_14;
        local_22 = 0;
        local_30 = uVar7;
        uVar3 = FUN_0043d170(puVar5,&local_34);
        *(undefined4 *)(puVar5 + 0x14) = uVar3;
      }
      if (10 < uStack_8 - uVar7) {
        local_34 = local_14 + uVar7;
        local_22 = 0xc;
        local_1e = 0x7fff;
        local_30 = uStack_8 - uVar7;
        uVar3 = FUN_0043d170(puVar5,&local_34);
        *(undefined4 *)(puVar5 + 0x16) = uVar3;
        puVar5[0x12] = 1;
        puVar5[0x13] = 0;
      }
      if (10 < local_10 - uStack_8) {
        local_34 = local_14 + uStack_8;
        local_22 = 0;
        local_1e = 0;
        local_30 = local_10 - uStack_8;
        uVar3 = FUN_0043d170(puVar5,&local_34);
        *(undefined4 *)(puVar5 + 0x18) = uVar3;
      }
      sVar6 = 0;
      FUN_0043d47a();
      uVar4 = extraout_var;
    }
  }
  else {
    sVar6 = 3;
  }
  if ((sVar6 != 0) && (puVar5 != (ushort *)0x0)) {
    FUN_0043cf53(puVar5);
    uVar4 = extraout_var_00;
  }
  return CONCAT22(uVar4,sVar6);
}


