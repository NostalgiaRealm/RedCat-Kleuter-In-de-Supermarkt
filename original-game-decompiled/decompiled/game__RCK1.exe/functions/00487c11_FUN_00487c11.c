
/* ==== FUN_00487c11 @ 00487c11 ==== 
 * signature: undefined __stdcall FUN_00487c11(int * param_1, undefined * param_2, undefined4 param_3)
 * body: 00487c11-00487f02
 */

void FUN_00487c11(int *param_1,undefined *param_2,undefined4 param_3)

{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  bool bVar4;
  ushort uVar5;
  size_t sVar6;
  int iVar7;
  ushort *puVar8;
  uint *puVar9;
  short sVar10;
  uint uVar11;
  short sVar12;
  short sVar13;
  undefined1 local_280 [26];
  undefined1 local_266 [290];
  byte local_144 [264];
  undefined4 local_3c;
  short local_38;
  undefined1 auStack_36 [18];
  undefined1 local_24 [2];
  int local_22;
  undefined2 local_1e;
  undefined4 local_1c;
  uint *local_18;
  uint *local_14;
  short local_10;
  ushort local_c;
  short local_a;
  ushort local_8;
  char local_5;
  
  local_5 = '\0';
  local_18 = *(uint **)(*param_1 + 0x12);
  local_14 = *(uint **)(*param_1 + 0x16);
  local_a = -1;
  local_10 = -0x100;
  do {
    do {
      cVar2 = (*(code *)param_2)(param_3,local_144,0);
      if (cVar2 == '\0') goto LAB_00487e94;
    } while (local_144[1] == '-');
    sVar10 = 0;
    sVar12 = 1;
    FUN_00471657((int)local_280,local_144);
    if (local_144[1] == '/') {
      local_144[1] = ' ';
      sVar12 = 2;
    }
    sVar13 = sVar12 + 1;
    bVar1 = local_144[sVar12];
    local_144[sVar12] = 0x20;
    if (bVar1 == 0x43) {
      sVar12 = 0x70;
LAB_00487cef:
      if (local_144[0] == 0xff) {
        sVar6 = _strlen((char *)(local_144 + 1));
        local_8 = (ushort)sVar6;
      }
      else {
        local_8 = (ushort)local_144[0];
      }
      if (sVar13 <= (short)local_8) {
        do {
          iVar7 = (int)sVar13;
          bVar1 = local_144[iVar7];
          if ((bVar1 == 9) || (bVar1 == 0x20)) break;
          if (bVar1 == 0x49) {
            uVar3 = 4;
          }
          else if (bVar1 == 0x4f) {
            uVar3 = 3;
          }
          else if (bVar1 == 0x50) {
            uVar3 = 5;
          }
          else if (bVar1 == 0x53) {
            uVar3 = 1;
          }
          else {
            uVar3 = 0;
          }
          if (0xf < sVar10) {
            FUN_004825fe(0x46);
            return;
          }
          sVar13 = sVar13 + 1;
          local_144[iVar7] = 0x20;
          iVar7 = (int)sVar10;
          sVar10 = sVar10 + 1;
          auStack_36[iVar7] = uVar3;
        } while (sVar13 <= (short)local_8);
      }
    }
    else {
      if (bVar1 == 0x49) {
        sVar12 = 0x10;
        goto LAB_00487cef;
      }
      if (bVar1 == 0x4c) {
        sVar12 = 0x50;
        goto LAB_00487cef;
      }
      if (bVar1 == 0x4f) {
        sVar12 = 0x30;
        goto LAB_00487cef;
      }
      if (bVar1 == 0x50) {
        sVar12 = 0x60;
        goto LAB_00487cef;
      }
      if (bVar1 == 0x53) {
        sVar12 = 0x20;
        goto LAB_00487cef;
      }
      if (bVar1 != 0x56) {
        sVar12 = 0;
        goto LAB_00487cef;
      }
      sVar12 = 0x40;
      sVar10 = 2;
    }
    sVar12 = sVar12 + sVar10 + local_10 + 0x100;
    uVar11 = 0;
    local_10 = local_10 + 0x100;
    local_38 = sVar12;
    local_a = local_a + 1;
    if (sVar13 <= (short)local_8) {
      while (bVar1 = local_144[sVar13], bVar1 != 0x2b) {
        if ((bVar1 != 0x20 && bVar1 != 9) || (sVar13 = sVar13 + 1, (short)local_8 < sVar13))
        goto LAB_00487de7;
      }
      uVar11 = 0x80000000;
      local_144[sVar13] = 0x20;
    }
LAB_00487de7:
    uVar5 = FUN_00472062((int)local_280);
    if ((short)uVar5 < 0) {
LAB_00487e94:
      if (DAT_00535d8a != 0) {
        return;
      }
      if (local_5 == '\0') {
        return;
      }
      puVar9 = (uint *)FUN_004873b5(*(undefined4 *)(*param_1 + 8),param_1);
      local_1e = 8;
      local_22 = 0;
      local_1c = 0x89;
      (**(code **)*puVar9)(1,local_24,0xff42,puVar9);
      if (local_22 == 0) {
        *(uint **)(*param_1 + 0x1a) = puVar9;
        return;
      }
      FUN_0050472d(puVar9);
      return;
    }
    if (uVar5 == 0x89) {
      local_5 = '\x01' - (uVar11 == 0);
    }
    else if ((uVar5 == 0x9f) && (((byte)sVar12 & 0xf0) == 0x40)) {
      *(int *)(*param_1 + 0x1e) = (int)sVar12;
    }
    puVar8 = FUN_004731d9(local_18,uVar5,'\x01',&local_c);
    if (puVar8 == (ushort *)0x0) {
      FUN_004825fe(2);
      goto LAB_00487e94;
    }
    puVar8[0] = 4;
    puVar8[1] = 0;
    *(uint *)(puVar8 + 2) = (int)local_a | uVar11;
    cVar2 = (*(code *)param_2)(param_3,local_266,&local_3c);
    if (cVar2 == '\0') {
      FUN_00482616(0x42);
      goto LAB_00487e94;
    }
    FUN_004fd404(local_14,&local_3c);
    bVar4 = FUN_004825e8();
    if (!bVar4) {
      return;
    }
  } while( true );
}


