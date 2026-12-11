
/* ==== FUN_004f16d5 @ 004f16d5 ==== 
 * signature: undefined __stdcall FUN_004f16d5(int * param_1, short param_2, short * param_3, short * param_4, short * param_5, short * param_6)
 * body: 004f16d5-004f18c9
 */

void FUN_004f16d5(int *param_1,short param_2,short *param_3,short *param_4,short *param_5,
                 short *param_6)

{
  short *psVar1;
  int iVar2;
  short sVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  short *psVar8;
  undefined4 local_28;
  short local_24;
  short local_22;
  short local_18;
  byte local_15;
  undefined3 uStack_14;
  undefined1 uStack_11;
  short *local_10;
  short local_c;
  short local_a;
  short local_6;
  
  psVar1 = (short *)*param_1;
  puVar4 = (undefined4 *)FUN_004f3cfd(param_1);
  if (((puVar4 == (undefined4 *)0x0) || (psVar1[0xc] != -1)) || (psVar1[0x28] != -1)) {
    local_c = psVar1[0xc];
    local_22 = psVar1[0xd];
  }
  else {
    psVar8 = (short *)*puVar4;
    if (0 < *psVar8) {
      psVar8 = (short *)**(undefined4 **)(psVar8 + 4);
      goto LAB_004f1743;
    }
    puVar4 = (undefined4 *)(**(int **)(**(int **)(psVar8 + 8) + 4) + 2);
    puVar7 = &local_28;
    for (iVar5 = 5; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar7 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar7 = puVar7 + 1;
    }
    local_c = local_24;
  }
  local_a = local_22;
  psVar8 = &local_c;
LAB_004f1743:
  *param_6 = *psVar8;
  *param_5 = psVar8[1];
  *param_3 = psVar1[1];
  local_18 = *psVar1;
  *param_4 = local_18;
  if (((param_2 == 0) || (psVar1[0x1e] == 0)) || (psVar1[0x2f] == 0)) {
    sVar3 = 0;
  }
  else {
    if (((param_2 != psVar1[0x1e]) || (param_2 == 0)) ||
       (*(char *)(**(int **)(psVar1 + 0x1f) + -1 + (int)param_2) != '\r')) {
      local_15 = FUN_004a922d((int)param_1);
      local_6 = 0;
      iVar5 = *param_1;
      sVar3 = *(short *)(iVar5 + 0x5e);
      uStack_14 = (undefined3)(iVar5 + 0x60);
      uStack_11 = (undefined1)((uint)(iVar5 + 0x60) >> 0x18);
      if (1 < sVar3) {
        do {
          local_10 = (short *)(CONCAT13(uStack_11,uStack_14) + 2);
          if (param_2 < *local_10) break;
          *param_4 = *param_4 + *param_6;
          if (psVar8 != &local_c) {
            psVar8 = psVar8 + 2;
          }
          *param_6 = *psVar8;
          *param_5 = psVar8[1];
          local_6 = local_6 + 1;
          uStack_14 = SUB43(local_10,0);
          uStack_11 = (undefined1)((uint)local_10 >> 0x18);
        } while (local_6 + 1 < (int)sVar3);
      }
      iVar2 = **(int **)(iVar5 + 0x3e);
      if (*(short *)(iVar5 + 0x3a) != 0) {
        sVar3 = param_2;
        if (*(short *)(iVar5 + 0x3c) <= param_2) {
          sVar3 = *(short *)(iVar5 + 0x3c) + -1;
        }
        uVar6 = FUN_004f275b(param_1,sVar3);
        *param_3 = *param_3 + (short)uVar6;
      }
      sVar3 = FUN_004f0cba(param_1,iVar2,(int)*(short *)CONCAT13(uStack_11,uStack_14),
                           param_2 - *(short *)CONCAT13(uStack_11,uStack_14));
      *param_3 = *param_3 + sVar3;
      if (*(short *)(iVar5 + 6) <= *param_3) {
        *param_3 = *(short *)(iVar5 + 6) + -1;
      }
      FUN_004a9259((int)param_1,local_15);
      return;
    }
    iVar5 = FUN_004f0785((int)psVar1[0x2f],0,param_1,param_5,param_6);
    *param_4 = local_18 + (short)iVar5;
    sVar3 = psVar1[0x1e] + -1;
  }
  uVar6 = FUN_004f275b(param_1,sVar3);
  *param_3 = *param_3 + (short)uVar6;
  return;
}


