
/* ==== FUN_0047c6b5 @ 0047c6b5 ==== 
 * signature: undefined4 __stdcall FUN_0047c6b5(uint * param_1, short param_2)
 * body: 0047c6b5-0047cd29
 */

undefined4 FUN_0047c6b5(uint *param_1,short param_2)

{
  code *pcVar1;
  uint *puVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  uint *puVar9;
  uint *puVar10;
  undefined *local_24;
  uint *local_20;
  undefined *local_1c;
  uint *local_18;
  undefined *local_14;
  uint *local_10;
  int local_c;
  char local_6;
  char local_5;
  
  local_5 = param_2 == 0xe;
  if ((bool)local_5) {
    param_2 = 0xf;
  }
  pcVar1 = *(code **)(DAT_00535d12 + param_2 * 4);
  local_24 = *(undefined **)(*DAT_00535cfa + DAT_00535d02 + -8);
  local_20 = *(uint **)(*DAT_00535cfa + DAT_00535d02 + -4);
  DAT_00535d02 = DAT_00535d02 + -8;
  local_1c = DAT_00535d06;
  local_18 = DAT_00535d0a;
  FUN_0048252e();
  puVar10 = local_18;
  puVar9 = local_20;
  if ((local_1c == (undefined *)0x6) && (local_18 == param_1)) {
    uVar4 = FUN_0047cfb2(&local_24);
    puVar9 = local_20;
    if ((char)uVar4 == '\0') {
      iVar8 = 0;
      local_6 = '\x01';
      local_10 = *(uint **)(*puVar10 + 8);
      if (0 < (int)local_10) {
        local_c = 0;
        do {
          cVar3 = '\x01';
          if (DAT_00535cfe <= DAT_00535d02 + 8) {
            uVar5 = FUN_0048317b(8);
            cVar3 = (char)uVar5;
          }
          if (cVar3 != '\0') {
            piVar6 = (int *)(*DAT_00535cfa + DAT_00535d02);
            *piVar6 = (int)DAT_00535d06;
            piVar6[1] = (int)DAT_00535d0a;
            DAT_00535d02 = DAT_00535d02 + 8;
          }
          DAT_00535d06 = *(undefined **)(*puVar10 + local_c + 0x14);
          DAT_00535d0a = *(uint **)(*puVar10 + local_c + 0x18);
          FUN_0048353d((int *)&DAT_00535d06);
          cVar3 = '\x01';
          if (DAT_00535cfe <= DAT_00535d02 + 8) {
            uVar5 = FUN_0048317b(8);
            cVar3 = (char)uVar5;
          }
          if (cVar3 != '\0') {
            puVar7 = (undefined4 *)(*DAT_00535cfa + DAT_00535d02);
            *puVar7 = DAT_00535d06;
            puVar7[1] = DAT_00535d0a;
            DAT_00535d02 = DAT_00535d02 + 8;
          }
          DAT_00535d06 = local_24;
          DAT_00535d0a = local_20;
          FUN_0048353d((int *)&DAT_00535d06);
          cVar3 = '\x01';
          if (DAT_00535cfe <= DAT_00535d02 + 8) {
            uVar5 = FUN_0048317b(8);
            cVar3 = (char)uVar5;
          }
          if (cVar3 != '\0') {
            piVar6 = (int *)(*DAT_00535cfa + DAT_00535d02);
            *piVar6 = (int)DAT_00535d06;
            piVar6[1] = (int)DAT_00535d0a;
            DAT_00535d02 = DAT_00535d02 + 8;
          }
          DAT_00535d06 = *(undefined **)(*puVar10 + local_c + 0x1c);
          DAT_00535d0a = *(uint **)(*puVar10 + local_c + 0x20);
          FUN_0048353d((int *)&DAT_00535d06);
          (*pcVar1)();
          if (DAT_00535d8a != 0) goto LAB_0047cd09;
          local_c = local_c + 0x10;
          iVar8 = iVar8 + 1;
        } while (iVar8 < (int)local_10);
      }
      goto LAB_0047cc33;
    }
  }
  else {
    uVar4 = FUN_0047cfb2(&local_1c);
    puVar10 = local_18;
    if ((char)uVar4 == '\0') {
      iVar8 = 0;
      local_6 = '\x01';
      local_10 = *(uint **)(*puVar9 + 8);
      local_c = 0;
      if (0 < (int)local_10) {
        do {
          cVar3 = '\x01';
          if (DAT_00535cfe <= DAT_00535d02 + 8) {
            uVar5 = FUN_0048317b(8);
            cVar3 = (char)uVar5;
          }
          if (cVar3 != '\0') {
            piVar6 = (int *)(*DAT_00535cfa + DAT_00535d02);
            *piVar6 = (int)DAT_00535d06;
            piVar6[1] = (int)DAT_00535d0a;
            DAT_00535d02 = DAT_00535d02 + 8;
          }
          DAT_00535d06 = *(undefined **)(*puVar9 + iVar8 + 0x14);
          DAT_00535d0a = *(uint **)(*puVar9 + iVar8 + 0x18);
          FUN_0048353d((int *)&DAT_00535d06);
          cVar3 = '\x01';
          if (DAT_00535cfe <= DAT_00535d02 + 8) {
            uVar5 = FUN_0048317b(8);
            cVar3 = (char)uVar5;
          }
          if (cVar3 != '\0') {
            puVar7 = (undefined4 *)(*DAT_00535cfa + DAT_00535d02);
            *puVar7 = DAT_00535d06;
            puVar7[1] = DAT_00535d0a;
            DAT_00535d02 = DAT_00535d02 + 8;
          }
          DAT_00535d06 = *(undefined **)(*puVar9 + iVar8 + 0x1c);
          DAT_00535d0a = *(uint **)(*puVar9 + iVar8 + 0x20);
          FUN_0048353d((int *)&DAT_00535d06);
          cVar3 = '\x01';
          if (DAT_00535cfe <= DAT_00535d02 + 8) {
            uVar5 = FUN_0048317b(8);
            cVar3 = (char)uVar5;
          }
          if (cVar3 != '\0') {
            puVar7 = (undefined4 *)(*DAT_00535cfa + DAT_00535d02);
            *puVar7 = DAT_00535d06;
            puVar7[1] = DAT_00535d0a;
            DAT_00535d02 = DAT_00535d02 + 8;
          }
          DAT_00535d06 = local_1c;
          DAT_00535d0a = local_18;
          FUN_0048353d((int *)&DAT_00535d06);
          (*pcVar1)();
          if (DAT_00535d8a != 0) goto LAB_0047cd09;
          iVar8 = iVar8 + 0x10;
          local_c = local_c + 1;
        } while (local_c < (int)local_10);
      }
      goto LAB_0047cc33;
    }
  }
  local_10 = *(uint **)(*puVar9 + 8);
  puVar2 = *(uint **)(*puVar10 + 8);
  local_6 = '\x01' - (local_10 == puVar2);
  if ((int)puVar2 < (int)local_10) {
    local_10 = puVar2;
  }
  iVar8 = 0;
  local_c = 0;
  if (0 < (int)local_10) {
    do {
      cVar3 = '\x01';
      if (DAT_00535cfe <= DAT_00535d02 + 8) {
        uVar5 = FUN_0048317b(8);
        cVar3 = (char)uVar5;
      }
      if (cVar3 != '\0') {
        piVar6 = (int *)(*DAT_00535cfa + DAT_00535d02);
        *piVar6 = (int)DAT_00535d06;
        piVar6[1] = (int)DAT_00535d0a;
        DAT_00535d02 = DAT_00535d02 + 8;
      }
      DAT_00535d06 = *(undefined **)(*puVar9 + iVar8 + 0x14);
      DAT_00535d0a = *(uint **)(*puVar9 + iVar8 + 0x18);
      FUN_0048353d((int *)&DAT_00535d06);
      cVar3 = '\x01';
      if (DAT_00535cfe <= DAT_00535d02 + 8) {
        uVar5 = FUN_0048317b(8);
        cVar3 = (char)uVar5;
      }
      if (cVar3 != '\0') {
        puVar7 = (undefined4 *)(*DAT_00535cfa + DAT_00535d02);
        *puVar7 = DAT_00535d06;
        puVar7[1] = DAT_00535d0a;
        DAT_00535d02 = DAT_00535d02 + 8;
      }
      DAT_00535d06 = *(undefined **)(*puVar9 + iVar8 + 0x1c);
      DAT_00535d0a = *(uint **)(*puVar9 + iVar8 + 0x20);
      FUN_0048353d((int *)&DAT_00535d06);
      cVar3 = '\x01';
      if (DAT_00535cfe <= DAT_00535d02 + 8) {
        uVar5 = FUN_0048317b(8);
        cVar3 = (char)uVar5;
      }
      if (cVar3 != '\0') {
        puVar7 = (undefined4 *)(*DAT_00535cfa + DAT_00535d02);
        *puVar7 = DAT_00535d06;
        puVar7[1] = DAT_00535d0a;
        DAT_00535d02 = DAT_00535d02 + 8;
      }
      DAT_00535d06 = *(undefined **)(*puVar10 + iVar8 + 0x1c);
      DAT_00535d0a = *(uint **)(*puVar10 + iVar8 + 0x20);
      FUN_0048353d((int *)&DAT_00535d06);
      (*pcVar1)();
      if (DAT_00535d8a != 0) goto LAB_0047cd09;
      iVar8 = iVar8 + 0x10;
      local_c = local_c + 1;
    } while (local_c < (int)local_10);
  }
LAB_0047cc33:
  cVar3 = '\x01';
  if (DAT_00535cfe <= DAT_00535d02 + 8) {
    uVar5 = FUN_0048317b(8);
    cVar3 = (char)uVar5;
  }
  if (cVar3 != '\0') {
    piVar6 = (int *)(*DAT_00535cfa + DAT_00535d02);
    *piVar6 = (int)DAT_00535d06;
    piVar6[1] = (int)DAT_00535d0a;
    DAT_00535d02 = DAT_00535d02 + 8;
  }
  DAT_00535d06 = (undefined *)0x4;
  DAT_00535d0a = (uint *)(((uint)local_10 | 0xc0000000) * 2);
  FUN_0047cea2();
  if (((DAT_00535d8a == 0) && (0xb < param_2)) && (param_2 < 0x12)) {
    local_14 = DAT_00535d06;
    DAT_00535d06 = (undefined *)0x4;
    local_10 = DAT_00535d0a;
    if ((param_2 == 0xf) && (local_6 != '\0')) {
      DAT_00535d0a = (uint *)(int)local_5;
    }
    else {
      uVar4 = FUN_0047c673((int *)DAT_00535d0a);
      DAT_00535d0a = (uint *)(int)(char)uVar4;
      if (local_5 != '\0') {
        DAT_00535d0a = (uint *)(uint)(DAT_00535d0a == (uint *)0x0);
      }
    }
    FUN_004834fe((int)local_14,local_10);
  }
LAB_0047cd09:
  FUN_004834fe((int)local_24,local_20);
  uVar5 = FUN_004834fe((int)local_1c,local_18);
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}


