
/* ==== FUN_0042dd53 @ 0042dd53 ==== 
 * signature: undefined __stdcall FUN_0042dd53(int param_1)
 * body: 0042dd53-0042e123
 */

void FUN_0042dd53(int param_1)

{
  char cVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  int iVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  int iVar13;
  short local_34;
  short sStack_32;
  short sStack_2e;
  short local_26;
  short local_22;
  short local_20;
  short local_1e;
  short local_1c;
  short local_1a;
  short local_18;
  short local_16;
  short local_14;
  short local_12;
  short local_10;
  short local_e;
  short local_c;
  short local_a;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    FUN_0042cf8b(param_1);
  }
  else {
    local_26 = 0;
    do {
      sVar2 = *(short *)(param_1 + 0x38) + *(short *)(param_1 + 0x3a);
      *(short *)(param_1 + 0x38) = sVar2;
      if (*(short *)(param_1 + 0x3c) < sVar2) {
        *(undefined4 *)(param_1 + 0x18) = 0;
        return;
      }
      *(short *)(param_1 + 0x46) = *(short *)(param_1 + 0x46) + *(short *)(param_1 + 0x4a);
      sVar3 = *(short *)(param_1 + 0x4c) + *(short *)(param_1 + 0x48);
      *(short *)(param_1 + 0x48) = sVar3;
      sVar2 = *(short *)(param_1 + 0x50);
      sVar4 = *(short *)(param_1 + 0x46) - *(short *)(param_1 + 0x4e);
      sVar5 = sVar3 - sVar2;
      iVar9 = *(int *)(param_1 + 0x28) + *(int *)(param_1 + 0x30);
      sVar10 = (short)(iVar9 >> 1);
      local_22 = (short)*(int *)(param_1 + 0x2c);
      iVar13 = *(int *)(param_1 + 0x34) + *(int *)(param_1 + 0x2c);
      local_18 = *(short *)(param_1 + 0x44);
      local_34 = (short)(iVar13 >> 1);
      sVar11 = (short)(iVar13 + 1 >> 1);
      local_20 = (short)*(int *)(param_1 + 0x28);
      sVar12 = *(short *)(param_1 + 0x42);
      cVar1 = *(char *)(param_1 + 0x10);
      sVar6 = (short)(iVar9 + 1 >> 1);
      local_1e = local_22;
      local_16 = sVar4;
      local_14 = local_22;
      local_12 = local_18;
      local_10 = sVar4;
      local_c = local_22;
      local_a = local_20;
      sStack_32 = local_18;
      sStack_2e = local_18;
      if (cVar1 == '\x05') {
        local_1a = sVar6 - *(short *)(param_1 + 0x46);
        sVar12 = 0;
        local_1c = *(short *)(param_1 + 0x4e) + sVar10;
        local_e = 0;
      }
      else {
        sVar7 = (short)*(int *)(param_1 + 0x30);
        if (cVar1 == '\x06') {
          local_1c = sVar7 - *(short *)(param_1 + 0x46);
          sVar12 = 0;
          local_1a = *(short *)(param_1 + 0x4e) + local_20;
          local_e = 0;
        }
        else {
          local_1c = local_20;
          local_1a = local_20;
          local_16 = sVar12;
          local_12 = sVar5;
          local_e = sVar12;
          if (cVar1 == '\a') {
            local_1e = sVar11 - sVar3;
            local_14 = sVar2 + local_34;
            sStack_2e = 0;
            sStack_32 = 0;
            local_18 = sVar5;
            local_10 = sVar12;
          }
          else {
            sVar8 = (short)*(int *)(param_1 + 0x34);
            if (cVar1 == '\b') {
              local_1e = sVar2 + local_22;
              local_14 = sVar8 - sVar3;
              sStack_2e = 0;
              sStack_32 = 0;
              local_18 = sVar5;
              local_10 = sVar12;
            }
            else if (cVar1 == '\t') {
              local_1c = sVar6 - *(short *)(param_1 + 0x46);
              local_1e = sVar11 - sVar3;
              local_22 = sVar11 - sVar2;
              local_20 = *(short *)(param_1 + 0x4e) + sVar10;
              sVar12 = *(short *)(param_1 + 0x46) * 2;
              local_c = local_34 + sVar2;
              sStack_32 = sVar2 * 2;
              local_1a = local_1c;
              local_18 = sVar5;
              local_16 = sVar12;
              local_14 = local_22;
              local_12 = sStack_32;
              local_e = sVar4;
              local_a = local_1c;
              sStack_2e = sVar5;
            }
            else {
              local_12 = local_18;
              local_10 = sVar12;
              if (cVar1 == '\n') {
                local_1c = local_20 + *(short *)(param_1 + 0x4e);
                local_1e = local_22 + sVar2;
                local_20 = sVar7 - *(short *)(param_1 + 0x46);
                local_22 = sVar3 + local_22;
                local_c = sVar8 - sVar3;
                sVar12 = sVar12 + *(short *)(param_1 + 0x4e) * -2;
                sStack_32 = *(short *)(param_1 + 0x44) + sVar3 * -2;
                local_1a = local_1c;
                local_18 = sVar5;
                local_16 = sVar12;
                local_14 = local_22;
                local_12 = sStack_32;
                local_10 = sVar4;
                local_e = sVar4;
                local_a = local_1c;
                sStack_2e = sVar5;
              }
            }
          }
        }
      }
      if ((0 < local_16) && (0 < local_18)) {
        FUN_0042c948(param_1,(int)local_1a,(int)local_1e,(int)local_16,(int)local_18,(int)local_1a,
                     (int)local_1e,0xcc0020);
      }
      if ((0 < local_10) && (0 < local_12)) {
        FUN_0042c948(param_1,(int)local_1c,(int)local_14,(int)local_10,(int)local_12,(int)local_1c,
                     (int)local_14,0xcc0020);
      }
      if ((0 < local_e) && (0 < sStack_32)) {
        FUN_0042c948(param_1,(int)local_20,(int)local_22,(int)local_e,(int)sStack_32,(int)local_20,
                     (int)local_22,0xcc0020);
      }
      if ((0 < sVar12) && (0 < sStack_2e)) {
        FUN_0042c948(param_1,(int)local_a,(int)local_c,(int)sVar12,(int)sStack_2e,(int)local_a,
                     (int)local_c,0xcc0020);
      }
      *(undefined2 *)(param_1 + 0x4e) = *(undefined2 *)(param_1 + 0x46);
      *(undefined2 *)(param_1 + 0x50) = *(undefined2 *)(param_1 + 0x48);
      local_26 = local_26 + 1;
    } while (local_26 < *(short *)(param_1 + 0x40));
  }
  return;
}


