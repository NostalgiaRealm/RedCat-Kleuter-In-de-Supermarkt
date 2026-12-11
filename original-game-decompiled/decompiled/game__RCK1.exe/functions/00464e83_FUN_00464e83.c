
/* ==== FUN_00464e83 @ 00464e83 ==== 
 * signature: undefined __stdcall FUN_00464e83(undefined4 * param_1, undefined4 param_2, undefined4 param_3)
 * body: 00464e83-00465013
 */

void FUN_00464e83(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  short *psVar1;
  int *piVar2;
  bool bVar3;
  short sVar4;
  int *piVar5;
  int iVar6;
  short sVar7;
  bool bVar8;
  short asStack_520 [258];
  byte local_31c [264];
  short local_214 [258];
  undefined4 local_10;
  undefined4 local_c;
  short local_6;
  
  sVar4 = *(short *)*param_1;
  sVar7 = 1;
  bVar3 = true;
  FID_conflict__memcpy(local_214,(short *)*param_1,sVar4 * 2 + 2);
  if (0 < sVar4) {
    do {
      FUN_00464e1b(sVar7,param_1,local_31c);
      FUN_00465133(local_31c,&local_6);
      bVar8 = local_6 == 0;
      psVar1 = asStack_520 + sVar7;
      *psVar1 = local_6;
      if ((bVar8) && (local_214[sVar7] != 0)) {
        *psVar1 = 1;
      }
      if (local_214[sVar7] != *psVar1) {
        bVar3 = false;
      }
      sVar7 = sVar7 + 1;
    } while (sVar7 <= sVar4);
  }
  if (!bVar3) {
    local_c._0_2_ = (short)param_2;
    local_c = CONCAT22(param_2._2_2_ + -1,(short)local_c);
    local_c = FUN_004b48e0(local_c);
    local_10._2_2_ = (short)((uint)local_c >> 0x10);
    if (local_10._2_2_ != 0) {
      do {
        if ((short)param_3 <= (short)local_c) {
          if ((short)local_c != (short)param_3) {
            return;
          }
          if (param_3._2_2_ < local_c._2_2_) {
            return;
          }
        }
        local_10 = local_c;
        piVar5 = (int *)FUN_00464a42(local_c,'\x01');
        if (piVar5 != (int *)0x0) {
          piVar2 = *(int **)(*piVar5 + 4);
          local_6 = 1;
          if (0 < *(short *)(*piVar5 + 2)) {
            do {
              sVar4 = FUN_00464e54(*(short *)(local_6 * 0x12 + -0xc + *piVar2),local_214);
              if (0 < sVar4) {
                *(short *)(local_6 * 0x12 + -0xc + *piVar2) = asStack_520[sVar4];
              }
              local_6 = local_6 + 1;
            } while (local_6 <= *(short *)(*piVar5 + 2));
          }
          iVar6 = FUN_00417827(local_c);
          FUN_004f05d6(*(int **)(iVar6 + 0x10));
          FUN_004fb2dc(iVar6,'\x01');
        }
        local_c = FUN_004b48e0(local_c);
        local_10._2_2_ = (short)((uint)local_c >> 0x10);
      } while (local_10._2_2_ != 0);
    }
  }
  return;
}


