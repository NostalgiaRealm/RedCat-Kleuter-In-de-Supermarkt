
/* ==== FUN_0040498e @ 0040498e ==== 
 * signature: undefined __stdcall FUN_0040498e(int param_1, int param_2, int * param_3)
 * body: 0040498e-00404c79
 */

void FUN_0040498e(int param_1,int param_2,int *param_3)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  short sVar7;
  short sVar8;
  ushort uVar9;
  short sStack_1e;
  short local_1c;
  short sStack_1a;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  piVar6 = DAT_005280bc;
  if ((DAT_005280bc != (int *)0x0) &&
     (*(short *)((int)DAT_005280bc + 0x1a) == *(short *)((int)param_3 + 0x1a))) {
    if ((*(short *)(*DAT_005280bc + 4) == *(short *)(*param_3 + 4)) &&
       (*(short *)(*DAT_005280bc + 6) == *(short *)(*param_3 + 6))) {
      return;
    }
  }
  DAT_005280bc = param_3;
  iVar2 = *param_3;
  local_8 = param_3[4];
  if ((local_8 != 0) && (uVar9 = *(ushort *)((int)param_3 + 0x1a), (short)uVar9 < 0x80)) {
    puVar1 = (uint *)(((short)(uVar9 & 0xffe7) >> 3) + 0x511e + local_8);
    *puVar1 = *puVar1 | 1 << ((byte)uVar9 & 0x1f);
  }
  if ((*(byte *)(iVar2 + 1) & 0x80) == 0) {
    uVar3 = *(undefined4 *)(param_3[3] + 0x18);
    uVar4 = *(undefined4 *)(param_3[3] + 0x1c);
    local_c._2_2_ = (ushort)((uint)uVar4 >> 0x10);
    local_10._2_2_ = (short)((uint)uVar3 >> 0x10);
    uVar9 = local_c._2_2_ - local_10._2_2_;
    local_10._0_2_ = (short)uVar3;
    local_c = CONCAT22(local_c._2_2_,(short)uVar4 - (short)local_10);
    local_10 = uVar3;
  }
  else {
    local_c._2_2_ = (ushort)((uint)*(undefined4 *)(iVar2 + 0x10) >> 0x10);
    uVar9 = local_c._2_2_;
    local_c = *(undefined4 *)(iVar2 + 0x10);
  }
  FUN_004e0172((undefined2 *)param_3[2],*(short *)(iVar2 + 0xe) - (short)uVar9 / 2,
               *(short *)(iVar2 + 0xc) - (short)(ushort)local_c / 2,
               (uVar9 & 1) + (short)uVar9 / 2 + *(short *)(iVar2 + 0xe),
               ((ushort)local_c & 1) + (short)(ushort)local_c / 2 + *(short *)(iVar2 + 0xc));
  *(undefined4 *)(param_1 + 0x512e) = DAT_005372e8;
  *(undefined4 *)(param_1 + 0x5132) = DAT_005372ec;
  *(undefined4 *)(param_1 + 0x5136) = DAT_005372f0;
  *(undefined4 *)(param_1 + 0x513a) = DAT_005372f4;
  *(undefined4 *)(param_1 + 0x513e) = DAT_005372e8;
  *(undefined4 *)(param_1 + 0x5142) = DAT_005372ec;
  *(undefined4 *)(param_1 + 0x5146) = DAT_005372f0;
  *(undefined4 *)(param_1 + 0x514a) = DAT_005372f4;
  uVar3 = *(undefined4 *)param_3[2];
  local_14 = ((undefined4 *)param_3[2])[1];
  local_c = *(undefined4 *)(*param_3 + 0xc);
  *(undefined1 *)(param_1 + 0x5f30) = 1;
  uVar4 = *(undefined4 *)(param_2 + 0x1c);
  uVar5 = *(undefined4 *)(param_2 + 0x18);
  *(undefined4 *)(param_1 + 0x510e) = uVar5;
  *(undefined4 *)(param_1 + 0x5112) = uVar4;
  if ((*(uint *)(param_2 + 0x20) & 2) == 0) {
    sStack_1a = (short)((uint)uVar4 >> 0x10);
    local_1c = (short)uVar4;
    sStack_1e = (short)((uint)uVar5 >> 0x10);
    local_1c = local_1c - (short)uVar5;
    local_18._2_2_ = (short)((uint)uVar3 >> 0x10);
    local_18._0_2_ = (short)uVar3;
    local_14 = CONCAT22(local_18._2_2_ + (sStack_1a - sStack_1e),(short)local_18 + local_1c);
    if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
      sVar7 = ((ushort)local_c - local_1c / 2) - (short)local_18;
      local_c._2_2_ = (ushort)((uint)local_c >> 0x10);
      sVar8 = (local_c._2_2_ - (short)(sStack_1a - sStack_1e) / 2) - local_18._2_2_;
      local_18 = uVar3;
      FUN_004dedc3((short *)&local_18,sVar8,sVar7);
      uVar3 = local_18;
    }
  }
  local_18 = uVar3;
  if ((local_8 != 0) && (*(char *)(local_8 + 0x5f30) != '\0')) {
    FUN_004dec63((short *)&local_18,(short *)(local_8 + 0x510e),(short *)(local_8 + 0x5116));
  }
  *(undefined4 *)(param_1 + 0x5116) = local_18;
  *(undefined4 *)(param_1 + 0x511a) = local_14;
  FUN_00432a70(param_1);
  if (local_8 != 0) {
    if (((((*(int *)(param_1 + 0x544a) != 0) || (*(int *)(param_1 + 0x544e) != 0)) ||
         (*(int *)(param_1 + 0x5452) != 0)) || (*(int *)(param_1 + 0x5456) != 0)) &&
       (uVar9 = *(ushort *)((int)param_3 + 0x1a), (short)uVar9 < 0x80)) {
      puVar1 = (uint *)(((short)(uVar9 & 0xffe7) >> 3) + 0x544a + local_8);
      *puVar1 = *puVar1 | 1 << ((byte)uVar9 & 0x1f);
    }
    if ((((*(int *)(param_1 + 0x54da) != 0) || (*(int *)(param_1 + 0x54de) != 0)) ||
        ((*(int *)(param_1 + 0x54e2) != 0 || (*(int *)(param_1 + 0x54e6) != 0)))) &&
       (uVar9 = *(ushort *)((int)param_3 + 0x1a), (short)uVar9 < 0x80)) {
      puVar1 = (uint *)(((short)(uVar9 & 0xffe7) >> 3) + 0x54da + local_8);
      *puVar1 = *puVar1 | 1 << ((byte)uVar9 & 0x1f);
    }
  }
  DAT_005280bc = piVar6;
  return;
}


