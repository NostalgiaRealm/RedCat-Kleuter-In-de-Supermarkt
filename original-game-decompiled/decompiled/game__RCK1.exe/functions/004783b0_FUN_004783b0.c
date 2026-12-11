
/* ==== FUN_004783b0 @ 004783b0 ==== 
 * signature: undefined __stdcall FUN_004783b0(int * param_1, int param_2, int param_3)
 * body: 004783b0-00478605
 */

void FUN_004783b0(int *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  short sVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  int local_8;
  
  uVar8 = (param_3 - param_2) + 1;
  if (1 < (int)uVar8) {
    while ((local_8 = param_3, 9 < (int)uVar8 && (uVar7 = FUN_004ad7a8(), (char)uVar7 == '\0'))) {
      iVar9 = (uVar8 & 0xfffffffe) * 4 + *param_1 + param_2 * 8;
      iVar11 = *(int *)(iVar9 + 0x14);
      puVar3 = *(uint **)(iVar9 + 0x18);
      iVar9 = param_2;
LAB_0047840b:
      bVar12 = SBORROW4(local_8,iVar9);
      iVar10 = local_8 - iVar9;
      while (bVar12 == iVar10 < 0) {
        iVar10 = local_8 * 8;
        sVar6 = FUN_004778ee(*(int *)(*param_1 + iVar10 + 0x14),*(uint **)(*param_1 + iVar10 + 0x18)
                             ,iVar11,puVar3);
        for (; (-1 < sVar6 && (param_2 <= local_8)); local_8 = local_8 + -1) {
          iVar10 = iVar10 + -8;
          sVar6 = FUN_004778ee(*(int *)(*param_1 + iVar10 + 0x14),
                               *(uint **)(*param_1 + iVar10 + 0x18),iVar11,puVar3);
        }
        iVar10 = iVar9 * 8;
        sVar6 = FUN_004778ee(*(int *)(*param_1 + iVar10 + 0x14),*(uint **)(*param_1 + iVar10 + 0x18)
                             ,iVar11,puVar3);
        for (; (sVar6 < 0 && (iVar9 <= param_3)); iVar9 = iVar9 + 1) {
          iVar10 = iVar10 + 8;
          sVar6 = FUN_004778ee(*(int *)(*param_1 + iVar10 + 0x14),
                               *(uint **)(*param_1 + iVar10 + 0x18),iVar11,puVar3);
        }
        bVar12 = SBORROW4(local_8,iVar9);
        iVar10 = local_8 - iVar9;
        if (iVar9 < local_8) goto code_r0x004784b1;
      }
      if (iVar9 == param_2) {
        iVar10 = iVar9 * 8;
        sVar6 = FUN_004778ee(*(int *)(*param_1 + iVar10 + 0x14),*(uint **)(*param_1 + iVar10 + 0x18)
                             ,iVar11,puVar3);
        while (sVar6 != 0) {
          iVar10 = iVar10 + 8;
          iVar9 = iVar9 + 1;
          sVar6 = FUN_004778ee(*(int *)(*param_1 + iVar10 + 0x14),
                               *(uint **)(*param_1 + iVar10 + 0x18),iVar11,puVar3);
        }
        puVar1 = (undefined4 *)(*param_1 + 0x14 + param_2 * 8);
        puVar2 = (undefined4 *)(*param_1 + 0x14 + iVar9 * 8);
        uVar7 = *puVar1;
        uVar4 = puVar1[1];
        uVar5 = puVar2[1];
        *puVar1 = *puVar2;
        puVar1[1] = uVar5;
        *puVar2 = uVar7;
        puVar2[1] = uVar4;
        local_8 = param_2;
      }
      else {
        FUN_004783b0(param_1,param_2,iVar9 + -1);
      }
      param_2 = local_8 + 1;
      uVar8 = (param_3 - param_2) + 1;
      if ((int)uVar8 < 2) {
        return;
      }
    }
    do {
      bVar12 = false;
      if (param_2 < param_3) {
        iVar11 = param_2 * 8;
        local_8 = param_3 - param_2;
        bVar12 = false;
        do {
          iVar9 = *param_1 + iVar11;
          sVar6 = FUN_004778ee(*(int *)(iVar9 + 0x14),*(uint **)(iVar9 + 0x18),
                               *(int *)(iVar9 + 0x1c),*(uint **)(iVar9 + 0x20));
          if (0 < sVar6) {
            iVar9 = *param_1 + iVar11;
            uVar7 = *(undefined4 *)(iVar9 + 0x18);
            uVar4 = *(undefined4 *)(iVar9 + 0x14);
            *(undefined4 *)(iVar9 + 0x14) = *(undefined4 *)(iVar9 + 0x1c);
            *(undefined4 *)(iVar9 + 0x18) = *(undefined4 *)(iVar9 + 0x20);
            *(undefined4 *)(iVar9 + 0x1c) = uVar4;
            *(undefined4 *)(iVar9 + 0x20) = uVar7;
            bVar12 = true;
          }
          iVar11 = iVar11 + 8;
          local_8 = local_8 + -1;
        } while (local_8 != 0);
      }
    } while (bVar12);
  }
  return;
code_r0x004784b1:
  iVar10 = *param_1;
  uVar7 = *(undefined4 *)(iVar10 + 0x18 + iVar9 * 8);
  puVar1 = (undefined4 *)(iVar10 + 0x14 + iVar9 * 8);
  puVar2 = (undefined4 *)(iVar10 + 0x14 + local_8 * 8);
  uVar4 = *puVar1;
  uVar5 = puVar2[1];
  iVar9 = iVar9 + 1;
  *puVar1 = *puVar2;
  puVar1[1] = uVar5;
  *puVar2 = uVar4;
  puVar2[1] = uVar7;
  local_8 = local_8 + -1;
  goto LAB_0047840b;
}


