
/* ==== FUN_0044f072 @ 0044f072 ==== 
 * signature: undefined __stdcall FUN_0044f072(short param_1, int * param_2, uint * param_3)
 * body: 0044f072-0044f2ed
 */

void FUN_0044f072(short param_1,int *param_2,uint *param_3)

{
  short sVar1;
  uint *puVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint *puVar6;
  uint **ppuVar7;
  uint local_60 [2];
  undefined4 local_58;
  undefined4 local_54;
  char local_50 [32];
  uint local_30 [2];
  uint local_28;
  uint local_24;
  int local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  int *local_c;
  short local_6;
  
  if (DAT_0052903c == (int *)0x0) {
    return;
  }
  local_c = (int *)FUN_0044e85d(param_1);
  if (local_c == (int *)0x0) {
    return;
  }
  uVar3 = FUN_00459283();
  puVar2 = param_3;
  local_24 = (uVar3 * 1000) / 0x3c;
  puVar6 = (uint *)0x0;
  switch(param_1) {
  case 2:
    local_18 = (int)*(short *)(DAT_0052e5d8 + 0x9fc);
    local_14 = (int)(short)*param_3;
    local_10 = (uint)*(short *)((int)param_3 + 2);
    (**(code **)(**(int **)(*DAT_0052903c + 0x4c) + 0x10))
              (*(int **)(*DAT_0052903c + 0x4c),&local_18);
    puVar6 = *(uint **)(*DAT_0052903c + 0x48);
    break;
  case 6:
    puVar6 = local_30;
    break;
  case 7:
    ppuVar7 = &param_3;
    piVar4 = *(int **)(*DAT_0052903c + 0x44);
    goto LAB_0044f186;
  case 8:
    puVar6 = &local_28;
    break;
  case 9:
    sVar1 = (short)*param_3;
    if (sVar1 < 0) {
      FUN_00456c38(-sVar1,(int *)local_60);
    }
    else {
      FUN_00456bf2(sVar1,(int *)local_60);
    }
    local_58 = *(undefined4 *)((int)puVar2 + 2);
    puVar6 = local_60;
    _strncpy(local_50,*(char **)((int)puVar2 + 6),0x20);
    local_54 = 0;
    local_6 = (short)*puVar2;
    break;
  case 10:
  case 0xd:
  case 0xe:
    puVar6 = param_3;
    break;
  case 0xb:
  case 0xc:
    piVar4 = *(int **)(*DAT_0052903c + 0x44);
    ppuVar7 = (uint **)param_3;
LAB_0044f186:
    (**(code **)(*piVar4 + 0x10))(piVar4,ppuVar7);
    puVar6 = *(uint **)(*DAT_0052903c + 0x40);
  }
  local_1c = *(undefined4 *)(*local_c + 0x14);
  *(int **)(*local_c + 0x14) = &local_20;
  local_20 = 0;
  if (0 < *(int *)(*local_c + 8)) {
    do {
      local_10 = CONCAT13(1,(undefined3)local_10);
      piVar4 = (int *)(local_20 * 0x16 + 0x18 + *local_c);
      if (*piVar4 != 0) {
        if (param_1 == 2) {
          if ((0 < *(int *)((int)piVar4 + 10)) &&
             ((((int)*(short *)(DAT_0052e5d8 + 0x9fc) != *(int *)((int)piVar4 + 10) ||
               ((int)(short)*param_3 != *(int *)((int)piVar4 + 0xe))) ||
              ((int)*(short *)((int)param_3 + 2) != *(int *)((int)piVar4 + 0x12)))))
          goto LAB_0044f27b;
        }
        else if (param_1 == 6) {
          FUN_00456be2((short *)param_3,local_30);
        }
        else if (param_1 == 7) {
          if ((0 < (int)*(uint **)((int)piVar4 + 10)) && (param_3 != *(uint **)((int)piVar4 + 10)))
          goto LAB_0044f27b;
        }
        else if (param_1 == 8) {
          uVar3 = local_24 - *(int *)((int)piVar4 + 0xe);
          if (uVar3 < *(uint *)((int)piVar4 + 10)) goto LAB_0044f27b;
          *(uint *)((int)piVar4 + 0xe) = local_24;
          local_28 = uVar3;
        }
        else if (param_1 == 9) {
          if ((*(short *)((int)piVar4 + 10) != 0) && (local_6 != *(short *)((int)piVar4 + 10)))
          goto LAB_0044f27b;
        }
        else if ((param_1 == 10) &&
                (iVar5 = FUN_00507030(param_2,*(int **)((int)piVar4 + 10)), iVar5 == 0)) {
LAB_0044f27b:
          local_10 = local_10 & 0xffffff;
        }
        if (local_10._3_1_ != '\0') {
          if ((char)piVar4[1] == '\0') {
            (**(code **)(*(int *)*piVar4 + 0xc))
                      ((int *)*piVar4,param_2,puVar6,*(undefined4 *)((int)piVar4 + 6));
          }
          else {
            (**(code **)(*(int *)*piVar4 + 0xc))((int *)*piVar4,param_1,puVar6);
          }
        }
        if (param_1 == 6) {
          FUN_0045672b((int *)local_30);
        }
      }
      local_20 = local_20 + 1;
    } while (local_20 < *(int *)(*local_c + 8));
  }
  *(int *)(*local_c + 0x14) = *(int *)(*(int *)(*local_c + 0x14) + 4);
  if (param_1 == 9) {
    FUN_0045672b((int *)local_60);
  }
  return;
}


