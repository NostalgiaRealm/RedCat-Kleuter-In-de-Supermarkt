
/* ==== FUN_0040a801 @ 0040a801 ==== 
 * signature: undefined __stdcall FUN_0040a801(short * param_1, undefined4 * param_2, ushort * param_3, short * param_4, short * param_5)
 * body: 0040a801-0040aa17
 */

void FUN_0040a801(short *param_1,undefined4 *param_2,ushort *param_3,short *param_4,short *param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  ushort uVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  short sVar7;
  undefined4 unaff_EBP;
  short local_20;
  short sStack_1e;
  short sStack_1a;
  undefined4 local_18;
  undefined4 local_14;
  short local_e;
  short local_a;
  short local_8;
  short sStack_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  local_18 = *param_2;
  local_14 = param_2[1];
  local_a = *param_1;
  local_8 = param_1[1];
  local_e = param_1[2];
  sStack_6 = param_1[3];
  uVar3 = FUN_004dd817((ushort *)&local_18);
  if ((char)uVar3 != '\0') {
    FUN_004e0172((undefined2 *)&local_18,0,0,local_8,sStack_6);
  }
  iVar6 = FUN_004ad936();
  uVar1 = *(undefined4 *)(**(int **)(iVar6 + 0x1c) + 2);
  uVar2 = *(undefined4 *)(**(int **)(iVar6 + 0x1c) + 6);
  sStack_1a = (short)((uint)uVar2 >> 0x10);
  sStack_1e = (short)((uint)uVar1 >> 0x10);
  if (param_4[1] < sStack_1e) {
    local_18 = CONCAT22(local_18._2_2_ + (sStack_1e - param_4[1]),(ushort)local_18);
    param_4[1] = sStack_1e;
  }
  local_20 = (short)uVar1;
  if (*param_4 < local_20) {
    local_18 = CONCAT22(local_18._2_2_,(ushort)local_18 + (local_20 - *param_4));
    *param_4 = local_20;
  }
  if (sStack_1a < param_4[3]) {
    param_4[3] = sStack_1a;
  }
  sVar7 = (short)uVar2;
  if (sVar7 < param_4[2]) {
    param_4[2] = sVar7;
  }
  if (param_3[1] != local_18._2_2_) {
    iVar6 = (int)(short)param_3[1] - (int)(short)local_18._2_2_;
    uVar3 = (ushort)(iVar6 >> 0x1f);
    local_a = ((ushort)iVar6 ^ uVar3) - uVar3;
  }
  if (*param_3 != (ushort)local_18) {
    iVar6 = (int)(short)*param_3 - (int)(short)(ushort)local_18;
    uVar3 = (ushort)(iVar6 >> 0x1f);
    local_e = ((ushort)iVar6 ^ uVar3) - uVar3;
  }
  sVar7 = param_4[1];
  sVar4 = local_a;
  if ((sVar7 < param_5[1]) && (sVar4 = param_5[1] - sVar7, sVar4 <= local_a)) {
    sVar4 = local_a;
  }
  local_a = sVar4;
  sVar4 = (param_4[3] - sVar7) + local_a;
  if (sVar4 < local_8) {
    local_8 = sVar4;
  }
  if ((int)param_5[3] < ((int)local_8 - (int)local_a) + (int)sVar7) {
    local_8 = param_5[3] - sVar7;
  }
  sVar7 = *param_5;
  sVar4 = *param_4;
  sVar5 = local_e;
  if ((sVar4 < sVar7) && (sVar5 = sVar7 - sVar4, (short)(sVar7 - sVar4) <= local_e)) {
    sVar5 = local_e;
  }
  local_e = sVar5;
  sVar5 = (param_4[2] - sVar4) + local_e;
  if (sVar5 < sStack_6) {
    sStack_6 = sVar5;
  }
  sVar5 = param_5[2];
  if (sVar7 < sVar4) {
    if (((int)sStack_6 - (int)local_e) + (int)sVar4 <= (int)sVar5) goto LAB_0040a9f0;
  }
  else {
    sVar4 = sVar7;
    if (((int)sStack_6 - (int)local_e) + (int)sVar7 <= (int)sVar5) goto LAB_0040a9f0;
  }
  sStack_6 = (local_e - sVar4) + sVar5;
LAB_0040a9f0:
  *param_1 = local_a;
  param_1[1] = local_8;
  param_1[2] = local_e;
  param_1[3] = sStack_6;
  return;
}


