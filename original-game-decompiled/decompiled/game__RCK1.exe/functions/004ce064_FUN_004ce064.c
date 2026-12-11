
/* ==== FUN_004ce064 @ 004ce064 ==== 
 * signature: undefined __stdcall FUN_004ce064(int param_1, undefined4 param_2, undefined4 param_3, int param_4, undefined4 param_5, undefined4 param_6, int param_7)
 * body: 004ce064-004ce556
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004ce064(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
                 undefined4 param_6,int param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  ushort uVar3;
  short *psVar4;
  short *psVar5;
  int iVar6;
  short sVar7;
  short sVar8;
  short local_18;
  short sStack_16;
  short local_14;
  short sStack_12;
  undefined4 local_10;
  undefined4 local_c;
  short local_8;
  short local_6;
  
  psVar4 = (short *)(param_4 + 6);
  local_10 = *(undefined4 *)psVar4;
  local_c = *(undefined4 *)(param_4 + 10);
  psVar5 = (short *)(param_1 + 6);
  uVar1 = *(undefined4 *)psVar5;
  uVar2 = *(undefined4 *)(param_1 + 10);
  local_6 = DAT_00537b74 - DAT_00537b70;
  sVar8 = DAT_00537b76 - DAT_00537b72;
  sVar7 = DAT_00537b86 - DAT_00537b82;
  _DAT_00536848 = param_5;
  local_8 = DAT_00537b84 - DAT_00537b80;
  _DAT_00536860 = param_2;
  _DAT_00536864 = param_3;
  _DAT_0053684c = param_6;
  if (param_7 != 0) {
    FUN_004dfc5f((short *)(param_7 + 2),(short *)&local_10,(short *)&local_10);
  }
  uVar3 = FUN_004dd817((ushort *)&local_10);
  if ((char)uVar3 == '\0') {
    if (DAT_0053684a < local_10._2_2_) {
      _DAT_00536848 = CONCAT22(local_10._2_2_,DAT_00536848);
      if (sVar7 == sVar8) {
        _DAT_00536860 = CONCAT22((DAT_00537b82 - DAT_00537b72) + local_10._2_2_,DAT_00536860);
      }
      else {
        iVar6 = MulDiv((int)local_10._2_2_ - (int)DAT_00537b72,(int)sVar7,(int)sVar8);
        _DAT_00536860 = CONCAT22(DAT_00537b82 + (short)iVar6,DAT_00536860);
      }
    }
    if (DAT_00536848 < (short)(ushort)local_10) {
      _DAT_00536848 = CONCAT22(DAT_0053684a,(ushort)local_10);
      if (local_8 == local_6) {
        _DAT_00536860 = CONCAT22(DAT_00536862,(DAT_00537b80 - DAT_00537b70) + (ushort)local_10);
      }
      else {
        iVar6 = MulDiv((int)(short)(ushort)local_10 - (int)DAT_00537b70,(int)local_8,(int)local_6);
        _DAT_00536860 = CONCAT22(DAT_00536862,DAT_00537b80 + (short)iVar6);
      }
    }
    if (local_c._2_2_ < DAT_0053684e) {
      _DAT_0053684c = CONCAT22(local_c._2_2_,DAT_0053684c);
      if (sVar7 == sVar8) {
        _DAT_00536864 = CONCAT22((DAT_00537b82 - DAT_00537b72) + local_c._2_2_,DAT_00536864);
      }
      else {
        iVar6 = MulDiv((int)local_c._2_2_ - (int)DAT_00537b72,(int)sVar7,(int)sVar8);
        _DAT_00536864 = CONCAT22(DAT_00537b82 + (short)iVar6,DAT_00536864);
      }
    }
    if ((short)local_c < DAT_0053684c) {
      _DAT_0053684c = CONCAT22(DAT_0053684e,(short)local_c);
      if (local_8 == local_6) {
        _DAT_00536864 = CONCAT22(DAT_00536866,(DAT_00537b80 - DAT_00537b70) + (short)local_c);
      }
      else {
        iVar6 = MulDiv((int)(short)local_c - (int)DAT_00537b70,(int)local_8,(int)local_6);
        _DAT_00536864 = CONCAT22(DAT_00536866,DAT_00537b80 + (short)iVar6);
      }
    }
  }
  else {
    _DAT_00536848 = local_10;
    _DAT_0053684c = local_c;
  }
  sStack_16 = (short)((uint)uVar1 >> 0x10);
  if (DAT_00536862 < sStack_16) {
    _DAT_00536860 = CONCAT22(sStack_16,DAT_00536860);
    if (sVar7 == sVar8) {
      _DAT_00536848 = CONCAT22((DAT_00537b72 - DAT_00537b82) + sStack_16,DAT_00536848);
    }
    else {
      iVar6 = MulDiv((int)sStack_16 - (int)DAT_00537b82,(int)sVar8,(int)sVar7);
      _DAT_00536848 = CONCAT22(DAT_00537b72 + (short)iVar6,DAT_00536848);
    }
  }
  local_18 = (short)uVar1;
  if (DAT_00536860 < local_18) {
    _DAT_00536860 = CONCAT22(DAT_00536862,local_18);
    if (local_8 == local_6) {
      _DAT_00536848 = CONCAT22(DAT_0053684a,(DAT_00537b70 - DAT_00537b80) + local_18);
    }
    else {
      iVar6 = MulDiv((int)local_18 - (int)DAT_00537b80,(int)local_6,(int)local_8);
      _DAT_00536848 = CONCAT22(DAT_0053684a,DAT_00537b70 + (short)iVar6);
    }
  }
  sStack_12 = (short)((uint)uVar2 >> 0x10);
  if (sStack_12 < DAT_00536866) {
    _DAT_00536864 = CONCAT22(sStack_12,DAT_00536864);
    if (sVar7 == sVar8) {
      _DAT_0053684c = CONCAT22((DAT_00537b72 - DAT_00537b82) + sStack_12,DAT_0053684c);
    }
    else {
      iVar6 = MulDiv((int)sStack_12 - (int)DAT_00537b82,(int)sVar8,(int)sVar7);
      _DAT_0053684c = CONCAT22(DAT_00537b72 + (short)iVar6,DAT_0053684c);
    }
  }
  local_14 = (short)uVar2;
  if (local_14 < DAT_00536864) {
    _DAT_00536864 = CONCAT22(DAT_00536866,local_14);
    if (local_8 == local_6) {
      _DAT_0053684c = CONCAT22(DAT_0053684e,(DAT_00537b70 - DAT_00537b80) + local_14);
    }
    else {
      iVar6 = MulDiv((int)local_14 - (int)DAT_00537b80,(int)local_6,(int)local_8);
      _DAT_0053684c = CONCAT22(DAT_0053684e,DAT_00537b70 + (short)iVar6);
    }
  }
  if (param_7 != 0) {
    _DAT_00536870 = _DAT_00536848;
    _DAT_00536874 = _DAT_0053684c;
    FUN_004dedc3(&DAT_00536870,-*(short *)(param_7 + 4),-*(short *)(param_7 + 2));
  }
  FUN_004dedc3(&DAT_00536860,-*(short *)(param_1 + 8),-*psVar5);
  FUN_004dedc3(&DAT_00536848,-*(short *)(param_4 + 8),-*psVar4);
  FUN_004dedc3(&DAT_00537b80,-*(short *)(param_1 + 8),-*psVar5);
  FUN_004dedc3(&DAT_00537b70,-*(short *)(param_4 + 8),-*psVar4);
  DAT_00537b2e = DAT_00536866 - DAT_00536862;
  DAT_00537ae6 = DAT_00536864 - DAT_00536860;
  DAT_00537b1c = DAT_0053684e - DAT_0053684a;
  DAT_00537b36 = DAT_0053684c - DAT_00536848;
  return;
}


