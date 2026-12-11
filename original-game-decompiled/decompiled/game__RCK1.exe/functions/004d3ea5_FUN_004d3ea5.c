
/* ==== FUN_004d3ea5 @ 004d3ea5 ==== 
 * signature: undefined4 __stdcall FUN_004d3ea5(int * param_1, int * param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 * param_7, undefined4 * param_8)
 * body: 004d3ea5-004d43dd
 */

undefined4
FUN_004d3ea5(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 *param_7,undefined4 *param_8)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  ushort uVar7;
  short sVar8;
  uint uVar9;
  byte *pbVar10;
  void *pvVar11;
  void *_Dst;
  undefined4 local_41c [256];
  undefined4 local_1c;
  byte *local_18;
  byte *local_14;
  undefined4 local_10;
  ushort local_a;
  ushort local_8;
  ushort local_6;
  
  bVar2 = true;
  local_6 = param_4._2_2_ - param_3._2_2_;
  local_1c = 1;
  local_10 = (void *)(uint)(DAT_005368c8 == 8);
  if ((*(short *)((int)param_1 + 0x1e) != 0x10) || (DAT_005368c8 != 0x20)) {
    bVar2 = false;
  }
  if ((*(short *)((int)param_2 + 0x1e) != 0x10) || (bVar3 = true, DAT_005368c4 != 0x20)) {
    bVar3 = false;
  }
  local_a = *(ushort *)(param_1 + 1) & 0x3fff;
  local_8 = *(ushort *)(param_2 + 1) & 0x3fff;
  if ((bVar2) && (bVar3)) {
    local_10 = (void *)(((int)(short)param_3 - (int)*(short *)((int)param_1 + 6)) *
                        (int)(short)local_a + ((int)param_3._2_2_ - (int)(short)param_1[2]) * 4 +
                       *param_1);
    pvVar11 = (void *)(((int)(short)param_5 - (int)*(short *)((int)param_2 + 6)) *
                       (int)(short)local_8 + ((int)param_5._2_2_ - (int)(short)param_2[2]) * 4 +
                      *param_2);
    if ((short)param_3 < (short)param_4) {
      iVar5 = (int)(short)local_6;
      sVar8 = (short)param_4 - (short)param_3;
      do {
        FID_conflict__memcpy(pvVar11,local_10,iVar5 * 4);
        pvVar11 = (void *)((int)pvVar11 + (int)(short)local_8);
        local_10 = (void *)((int)local_10 + (int)(short)local_a);
        sVar8 = sVar8 + -1;
      } while (sVar8 != 0);
    }
  }
  else if ((DAT_0052b514 == 0) || ((!bVar2 || (DAT_005368c4 != 8)))) {
    if (local_10 != (void *)0x0) {
      if (bVar3) {
        FUN_004d5dd2(*(int **)((int)param_1 + 0x2a),(int)local_41c);
        local_10 = (void *)CONCAT22((short)param_3,(ushort)local_10);
        pbVar6 = (byte *)((((int)(short)param_3 - (int)*(short *)((int)param_1 + 6)) *
                           (int)(short)local_a - (int)(short)param_1[2]) + (int)param_3._2_2_ +
                         *param_1);
        pbVar4 = (byte *)(((int)(short)param_5 - (int)*(short *)((int)param_2 + 6)) *
                          (int)(short)local_8 + ((int)param_5._2_2_ - (int)(short)param_2[2]) * 4 +
                         *param_2);
        while( true ) {
          if ((short)param_4 <= (short)param_3) {
            return local_1c;
          }
          local_18 = pbVar6 + (short)local_a;
          if ((((uint)(pbVar6 + (short)local_a + -1) ^ (uint)pbVar6) & 0xffff0000) != 0) {
            uVar9 = (uint)(short)local_6;
            FUN_004c3e8e(uVar9);
            if (DAT_0052b530 == (byte *)0x0) {
              return 0;
            }
            FID_conflict__memcpy(DAT_0052b530,pbVar6,uVar9);
            pbVar6 = DAT_0052b530;
          }
          local_14 = pbVar4 + (short)local_8;
          uVar9 = ((uint)(pbVar4 + (short)local_8 + -1) ^ (uint)pbVar4) & 0xffff0000;
          pbVar10 = pbVar4;
          if ((uVar9 != 0) &&
             (FUN_004d5ed3((int)(short)local_6 << 2), pbVar10 = DAT_0052b524,
             DAT_0052b524 == (byte *)0x0)) break;
          uVar7 = local_6;
          if (0 < (short)local_6) {
            do {
              bVar1 = *pbVar6;
              pbVar6 = pbVar6 + 1;
              *(undefined4 *)pbVar10 = local_41c[bVar1];
              pbVar10 = pbVar10 + 4;
              uVar7 = uVar7 - 1;
            } while (uVar7 != 0);
          }
          if (uVar9 != 0) {
            FID_conflict__memcpy(pbVar4,DAT_0052b524,(int)(short)local_6 << 2);
          }
          param_3._0_2_ = local_10._2_2_ + 1;
          local_10 = (void *)CONCAT22((short)param_3,(ushort)local_10);
          pbVar6 = local_18;
          pbVar4 = local_14;
        }
        return 0;
      }
      if (((local_10 != (void *)0x0) && (DAT_005368c4 == 8)) &&
         (*(int *)*param_8 == *(int *)*param_7)) {
        pvVar11 = (void *)((((int)(short)param_3 - (int)*(short *)((int)param_1 + 6)) *
                            (int)(short)local_a - (int)(short)param_1[2]) + (int)param_3._2_2_ +
                          *param_1);
        _Dst = (void *)((((int)(short)param_5 - (int)*(short *)((int)param_2 + 6)) *
                         (int)(short)local_8 - (int)(short)param_2[2]) + (int)param_5._2_2_ +
                       *param_2);
        if ((short)param_4 <= (short)param_3) {
          return 1;
        }
        sVar8 = (short)param_4 - (short)param_3;
        do {
          FID_conflict__memcpy(_Dst,pvVar11,(int)(short)local_6);
          pvVar11 = (void *)((int)pvVar11 + (int)(short)local_a);
          _Dst = (void *)((int)_Dst + (int)(short)local_8);
          sVar8 = sVar8 + -1;
        } while (sVar8 != 0);
        return local_1c;
      }
    }
    if (((DAT_005368c8 == 1) && (DAT_005368c4 == 1)) &&
       ((uVar9 = (int)param_3._2_2_ - (int)(short)param_1[2], (uVar9 & 3) == 0 &&
        ((local_14 = (byte *)((int)param_5._2_2_ - (int)(short)param_2[2]),
         ((uint)local_14 & 3) == 0 && ((local_6 & 3) == 0)))))) {
      local_10 = (void *)(((int)(short)param_3 - (int)*(short *)((int)param_1 + 6)) *
                          (int)(short)local_a + ((int)(uVar9 + ((int)uVar9 >> 0x1f & 7U)) >> 3) +
                         *param_1);
      pvVar11 = (void *)(((int)(short)param_5 - (int)*(short *)((int)param_2 + 6)) *
                         (int)(short)local_8 +
                         ((int)((int)local_14 + ((int)local_14 >> 0x1f & 7U)) >> 3) + *param_2);
      if ((short)param_3 < (short)param_4) {
        iVar5 = (int)(short)local_6;
        sVar8 = (short)param_4 - (short)param_3;
        do {
          FID_conflict__memcpy
                    (pvVar11,local_10,(int)(short)((int)(iVar5 + (iVar5 >> 0x1f & 7U)) >> 3));
          pvVar11 = (void *)((int)pvVar11 + (int)(short)local_8);
          local_10 = (void *)((int)local_10 + (int)(short)local_a);
          sVar8 = sVar8 + -1;
        } while (sVar8 != 0);
      }
    }
    else {
      local_1c = 0;
    }
  }
  else {
    local_10._0_2_ = (ushort)(DAT_005368c8 == 8);
    local_10 = (void *)CONCAT22((short)param_3,(ushort)local_10);
    pbVar6 = (void *)(((int)(short)param_3 - (int)*(short *)((int)param_1 + 6)) *
                      (int)(short)local_a + ((int)param_3._2_2_ - (int)(short)param_1[2]) * 4 +
                     *param_1);
    pbVar4 = (byte *)((((int)(short)param_5 - (int)*(short *)((int)param_2 + 6)) *
                       (int)(short)local_8 - (int)(short)param_2[2]) + (int)param_5._2_2_ + *param_2
                     );
    while ((short)param_3 < (short)param_4) {
      local_18 = (byte *)((int)(short)local_a + (int)pbVar6);
      pbVar10 = (byte *)((int)pbVar6 + 1U);
      if ((((int)pbVar6 + 1U ^ (uint)local_18) & 0xffff0000) != 0) {
        iVar5 = (int)(short)local_6;
        FUN_004c3e8e(iVar5 * 4);
        if (DAT_0052b530 == (byte *)0x0) {
          return 0;
        }
        FID_conflict__memcpy(DAT_0052b530,pbVar6,iVar5 << 2);
        pbVar10 = DAT_0052b530;
      }
      local_14 = pbVar4 + (short)local_8;
      uVar9 = ((uint)(local_14 + -1) ^ (uint)pbVar4) & 0xffff0000;
      pbVar6 = pbVar4;
      if ((uVar9 != 0) &&
         (FUN_004d5ed3((int)(short)local_6), pbVar6 = DAT_0052b524, DAT_0052b524 == (byte *)0x0)) {
        return 0;
      }
      uVar7 = local_6;
      if (0 < (short)local_6) {
        do {
          bVar1 = *pbVar10;
          pbVar10 = pbVar10 + 4;
          *pbVar6 = bVar1;
          pbVar6 = pbVar6 + 1;
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
      }
      if (uVar9 != 0) {
        FID_conflict__memcpy(pbVar4,DAT_0052b524,(int)(short)local_6);
      }
      param_3._0_2_ = local_10._2_2_ + 1;
      local_10 = (void *)CONCAT22((short)param_3,(ushort)local_10);
      pbVar6 = local_18;
      pbVar4 = local_14;
    }
  }
  return local_1c;
}


