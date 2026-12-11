
/* ==== FUN_0051f5ac @ 0051f5ac ==== 
 * signature: undefined2 __stdcall FUN_0051f5ac(int param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 0051f5ac-0051f786
 */

undefined2 FUN_0051f5ac(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  ushort *puVar1;
  int *piVar2;
  ushort *puVar3;
  undefined2 *puVar4;
  undefined4 *puVar5;
  bool bVar6;
  bool bVar7;
  undefined1 uVar8;
  undefined3 extraout_var;
  int iVar9;
  short sVar10;
  undefined4 *puVar11;
  int local_1c;
  int local_18;
  undefined2 local_6;
  
  bVar6 = false;
  local_6 = 0;
  bVar7 = false;
  if (param_3 == (undefined4 *)0x0) {
    local_6 = 1;
  }
  else {
LAB_0051f5d3:
    for (sVar10 = *(short *)(param_1 + 0xf0c); sVar10 < 0x24; sVar10 = sVar10 + 1) {
      if (*(int *)(sVar10 * 0x38 + 0xf0e + param_1) == 0) {
        bVar7 = true;
        *(short *)(param_1 + 0xf0c) = *(short *)(param_1 + 0xf0c) + 1;
        break;
      }
    }
    if (!bVar7) {
      if (0x22 < sVar10) {
        if (*(short *)(param_1 + 0xf0c) == 0) {
          if (bVar6) {
            return 1;
          }
          sVar10 = 0;
          do {
            bVar6 = false;
            local_18 = 0;
            piVar2 = (int *)(sVar10 * 0x38 + 0xf0e + param_1);
            if (0 < DAT_0052bfdc) {
              local_1c = 0;
              do {
                if ((((piVar2 != (int *)0x0) && (*(int *)((int)piVar2 + 0x16) != 0)) &&
                    (*(void **)(DAT_00536d98 + local_1c) != (void *)0x0)) &&
                   (iVar9 = FUN_004e3741(*(void **)(DAT_00536d98 + local_1c),
                                         *(int *)((int)piVar2 + 0x16)), iVar9 != 0)) {
                  bVar6 = true;
                  break;
                }
                local_1c = local_1c + 4;
                local_18 = local_18 + 1;
              } while (local_18 < DAT_0052bfdc);
            }
            if (!bVar6) {
              FUN_0051f787(param_1,piVar2);
            }
            sVar10 = sVar10 + 1;
          } while (sVar10 < 0x24);
          bVar6 = true;
        }
        else {
          *(undefined2 *)(param_1 + 0xf0c) = 0;
        }
      }
      goto LAB_0051f5d3;
    }
    puVar4 = (undefined2 *)(sVar10 * 0x38 + 0xf12 + param_1);
    puVar5 = (undefined4 *)(sVar10 * 0x38 + 0xf0e + param_1);
    FUN_005207b4((undefined1 *)puVar5,0x38);
    *puVar5 = 1;
    puVar11 = (undefined4 *)((int)puVar5 + 0x16);
    for (iVar9 = 7; iVar9 != 0; iVar9 = iVar9 + -1) {
      *puVar11 = *param_2;
      param_2 = param_2 + 1;
      puVar11 = puVar11 + 1;
    }
    *(undefined2 *)puVar11 = *(undefined2 *)param_2;
    puVar1 = (ushort *)(puVar5 + 8);
    *puVar4 = *(undefined2 *)((int)puVar5 + 0x1e);
    piVar2 = (int *)((int)puVar5 + 0x22);
    puVar3 = (ushort *)((int)puVar5 + 0x26);
    puVar4[1] = *puVar1;
    *(int *)(puVar4 + 2) = *piVar2;
    puVar4[7] = *puVar3;
    *(uint *)(puVar4 + 4) = ((int)(*puVar3 + 7) >> 3) * (uint)*puVar1 * *piVar2;
    puVar4[6] = (short)((int)(*puVar3 + 7) >> 3) * *puVar1;
    uVar8 = FUN_0051f58b(*piVar2);
    puVar5[0xd] = CONCAT31(extraout_var,uVar8);
    *param_3 = puVar5;
  }
  return local_6;
}


