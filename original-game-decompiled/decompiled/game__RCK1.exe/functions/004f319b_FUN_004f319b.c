
/* ==== FUN_004f319b @ 004f319b ==== 
 * signature: undefined __stdcall FUN_004f319b(int * param_1, int param_2, int param_3, short * param_4, short * param_5, undefined4 * param_6, undefined4 * param_7)
 * body: 004f319b-004f32fb
 */

void FUN_004f319b(int *param_1,int param_2,int param_3,short *param_4,short *param_5,
                 undefined4 *param_6,undefined4 *param_7)

{
  short *psVar1;
  int iVar2;
  undefined4 uVar3;
  short *psVar4;
  short *psVar5;
  short *psVar6;
  short *psVar7;
  short local_a;
  short local_8;
  short local_6;
  
  uVar3 = FUN_004f2dd8(param_1,param_2);
  local_a = (short)uVar3;
  uVar3 = FUN_004f2dd8(param_1,param_3);
  local_6 = (short)uVar3;
  psVar7 = (short *)*param_1;
  local_8 = (2 - (ushort)(psVar7[local_a * 2 + 10] == param_2)) -
            (ushort)(psVar7[local_6 * 2 + 10] == param_3);
  if (local_8 != 0) {
    FUN_004a8dfd(param_1,((int)*psVar7 + (int)local_8) * 4 + 0x18);
    psVar7 = (short *)*param_1;
  }
  iVar2 = **(int **)(*param_1 + 4);
  psVar1 = psVar7 + local_a * 2 + 10;
  psVar5 = psVar7 + local_6 * 2 + 10;
  psVar4 = psVar1;
  psVar6 = psVar5;
  if (local_8 != 0) {
    FUN_004a9151(psVar5,psVar5 + local_8 * 2,((int)*psVar7 - (int)local_6) * 4 + 4);
    *psVar7 = *psVar7 + local_8;
    if (*psVar1 != param_2) {
      psVar4 = psVar1 + 2;
      psVar5 = psVar5 + 2;
      FUN_004a9151(psVar1,psVar4,((int)local_6 - (int)local_a) * 4);
      *psVar4 = (short)param_2;
      local_6 = local_6 + 1;
      local_a = local_a + 1;
      psVar1[3] = psVar1[1];
      local_8 = local_8 + -1;
      psVar7 = (short *)(psVar1[1] * 0x12 + iVar2);
      *psVar7 = *psVar7 + 1;
    }
    psVar6 = psVar5;
    if (local_8 != 0) {
      psVar5[1] = psVar5[3];
      if (psVar5 != psVar4) {
        *psVar5 = psVar5[2];
      }
      psVar6 = psVar5 + 2;
      *psVar6 = (short)param_3;
      local_6 = local_6 + 1;
      psVar7 = (short *)(psVar5[3] * 0x12 + iVar2);
      *psVar7 = *psVar7 + 1;
    }
  }
  *param_4 = local_a;
  *param_5 = local_6;
  *param_6 = psVar4;
  *param_7 = psVar6;
  return;
}


