
/* ==== FUN_004d3bfe @ 004d3bfe ==== 
 * signature: undefined __stdcall FUN_004d3bfe(int * param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 004d3bfe-004d3d5f
 */

void FUN_004d3bfe(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  int local_1c;
  uint local_18;
  int local_14;
  uint *local_10;
  ushort local_a;
  short local_8;
  ushort local_6;
  
  local_18 = (int)param_4._2_2_ - (int)param_3._2_2_;
  local_14 = (int)(short)param_4 - (int)(short)param_3;
  local_a = *(ushort *)(param_1 + 1) & 0x3fff;
  FUN_004c8550(param_2,&local_1c,&local_10);
  piVar2 = (int *)(local_1c + 8);
  local_8 = *(short *)piVar2;
  if (local_8 < 0) {
    local_8 = -local_8;
  }
  local_6 = (short)*(undefined4 *)(local_1c + 4) + 3U & 0xfffc;
  if (*piVar2 < 0) {
    iVar4 = (int)(short)param_5;
  }
  else {
    iVar4 = ((int)*(short *)(param_2 + 6) - (int)(short)param_5) + (int)local_8 + -1;
  }
  local_10 = (uint *)((int)local_10 +
                     (iVar4 * (short)local_6 - (int)*(short *)(param_2 + 8)) + (int)param_5._2_2_);
  puVar5 = (uint *)(*param_1 +
                   (((int)(short)param_3 - (int)*(short *)((int)param_1 + 6)) * (int)(short)local_a
                   - (int)(short)param_1[2]) + (int)param_3._2_2_);
  if (*piVar2 < 0) {
    local_6 = -local_6;
  }
  if ((DAT_0052be10 == (int *)0x0) ||
     (iVar4 = (**(code **)(*DAT_0052be10 + 0x38))
                        (DAT_0052be10,puVar5,local_10,(int)(short)local_a,-(int)(short)local_6,
                         local_18,local_14,8), iVar4 != 0)) {
    for (; local_14 != 0; local_14 = local_14 + -1) {
      puVar6 = puVar5;
      puVar7 = local_10;
      for (uVar3 = local_18 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
        uVar1 = *puVar6;
        puVar6 = puVar6 + 1;
        *puVar7 = ~uVar1;
        puVar7 = puVar7 + 1;
      }
      for (uVar3 = local_18 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        uVar1 = *puVar6;
        puVar6 = (uint *)((int)puVar6 + 1);
        *(byte *)puVar7 = ~(byte)uVar1;
        puVar7 = (uint *)((int)puVar7 + 1);
      }
      puVar5 = (uint *)((int)puVar5 + (int)(short)local_a);
      local_10 = (uint *)((int)local_10 - (int)(short)local_6);
    }
  }
  return;
}


