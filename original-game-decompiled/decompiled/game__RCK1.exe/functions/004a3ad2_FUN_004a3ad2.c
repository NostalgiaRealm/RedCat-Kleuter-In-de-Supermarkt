
/* ==== FUN_004a3ad2 @ 004a3ad2 ==== 
 * signature: uint __stdcall FUN_004a3ad2(int param_1)
 * body: 004a3ad2-004a3d0e
 */

uint FUN_004a3ad2(int param_1)

{
  undefined1 *puVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  short *psVar7;
  char cVar8;
  undefined4 uVar9;
  undefined1 local_830 [8];
  short local_828 [1024];
  short local_28;
  undefined4 local_24;
  short *local_20;
  int local_1c;
  int local_18;
  undefined4 local_14;
  int *local_10;
  short local_a;
  undefined4 local_8;
  
  local_24 = FUN_0042a43f();
  puVar3 = *(uint **)(param_1 + 4);
  local_8 = CONCAT13(1,(undefined3)local_8);
  uVar4 = *puVar3;
  local_14 = local_14 & 0xffffff;
  if (*(char *)(uVar4 + 0x16) == '\0') {
    local_10 = *(int **)(uVar4 + 0x12);
  }
  else {
    local_10 = *(int **)(uVar4 + 10);
  }
  cVar8 = FUN_004a3128(param_1,(int)local_10);
  if (cVar8 != '\0') {
    FUN_004a3191(param_1,local_10);
    local_18 = 0;
    local_8 = CONCAT22(local_8._2_2_,*(undefined2 *)(*local_10 + 6));
    *(short *)(param_1 + 0x10) = *(short *)(param_1 + 0x10) + -1;
    DAT_0052aa38 = 1;
    FUN_005050ac(puVar3);
    local_a = 1;
    if (0 < *(short *)(*puVar3 + 0x4e)) {
      do {
        piVar5 = *(int **)(*puVar3 + 0x32 + local_a * 4);
        if (piVar5 != (int *)0x0) {
          FUN_0042a447(piVar5);
          piVar5 = *(int **)(**(int **)(*piVar5 + 0x16) + 0x2a);
          if (local_18 == 0) {
            local_18 = *(int *)*piVar5;
          }
          if (0 < *(short *)(param_1 + 0x10)) {
            if (local_14._3_1_ == '\0') {
              FID_conflict__memcpy(local_830,(void *)*piVar5,*(size_t *)(*puVar3 + 6));
              local_20 = local_828;
              local_1c = *local_10 + 8;
              local_14 = **(int **)(*puVar3 + 0xe) + 8;
              if (-1 < (short)local_8) {
                local_28 = (short)local_8 + 1;
                do {
                  FUN_004a381b((int)local_20,local_14,local_1c);
                  local_20 = local_20 + 4;
                  local_1c = local_1c + 8;
                  local_14 = local_14 + 8;
                  local_28 = local_28 + -1;
                } while (local_28 != 0);
              }
              local_14 = CONCAT13(1,(undefined3)local_14);
            }
            FUN_004a2d10(0,(short)local_8,local_828,*(undefined4 *)(param_1 + 8));
            puVar1 = (undefined1 *)(param_1 + 0x12);
            *puVar1 = 0;
            iVar6 = *piVar5;
            iVar2 = iVar6 + 8 + (short)local_8 * 8;
            if (((*(short *)(iVar2 + 2) != 0) || (*(short *)(iVar2 + 4) != 0)) ||
               (*(short *)(iVar2 + 6) != 0)) {
              *puVar1 = 1;
            }
            if (((*(short *)(iVar6 + 10) != -1) || (*(short *)(iVar6 + 0xc) != -1)) ||
               (*(short *)(iVar6 + 0xe) != -1)) {
              *puVar1 = 1;
            }
          }
          *(undefined1 *)(param_1 + 0xd) = 1;
          if (*(short *)(param_1 + 0x10) < 1) {
            *(undefined2 *)(param_1 + 0x10) = 0;
            FUN_004a2d10(0,(short)local_8,(short *)(*local_10 + 8),*(undefined4 *)(param_1 + 8));
            if (*(char *)(*puVar3 + 0x16) != '\0') {
              *(char *)(*puVar3 + 0x16) = '\0';
              psVar7 = (short *)*puVar3;
              if (*psVar7 == 2) {
                local_8 = CONCAT13(1,(undefined3)local_8);
              }
              else {
                local_8 = local_8 & 0xffffff;
                FUN_004a39b1(param_1,*(int **)(psVar7 + 9),psVar7[1]);
              }
            }
          }
          else {
            local_8 = local_8 & 0xffffff;
          }
          FUN_004a3797(local_18,param_1);
        }
        local_a = local_a + 1;
      } while (local_a <= *(short *)(*puVar3 + 0x4e));
    }
    FUN_005050d2(puVar3);
    FUN_0042a447(local_24);
  }
  uVar9 = 0;
  if ((DAT_0052aa34 != '\0') && (local_8._3_1_ != '\0')) {
    DAT_0052aa34 = '\0';
    uVar9 = FUN_004a2eff(5);
  }
  return CONCAT31((int3)((uint)uVar9 >> 8),local_8._3_1_);
}


