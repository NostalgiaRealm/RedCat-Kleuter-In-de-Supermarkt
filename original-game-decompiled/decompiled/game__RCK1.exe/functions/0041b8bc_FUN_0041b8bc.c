
/* ==== FUN_0041b8bc @ 0041b8bc ==== 
 * signature: undefined __stdcall FUN_0041b8bc(int * param_1, int * param_2)
 * body: 0041b8bc-0041bbb6
 */

void FUN_0041b8bc(int *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  bool bVar7;
  int *local_1c;
  int *local_18;
  int *local_14;
  int local_10;
  int *local_c [2];
  
  piVar2 = (int *)*param_1;
  bVar7 = false;
  local_10 = 0;
  local_14 = (int *)0x0;
  local_18 = (int *)0x0;
  local_1c = (int *)0x0;
  cVar3 = FUN_0041532a(piVar2);
  if (cVar3 != '\0') {
    return;
  }
  if ((((piVar2[7] == 0) && (iVar4 = FUN_00422dfd((int)param_2), 0x4c1 < iVar4)) &&
      (iVar4 = FUN_00422af2(param_2,0x63757074,piVar2[1]), iVar4 != -1)) &&
     (uVar5 = FUN_00422d6c(param_2,iVar4), uVar5 != 0)) {
    puVar6 = FUN_0042290e(param_2,0x63757074,piVar2[1]);
    piVar2[7] = (int)puVar6;
    if (puVar6 == (uint *)0x0) {
      DAT_0052f748 = -0x6c;
    }
    else {
      local_10 = FUN_0050506e(puVar6);
      if (local_10 == 0) {
        FUN_0050472d((uint *)piVar2[7]);
        piVar2[7] = 0;
      }
    }
  }
  iVar4 = FUN_00422dfd((int)param_2);
  if (iVar4 < 0x4c7) {
    bVar7 = true;
  }
  else {
    if (((DAT_0052f748 == 0) && (piVar2[4] == 0)) &&
       ((iVar4 = FUN_00422af2(param_2,0x736e6448,piVar2[1]), iVar4 != -1 &&
        (uVar5 = FUN_00422d6c(param_2,iVar4), uVar5 != 0)))) {
      puVar6 = FUN_0042290e(param_2,0x736e6448,piVar2[1]);
      piVar2[4] = (int)puVar6;
      if (puVar6 == (uint *)0x0) {
        DAT_0052f748 = -0x6c;
      }
      else {
        local_10 = FUN_0050506e(puVar6);
        if (((uint *)piVar2[4] != (uint *)0x0) && (local_10 == 0)) {
          FUN_0050472d((uint *)piVar2[4]);
          piVar2[4] = 0;
        }
      }
      if ((uint *)piVar2[4] != (uint *)0x0) {
        FUN_005050ac((uint *)piVar2[4]);
        FUN_0041b5e2(1,*(undefined2 **)piVar2[4]);
        FUN_005050d2((uint *)piVar2[4]);
      }
    }
    if ((((DAT_0052f748 == 0) && (piVar2[6] == 0)) &&
        (iVar4 = FUN_00422af2(param_2,0x736e6453,piVar2[1]), iVar4 != -1)) &&
       (uVar5 = FUN_00422d6c(param_2,iVar4), uVar5 != 0)) {
      puVar6 = FUN_0042290e(param_2,0x736e6453,piVar2[1]);
      piVar2[6] = (int)puVar6;
      if (puVar6 == (uint *)0x0) {
        DAT_0052f748 = -0x6c;
      }
      else {
        local_10 = FUN_0050506e(puVar6);
        if (((uint *)piVar2[6] != (uint *)0x0) && (local_10 == 0)) {
          FUN_0050472d((uint *)piVar2[6]);
          piVar2[6] = 0;
        }
      }
      if ((uint *)piVar2[6] != (uint *)0x0) {
        piVar1 = piVar2 + 4;
        FUN_005050ac((uint *)piVar2[6]);
        FUN_005050ac((uint *)*piVar1);
        FUN_0041b5c2(1,local_10,*(undefined2 **)piVar2[6],*(int *)*piVar1);
        FUN_005050d2((uint *)piVar2[6]);
        FUN_005050d2((uint *)*piVar1);
      }
    }
  }
  if (DAT_0052f748 == 0) {
    if (piVar2[4] == 0) {
      bVar7 = true;
      local_14 = piVar2 + 4;
    }
    if (piVar2[6] == 0) {
      bVar7 = true;
      local_18 = piVar2 + 6;
    }
    if (piVar2[7] == 0) {
      local_1c = piVar2 + 7;
    }
    if (bVar7) {
      iVar4 = FUN_004182ae(param_1,0x736e6420);
      bVar7 = true;
      if (iVar4 != 0) {
        piVar2 = *(int **)((int)param_1 + 0x1a);
        iVar4 = FUN_004eba1e(piVar2,local_14,local_18);
        bVar7 = iVar4 == 0;
        (**(code **)(*piVar2 + 8))(piVar2);
      }
      if (bVar7) {
        local_c[0] = (int *)0x0;
        iVar4 = FUN_004b0983(param_1[1],(int *)local_c,(int *)0x0,param_2);
        if (((iVar4 != 0) ||
            (iVar4 = FUN_004b185f(local_c[0],local_14,local_18,local_1c,(undefined1 *)0x0),
            iVar4 != 0)) && (DAT_0052f748 = -0x6c, iVar4 != -0x7ffbfffe)) {
          DAT_0052f748 = -0x32;
        }
        if (local_c[0] != (int *)0x0) {
          (**(code **)(*local_c[0] + 8))(local_c[0]);
        }
        return;
      }
      return;
    }
    return;
  }
  return;
}


