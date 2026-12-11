
/* ==== FUN_004e9658 @ 004e9658 ==== 
 * signature: undefined __stdcall FUN_004e9658(int * param_1, undefined4 * param_2)
 * body: 004e9658-004e998d
 */

void FUN_004e9658(int *param_1,undefined4 *param_2)

{
  byte *pbVar1;
  undefined4 *puVar2;
  ushort uVar3;
  int iVar4;
  uint *_Src;
  int iVar5;
  short sVar6;
  ushort *puVar7;
  short sVar8;
  int *piVar9;
  uint *puVar10;
  int *piVar11;
  uint *puVar12;
  ushort local_25c [256];
  int local_5c [2];
  int local_54;
  short local_4e;
  int local_4c;
  short local_3c;
  uint *local_34;
  uint local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  short local_20;
  short local_1e;
  short local_1c;
  uint *local_18;
  uint *local_14;
  undefined4 local_10;
  undefined4 local_c;
  ushort local_6;
  
  if (*(short *)(DAT_00537970 + 6) < 0) {
    iVar4 = *param_1;
    piVar9 = (int *)(iVar4 + 10);
    piVar11 = local_5c;
    for (iVar5 = 10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *piVar11 = *piVar9;
      piVar9 = piVar9 + 1;
      piVar11 = piVar11 + 1;
    }
    local_14 = (uint *)(local_5c[0] + 10 + iVar4);
    sVar8 = (short)local_5c[1];
    puVar2 = (undefined4 *)**(undefined4 **)(DAT_00537970 + 2);
    local_6 = *(ushort *)(puVar2 + 1) & 0x3fff;
    if (((*(short *)((int)puVar2 + 0x1e) == 0x10) && (0xf < *(short *)(puVar2 + 8))) &&
       (local_30 = (uint)(*(short *)(puVar2 + 8) == 0x10), local_4c == 0)) {
      if (local_4e == 8) {
        sVar6 = local_3c;
        if (local_3c == 0) {
          sVar6 = 0x100;
        }
        local_34 = local_14;
        if ((local_30 != 0) && (0 < sVar6)) {
          puVar7 = local_25c;
          local_24 = (int)sVar6;
          local_18 = local_14;
          do {
            local_c = *local_18;
            local_18 = local_18 + 1;
            local_10._0_2_ = (ushort)(local_c >> 6);
            local_10._2_2_ = (ushort)(local_c >> 0x16);
            local_10 = CONCAT22(local_10._2_2_,(ushort)local_10) & 0xffff7c00;
            *puVar7 = (ushort)(local_c >> 2) & 0x1f | (ushort)local_10 |
                      (ushort)(local_c >> 4) & 0x3e0;
            puVar7 = puVar7 + 1;
            local_24 = local_24 + -1;
          } while (local_24 != 0);
        }
        local_14 = local_14 + sVar6;
        sVar6 = sVar8 + 3;
      }
      else {
        if (local_4e != 0x18) {
          return;
        }
        sVar6 = (sVar8 + 1) * 3;
      }
      local_c = CONCAT22(sVar6,(undefined2)local_c) & 0xfffcffff;
      local_18 = (uint *)FUN_004a8c7f((int)local_c._2_2_ + 0x10);
      if (local_18 != (uint *)0x0) {
        local_2c = *param_2;
        local_28 = param_2[1];
        FUN_004dedc3((short *)&local_2c,-*(short *)(puVar2 + 2),-*(short *)((int)puVar2 + 6));
        puVar10 = (uint *)*puVar2;
        local_1e = 0;
        local_20 = 0;
        local_1c = (short)local_54;
        if ((short)local_2c < 1) {
          local_20 = -(short)local_2c;
        }
        else {
          puVar10 = (uint *)((int)puVar10 + (int)(short)local_6 * (int)(short)local_2c);
        }
        if (*(short *)((int)puVar2 + 10) < (short)local_54) {
          local_1c = *(short *)((int)puVar2 + 10);
        }
        if (local_2c._2_2_ < 1) {
          local_1e = -local_2c._2_2_;
        }
        else if (local_30 == 0) {
          puVar10 = puVar10 + local_2c._2_2_;
        }
        else {
          puVar10 = (uint *)((int)puVar10 + local_2c._2_2_ * 2);
        }
        if (*(short *)(puVar2 + 3) < sVar8) {
          sVar8 = *(short *)(puVar2 + 3);
        }
        iVar4 = (int)local_1e;
        if (local_4e != 8) {
          iVar4 = iVar4 * 3;
        }
        sVar8 = sVar8 - local_1e;
        local_14 = (uint *)((int)local_14 + iVar4);
        local_10._2_2_ = local_20;
        if (local_20 < local_1c) {
          do {
            _Src = (uint *)((int)local_14 +
                           ((local_54 - (short)local_10._2_2_) + -1) * (int)local_c._2_2_);
            if ((((uint)((int)local_c._2_2_ + (int)_Src) ^ (uint)_Src) & 0xffff0000) != 0) {
              FID_conflict__memcpy(local_18,_Src,(int)local_c._2_2_);
              _Src = local_18;
            }
            if (local_30 == 0) {
              if (local_4e == 8) {
                if (0 < sVar8) {
                  local_24 = CONCAT22(local_24._2_2_,sVar8);
                  puVar12 = puVar10;
                  do {
                    uVar3 = *(ushort *)_Src;
                    _Src = (uint *)((int)_Src + 1);
                    *puVar12 = local_34[(byte)uVar3];
                    puVar12 = puVar12 + 1;
                    sVar6 = (short)local_24 + -1;
                    local_24 = CONCAT22(local_24._2_2_,sVar6);
                  } while (sVar6 != 0);
                }
              }
              else {
                puVar12 = puVar10;
                sVar6 = sVar8;
                if (0 < sVar8) {
                  do {
                    *(byte *)puVar12 = (byte)*(ushort *)_Src;
                    *(byte *)((int)puVar12 + 1) = *(byte *)((int)_Src + 1);
                    sVar6 = sVar6 + -1;
                    *(byte *)((int)puVar12 + 2) = (byte)*(ushort *)((int)_Src + 2);
                    *(byte *)((int)puVar12 + 3) = 0;
                    _Src = (uint *)((int)_Src + 3);
                    puVar12 = puVar12 + 1;
                  } while (sVar6 != 0);
                }
              }
            }
            else if (local_4e == 8) {
              puVar12 = puVar10;
              sVar6 = sVar8;
              if (0 < sVar8) {
                do {
                  uVar3 = *(ushort *)_Src;
                  _Src = (uint *)((int)_Src + 1);
                  *(ushort *)puVar12 = local_25c[(byte)uVar3];
                  sVar6 = sVar6 + -1;
                  puVar12 = (uint *)((int)puVar12 + 2);
                } while (sVar6 != 0);
              }
            }
            else if (0 < sVar8) {
              local_24 = CONCAT22(local_24._2_2_,sVar8);
              puVar12 = puVar10;
              do {
                puVar7 = (ushort *)((int)_Src + 2);
                pbVar1 = (byte *)((int)_Src + 1);
                uVar3 = *(ushort *)_Src;
                _Src = (uint *)((int)_Src + 3);
                *(ushort *)puVar12 =
                     (((byte)*puVar7 & 0xf8) << 5 | *pbVar1 & 0xf8) << 2 |
                     (ushort)(byte)((byte)uVar3 >> 3);
                puVar12 = (uint *)((int)puVar12 + 2);
                sVar6 = (short)local_24 + -1;
                local_24 = CONCAT22(local_24._2_2_,sVar6);
              } while (sVar6 != 0);
            }
            local_10._2_2_ = local_10._2_2_ + 1;
            puVar10 = (uint *)((int)puVar10 + (int)(short)local_6);
          } while ((short)local_10._2_2_ < local_1c);
        }
        FUN_004a8d9f((uint)local_18);
      }
    }
  }
  return;
}


