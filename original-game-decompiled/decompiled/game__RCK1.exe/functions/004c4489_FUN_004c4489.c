
/* ==== FUN_004c4489 @ 004c4489 ==== 
 * signature: undefined __stdcall FUN_004c4489(undefined4 * param_1, short * param_2, int param_3, int param_4, int param_5)
 * body: 004c4489-004c4b03
 */

void FUN_004c4489(undefined4 *param_1,short *param_2,int param_3,int param_4,int param_5)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  HGLOBAL hMem;
  byte *_Dst;
  byte *pbVar4;
  short sVar5;
  int iVar6;
  byte *pbVar7;
  short sVar8;
  ushort uVar9;
  short sVar10;
  undefined4 unaff_EBP;
  ushort uVar11;
  byte *_Src;
  byte local_12c [256];
  undefined4 local_2c [2];
  int local_24;
  byte *local_20;
  short local_1c;
  ushort local_1a;
  short sStack_18;
  short local_16;
  undefined4 uStack_14;
  undefined4 local_10;
  short local_a;
  ushort local_8;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  if (((DAT_0052b514 == 0) || (DAT_00537b88 != 0)) || ((DAT_00537ad4 != 4 && (DAT_00537ad4 != 8))))
  {
    local_24 = 0;
  }
  else {
    local_24 = 1;
  }
  if (-1 < *(short *)(param_1 + 1)) {
    return;
  }
  FUN_004c8550((int)param_1,&DAT_0052b544,local_2c);
  DAT_0052b548 = 0;
  uVar9 = *(ushort *)((int)param_1 + 0x32) & 0xfcff;
  *(ushort *)((int)param_1 + 0x32) = uVar9;
  if (*(short *)((int)param_1 + 0x22) == 1) {
    local_6 = *(short *)(param_1 + 8);
    if (local_6 == 1) {
      *(ushort *)((int)param_1 + 0x32) = uVar9 | 0x100;
    }
    else if (local_6 < 9) {
      uVar11 = FUN_004d5e37(*(int **)((int)param_1 + 0x2a),local_12c);
      *(ushort *)((int)param_1 + 0x32) = uVar11 | uVar9;
    }
    if ((*(byte *)((int)param_1 + 0x33) & 2) != 0) {
      DAT_0052b548 = 1;
    }
  }
  else {
    local_6 = (-(ushort)(*(short *)(param_1 + 9) == 5) & 0xfff8) + 0x18;
  }
  local_20 = (byte *)*param_1;
  local_8 = *(ushort *)(param_1 + 1) & 0x3fff;
  *param_2 = *param_2 - *(short *)((int)param_1 + 6);
  param_2[2] = param_2[2] - *(short *)((int)param_1 + 6);
  param_2[1] = param_2[1] - *(short *)(param_1 + 2);
  param_2[3] = param_2[3] - *(short *)(param_1 + 2);
  if (param_4 == 0) {
    DAT_0052b540 = (LPVOID)param_1[0x13];
    uVar3 = FUN_004cda6d((ushort)DAT_0052b544[1],*(ushort *)((int)DAT_0052b544 + 0xe));
    local_a = (short)uVar3;
    uStack_14 = (byte *)(DAT_0052b544[2] * (int)(short)uVar3);
  }
  else {
    DAT_0052b540 = (LPVOID)0x0;
  }
  uVar9 = (ushort)local_10;
  local_16 = *(short *)((int)param_1 + 10) - *(short *)((int)param_1 + 6);
  sVar10 = *param_2;
  sVar8 = param_2[2] - sVar10;
  if (sVar8 < local_16) {
    if (sVar10 != 0) {
      local_20 = local_20 + (int)sVar10 * (int)(short)local_8;
    }
    if (param_4 == 0) {
      iVar6 = (int)local_a;
      DAT_0052b540 = (LPVOID)((int)DAT_0052b540 +
                             (iVar6 - sVar8 * iVar6) + (-1 - sVar10) * iVar6 + (int)uStack_14);
      uStack_14 = (byte *)(sVar8 * iVar6);
    }
    *param_2 = 0;
    param_2[2] = sVar8;
    local_16 = sVar8;
  }
  if (local_6 == 1) {
    uVar11 = local_8 << 3;
  }
  else if (local_6 == 2) {
    uVar11 = local_8 << 2;
  }
  else if (local_6 == 4) {
    uVar11 = local_8 * 2;
  }
  else {
    uVar11 = local_8;
    if (local_6 != 8) {
      if (local_6 == 0x10) {
        uVar11 = (short)local_8 >> 1;
      }
      else {
        uVar11 = (short)local_8 >> 2;
      }
    }
  }
  sVar8 = 0;
  sVar10 = param_2[1];
  local_10 = (HGLOBAL)(uint)(ushort)local_10;
  local_1c = param_2[3] - sVar10;
  if (((short)uVar11 <= local_1c) || (sVar10 == 0)) goto LAB_004c4783;
  if (local_6 == 1) {
    sVar8 = sVar10 >> 3;
    local_10 = (HGLOBAL)CONCAT22(sVar8,uVar9);
    param_2[1] = sVar10 + sVar8 * -8;
  }
  else if (local_6 == 2) {
    sVar8 = sVar10 >> 2;
    local_10 = (HGLOBAL)CONCAT22(sVar10,uVar9);
    param_2[1] = sVar10 + sVar8 * -4;
  }
  else if (local_6 == 4) {
    sVar8 = sVar10 >> 1;
    local_10 = (HGLOBAL)CONCAT22(sVar10,uVar9);
    param_2[1] = sVar10 + sVar8 * -2;
  }
  else {
    sVar5 = sVar10;
    if (local_6 != 8) {
      if (local_6 == 0x10) {
        sVar5 = sVar10 * 2;
      }
      else {
        if (local_6 != 0x18) goto LAB_004c4761;
        sVar5 = sVar10 * 4;
      }
      sVar10 = sVar10 * 3;
    }
    param_2[1] = 0;
    local_10 = (HGLOBAL)CONCAT22(sVar10,uVar9);
    sVar8 = sVar5;
  }
