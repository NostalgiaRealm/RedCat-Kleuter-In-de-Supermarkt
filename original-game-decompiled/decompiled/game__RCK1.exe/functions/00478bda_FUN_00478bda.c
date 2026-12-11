
/* ==== FUN_00478bda @ 00478bda ==== 
 * signature: undefined4 __stdcall FUN_00478bda(uint * param_1, short param_2)
 * body: 00478bda-00479127
 */

undefined4 FUN_00478bda(uint *param_1,short param_2)

{
  code *pcVar1;
  uint uVar2;
  undefined *puVar3;
  char cVar4;
  uint uVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 *puVar8;
  uint *puVar9;
  int iVar10;
  uint *puVar11;
  int local_2c;
  undefined *local_24;
  uint *local_20;
  undefined *local_1c;
  undefined4 local_18;
  undefined *local_14;
  uint *local_10;
  int local_c;
  char local_6;
  char local_5;
  
  local_6 = param_2 == 0xe;
  local_18 = (uint *)(uint)(uint3)local_18;
  if ((bool)local_6) {
    param_2 = 0xf;
  }
  pcVar1 = *(code **)(DAT_00535d12 + param_2 * 4);
  local_24 = *(undefined **)(*DAT_00535cfa + DAT_00535d02 + -8);
  local_20 = *(uint **)(*DAT_00535cfa + DAT_00535d02 + -4);
  DAT_00535d02 = DAT_00535d02 + -8;
  local_14 = DAT_00535d06;
  local_10 = DAT_00535d0a;
  FUN_0048252e();
  puVar9 = local_10;
  puVar11 = local_20;
  if ((local_14 == (undefined *)0x6) && (param_1 == local_10)) {
    uVar5 = FUN_0047a5b6(&local_24);
    puVar11 = local_20;
    if ((char)uVar5 == '\0') {
      iVar10 = 0;
      local_5 = '\x01';
      local_18 = (uint *)CONCAT13(1,(uint3)local_18);
      uVar5 = *(uint *)(*puVar9 + 8);
      if (0 < (int)uVar5) {
        local_c = 0;
        do {
          cVar4 = '\x01';
          if (DAT_00535cfe <= DAT_00535d02 + 8) {
            uVar6 = FUN_0048317b(8);
            cVar4 = (char)uVar6;
          }
          if (cVar4 != '\0') {
            piVar7 = (int *)(*DAT_00535cfa + DAT_00535d02);
            *piVar7 = (int)DAT_00535d06;
            piVar7[1] = (int)DAT_00535d0a;
            DAT_00535d02 = DAT_00535d02 + 8;
          }
          DAT_00535d06 = local_24;
          DAT_00535d0a = local_20;
          FUN_0048353d((int *)&DAT_00535d06);
          cVar4 = '\x01';
          if (DAT_00535cfe <= DAT_00535d02 + 8) {
            uVar6 = FUN_0048317b(8);
            cVar4 = (char)uVar6;
          }
          if (cVar4 != '\0') {
            piVar7 = (int *)(*DAT_00535cfa + DAT_00535d02);
            *piVar7 = (int)DAT_00535d06;
            piVar7[1] = (int)DAT_00535d0a;
            DAT_00535d02 = DAT_00535d02 + 8;
          }
          DAT_00535d06 = *(undefined **)(*puVar9 + local_c + 0x14);
          DAT_00535d0a = *(uint **)(*puVar9 + local_c + 0x18);
          FUN_0048353d((int *)&DAT_00535d06);
          (*pcVar1)();
          if (DAT_00535d8a != 0) goto LAB_00479107;
          local_c = local_c + 8;
          iVar10 = iVar10 + 1;
        } while (iVar10 < (int)uVar5);
      }
      goto LAB_0047900a;
    }
  }
  else {
    uVar5 = FUN_0047a5b6(&local_14);
    puVar9 = local_10;
    if ((char)uVar5 == '\0') {
      iVar10 = 0;
      local_5 = '\x01';
      uVar5 = *(uint *)(*puVar11 + 8);
      local_c = 0;
      local_18 = (uint *)CONCAT13(1,(uint3)local_18);
      if (0 < (int)uVar5) {
        do {
          cVar4 = '\x01';
          if (DAT_00535cfe <= DAT_00535d02 + 8) {
            uVar6 = FUN_0048317b(8);
            cVar4 = (char)uVar6;
          }
          if (cVar4 != '\0') {
            piVar7 = (int *)(*DAT_00535cfa + DAT_00535d02);
            *piVar7 = (int)DAT_00535d06;
            piVar7[1] = (int)DAT_00535d0a;
            DAT_00535d02 = DAT_00535d02 + 8;
          }
          DAT_00535d06 = *(undefined **)(*puVar11 + iVar10 + 0x14);
          DAT_00535d0a = *(uint **)(*puVar11 + iVar10 + 0x18);
          FUN_0048353d((int *)&DAT_00535d06);
          cVar4 = '\x01';
          if (DAT_00535cfe <= DAT_00535d02 + 8) {
            uVar6 = FUN_0048317b(8);
            cVar4 = (char)uVar6;
          }
          if (cVar4 != '\0') {
            puVar8 = (undefined4 *)(*DAT_00535cfa + DAT_00535d02);
            *puVar8 = DAT_00535d06;
            puVar8[1] = DAT_00535d0a;
            DAT_00535d02 = DAT_00535d02 + 8;
          }
          DAT_00535d06 = local_14;
          DAT_00535d0a = local_10;
          FUN_0048353d((int *)&DAT_00535d06);
          (*pcVar1)();
          if (DAT_00535d8a != 0) goto LAB_00479107;
          iVar10 = iVar10 + 8;
          local_c = local_c + 1;
        } while (local_c < (int)uVar5);
      }
      goto LAB_0047900a;
    }
  }
  uVar5 = *(uint *)(*puVar11 + 8);
  uVar2 = *(uint *)(*puVar9 + 8);
  local_5 = '\x01' - (uVar2 == uVar5);
  if ((int)uVar2 < (int)uVar5) {
    uVar5 = uVar2;
  }
  local_c = 0;
  if (0 < (int)uVar5) {
    local_2c = 0;
    do {
      cVar4 = '\x01';
      if (DAT_00535cfe <= DAT_00535d02 + 8) {
        uVar6 = FUN_0048317b(8);
        cVar4 = (char)uVar6;
      }
      if (cVar4 != '\0') {
        piVar7 = (int *)(*DAT_00535cfa + DAT_00535d02);
        *piVar7 = (int)DAT_00535d06;
        piVar7[1] = (int)DAT_00535d0a;
        DAT_00535d02 = DAT_00535d02 + 8;
      }
      DAT_00535d06 = *(undefined **)(*puVar11 + local_2c + 0x14);
      DAT_00535d0a = *(uint **)(*puVar11 + local_2c + 0x18);
      FUN_0048353d((int *)&DAT_00535d06);
      cVar4 = '\x01';
      if (DAT_00535cfe <= DAT_00535d02 + 8) {
        uVar6 = FUN_0048317b(8);
        cVar4 = (char)uVar6;
      }
      if (cVar4 != '\0') {
        puVar8 = (undefined4 *)(*DAT_00535cfa + DAT_00535d02);
        *puVar8 = DAT_00535d06;
        puVar8[1] = DAT_00535d0a;
        DAT_00535d02 = DAT_00535d02 + 8;
      }
      DAT_00535d06 = *(undefined **)(*puVar9 + local_2c + 0x14);
      DAT_00535d0a = *(uint **)(*puVar9 + local_2c + 0x18);
      FUN_0048353d((int *)&DAT_00535d06);
      (*pcVar1)();
      if (DAT_00535d8a != 0) goto LAB_00479107;
      local_2c = local_2c + 8;
      local_c = local_c + 1;
    } while (local_c < (int)uVar5);
  }
LAB_0047900a:
  cVar4 = '\x01';
  if (DAT_00535cfe <= DAT_00535d02 + 8) {
    uVar6 = FUN_0048317b(8);
    cVar4 = (char)uVar6;
  }
  if (cVar4 != '\0') {
    piVar7 = (int *)(*DAT_00535cfa + DAT_00535d02);
    *piVar7 = (int)DAT_00535d06;
    piVar7[1] = (int)DAT_00535d0a;
    DAT_00535d02 = DAT_00535d02 + 8;
  }
  DAT_00535d06 = (undefined *)0x4;
  DAT_00535d0a = (uint *)(uVar5 | 0x80000000);
  FUN_004792c7();
  if (DAT_00535d8a == 0) {
    if ((*(undefined ***)*param_1 != &PTR_FUN_0052a228) &&
       ((local_18._3_1_ != '\0' || (local_5 == '\0')))) {
      *(undefined ***)*DAT_00535d0a = *(undefined ***)*param_1;
    }
    puVar3 = DAT_00535d06;
    if ((0xb < param_2) && (param_2 < 0x12)) {
      DAT_00535d06 = (undefined *)0x4;
      local_1c = puVar3;
      local_18 = DAT_00535d0a;
      if ((param_2 == 0xf) && (local_5 != '\0')) {
        DAT_00535d0a = (uint *)(int)local_6;
      }
      else {
        uVar5 = FUN_00478b98((int *)DAT_00535d0a);
        DAT_00535d0a = (uint *)(int)(char)uVar5;
        if (local_6 != '\0') {
          DAT_00535d0a = (uint *)(uint)(DAT_00535d0a == (uint *)0x0);
        }
      }
      FUN_004834fe((int)local_1c,local_18);
    }
  }
LAB_00479107:
  FUN_004834fe((int)local_24,local_20);
  uVar6 = FUN_004834fe((int)local_14,local_10);
  return CONCAT31((int3)((uint)uVar6 >> 8),1);
}


