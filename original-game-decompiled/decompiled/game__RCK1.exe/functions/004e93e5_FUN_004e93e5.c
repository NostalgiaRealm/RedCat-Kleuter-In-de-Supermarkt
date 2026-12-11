
/* ==== FUN_004e93e5 @ 004e93e5 ==== 
 * signature: undefined __stdcall FUN_004e93e5(int * param_1, undefined4 * param_2, uint * param_3)
 * body: 004e93e5-004e9657
 */

void FUN_004e93e5(int *param_1,undefined4 *param_2,uint *param_3)

{
  ushort uVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  ushort *puVar6;
  int *piVar7;
  ushort *puVar8;
  short sVar9;
  int *piVar10;
  int local_5c [10];
  int local_34;
  short local_30;
  uint local_2c;
  ushort *local_28;
  ushort *local_24;
  ushort *local_20;
  short local_1a;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  ushort local_8;
  ushort local_6;
  
  if ((*(short *)((int)param_1 + 0x1e) == 0x10) && (0xf < (short)param_1[8])) {
    local_2c = (uint)((short)param_1[8] == 0x10);
    local_10 = *param_3;
    local_c = param_3[1];
    local_18 = *param_2;
    local_14 = param_2[1];
    FUN_004dedc3((short *)&local_10,-DAT_00537862,-DAT_00537860);
    FUN_004dedc3((short *)&local_18,-(short)param_1[2],-*(short *)((int)param_1 + 6));
    if ((short)local_10 < 0) {
      local_18 = CONCAT22(local_18._2_2_,(short)local_18 - (short)local_10);
      local_10 = local_10 & 0xffff0000;
    }
    if ((int)local_10 < 0) {
      local_18 = CONCAT22(local_18._2_2_ - local_10._2_2_,(short)local_18);
      local_10 = local_10 & 0xffff;
    }
    if (DAT_00537864 < (short)local_c) {
      local_14 = CONCAT22(local_14._2_2_,(short)local_14 + (DAT_00537864 - (short)local_c));
      local_c = CONCAT22(local_c._2_2_,DAT_00537864);
    }
    if (DAT_00537866 < local_c._2_2_) {
      local_14 = CONCAT22(local_14._2_2_ + (DAT_00537866 - local_c._2_2_),(short)local_14);
      local_c = CONCAT22(DAT_00537866,(short)local_c);
    }
    iVar3 = *DAT_0052c1b0;
    piVar7 = (int *)(iVar3 + 10);
    piVar10 = local_5c;
    for (iVar4 = 10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *piVar10 = *piVar7;
      piVar7 = piVar7 + 1;
      piVar10 = piVar10 + 1;
    }
    local_34 = local_5c[0] + 10 + iVar3;
    local_6 = *(ushort *)(param_1 + 1) & 0x3fff;
    local_8 = ((short)local_5c[1] + 1) * 3 & 0xfffc;
    local_20 = FUN_004a8c7f((int)(short)local_8 + 0x10);
    if (local_20 != (ushort *)0x0) {
      if (local_2c == 0) {
        iVar3 = (int)(short)local_18 * (int)(short)local_6 + local_18._2_2_ * 4;
      }
      else {
        iVar3 = (int)(short)local_18 * (int)(short)local_6 + local_18._2_2_ * 2;
      }
      local_24 = (ushort *)(iVar3 + *param_1);
      local_1a = local_14._2_2_ - local_18._2_2_;
      sVar9 = (short)local_10;
      if ((short)local_10 < (short)local_c) {
        do {
          local_28 = (ushort *)(local_34 + ((local_5c[2] - sVar9) + -1) * (int)(short)local_8);
          uVar5 = ((uint)((int)(short)local_8 + (int)local_28) ^ (uint)local_28) & 0xffff0000;
          puVar6 = local_20;
          if (uVar5 == 0) {
            puVar6 = local_28;
          }
          if (local_2c == 0) {
            puVar8 = local_24;
            sVar2 = local_1a;
            if (0 < local_1a) {
              do {
                *(char *)puVar6 = (char)*puVar8;
                *(undefined1 *)((int)puVar6 + 1) = *(undefined1 *)((int)puVar8 + 1);
                sVar2 = sVar2 + -1;
                *(char *)(puVar6 + 1) = (char)puVar8[1];
                puVar6 = (ushort *)((int)puVar6 + 3);
                puVar8 = puVar8 + 2;
              } while (sVar2 != 0);
            }
          }
          else if (0 < local_1a) {
            local_30 = local_1a;
            puVar8 = local_24;
            do {
              uVar1 = *puVar8;
              puVar8 = puVar8 + 1;
              *(char *)puVar6 = (char)((int)((uVar1 & 0x1f) * 0x21) >> 2);
              *(char *)((int)puVar6 + 1) = (char)((int)((uint)((uVar1 & 0x3e0) >> 5) * 0x21) >> 2);
              local_30 = local_30 + -1;
              *(char *)(puVar6 + 1) = (char)((int)((uint)((uVar1 & 0x7c00) >> 10) * 0x21) >> 2);
              puVar6 = (ushort *)((int)puVar6 + 3);
            } while (local_30 != 0);
            local_30 = 0;
          }
          if (uVar5 != 0) {
            FID_conflict__memcpy(local_28,local_20,(int)(short)local_8);
          }
          sVar9 = sVar9 + 1;
          local_24 = (ushort *)((int)local_24 + (int)(short)local_6);
        } while (sVar9 < (short)local_c);
      }
      FUN_004a8d9f((uint)local_20);
    }
  }
  return;
}