LAB_004c4761:
  local_20 = local_20 + sVar8;
  uVar11 = param_2[1] + local_1c;
  param_2[3] = uVar11;
  if (param_4 == 0) {
    DAT_0052b540 = (LPVOID)((int)DAT_0052b540 + (int)local_10._2_2_);
  }
LAB_004c4783:
  if (local_6 == 1) {
    local_1a = (ushort)((short)uVar11 + 7 >> 3);
  }
  else if (local_6 == 2) {
    local_1a = (ushort)((short)uVar11 + 3 >> 2);
  }
  else if (local_6 == 4) {
    local_1a = (ushort)((short)uVar11 + 1 >> 1);
  }
  else if ((local_6 == 8) || (local_24 != 0)) {
    local_1a = uVar11;
  }
  else if (local_6 == 0x10) {
    local_1a = uVar11 * 2;
  }
  else {
    local_1a = uVar11 * 4;
  }
  if (param_4 != 0) {
    FUN_004c3fe3(DAT_0052b544,param_5,CONCAT22(uStack_4,local_6),uVar11,local_16,&local_a);
    uVar3 = DAT_0052b544[5];
    uStack_14._0_2_ = (undefined2)uVar3;
    uStack_14._2_2_ = (undefined2)(uVar3 >> 0x10);
    if ((DAT_0052b538 < (int)uVar3) && (hMem = FUN_004a94a2(2,uVar3), hMem != (HGLOBAL)0x0)) {
      GlobalUnlock(DAT_0052b534);
      FUN_004a95e3(DAT_0052b534);
      DAT_0052b534 = hMem;
      DAT_0052b530 = GlobalLock(hMem);
      DAT_0052b538 = CONCAT22(uStack_14._2_2_,(undefined2)uStack_14);
    }
    iVar6 = DAT_0052b588;
    if (CONCAT22(uStack_14._2_2_,(undefined2)uStack_14) < 0x10001) {
      if ((0x10000 < DAT_0052b538) && (DAT_0052b588 = DAT_0052b588 + 1, 0x20 < iVar6)) {
        local_10 = FUN_004a94a2(2,0x10000);
        if (local_10 != (HGLOBAL)0x0) {
          GlobalUnlock(DAT_0052b534);
          FUN_004a95e3(DAT_0052b534);
          DAT_0052b534 = local_10;
          DAT_0052b530 = GlobalLock(local_10);
          DAT_0052b538 = 0x10000;
        }
      }
    }
    else {
      DAT_0052b588 = 0;
    }
    DAT_0052b540 = DAT_0052b530;
  }
  _Src = local_20;
  *(byte *)((int)param_1 + 0x32) = *(byte *)((int)param_1 + 0x32) | 0x20;
  if ((param_3 != 0) && (_Dst = (byte *)((int)DAT_0052b540 + (int)uStack_14), 0 < local_16)) {
    local_20 = (byte *)CONCAT22(local_20._2_2_,local_16);
    do {
      _Dst = _Dst + -(int)local_a;
      uStack_14._0_2_ = SUB42(_Dst,0);
      uStack_14._2_2_ = (undefined2)((uint)_Dst >> 0x10);
      uStack_14 = _Dst;
      if (local_6 < 9) {
        if (local_6 == 8) {
          pbVar4 = _Src;
          pbVar7 = _Dst;
          uVar9 = uVar11;
          if (0 < (short)uVar11) {
            do {
              bVar1 = *pbVar4;
              pbVar4 = pbVar4 + 1;
              *pbVar7 = local_12c[bVar1];
              pbVar7 = pbVar7 + 1;
              uVar9 = uVar9 - 1;
            } while (uVar9 != 0);
          }
        }
        else if (((local_6 == 1) || (local_6 == 4)) || (DAT_0052b908 != 0)) {
          FUN_004c4467(_Dst,_Src,local_1a);
          _Dst = uStack_14;
        }
        else if (local_6 == 2) {
          local_16 = (short)((short)uVar11 + 3 >> 2);
          pbVar4 = _Src;
          pbVar7 = _Dst;
          if (0 < local_16) {
            do {
              bVar1 = *pbVar4;
              pbVar4 = pbVar4 + 1;
              local_10 = (HGLOBAL)CONCAT13(bVar1,(undefined3)local_10);
              *pbVar7 = local_12c[bVar1 >> 6];
              pbVar7[1] = local_12c[(bVar1 & 0x30) >> 4];
              pbVar7[2] = local_12c[(bVar1 & 0xc) >> 2];
              pbVar7[3] = local_12c[bVar1 & 3];
              pbVar7 = pbVar7 + 4;
              local_16 = local_16 + -1;
            } while (local_16 != 0);
          }
        }
        else if ((local_6 == 4) &&
                (local_16 = (short)((short)uVar11 + 1 >> 1), pbVar4 = _Src, pbVar7 = _Dst,
                0 < local_16)) {
          do {
            bVar1 = *pbVar4;
            pbVar4 = pbVar4 + 1;
            local_10 = (HGLOBAL)CONCAT13(bVar1,(undefined3)local_10);
            *pbVar7 = local_12c[bVar1 >> 4];
            pbVar7[1] = local_12c[bVar1 & 0xf];
            pbVar7 = pbVar7 + 2;
            local_16 = local_16 + -1;
          } while (local_16 != 0);
        }
      }
      else if (local_6 == 0x10) {
        FID_conflict__memcpy(_Dst,_Src,(short)uVar11 * 2);
        _Dst = uStack_14;
      }
      else if (local_24 == 0) {
        uVar9 = uVar11 - 1;
        pbVar4 = _Src;
        pbVar7 = _Dst;
        if (0 < (short)uVar9) {
          sVar10 = (short)uVar9 >> 3;
          if ((sVar10 != 0) && (0 < sVar10)) {
            local_10 = (HGLOBAL)CONCAT22(local_10._2_2_,sVar10);
            do {
              sStack_18 = 8;
              do {
                uVar2 = *(undefined4 *)pbVar4;
                pbVar4 = pbVar4 + 4;
                *(undefined4 *)pbVar7 = uVar2;
                pbVar7 = pbVar7 + 3;
                sStack_18 = sStack_18 + -1;
              } while (sStack_18 != 0);
              sVar10 = (ushort)local_10 + -1;
              local_10 = (HGLOBAL)CONCAT22(local_10._2_2_,sVar10);
            } while (sVar10 != 0);
          }
          for (uVar9 = uVar9 & 7; uVar9 != 0; uVar9 = uVar9 - 1) {
            uVar2 = *(undefined4 *)pbVar4;
            pbVar4 = pbVar4 + 4;
            *(undefined4 *)pbVar7 = uVar2;
            pbVar7 = pbVar7 + 3;
          }
        }
        *(undefined2 *)pbVar7 = *(undefined2 *)pbVar4;
        pbVar7[2] = pbVar4[2];
      }
      else {
        pbVar4 = _Src;
        pbVar7 = _Dst;
        uVar9 = uVar11;
        if (0 < (short)uVar11) {
          do {
            *pbVar7 = pbVar4[1];
            uVar9 = uVar9 - 1;
            pbVar4 = pbVar4 + 4;
            pbVar7 = pbVar7 + 1;
          } while (uVar9 != 0);
        }
      }
      _Src = _Src + (short)local_8;
      sVar10 = (short)local_20 + -1;
      local_20 = (byte *)CONCAT22(local_20._2_2_,sVar10);
    } while (sVar10 != 0);
  }
  return;
}


