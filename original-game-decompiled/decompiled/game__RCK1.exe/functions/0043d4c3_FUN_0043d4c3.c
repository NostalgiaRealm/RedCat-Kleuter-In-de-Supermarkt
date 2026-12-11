
/* ==== FUN_0043d4c3 @ 0043d4c3 ==== 
 * signature: undefined __stdcall FUN_0043d4c3(ushort * param_1, uint param_2)
 * body: 0043d4c3-0043d707
 */

void FUN_0043d4c3(ushort *param_1,uint param_2)

{
  ushort *puVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int *piVar8;
  int local_40 [4];
  undefined4 local_2e;
  int local_20;
  uint local_1c;
  ushort *local_18;
  ushort *local_14;
  int local_10;
  uint local_c;
  ushort local_6;
  
  local_10 = 0;
  if (((*(int *)(param_1 + 2) != 0) && (*(int *)(param_1 + 0x1c) == 0)) &&
     (local_6 = 0, *(short *)(DAT_00533aa0 + 0x291) != 0)) {
    do {
      local_18 = param_1 + (uint)local_6 * 2;
      sVar2 = (*DAT_00533ab0)(*DAT_00533aa0,*(undefined4 *)(local_18 + 0x28));
      if (sVar2 != 1) {
        local_c = *(uint *)(param_1 + 0x24);
        if (param_2 <= *(uint *)(param_1 + 0x24)) {
          local_c = param_2;
        }
        if (local_c == 0) goto LAB_0043d5fa;
        puVar1 = param_1 + 0x83;
        if ((*(int *)puVar1 == 0) || (*(int *)puVar1 == 0x6f6f6e)) {
          local_14 = local_18 + 0x52;
          local_c = (**(code **)(**(int **)(param_1 + 0x1e) + 0x14))
                              (*(int **)(param_1 + 0x1e),*(undefined4 *)local_14,local_c,&local_10);
          local_1c = (uint)(local_c == 0);
        }
        else {
          if (*(uint **)(param_1 + 0x3c) == (uint *)0x0) goto LAB_0043d5fa;
          uVar3 = FUN_005050ac(*(uint **)(param_1 + 0x3c));
          uVar4 = FUN_004eaafe((int *)puVar1,local_c,*(ushort *)(uVar3 + 10),
                               *(ushort *)(uVar3 + 0x10),*(uint *)(uVar3 + 0xc));
          local_20 = (uVar4 / param_1[0x85]) * (uint)param_1[0x85];
          local_c = (**(code **)(**(int **)(param_1 + 0x1e) + 0x14))
                              (*(int **)(param_1 + 0x1e),*(undefined4 *)((int)DAT_00533aa0 + 0xb5e),
                               local_20,&local_10);
          local_1c = (uint)(local_c == 0);
          local_14 = local_18 + 0x52;
          iVar5 = FUN_004eab5c((int *)puVar1,*(short *)(uVar3 + 10),
                               CONCAT22((short)((uint)*(undefined4 *)local_14 >> 0x10),
                                        *(undefined2 *)(uVar3 + 0x10)),
                               *(undefined4 *)((int)DAT_00533aa0 + 0xb5e),*(undefined4 *)local_14,
                               local_20);
          FUN_005050d2(*(uint **)(param_1 + 0x3c));
          if (iVar5 == 0) goto LAB_0043d5fa;
        }
        if (local_c == 0x80040054) {
          if (local_10 != 0) {
            local_1c = 1;
            goto LAB_0043d668;
          }
          if (*(int *)(param_1 + 0x1a) == 0) goto LAB_0043d668;
        }
        else {
LAB_0043d668:
          if (local_1c == 0) goto LAB_0043d5fa;
          *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) - local_10;
          if (*(uint **)(param_1 + 0x3c) != (uint *)0x0) {
            piVar6 = (int *)FUN_005050ac(*(uint **)(param_1 + 0x3c));
            piVar8 = local_40;
            for (iVar5 = 7; iVar5 != 0; iVar5 = iVar5 + -1) {
              *piVar8 = *piVar6;
              piVar6 = piVar6 + 1;
              piVar8 = piVar8 + 1;
            }
            *(short *)piVar8 = (short)*piVar6;
            FUN_005050d2(*(uint **)(param_1 + 0x3c));
            local_40[1] = local_10;
            local_2e = 0;
            local_40[0] = *(int *)local_14;
            uVar7 = FUN_0043d170(param_1,local_40);
            *(undefined4 *)(local_18 + 0x28) = uVar7;
          }
          if ((*(int *)(param_1 + 0x24) != 0) || (*(int *)(param_1 + 0x1a) == 0)) goto LAB_0043d6e8;
        }
        iVar5 = (**(code **)(**(int **)(param_1 + 0x1e) + 0x24))
                          (*(int **)(param_1 + 0x1e),*(undefined4 *)(param_1 + 0x20));
        if (iVar5 != 0) {
LAB_0043d5fa:
          piVar6 = *(int **)(param_1 + 0x1e);
          param_1[0x1a] = 0;
          param_1[0x1b] = 0;
          param_1[0x1c] = 1;
          param_1[0x1d] = 0;
          if (piVar6 == (int *)0x0) {
            return;
          }
          (**(code **)(*piVar6 + 8))(piVar6);
          param_1[0x1e] = 0;
          param_1[0x1f] = 0;
          return;
        }
        *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x22);
      }
LAB_0043d6e8:
      local_6 = local_6 + 1;
    } while (local_6 < *(ushort *)(DAT_00533aa0 + 0x291));
  }
  return;
}


