
/* ==== FUN_004f3496 @ 004f3496 ==== 
 * signature: undefined __stdcall FUN_004f3496(int * param_1, int * param_2, int param_3, short param_4, int param_5, int param_6, undefined4 * param_7)
 * body: 004f3496-004f3683
 */

void FUN_004f3496(int *param_1,int *param_2,int param_3,short param_4,int param_5,int param_6,
                 undefined4 *param_7)

{
  short *psVar1;
  short *psVar2;
  int iVar3;
  bool bVar4;
  short sVar5;
  undefined4 uVar6;
  short *psVar7;
  short *psVar8;
  short *psVar9;
  short *local_18;
  uint *local_c;
  undefined4 local_8;
  
  bVar4 = false;
  if (param_5 != 0) {
    uVar6 = FUN_004f2dd8(param_2,param_3);
    local_8._2_2_ = (short)uVar6;
    psVar1 = (short *)*param_2;
    sVar5 = *psVar1;
    if (((int)sVar5 - (int)local_8._2_2_ == 1) && (psVar1[local_8._2_2_ * 2 + 0xc] - param_3 == 1))
    {
      local_8._2_2_ = local_8._2_2_ + 1;
    }
    if (((param_3 != 0) && (psVar1[local_8._2_2_ * 2 + 10] != param_3)) && (local_8._2_2_ < sVar5))
    {
      bVar4 = true;
      param_4 = param_4 + 1;
    }
    FUN_004a8dfd(param_2,((int)sVar5 + (int)param_4) * 4 + 0x18);
    psVar2 = (short *)*param_2;
    psVar1 = psVar2 + local_8._2_2_ * 2 + 10;
    iVar3 = **(int **)(psVar2 + 2);
    psVar8 = psVar1;
    sVar5 = (*psVar2 - local_8._2_2_) + 1;
    if (bVar4) {
      psVar8 = psVar1 + 2;
      sVar5 = *psVar2 - local_8._2_2_;
      local_18 = psVar1;
    }
    psVar1 = psVar8 + param_4 * 2 + -2;
    psVar7 = psVar1 + 2;
    FUN_004a9151(psVar8,psVar7,(int)sVar5 << 2);
    *psVar2 = *psVar2 + param_4;
    local_8 = psVar1;
    if (bVar4) {
      psVar1[1] = local_18[1];
      *psVar1 = (short)param_5 + (short)param_3;
      local_8 = psVar1 + -2;
      psVar1 = (short *)(psVar1[1] * 0x12 + iVar3);
      *psVar1 = *psVar1 + 1;
    }
    if (param_6 != 0) {
      if (param_7 == (undefined4 *)0x0) {
        local_c = (uint *)FUN_004f2f2e(param_1,param_2,1,1,(short)param_3);
        param_7 = (undefined4 *)(*local_c + 2);
      }
      else {
        local_c = (uint *)0x0;
      }
      while (psVar8 <= local_8) {
        sVar5 = FUN_004f3078(param_1,(int)psVar2,*(short *)(param_7 + 2),
                             *(char *)((int)param_7 + 10),*(short *)(param_7 + 3),
                             *(undefined4 *)((int)param_7 + 0xe),*(short *)((int)param_7 + 0x12),
                             *(short *)(param_7 + 1),*(short *)((int)param_7 + 6));
        *psVar8 = (short)*param_7 + (short)param_3;
        psVar9 = psVar8 + 2;
        psVar8[1] = sVar5;
        psVar1 = (short *)(sVar5 * 0x12 + **(int **)(psVar2 + 2));
        *psVar1 = *psVar1 + 1;
        psVar8 = psVar9;
        if (local_c == (uint *)0x0) {
          param_7 = param_7 + 5;
        }
      }
      if (local_c != (uint *)0x0) {
        FUN_004a8dbe(local_c);
      }
    }
    sVar5 = *psVar2;
    for (; psVar7 <= psVar2 + sVar5 * 2 + 10; psVar7 = psVar7 + 2) {
      *psVar7 = *psVar7 + (short)param_5;
    }
    if (param_6 != 0) {
      FUN_004f32fc(param_1,param_2,0,*psVar2);
    }
  }
  return;
}


