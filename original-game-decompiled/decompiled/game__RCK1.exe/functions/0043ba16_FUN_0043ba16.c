
/* ==== FUN_0043ba16 @ 0043ba16 ==== 
 * signature: undefined4 __stdcall FUN_0043ba16(int param_1)
 * body: 0043ba16-0043bbf4
 */

undefined4 FUN_0043ba16(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = 0;
  if (*(char *)(param_1 + 0x5f2d) == '\0') {
    if (*(int **)(param_1 + 8) == (int *)0x0) {
      puVar5 = *(uint **)(param_1 + 0xc);
      *(uint **)(param_1 + 8) = puVar5;
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
    else {
      piVar4 = (int *)FUN_0045a023(*(int **)(param_1 + 8),0);
      local_8 = *piVar4;
      piVar4 = (int *)FUN_0045a023(*(int **)(param_1 + 0xc),0);
      iVar1 = *piVar4;
      iVar8 = ((iVar1 - 0x14U) - *(int *)(param_1 + 0x14)) + *(int *)(param_1 + 0x10);
      if (*(int *)(param_1 + 0x14) < *(int *)(param_1 + 0x10)) {
        *(undefined1 *)(param_1 + 0x5f2d) = 1;
      }
      else {
        uVar9 = local_8 + iVar8;
        FUN_00459da5(*(uint **)(param_1 + 0xc),0,uVar9);
        if (DAT_0052c568 == 0) {
          puVar5 = (uint *)FUN_0045a023(*(int **)(param_1 + 0xc),0);
          *puVar5 = uVar9;
          iVar2 = *(int *)**(undefined4 **)(param_1 + 0xc);
          FUN_005050ac(*(uint **)(param_1 + 8));
          FUN_005050ac(*(uint **)(param_1 + 0xc));
          iVar6 = FUN_0045a023(*(int **)(param_1 + 8),0);
          iVar7 = FUN_0045a023(*(int **)(param_1 + 0xc),0);
          if (0x14 < *(uint *)(param_1 + 0x10)) {
            FID_conflict__memcpy
                      ((void *)(*(uint *)(param_1 + 0x10) + iVar7),(void *)(iVar7 + 0x14),
                       iVar1 - 0x14U);
            FID_conflict__memcpy
                      ((void *)(iVar7 + 0x14),(void *)(iVar6 + 0x14),*(int *)(param_1 + 0x10) - 0x14
                      );
          }
          iVar1 = *(int *)(param_1 + 0x14);
          if (iVar1 < local_8) {
            FID_conflict__memcpy
                      ((void *)(iVar7 + iVar8 + iVar1),(void *)(iVar6 + iVar1),local_8 - iVar1);
          }
          FUN_005050d2(*(uint **)(param_1 + 8));
          puVar5 = FUN_0050503c(*(uint **)(param_1 + 8),iVar2);
          if (puVar5 == (uint *)0x0) {
            *(undefined1 *)(param_1 + 0x5f2d) = 1;
            local_c = 1;
          }
          else {
            FUN_005050ac(*(uint **)(param_1 + 8));
            FID_conflict__memcpy
                      ((void *)**(undefined4 **)(param_1 + 8),
                       (size_t *)**(undefined4 **)(param_1 + 0xc),
                       *(size_t *)**(undefined4 **)(param_1 + 0xc));
            FUN_005050d2(*(uint **)(param_1 + 8));
            FUN_005050d2(*(uint **)(param_1 + 0xc));
          }
        }
        else {
          *(undefined1 *)(param_1 + 0x5f2d) = 1;
          local_c = 1;
        }
      }
      FUN_0050473d((undefined4 *)(param_1 + 0xc));
      puVar5 = *(uint **)(param_1 + 8);
    }
    FUN_004e839b(puVar5);
    *(undefined2 *)(param_1 + 0x5f1c) = 0;
    *(undefined1 *)(param_1 + 0x5f2c) = 0;
    *(undefined1 *)(param_1 + 0x5f2b) = 0;
    uVar3 = DAT_0052f752;
    DAT_0052f752 = uVar3;
    if (*(int *)(param_1 + 0x14) == local_8) {
      DAT_0052f752 = param_1;
      FUN_0043c176();
      DAT_0052f752 = uVar3;
    }
  }
  return local_c;
}


