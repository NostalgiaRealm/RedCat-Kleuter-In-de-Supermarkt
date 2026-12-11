
/* ==== FUN_0047bb90 @ 0047bb90 ==== 
 * signature: undefined __stdcall FUN_0047bb90(int * param_1, int param_2, int param_3)
 * body: 0047bb90-0047bdfc
 */

void FUN_0047bb90(int *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint *puVar6;
  bool bVar7;
  uint uVar8;
  short sVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  int local_18;
  int local_c;
  int local_8;
  
  while( true ) {
    uVar8 = (param_3 - param_2) + 1;
    if ((int)uVar8 < 2) {
      return;
    }
    local_c = param_3;
    if (((int)uVar8 < 10) || (uVar10 = FUN_004ad7a8(), (char)uVar10 != '\0')) break;
    iVar12 = (uVar8 & 0xfffffffe) * 8 + *param_1 + param_2 * 0x10;
    iVar11 = *(int *)(iVar12 + 0x14);
    puVar6 = *(uint **)(iVar12 + 0x18);
    local_8 = param_2;
    while (local_8 <= local_c) {
      iVar12 = local_c * 0x10;
      sVar9 = FUN_004778ee(*(int *)(*param_1 + iVar12 + 0x14),*(uint **)(*param_1 + iVar12 + 0x18),
                           iVar11,puVar6);
      for (; (-1 < sVar9 && (param_2 <= local_c)); local_c = local_c + -1) {
        iVar12 = iVar12 + -0x10;
        sVar9 = FUN_004778ee(*(int *)(*param_1 + iVar12 + 0x14),*(uint **)(*param_1 + iVar12 + 0x18)
                             ,iVar11,puVar6);
      }
      iVar12 = local_8 * 0x10;
      sVar9 = FUN_004778ee(*(int *)(*param_1 + iVar12 + 0x14),*(uint **)(*param_1 + iVar12 + 0x18),
                           iVar11,puVar6);
      for (; (sVar9 < 0 && (local_8 <= param_3)); local_8 = local_8 + 1) {
        iVar12 = iVar12 + 0x10;
        sVar9 = FUN_004778ee(*(int *)(*param_1 + iVar12 + 0x14),*(uint **)(*param_1 + iVar12 + 0x18)
                             ,iVar11,puVar6);
      }
      if (local_8 < local_c) {
        puVar1 = (undefined4 *)(local_8 * 0x10 + 0x14 + *param_1);
        uVar10 = *puVar1;
        uVar3 = puVar1[1];
        uVar4 = puVar1[2];
        uVar5 = puVar1[3];
        puVar2 = (undefined4 *)(local_c * 0x10 + 0x14 + *param_1);
        *puVar1 = *puVar2;
        puVar1[1] = puVar2[1];
        puVar1[2] = puVar2[2];
        puVar1[3] = puVar2[3];
        *puVar2 = uVar10;
        puVar2[1] = uVar3;
        puVar2[2] = uVar4;
        puVar2[3] = uVar5;
        local_8 = local_8 + 1;
        local_c = local_c + -1;
      }
    }
    if (param_2 == local_8) {
      iVar12 = local_8 * 0x10;
      sVar9 = FUN_004778ee(*(int *)(*param_1 + iVar12 + 0x14),*(uint **)(*param_1 + iVar12 + 0x18),
                           iVar11,puVar6);
      while (sVar9 != 0) {
        iVar12 = iVar12 + 0x10;
        local_8 = local_8 + 1;
        sVar9 = FUN_004778ee(*(int *)(*param_1 + iVar12 + 0x14),*(uint **)(*param_1 + iVar12 + 0x18)
                             ,iVar11,puVar6);
      }
      puVar1 = (undefined4 *)(*param_1 + 0x14 + param_2 * 0x10);
      uVar10 = *puVar1;
      uVar3 = puVar1[1];
      uVar4 = puVar1[2];
      uVar5 = puVar1[3];
      puVar2 = (undefined4 *)(local_8 * 0x10 + 0x14 + *param_1);
      *puVar1 = *puVar2;
      puVar1[1] = puVar2[1];
      puVar1[2] = puVar2[2];
      puVar1[3] = puVar2[3];
      *puVar2 = uVar10;
      puVar2[1] = uVar3;
      puVar2[2] = uVar4;
      puVar2[3] = uVar5;
    }
    else {
      FUN_0047bb90(param_1,param_2,local_8 + -1);
      param_2 = local_c;
    }
    param_2 = param_2 + 1;
  }
  do {
    bVar7 = false;
    if (param_2 < param_3) {
      local_c = param_2 << 4;
      local_18 = param_3 - param_2;
      do {
        iVar11 = *param_1 + local_c;
        sVar9 = FUN_004778ee(*(int *)(iVar11 + 0x14),*(uint **)(iVar11 + 0x18),
                             *(int *)(iVar11 + 0x24),*(uint **)(iVar11 + 0x28));
        if (0 < sVar9) {
          iVar11 = local_c + *param_1;
          uVar10 = *(undefined4 *)(iVar11 + 0x14);
          uVar3 = *(undefined4 *)(iVar11 + 0x18);
          uVar4 = *(undefined4 *)(iVar11 + 0x1c);
          uVar5 = *(undefined4 *)(iVar11 + 0x20);
          *(undefined4 *)(iVar11 + 0x14) = *(undefined4 *)(iVar11 + 0x24);
          *(undefined4 *)(iVar11 + 0x18) = *(undefined4 *)(iVar11 + 0x28);
          *(undefined4 *)(iVar11 + 0x1c) = *(undefined4 *)(iVar11 + 0x2c);
          *(undefined4 *)(iVar11 + 0x20) = *(undefined4 *)(iVar11 + 0x30);
          *(undefined4 *)(iVar11 + 0x24) = uVar10;
          *(undefined4 *)(iVar11 + 0x28) = uVar3;
          *(undefined4 *)(iVar11 + 0x2c) = uVar4;
          *(undefined4 *)(iVar11 + 0x30) = uVar5;
          bVar7 = true;
        }
        local_c = local_c + 0x10;
        local_18 = local_18 + -1;
      } while (local_18 != 0);
    }
  } while (bVar7);
  return;
}


