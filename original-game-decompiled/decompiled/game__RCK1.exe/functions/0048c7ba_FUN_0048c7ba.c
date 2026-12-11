
/* ==== FUN_0048c7ba @ 0048c7ba ==== 
 * signature: undefined4 __stdcall FUN_0048c7ba(undefined4 param_1, short param_2, undefined4 * param_3)
 * body: 0048c7ba-0048c906
 */

uint FUN_0048c7ba(undefined4 param_1,short param_2,undefined4 *param_3)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint *puVar9;
  uint local_60 [16];
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  uint *local_8;
  
  iVar1 = (int)(short)DAT_00535d0a;
  local_c = iVar1;
  if (iVar1 < 9) {
    puVar9 = (uint *)0x0;
    puVar3 = local_60;
    iVar7 = 1;
    local_8 = local_60;
    if (0 < iVar1) {
      do {
        iVar6 = (iVar7 - (short)DAT_00535d0a) * 8 + *DAT_00535cfa + DAT_00535d02;
        puVar3 = *(uint **)(iVar6 + -4);
        iVar8 = iVar7 + 1;
        local_60[iVar7 * 2 + -2] = *(uint *)(iVar6 + -8);
        local_60[iVar7 * 2 + -1] = (uint)puVar3;
        iVar7 = iVar8;
      } while (iVar8 <= iVar1);
    }
  }
  else {
    puVar9 = (uint *)FUN_0050471d(iVar1 << 3,1);
    if (puVar9 == (uint *)0x0) {
      local_8 = (uint *)0x0;
      puVar3 = (uint *)0x0;
    }
    else {
      local_8 = (uint *)FUN_005050ac(puVar9);
      puVar3 = local_8;
      iVar1 = 1;
      if (0 < local_c) {
        do {
          iVar7 = (iVar1 - (short)DAT_00535d0a) * 8 + *DAT_00535cfa + DAT_00535d02;
          puVar3 = *(uint **)(iVar7 + -4);
          iVar6 = iVar1 + 1;
          local_8[iVar1 * 2 + -2] = *(uint *)(iVar7 + -8);
          local_8[iVar1 * 2 + -1] = (uint)puVar3;
          iVar1 = iVar6;
        } while (iVar6 <= local_c);
      }
    }
  }
  if (local_8 != (uint *)0x0) {
    local_14 = 2;
    local_20 = 0;
    local_1c = 0;
    local_10 = 0;
    local_18 = (int)param_2;
    puVar2 = (uint *)FUN_00494da7(&param_1,&local_20);
    puVar3 = puVar2;
    if (puVar9 != (uint *)0x0) {
      puVar3 = (uint *)FUN_0050472d(puVar9);
    }
    if (puVar2 == (uint *)0x0) {
      *param_3 = local_14;
      param_3[1] = local_10;
      return CONCAT31((int3)((uint)local_14 >> 8),1);
    }
    if ((puVar2 != (uint *)0x800407df) && (puVar2 != (uint *)0x10)) {
      uVar4 = FUN_0049113b((uint)puVar2);
      uVar5 = FUN_004825fe((short)uVar4);
      return CONCAT31((int3)((uint)uVar5 >> 8),1);
    }
  }
  return (uint)puVar3 & 0xffffff00;
}


