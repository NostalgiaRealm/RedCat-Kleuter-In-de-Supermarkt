
/* ==== FUN_0043a07b @ 0043a07b ==== 
 * signature: undefined8 __stdcall FUN_0043a07b(short param_1)
 * body: 0043a07b-0043a184
 */

undefined8 FUN_0043a07b(short param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int local_30 [4];
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  uint local_10;
  undefined2 local_c;
  undefined2 uStack_a;
  undefined2 local_8;
  undefined2 uStack_6;
  
  iVar3 = FUN_0043b91e(&local_10);
  local_c = 0;
  uStack_a = 0;
  local_8 = 0;
  uStack_6 = 0;
  if (iVar3 != 0) {
    puVar6 = (undefined4 *)(DAT_0052f752 + 0x18);
    puVar7 = (undefined4 *)(iVar3 + 0xfa8);
    for (iVar5 = 0x2f4; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
    }
    *(undefined4 *)(iVar3 + 4) = *(undefined4 *)(DAT_0052f752 + 4);
    *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(DAT_0052f752 + 8);
    *(undefined4 *)(iVar3 + 0x2edc) = *(undefined4 *)(DAT_0052f752 + 0x2edc);
    piVar4 = (int *)FUN_0045a023(*(int **)(DAT_0052f752 + 8),0);
    if (*(int *)(iVar3 + 4) < *piVar4) {
      FUN_0043a04c(iVar3,iVar3 + 0xfa8,*(int *)(DAT_0052f752 + 0x2ef8),
                   *(int *)(DAT_0052f752 + 0x2efc),*(int *)(DAT_0052f752 + 0x2f00),
                   *(int *)(DAT_0052f752 + 0x2f04));
      piVar4 = FUN_004ecd8d(local_30,param_1);
      local_20 = *piVar4;
      local_1c = piVar4[1];
      local_18 = piVar4[2];
      local_14 = piVar4[3];
      FUN_00432a70(iVar3);
    }
    uVar1 = *(undefined4 *)(iVar3 + 0x1b4c + param_1 * 8);
    uVar2 = *(undefined4 *)(iVar3 + param_1 * 8 + 0x1b48);
    local_c = (undefined2)uVar2;
    uStack_a = (undefined2)((uint)uVar2 >> 0x10);
    local_8 = (undefined2)uVar1;
    uStack_6 = (undefined2)((uint)uVar1 >> 0x10);
    FUN_0043b933(local_10);
  }
  return CONCAT26(uStack_6,CONCAT24(local_8,CONCAT22(uStack_a,local_c)));
}


