
/* ==== FUN_0048da61 @ 0048da61 ==== 
 * signature: undefined __stdcall FUN_0048da61(void)
 * body: 0048da61-0048db94
 */

void FUN_0048da61(void)

{
  short sVar1;
  bool bVar2;
  undefined2 uVar3;
  uint *puVar4;
  int *piVar5;
  int iVar6;
  uint local_14;
  int *local_10;
  undefined4 local_c;
  short local_6;
  
  sVar1 = (short)DAT_00535d0a;
  if ((short)DAT_00535d0a < 1) {
    FUN_004825fe(0x19);
    return;
  }
  puVar4 = (uint *)(*DAT_00535cfa + (short)DAT_00535d0a * -8 + DAT_00535d02);
  local_14 = *puVar4;
  local_10 = (int *)puVar4[1];
  bVar2 = FUN_0048274c(&local_14,&local_6);
  if (!bVar2) {
    return;
  }
  if (sVar1 < 2) {
    local_c = 0x10000;
    FUN_004937f5((short *)&local_c);
    uVar3 = FUN_00492abb(&local_c);
    local_c = CONCAT22(uVar3,(short)local_c);
  }
  else {
    iVar6 = *DAT_00535cfa + (short)DAT_00535d0a * -8 + DAT_00535d02;
    local_14 = *(uint *)(iVar6 + 8);
    local_10 = *(int **)(iVar6 + 0xc);
    if (local_14 != 6) {
LAB_0048db83:
      FUN_004825bf(0x13);
      return;
    }
    piVar5 = (int *)*local_10;
    if ((undefined **)*piVar5 == &PTR_FUN_0052a588) {
      local_c = CONCAT22(1,(short)piVar5[2]);
      FUN_004937f5((short *)&local_c);
      uVar3 = FUN_00492abb(&local_c);
      local_c = CONCAT22(uVar3,(short)local_c);
    }
    else {
      if ((undefined **)*piVar5 != &PTR_FUN_0052a4f8) goto LAB_0048db83;
      local_c = piVar5[2];
    }
  }
  piVar5 = (int *)FUN_004937de(&local_c,(int)local_6);
  if (piVar5 == (int *)0x0) {
    FUN_0048cdc1(&local_c,&local_14);
  }
  else {
    local_14 = 4;
    local_10 = piVar5;
  }
  FUN_00483e1a((int *)&local_14);
  return;
}


