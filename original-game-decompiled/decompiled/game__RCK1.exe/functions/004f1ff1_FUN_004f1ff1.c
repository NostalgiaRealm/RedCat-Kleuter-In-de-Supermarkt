
/* ==== FUN_004f1ff1 @ 004f1ff1 ==== 
 * signature: undefined __stdcall FUN_004f1ff1(int * param_1, int param_2, undefined * param_3)
 * body: 004f1ff1-004f2271
 */

void FUN_004f1ff1(int *param_1,int param_2,undefined *param_3)

{
  short *psVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  int *piVar5;
  uint uVar6;
  undefined4 unaff_EBP;
  short *psVar7;
  short local_2c;
  short local_2a;
  short *local_28;
  short local_24;
  short sStack_22;
  short local_20;
  short local_1e;
  short local_1a;
  short local_18;
  short local_16;
  short local_14;
  short local_12;
  short local_10;
  short local_e;
  short local_c;
  short sStack_a;
  undefined2 uStack_8;
  undefined1 uStack_6;
  byte bStack_5;
  undefined1 uStack_4;
  undefined2 uStack_3;
  undefined1 uStack_1;
  
  uStack_4 = (undefined1)unaff_EBP;
  uStack_3 = (undefined2)((uint)unaff_EBP >> 8);
  uStack_1 = (undefined1)((uint)unaff_EBP >> 0x18);
  bStack_5 = FUN_004a922d((int)param_1);
  psVar1 = (short *)*param_1;
  if (((*(byte *)(psVar1 + 0x12) & 5) != 0) && (psVar1[0x1c] != param_2)) {
    psVar1[0x1c] = (short)param_2;
    sStack_a = psVar1[0x10];
    local_c = psVar1[0x11];
    if (local_c == sStack_a) {
      FUN_004f16d5(param_1,sStack_a,&sStack_22,&local_24,&uStack_8,(short *)&uStack_6);
      local_1e = sStack_22 + 1;
      local_20 = CONCAT11(bStack_5,uStack_6) + local_24;
      (*(code *)param_3)(&local_24);
      if (param_2 != 0) {
        FUN_004eeb23();
      }
    }
    else {
      piVar5 = (int *)FUN_004f3cfd(param_1);
      if (((piVar5 == (int *)0x0) || (psVar1[0xc] != -1)) || (psVar1[0x28] != -1)) {
        local_2c = psVar1[0xc];
        psVar7 = &local_2c;
        local_2a = psVar1[0xd];
      }
      else {
        psVar7 = (short *)**(int **)(*piVar5 + 8);
      }
      uStack_8._1_1_ = FUN_004a922d(*(int *)(psVar1 + 0x1f));
      local_12 = psVar1[0x2f];
      iVar2 = **(int **)(psVar1 + 0x1f);
      local_18 = psVar1[6];
      local_28 = psVar1 + 0x30;
      local_1a = psVar1[4];
      local_14 = psVar1[1];
      local_16 = psVar1[3];
      local_24 = *psVar1;
      local_10 = 0;
      if (0 < psVar1[0x2f]) {
        do {
          local_20 = *psVar7 + local_24;
          if (local_1a <= (short)(*psVar7 + local_24)) {
            if (local_18 <= local_24) break;
            sVar4 = *local_28;
            if (local_10 + 1 < (int)local_12) {
              local_e = local_28[1];
            }
            else {
              local_e = psVar1[0x1e];
            }
            if (sStack_a < local_e) {
              if (local_c < sVar4) break;
              sStack_22 = local_14;
              if (((sVar4 <= sStack_a) && (sStack_a < local_e)) && (sVar4 != sStack_a)) {
                sVar3 = FUN_004f0cba(param_1,iVar2,(int)sVar4,sStack_a - sVar4);
                uVar6 = FUN_004f275b(param_1,sStack_a);
                sStack_22 = sVar3 + (short)uVar6 + local_14;
              }
              if (((local_c < sVar4) || (local_c != local_e && local_e <= local_c)) ||
                 (local_c == local_e)) {
                local_1e = local_16;
              }
              else {
                sVar4 = FUN_004f0cba(param_1,iVar2,(int)sVar4,local_c - sVar4);
                uVar6 = FUN_004f275b(param_1,local_c);
                local_1e = sVar4 + (short)uVar6 + local_14;
              }
              (*(code *)param_3)(&local_24);
            }
          }
          local_24 = local_24 + *psVar7;
          if (psVar7 != &local_2c) {
            psVar7 = psVar7 + 2;
          }
          local_28 = local_28 + 1;
          local_10 = local_10 + 1;
        } while (local_10 < local_12);
      }
      FUN_004a9259(*(int *)(psVar1 + 0x1f),uStack_8._1_1_);
      FUN_004a9259((int)param_1,bStack_5);
    }
  }
  return;
}


