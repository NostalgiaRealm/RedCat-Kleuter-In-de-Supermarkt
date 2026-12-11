
/* ==== FUN_0043c176 @ 0043c176 ==== 
 * signature: undefined __stdcall FUN_0043c176(void)
 * body: 0043c176-0043c340
 */

void FUN_0043c176(void)

{
  int iVar1;
  undefined4 uVar2;
  uint *puVar3;
  int *piVar4;
  uint local_60 [4];
  uint local_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint local_40;
  int local_3c;
  int local_38;
  int local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  int *local_20;
  short *local_1c;
  int local_18;
  int *local_14;
  int *local_10;
  int *local_c;
  short local_6;
  
  if (DAT_00528ad4 == 0) {
    DAT_00528ad0 = (int *)FUN_0043b91e(&DAT_00528ad4);
    FUN_0043b8dc(DAT_00528ad0,*(uint **)(DAT_0052f752 + 8));
  }
  else {
    DAT_00528ad0[2] = *(int *)(DAT_0052f752 + 8);
    FUN_0043b182((int)DAT_00528ad0);
  }
  local_6 = 0;
  local_c = DAT_00528ad0;
  local_18 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  if (DAT_00528ad0 != (int *)0x0) {
    local_10 = DAT_00528ad0 + 2;
    uVar2 = FUN_004e83ca((int *)*local_10);
    if ((char)uVar2 == '\0') {
      uVar2 = FUN_0043bbf5((int)local_c);
      if ((char)uVar2 == '\0') {
        local_14 = local_c + 1;
        local_20 = local_c + 6;
        local_1c = (short *)((int)local_c + 0x5f1a);
        do {
          *local_c = *local_14;
          FUN_004a69b1(0,(int *)*local_10,(int)local_20,local_14,DAT_005372d8,DAT_005372dc,
                       DAT_005372e0,DAT_005372e4);
          local_c[5] = *local_14;
          *local_1c = *local_1c + 1;
          FUN_004a638c((int)local_20,&local_40,'\x01','\x01');
          if ((((local_40 != 0) || (local_3c != 0)) || (local_38 != 0)) || (local_34 != 0)) {
            local_6 = *local_1c;
            local_18 = *local_14;
          }
          puVar3 = FUN_004ece75(local_60,&local_30,&local_40);
          local_50 = *puVar3;
          uStack_4c = puVar3[1];
          uStack_48 = puVar3[2];
          uStack_44 = puVar3[3];
          local_30 = local_50;
          local_2c = uStack_4c;
          local_28 = uStack_48;
          local_24 = uStack_44;
          uVar2 = FUN_0043bbf5((int)local_c);
        } while ((char)uVar2 == '\0');
      }
      if (*(short *)((int)local_c + 0x5f1a) != local_6) {
        if (local_6 == 0) {
          FUN_004e8359((int *)*local_10);
          puVar3 = (uint *)*local_10;
        }
        else {
          piVar4 = (int *)FUN_0045a023((int *)*local_10,0);
          *piVar4 = local_18;
          puVar3 = (uint *)*local_10;
        }
        FUN_004e839b(puVar3);
      }
    }
  }
  iVar1 = DAT_0052f752;
  puVar3 = (uint *)(DAT_0052f752 + 0x2ecc);
  *(uint *)(DAT_0052f752 + 0x2ec8) = local_30;
  *puVar3 = local_2c;
  *(uint *)(iVar1 + 0x2ed0) = local_28;
  *(uint *)(iVar1 + 0x2ed4) = local_24;
  return;
}


