
/* ==== FUN_004aa25e @ 004aa25e ==== 
 * signature: ushort __stdcall FUN_004aa25e(int * param_1, HMENU param_2, undefined4 param_3, int param_4)
 * body: 004aa25e-004aa659
 */

ushort FUN_004aa25e(int *param_1,HMENU param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  bool bVar2;
  ushort uVar3;
  short sVar4;
  ushort *puVar5;
  undefined3 extraout_var;
  int iVar6;
  undefined2 extraout_var_00;
  LPCSTR lpNewItem;
  uint uVar7;
  ushort uVar8;
  byte *pbVar9;
  byte *pbVar10;
  ushort uVar11;
  byte local_b8;
  char local_b7;
  undefined1 auStack_79 [65];
  undefined4 local_38 [7];
  byte *local_1c;
  HMENU local_18;
  int local_14;
  undefined4 local_10;
  ushort local_c;
  ushort local_a;
  undefined2 local_8;
  byte bStack_6;
  byte bStack_5;
  
  local_c = 0;
  puVar5 = FUN_004a8c7f(0x400);
  if (puVar5 == (ushort *)0x0) {
    local_a = 0;
  }
  else {
    uVar8 = 0;
    local_14 = *param_1;
    uVar11 = (ushort)param_3;
    if ((param_4 == 0) && (DAT_00529158 != 0)) {
      FUN_004a9a87(local_38);
      uVar3 = FUN_004a9edd(local_14);
      iVar6 = DAT_00528224;
      if (uVar3 != 0) {
        do {
          iVar6 = DAT_00528224;
          if (0x3f < uVar8) break;
          uVar7 = (uint)uVar8;
          uVar8 = uVar8 + 1;
          (puVar5 + uVar7 * 2)[0] = 0;
          (puVar5 + uVar7 * 2)[1] = 0;
          iVar6 = DAT_00528224;
        } while (uVar8 < uVar3);
      }
      for (; (iVar6 != 0 && ((*(byte *)(iVar6 + 1) & 0x80) == 0)); iVar6 = iVar6 + 0x48) {
        sVar4 = FUN_004aa206(uVar11);
        if ((*(ushort *)(iVar6 + 2) != 0) &&
           ((*(short *)(DAT_0052abac + 0x86 + (uint)*(ushort *)(iVar6 + 2) * 2) == sVar4 &&
            (bVar2 = FUN_004aa22f(uVar11), CONCAT31(extraout_var,bVar2) == 0)))) {
          if ((*(byte *)(iVar6 + 1) & 2) == 0) {
            *(int *)(puVar5 + (uint)*(ushort *)(iVar6 + 4) * 2 + -2) = iVar6;
          }
          else {
            *(int *)(puVar5 + ((uint)uVar3 - (uint)*(ushort *)(iVar6 + 4)) * 2) = iVar6;
          }
          if (*(byte *)(iVar6 + 6) != 0) {
            auStack_79[*(byte *)(iVar6 + 6)] = 1;
          }
        }
      }
    }
    pbVar9 = (byte *)(local_14 + 0xe) + (ushort)(*(byte *)(local_14 + 0xe) + 1);
    iVar6 = FUN_004a9a72(local_14);
    if (iVar6 == 0) {
      local_a = 0;
      bVar1 = *pbVar9;
      uVar8 = CONCAT11(local_8._1_1_,(undefined1)local_8);
      while (bVar1 != 0) {
        local_18 = (HMENU)(uint)(local_a | uVar11);
        uVar7 = 0;
        pbVar10 = pbVar9 + (ushort)(*pbVar9 + 1);
        bStack_5 = *pbVar10;
        local_8._1_1_ = pbVar10[1];
        local_10 = (HMENU)CONCAT13(pbVar10[2],SUB43(local_10,0));
        bStack_6 = pbVar10[3];
        if ((param_4 == 0) && (DAT_00529158 != 0)) {
          iVar6 = *(int *)(puVar5 + (uint)local_a * 2);
        }
        else {
          iVar6 = 0;
        }
        if (iVar6 == 0) {
          if ((bStack_5 & 0x80) == 0) {
            FUN_004a9ad1(pbVar9,&local_b8,-(uint)(param_4 == 0) & (uint)local_38);
          }
          else {
            FUN_004e1026(pbVar9,&local_b8);
          }
        }
        else {
          lstrcpyA((LPSTR)&local_b8,(LPCSTR)(iVar6 + 8));
        }
        if ((local_a + 1 < 0x20) &&
           ((((&DAT_00526514)[local_a] & *(uint *)(local_14 + 10)) == 0 ||
            ((*(uint *)(local_14 + 10) & 1) == 0)))) {
          uVar7 = 3;
        }
        if ((local_b8 == 0x2d) && (local_b7 == '\0')) {
          uVar7 = (uint)(ushort)((ushort)uVar7 | 0x800);
        }
        if (local_8._1_1_ == 0x1b) {
          local_8 = CONCAT11(local_8._1_1_,(undefined1)local_8);
          if ((local_10._3_1_ != 0) &&
             (local_8 = CONCAT11(local_8._1_1_,(undefined1)local_8), (uVar7 & 2) == 0)) {
            local_8 = 0;
            do {
              if (*(ushort *)(DAT_0052abac + 0x264 + (uint)local_8 * 2) == (ushort)local_10._3_1_) {
                if (param_4 == 0) {
                  local_10 = CreateMenu();
                }
                else {
                  local_10 = CreatePopupMenu();
                }
                sVar4 = FUN_004aa126(*(int *)(DAT_0052abac + 0x164 + (uint)local_8 * 4),
                                     *(short *)(DAT_0052abac + 0x264 + (uint)local_8 * 2),2);
                uVar7 = (uint)(ushort)((ushort)uVar7 | 0x10);
                FUN_004aa25e(*(int **)(DAT_0052abac + 0x164 + (uint)local_8 * 4),local_10,
                             CONCAT22(extraout_var_00,sVar4 << 8),0);
                local_18 = local_10;
                break;
              }
              local_8 = local_8 + 1;
            } while (local_8 < 0x40);
          }
        }
        else {
          FUN_004a9ce3((LPSTR)&local_b8,local_8._1_1_,(uint)((bStack_6 & 0x80) != 0));
          if ((bStack_5 & 0x7f) == 0) {
LAB_004aa548:
            local_c = local_c + 1;
          }
          else {
            uVar7 = (uint)(ushort)((ushort)uVar7 | 0x100);
            local_1c = (byte *)FUN_004a9f49((int)param_1,(short)local_18);
            if ((local_8._1_1_ == 0x1e) || (local_8._1_1_ == 0x1d)) goto LAB_004aa548;
            local_c = local_c + 2;
          }
          local_8 = CONCAT11(local_8._1_1_,(undefined1)local_8);
          if (local_10._3_1_ != '\0') {
            uVar7 = (uint)(ushort)((ushort)uVar7 | 8);
            local_8 = CONCAT11(local_8._1_1_,(undefined1)local_8);
          }
        }
        if (local_c < DAT_00537f62) {
          pbVar9 = &local_b8;
          if ((uVar7 & 0x100) != 0) {
            pbVar9 = local_1c;
          }
          AppendMenuA(param_2,uVar7,(UINT_PTR)local_18,(LPCSTR)pbVar9);
        }
        else if (DAT_00537f62 == local_c) {
          AppendMenuA(param_2,uVar7,CONCAT31((uint3)(byte)((uint)param_3 >> 8),0xff),
                      (LPCSTR)(DAT_0052abac + 0x62));
        }
        else if ((uVar7 & 8) != 0) {
          CheckMenuItem(param_2,DAT_00537f62 - 1,0x408);
        }
        local_a = local_a + 1;
        pbVar9 = pbVar10 + 4;
        uVar8 = local_8;
        bVar1 = pbVar10[4];
      }
      if (uVar11 == 0x100) {
        *(ushort *)(DAT_0052abac + 0x118) = local_a - 1 | 0x100;
      }
      local_8 = uVar8;
      FUN_004aa927(param_1);
      FUN_004a8d9f((uint)puVar5);
    }
    else {
      sVar4 = FUN_004aa126((int)param_1,*(short *)*param_1,2);
      lpNewItem = (LPCSTR)FUN_004a9f49((int)param_1,sVar4 << 8);
      AppendMenuA(param_2,0x100,(uint)(ushort)(sVar4 << 8),lpNewItem);
      FUN_004a8d9f((uint)puVar5);
      local_a = 1;
    }
  }
  return local_a;
}


