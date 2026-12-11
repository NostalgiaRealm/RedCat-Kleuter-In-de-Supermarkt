
/* ==== FUN_004a82b2 @ 004a82b2 ==== 
 * signature: char __stdcall FUN_004a82b2(char param_1, int * param_2, char param_3)
 * body: 004a82b2-004a850e
 */

char FUN_004a82b2(char param_1,int *param_2,char param_3)

{
  int *piVar1;
  uint _Size;
  undefined4 uVar2;
  size_t sVar3;
  uint *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  uint local_10;
  uint *local_c;
  char local_5;
  
  piVar1 = (int *)FUN_0043b91e(&local_10);
  local_c = (uint *)0x0;
  local_5 = '\0';
  if (piVar1 == (int *)0x0) {
    return '\0';
  }
  if (param_1 == '\0') {
    puVar4 = (uint *)*param_2;
    iVar6 = FUN_0050506e(puVar4);
    _Size = iVar6 - *(int *)*puVar4;
    local_c = (uint *)FUN_0050471d(_Size,1);
    if (local_c != (uint *)0x0) {
      FID_conflict__memcpy
                ((void *)*local_c,(void *)(**(int **)*param_2 + (int)*(int **)*param_2),_Size);
      puVar4 = (uint *)*param_2;
      goto LAB_004a8328;
    }
  }
  else {
    puVar4 = *(uint **)(DAT_0052f752 + 8);
LAB_004a8328:
    FUN_0043b8dc(piVar1,puVar4);
    uVar2 = FUN_004e83ca((int *)piVar1[2]);
    if ((char)uVar2 != '\0') {
      FUN_0050473d(&local_c);
      goto LAB_004a84f7;
    }
    FUN_0043b9a4(piVar1);
    if ((uint *)piVar1[3] != (uint *)0x0) {
      if (param_3 != '\0') {
        DAT_00535e28 = FUN_004a7fe0((uint *)piVar1[3]);
      }
      _memset(piVar1 + 0x3ea,0,0xbd0);
      do {
        uVar2 = FUN_0043bbf5((int)piVar1);
        if ((char)uVar2 != '\0') {
          if (DAT_0052f748 != 0) break;
          if (param_1 == '\0') {
            FUN_0043c383((int)piVar1);
            if (*(char *)((int)piVar1 + 0x5f2d) != '\0') break;
            *param_2 = piVar1[2];
            FUN_005050ac(local_c);
            sVar3 = FUN_0050506e(local_c);
            puVar4 = FUN_0050475c((uint *)*param_2,(void *)*local_c,sVar3);
            *param_2 = (int)puVar4;
            if (puVar4 == (uint *)0x0) break;
            FUN_0050472d(local_c);
            if ((DAT_00535e28 != '\0') &&
               (puVar5 = FUN_005047f5((uint *)*param_2,1), puVar5 != (undefined4 *)0x0)) {
              FUN_0050472d((uint *)*param_2);
              *param_2 = (int)puVar5;
            }
          }
          else {
            local_5 = DAT_0052f72a;
            DAT_0052f72a = 0;
            FUN_0043c48c((int)piVar1,'\x01');
            DAT_0052f72a = local_5;
            if (*(char *)((int)piVar1 + 0x5f2d) != '\0') break;
          }
          local_5 = DAT_00535e28;
          goto LAB_004a84f7;
        }
        FUN_0043be5e(piVar1);
        piVar7 = piVar1 + 0x3ea;
        piVar8 = piVar1 + 0x7ce;
        for (iVar6 = 0x2f4; iVar6 != 0; iVar6 = iVar6 + -1) {
          *piVar8 = *piVar7;
          piVar7 = piVar7 + 1;
          piVar8 = piVar8 + 1;
        }
        piVar7 = piVar1 + 6;
        piVar8 = piVar1 + 0x3ea;
        for (iVar6 = 0x2f4; iVar6 != 0; iVar6 = iVar6 + -1) {
          *piVar8 = *piVar7;
          piVar7 = piVar7 + 1;
          piVar8 = piVar8 + 1;
        }
        FUN_004a80de((int)piVar1,(byte)DAT_005372e8);
        FUN_0043c341((int)piVar1);
      } while (*(char *)((int)piVar1 + 0x5f2d) == '\0');
    }
  }
  FUN_0050473d(piVar1 + 3);
  FUN_0050473d(&local_c);
  local_5 = '\0';
  DAT_00535e28 = '\0';
  DAT_0052f748 = -0x6c;
LAB_004a84f7:
  if (piVar1 != (int *)0x0) {
    FUN_0043b933(local_10);
  }
  return local_5;
}


