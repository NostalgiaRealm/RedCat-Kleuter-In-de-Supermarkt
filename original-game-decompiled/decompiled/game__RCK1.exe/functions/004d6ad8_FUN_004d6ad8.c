
/* ==== FUN_004d6ad8 @ 004d6ad8 ==== 
 * signature: undefined __stdcall FUN_004d6ad8(undefined4 * param_1, uint * param_2, uint * param_3, undefined2 param_4, uint param_5, int param_6, int param_7, short param_8)
 * body: 004d6ad8-004d7314
 */

void FUN_004d6ad8(undefined4 *param_1,uint *param_2,uint *param_3,undefined2 param_4,uint param_5,
                 int param_6,int param_7,short param_8)

{
  undefined1 *puVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  ushort **ppuVar5;
  undefined4 unaff_EBP;
  undefined4 *puVar6;
  ushort *puVar7;
  short sVar8;
  undefined4 uVar9;
  undefined1 local_8c [4];
  ushort local_88;
  undefined4 local_86;
  undefined4 local_82;
  uint local_7c;
  uint local_78;
  ushort *local_74;
  ushort *local_70;
  undefined1 local_6c [2];
  undefined4 local_6a;
  uint local_66;
  undefined2 local_62;
  undefined2 local_60;
  undefined4 local_5e;
  undefined1 local_5a [4];
  undefined1 local_56 [4];
  short local_52;
  short local_50;
  short local_4e;
  undefined1 local_4c [2];
  undefined1 local_4a [4];
  uint *local_46;
  undefined1 local_42 [6];
  uint local_3c;
  uint local_38;
  uint local_34;
  ushort *local_28;
  ushort *local_24;
  ushort *local_20;
  undefined4 local_1c;
  undefined4 local_18;
  ushort *local_14;
  code *local_10;
  short local_c;
  ushort local_a;
  ushort local_8;
  short sStack_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  local_74 = (ushort *)0x0;
  iVar3 = FUN_004c3e8e(0x10000);
  if (iVar3 == 0) {
    return;
  }
  puVar6 = param_1;
  ppuVar5 = &local_70;
  for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
    *ppuVar5 = (ushort *)*puVar6;
    puVar6 = puVar6 + 1;
    ppuVar5 = ppuVar5 + 1;
  }
  *(undefined2 *)ppuVar5 = *(undefined2 *)puVar6;
  local_46 = *(uint **)((int)param_1 + 0x2a);
  local_24 = FUN_004a8c7f(0xffff);
  if (local_24 != (ushort *)0x0) {
    local_3c = 0;
    local_1c = *param_2;
    local_18 = param_2[1];
    local_7c = *param_3;
    local_78 = param_3[1];
    if (*(int *)(DAT_00537970 + 0x68) == 0) {
      local_10 = FUN_00440cc9;
    }
    else {
      local_10 = *(code **)(*(int *)(DAT_00537970 + 0x68) + 0x30);
    }
    if (((*(short *)((int)param_1 + 0xe) == -0x4000) && (*(short *)(param_1 + 1) < 0)) &&
       ((param_1[0xf] != 0 ||
        (((*(byte *)((int)param_1 + 0x32) & 0x20) != 0 && (param_1[0x12] != 0)))))) {
      local_62 = 0;
      local_70 = (ushort *)0x0;
      uVar4 = FUN_004cc23d((int)param_1,(uint *)&local_70,(int)param_1 + 6,(int)param_1 + 6,0x800);
      if (uVar4 == 0) goto LAB_004d72df;
      param_8 = local_50;
      local_74 = local_70;
      param_5 = (uint)(local_50 == 8);
      if ((local_52 == 0x10) && (local_50 == 0x10)) {
        param_6 = 1;
      }
      else {
        param_6 = 0;
      }
      if ((local_52 == 0x10) && (0x17 < local_50)) {
        param_7 = 1;
      }
      else {
        param_7 = 0;
      }
    }
    FUN_004d65ef();
    if ((((param_5 != 0) || (param_6 != 0)) || (param_7 != 0)) || ((param_8 == 4 || (param_8 == 2)))
       ) {
      if ((param_6 == 0) && (param_7 == 0)) {
        local_38 = CONCAT22(local_38._2_2_,0x98);
      }
      else {
        local_38 = CONCAT22(local_38._2_2_,0x9a);
      }
      FUN_00410816((undefined1 *)&local_38);
      (*local_10)(&local_38,2);
      local_28 = local_70;
      local_82 = CONCAT22(local_6c,(undefined2)local_82) & 0x3fffffff;
      FUN_004dedc3((short *)&local_1c,-local_6a._2_2_,-(short)local_6a);
      sVar8 = local_1c._2_2_;
      if (0 < local_1c._2_2_) {
        if (param_7 == 0) {
          if (param_6 == 0) {
            local_28 = (ushort *)((int)local_28 + (int)local_1c._2_2_);
          }
          else {
            local_28 = local_28 + local_1c._2_2_;
          }
        }
        else {
          local_28 = local_28 + local_1c._2_2_ * 2;
        }
        local_1c = local_1c & 0xffff;
        local_18 = CONCAT22(local_18._2_2_ - sVar8,(short)local_18);
      }
      if (0 < (short)local_1c) {
        local_28 = (ushort *)((int)local_28 + (int)local_82._2_2_ * (int)(short)local_1c);
        local_18 = CONCAT22(local_18._2_2_,(short)local_18 - (short)local_1c);
        local_1c = local_1c & 0xffff0000;
      }
      local_6a = 0;
      local_8 = local_18._2_2_;
      if (param_7 == 0) {
        if (param_6 == 0) {
          if (param_8 == 4) {
            local_8 = (short)local_18._2_2_ >> 1;
          }
          else if (param_8 == 2) {
            local_8 = (short)local_18._2_2_ >> 2;
          }
        }
        else {
          local_8 = local_18._2_2_ * 2;
        }
      }
      else {
        local_8 = local_18._2_2_ << 2;
      }
      local_a = local_8;
      if ((local_8 & 1) != 0) {
        local_8 = local_8 + 1;
      }
      local_70 = (ushort *)0xff;
      local_62 = 0;
      local_66 = local_18;
      local_6c = (undefined1  [2])(local_8 | 0x8000);
      if (param_7 == 0) {
        local_60 = 3;
        if (param_6 == 0) {
          local_60 = 0;
        }
      }
      else {
        local_60 = 4;
      }
      local_c = local_4e;
      local_5e = 0;
      FUN_00410827((undefined1 *)&local_70);
      FUN_00410816(local_6c);
      FUN_004108c1((undefined1 *)&local_6a,8);
      FUN_00410816((undefined1 *)&local_62);
      FUN_00410816((undefined1 *)&local_60);
      FUN_00410827((undefined1 *)&local_5e);
      FUN_00410827(local_5a);
      FUN_00410827(local_56);
      FUN_00410816((undefined1 *)&local_52);
      FUN_00410816((undefined1 *)&local_50);
      FUN_00410816((undefined1 *)&local_4e);
      FUN_00410816(local_4c);
      FUN_00410827(local_4a);
      FUN_00410827((undefined1 *)&local_46);
      FUN_00410827(local_42);
      if ((param_6 == 0) && (param_7 == 0)) {
        uVar9 = 0x2e;
        ppuVar5 = (ushort **)local_6c;
      }
      else {
        uVar9 = 0x32;
        ppuVar5 = &local_70;
      }
      (*local_10)(ppuVar5,uVar9);
      FUN_00410827((undefined1 *)&local_46);
      if ((param_7 == 0) && (param_6 == 0)) {
        puVar1 = (undefined1 *)*local_46;
        sVar8 = *(short *)(puVar1 + 6);
        FUN_00410bfa(0,puVar1);
        (*local_10)(puVar1,8);
        (*local_10)(puVar1 + 8,sVar8 * 8 + 8);
        FUN_00410bfa(1,puVar1);
      }
      local_38 = local_1c;
      local_34 = local_18;
      FUN_004108c1((undefined1 *)&local_38,8);
      (*local_10)(&local_38,8);
      local_38 = local_7c;
      local_34 = local_78;
      FUN_004108c1((undefined1 *)&local_38,8);
      (*local_10)(&local_38,8);
      local_38 = CONCAT22(local_38._2_2_,param_4);
      FUN_00410816((undefined1 *)&local_38);
      (*local_10)(&local_38,2);
      if (param_7 == 0) {
        sVar8 = 0;
        if (0 < (short)local_18) {
          iVar3 = (int)local_82._2_2_;
          do {
            FID_conflict__memcpy(local_24,local_28,(int)(short)local_a);
            if ((short)local_8 < 8) {
              (*local_10)(local_24,(int)(short)local_8);
            }
            else {
              local_20 = local_24;
              local_14 = DAT_0052b530;
              if (param_6 == 0) {
                FUN_004f487a(&local_20,(uint *)&local_14,local_8);
              }
              else {
                FUN_004d69c4(&local_20,(int *)&local_14,local_8);
              }
              sStack_6 = (short)local_14 - (short)DAT_0052b530;
              if ((short)local_8 < 0xfb) {
                (*local_10)(&sStack_6,1);
                local_3c = local_3c + 1;
              }
              else {
                local_38 = CONCAT22(local_38._2_2_,sStack_6);
                FUN_00410816((undefined1 *)&local_38);
                (*local_10)(&local_38,2);
              }
              (*local_10)(DAT_0052b530,(int)sStack_6);
              local_3c = local_3c + (int)sStack_6;
            }
            sVar8 = sVar8 + 1;
            local_28 = (ushort *)((int)local_28 + iVar3);
          } while (sVar8 < (short)local_18);
        }
      }
      else {
        sVar8 = 0;
        if (0 < (short)local_18) {
          do {
            FID_conflict__memcpy(local_24,local_28,(int)(short)local_a);
            local_14 = local_24;
            local_20 = DAT_0052b530;
            if (local_c == 3) {
              sStack_6 = 0;
              if (0 < (short)local_18._2_2_) {
                do {
                  *(char *)local_20 = (char)local_14[1];
                  *(undefined1 *)((int)local_20 + (int)(short)local_18._2_2_) =
                       *(undefined1 *)((int)local_14 + 1);
                  *(char *)(local_20 + (short)local_18._2_2_) = (char)*local_14;
                  sStack_6 = sStack_6 + 1;
                  local_20 = (ushort *)((int)local_20 + 1);
                  local_14 = local_14 + 2;
                } while (sStack_6 < (short)local_18._2_2_);
              }
              sStack_6 = local_18._2_2_ * 3;
            }
            else {
              sStack_6 = 0;
              iVar3 = (int)(short)local_18._2_2_;
              if (0 < (short)local_18._2_2_) {
                do {
                  *(undefined1 *)local_20 = *(undefined1 *)((int)local_14 + 3);
                  *(char *)((int)local_20 + iVar3) = (char)local_14[1];
                  *(undefined1 *)(local_20 + iVar3) = *(undefined1 *)((int)local_14 + 1);
                  *(char *)((int)local_20 + iVar3 * 3) = (char)*local_14;
                  sStack_6 = sStack_6 + 1;
                  local_20 = (ushort *)((int)local_20 + 1);
                  local_14 = local_14 + 2;
                } while (sStack_6 < (short)local_18._2_2_);
              }
              sStack_6 = local_18._2_2_ << 2;
            }
            puVar7 = DAT_0052b530;
            if (7 < sStack_6) {
              local_20 = DAT_0052b530;
              local_14 = local_24;
              FUN_004f487a(&local_20,(uint *)&local_14,sStack_6);
              sStack_6 = (short)local_14 - (short)local_24;
              if ((short)local_8 < 0xfb) {
                (*local_10)(&sStack_6,1);
                local_3c = local_3c + 1;
                puVar7 = local_24;
              }
              else {
                local_38 = CONCAT22(local_38._2_2_,sStack_6);
                FUN_00410816((undefined1 *)&local_38);
                (*local_10)(&local_38,2);
                puVar7 = local_24;
              }
            }
            sVar8 = sVar8 + 1;
            (*local_10)(puVar7,(int)sStack_6);
            local_3c = local_3c + (int)sStack_6;
            local_28 = (ushort *)((int)local_28 + (int)local_82._2_2_);
          } while (sVar8 < (short)local_18);
        }
      }
    }
    else if (param_8 == 1) {
      _memset(local_8c,0,0xe);
      local_38 = CONCAT22(local_38._2_2_,0x90);
      local_88 = (ushort)local_6c & 0x3fff;
      if (7 < local_88) {
        local_38 = CONCAT22(local_38._2_2_,0x98);
      }
      local_8 = local_88;
      FUN_00410816((undefined1 *)&local_38);
      (*local_10)(&local_38,2);
      puVar7 = local_70;
      sVar2 = (short)local_6a;
      sVar8 = (short)local_66;
      local_86 = local_6a;
      local_82 = local_66;
      FUN_004108c1(local_8c,0xe);
      (*local_10)(&local_88,10);
      local_38 = local_1c;
      local_34 = local_18;
      FUN_004108c1((undefined1 *)&local_38,8);
      (*local_10)(&local_38,8);
      local_38 = local_7c;
      local_34 = local_78;
      FUN_004108c1((undefined1 *)&local_38,8);
      (*local_10)(&local_38,8);
      local_38 = CONCAT22(local_38._2_2_,param_4);
      FUN_00410816((undefined1 *)&local_38);
      (*local_10)(&local_38,2);
      if (sVar2 < sVar8) {
        sVar8 = sVar8 - sVar2;
        do {
          if ((short)local_8 < 8) {
            (*local_10)(puVar7,(int)(short)local_8);
          }
          else {
            local_14 = local_24;
            local_20 = puVar7;
            FUN_004f487a(&local_20,(uint *)&local_14,local_8);
            sStack_6 = (short)local_14 - (short)local_24;
            if (sStack_6 < 0xfb) {
              (*local_10)(&sStack_6,1);
              local_3c = local_3c + 1;
            }
            else {
              local_38 = CONCAT22(local_38._2_2_,sStack_6);
              FUN_00410816((undefined1 *)&local_38);
              (*local_10)(&local_38,2);
            }
            (*local_10)(local_24,(int)sStack_6);
            local_3c = local_3c + (int)sStack_6;
          }
          puVar7 = (ushort *)((int)puVar7 + (int)(short)local_8);
          sVar8 = sVar8 + -1;
        } while (sVar8 != 0);
      }
    }
    if ((local_3c & 1) != 0) {
      local_38 = local_38 & 0xffff0000;
      (*local_10)(&local_38,1);
    }
  }
LAB_004d72df:
  if (local_24 != (ushort *)0x0) {
    FUN_004a8d9f((uint)local_24);
  }
  if (local_74 != (ushort *)0x0) {
    FUN_004a8d9f((uint)local_74);
  }
  if (*(uint **)((int)param_1 + 0x2a) != local_46) {
    FUN_00429cd6(local_46);
  }
  return;
}


