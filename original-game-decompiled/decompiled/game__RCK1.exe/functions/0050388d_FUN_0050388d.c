
/* ==== FUN_0050388d @ 0050388d ==== 
 * signature: uint * __stdcall FUN_0050388d(int * param_1, char param_2)
 * body: 0050388d-00503a1c
 */

uint * FUN_0050388d(int *param_1,char param_2)

{
  uint *puVar1;
  short sVar2;
  undefined4 uVar3;
  size_t sVar4;
  uint *puVar5;
  void *pvVar6;
  int iVar7;
  undefined1 local_1b4 [404];
  int local_20;
  int local_1c;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  int local_14;
  int local_10;
  int local_c;
  uint *local_8;
  
  if (param_1 == (int *)0x0) {
    local_8 = (uint *)0x0;
  }
  else {
    local_10 = FUN_00502fb5(param_1);
    local_18 = 2;
    uVar3 = FUN_005036ea(param_1);
    local_15 = 0;
    local_16 = param_2 == '\0';
    local_17 = (undefined1)uVar3;
    local_14 = local_10;
    if (param_2 != '\0') {
      local_14 = FUN_0050489d(local_10);
    }
    sVar2 = FUN_005047a9(&local_18,&local_8,8,1);
    if (sVar2 == 0) {
      local_1c = 0;
      if (0 < local_10) {
        local_20 = 0;
        do {
          local_c = 0;
          puVar1 = *(uint **)(*param_1 + 0x14 + local_20);
          if ((puVar1 == (uint *)0x0) || (local_c = FUN_0050506e(puVar1), local_c < 1)) {
LAB_0050398b:
            if (param_2 != '\0') {
              local_c = FUN_0050489d(local_c);
              FUN_004fd2e4((int *)puVar1);
            }
          }
          else if (param_2 != '\0') {
            iVar7 = 0;
            FUN_005048ea((undefined4 *)(*puVar1 + 4),s_442211111111_0052c530,0x14,0x14);
            uVar3 = FUN_004fd28c((int *)puVar1);
            if (0 < (short)uVar3) {
              do {
                sVar4 = FUN_004fd1af((int *)puVar1,(short)iVar7,local_1b4,0x192);
                if (3 < (int)sVar4) {
                  FUN_00415994(puVar1,(short)iVar7,3,'\0');
                }
                iVar7 = iVar7 + 1;
                uVar3 = FUN_004fd28c((int *)puVar1);
              } while (iVar7 < (short)uVar3);
            }
            goto LAB_0050398b;
          }
          puVar5 = FUN_0050475c(local_8,&local_c,4);
          if (puVar5 == (uint *)0x0) {
            FUN_0050472d(local_8);
            return (uint *)0x0;
          }
          if (local_c != 0) {
            local_8 = puVar5;
            sVar4 = FUN_0050506e(puVar1);
            pvVar6 = (void *)FUN_005050ac(puVar1);
            puVar5 = FUN_0050475c(puVar5,pvVar6,sVar4);
            FUN_005050d2(puVar1);
            if (puVar5 == (uint *)0x0) {
              FUN_0050472d(local_8);
              return (uint *)0x0;
            }
          }
          local_8 = puVar5;
          local_1c = local_1c + 1;
          local_20 = local_20 + 4;
        } while (local_1c < local_10);
      }
    }
    else {
      local_8 = (uint *)0x0;
    }
  }
  return local_8;
}


