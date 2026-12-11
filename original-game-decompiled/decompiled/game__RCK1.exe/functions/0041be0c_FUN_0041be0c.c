
/* ==== FUN_0041be0c @ 0041be0c ==== 
 * signature: undefined __stdcall FUN_0041be0c(undefined4 * param_1)
 * body: 0041be0c-0041c158
 */

void FUN_0041be0c(undefined4 *param_1)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  size_t sVar4;
  int iVar5;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  byte local_124;
  char local_123 [263];
  int local_1c;
  int *local_18;
  int local_14;
  int local_10;
  undefined4 *local_c;
  int local_8;
  
  piVar1 = (int *)*param_1;
  local_c = *(undefined4 **)((int)param_1 + 10);
  local_1c = 0;
  FUN_00417eda(param_1,0x11);
  FUN_004187d2(piVar1,param_1[1]);
  cVar2 = FUN_0041532a(piVar1);
  if (cVar2 == '\0') {
    local_18 = (int *)0x0;
    local_8 = 0;
    local_14 = 0;
    sVar4 = FUN_0041581b(piVar1,0x10,&local_124,0x106);
    if (0 < (int)sVar4) {
      local_18 = (int *)0x1;
    }
    iVar5 = FUN_004e9a49(0,0x6564694d,&local_10);
    if ((local_18 == (int *)0x0) || (iVar5 < 1)) {
      FUN_004b9df2(s_kMoaCfFormat_WAVE_00528668,&local_124,0x104);
      if (local_124 == 0xff) {
        sVar4 = _strlen(local_123);
      }
      else {
        sVar4 = (size_t)local_124;
      }
      FUN_00415867(piVar1,0x10,&local_124,sVar4 + 2);
    }
    else {
      FUN_004e9a49(local_c,0x6564694d,&local_10);
    }
    local_8 = FUN_00504b9c(local_c,1);
    if (local_8 != 0) {
      FUN_004156aa(piVar1,local_8);
      local_8 = 0;
      iVar5 = FUN_004e9a49(0,0x736e6448,&local_10);
      if (0 < iVar5) {
        FUN_004e9a49(local_c,0x736e6448,&local_10);
        iVar5 = FUN_00504b9c(local_c,1);
        if (iVar5 == 0) {
          DAT_0052f748 = -0x6c;
          local_8 = 0;
          goto LAB_0041c0f5;
        }
        piVar1[4] = iVar5;
        local_8 = 0;
      }
      iVar5 = FUN_004e9a49(0,0x736e6453,&local_10);
      if (0 < iVar5) {
        FUN_004e9a49(local_c,0x736e6453,&local_10);
        iVar5 = FUN_00504b9c(local_c,1);
        if (iVar5 == 0) {
          DAT_0052f748 = -0x6c;
          local_8 = 0;
          goto LAB_0041c0f5;
        }
        piVar1[6] = iVar5;
        local_8 = 0;
      }
      iVar5 = FUN_004e9a49(0,0x63757074,&local_10);
      if (0 < iVar5) {
        FUN_004e9a49(local_c,0x63757074,&local_10);
        iVar5 = FUN_00504b9c(local_c,1);
        if (iVar5 == 0) {
          DAT_0052f748 = -0x6c;
          local_14 = 0;
          goto LAB_0041c0f5;
        }
        piVar1[7] = iVar5;
        local_14 = 0;
      }
      if (piVar1[4] == 0) {
        local_18 = (int *)0x0;
        local_1c = FUN_004b0983(param_1[1],(int *)&local_18,(int *)0x0,(undefined4 *)0x0);
        if (((local_1c != 0) ||
            (local_1c = FUN_004b1a15((int)local_18,piVar1 + 4,(undefined4 *)0x0,&local_14,
                                     (undefined1 *)0x0), local_1c != 0)) ||
           ((bVar3 = FUN_004ea647(param_1[1]), CONCAT31(extraout_var,bVar3) == 0 &&
            (local_1c = FUN_004b185f(local_18,(undefined4 *)0x0,&local_8,(undefined4 *)0x0,
                                     (undefined1 *)0x0), local_1c != 0)))) goto LAB_0041c0f5;
        if (local_8 != 0) {
          if ((uint *)piVar1[6] != (uint *)0x0) {
            FUN_0050472d((uint *)piVar1[6]);
          }
          piVar1[6] = local_8;
          local_8 = 0;
        }
        if (local_14 != 0) {
          if ((uint *)piVar1[7] != (uint *)0x0) {
            FUN_0050472d((uint *)piVar1[7]);
          }
          piVar1[7] = local_14;
          local_14 = 0;
        }
        (**(code **)(*local_18 + 8))(local_18);
      }
      bVar3 = FUN_004ea647(param_1[1]);
      if (CONCAT31(extraout_var_00,bVar3) == 0) {
        FUN_004156aa(piVar1,0);
        *(byte *)((int)piVar1 + 0xd) = *(byte *)((int)piVar1 + 0xd) | 8;
      }
      goto LAB_0041c0d5;
    }
    DAT_0052f748 = -0x6c;
    local_8 = 0;
  }
  else {
LAB_0041c0d5:
    iVar5 = FUN_004e9a49(0,0x56574349,&local_10);
    FUN_0041b12e(param_1[1],iVar5 < 1,0);
  }
LAB_0041c0f5:
  if (local_1c == 0) {
LAB_0041c10e:
    if (DAT_0052f748 == 0) goto LAB_0041c147;
  }
  else if (DAT_0052f748 == 0) {
    DAT_0052f748 = -0x6c;
    goto LAB_0041c10e;
  }
  if ((uint *)piVar1[4] != (uint *)0x0) {
    FUN_0050472d((uint *)piVar1[4]);
  }
  if ((uint *)piVar1[6] != (uint *)0x0) {
    FUN_0050472d((uint *)piVar1[6]);
  }
  if ((uint *)piVar1[7] != (uint *)0x0) {
    FUN_0050472d((uint *)piVar1[7]);
  }
  FUN_00416007(param_1[1]);
LAB_0041c147:
  FUN_00435af9(&local_c);
  return;
}


