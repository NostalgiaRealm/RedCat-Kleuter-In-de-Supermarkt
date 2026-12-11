
/* ==== FUN_0045a28a @ 0045a28a ==== 
 * signature: undefined __stdcall FUN_0045a28a(void)
 * body: 0045a28a-0045a51d
 */

void FUN_0045a28a(void)

{
  int *piVar1;
  int iVar2;
  size_t sVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  int *piVar8;
  undefined *puVar9;
  int *piVar10;
  byte local_22c [264];
  byte local_124 [264];
  int *local_1c;
  int local_18;
  int local_14;
  int *local_10;
  int *local_c;
  byte local_5;
  
  if (DAT_005291d0 != 0) {
    FUN_0045a51e();
  }
  piVar10 = &DAT_005291d0;
  puVar9 = &DAT_00525160;
  piVar8 = (int *)&DAT_005250d0;
  piVar1 = (int *)FUN_0044f9a6();
  iVar2 = FUN_00508000(piVar1,piVar8,puVar9,piVar10);
  if (iVar2 != 0) {
    DAT_005291d0 = 0;
  }
  piVar1 = &DAT_00529390;
  do {
    FUN_00505281(local_124,0x332c,(short)piVar1[1] + -0x332c);
    if (local_124[0] == 0xff) {
      sVar3 = _strlen((char *)(local_124 + 1));
    }
    else {
      sVar3 = (size_t)local_124[0];
    }
    pvVar4 = (void *)FUN_00504ffc(sVar3 + 2,1);
    piVar1[2] = (int)pvVar4;
    FUN_004b9cee(local_124,pvVar4);
    local_124[1] = 0;
    local_124[0] = 0;
    local_22c[1] = 0;
    local_22c[0] = 0;
    if ((piVar1[-1] != 0) &&
       (iVar2 = FUN_004b2a18(piVar1[-1],(uint *)&local_c,local_124,&local_5), iVar2 == 0)) {
      piVar8 = (int *)*piVar1;
      piVar10 = local_c;
      if (piVar8 != (int *)0x0) {
        iVar5 = 0;
        iVar6 = 0;
        iVar2 = *piVar8;
        while (iVar2 != 0) {
          piVar8 = piVar8 + 1;
          iVar5 = iVar5 + 1;
          iVar2 = *piVar8;
        }
        iVar2 = *local_c;
        piVar8 = local_c;
        while (iVar2 != 0) {
          piVar8 = piVar8 + 1;
          iVar6 = iVar6 + 1;
          iVar2 = *piVar8;
        }
        local_10 = (int *)FUN_00504ffc((iVar5 + iVar6) * 4 + 4,2);
        if (local_10 == (int *)0x0) {
          local_10 = local_c;
          piVar10 = local_c;
        }
        else {
          iVar2 = 0;
          if (iVar5 != 0) {
            local_18 = (iVar5 + -1) * 4;
            iVar5 = iVar5 + -1;
            local_1c = local_10;
            do {
              local_14 = iVar5;
              iVar2 = iVar2 + 1;
              piVar8 = (int *)(*piVar1 + local_18);
              local_18 = local_18 + -4;
              piVar10 = local_1c + 1;
              *local_1c = *piVar8;
              iVar5 = local_14 + -1;
              local_1c = piVar10;
            } while (local_14 != 0);
          }
          if (iVar6 != 0) {
            iVar5 = (iVar6 + -1) * 4;
            piVar8 = local_10 + iVar2;
            iVar2 = iVar6 + -1;
            do {
              piVar10 = (int *)((int)local_c + iVar5);
              iVar5 = iVar5 + -4;
              *piVar8 = *piVar10;
              piVar8 = piVar8 + 1;
              bVar7 = iVar2 != 0;
              iVar2 = iVar2 + -1;
            } while (bVar7);
          }
          FUN_00505024((uint)local_c);
          local_c = (int *)0x0;
          piVar10 = local_10;
        }
      }
      *piVar1 = (int)piVar10;
      piVar1[4] = 1;
    }
    FUN_00505281(local_22c,0x332c,*(short *)((int)piVar1 + 6) + -0x332c);
    if (local_22c[0] == 0xff) {
      sVar3 = _strlen((char *)(local_22c + 1));
    }
    else {
      sVar3 = (size_t)local_22c[0];
    }
    if (0 < (int)sVar3) {
      if (local_124[0] == 0xff) {
        sVar3 = _strlen((char *)(local_124 + 1));
      }
      else {
        sVar3 = (size_t)local_124[0];
      }
      if (0 < (int)sVar3) {
        FUN_004b9d2b(&DAT_00529744,local_124,0x104);
      }
      FUN_004b9d2b(local_22c,local_124,0x104);
    }
    if (local_124[0] == 0xff) {
      sVar3 = _strlen((char *)(local_124 + 1));
    }
    else {
      sVar3 = (size_t)local_124[0];
    }
    pvVar4 = (void *)FUN_00504ffc(sVar3 + 2,1);
    piVar1[3] = (int)pvVar4;
    piVar1 = piVar1 + 7;
    FUN_004b9cee(local_124,pvVar4);
  } while (piVar1 < &DAT_00529748);
  return;
}


