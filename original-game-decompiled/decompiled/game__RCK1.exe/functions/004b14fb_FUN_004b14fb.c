
/* ==== FUN_004b14fb @ 004b14fb ==== 
 * signature: int __stdcall FUN_004b14fb(int * param_1, undefined4 param_2, undefined4 param_3, int * param_4, undefined4 * param_5, undefined1 * param_6)
 * body: 004b14fb-004b177e
 */

int FUN_004b14fb(int *param_1,undefined4 param_2,undefined4 param_3,int *param_4,undefined4 *param_5
                ,undefined1 *param_6)

{
  short sVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined *puVar6;
  undefined4 uVar7;
  int **ppiVar8;
  undefined1 local_148 [264];
  undefined2 local_40 [2];
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;
  int local_28;
  int *local_24;
  int *local_20;
  int *local_1c;
  int *local_18;
  int *local_14;
  int *local_10;
  int *local_c;
  undefined2 local_6;
  
  iVar4 = 0;
  local_24 = (int *)0x0;
  local_10 = (int *)0x0;
  local_20 = (int *)0x0;
  local_1c = (int *)0x0;
  local_18 = (int *)0x0;
  local_14 = (int *)0x0;
  local_c = (int *)0x0;
  if (param_5 == (undefined4 *)0x0) {
    iVar4 = -0x7ffbffff;
    goto LAB_004b16fd;
  }
  ppiVar8 = &local_20;
  puVar6 = &DAT_00525190;
  piVar5 = (int *)&DAT_005250d0;
  piVar2 = (int *)FUN_0044f9a6();
  iVar3 = FUN_00508000(piVar2,piVar5,puVar6,(int *)ppiVar8);
  if (iVar3 == 0) {
    if (param_4 == (int *)0x0) {
      iVar3 = (**(code **)(*local_20 + 0xc))(local_20,param_5);
      if (iVar3 != 0) goto LAB_004b16fb;
    }
    else {
      (**(code **)(*param_4 + 4))(param_4);
      *param_5 = param_4;
    }
    if (param_6 == (undefined1 *)0x0) {
      param_6 = local_148;
    }
    iVar3 = FUN_004b26ea(param_3,1,param_2,&local_24,param_6);
    if (iVar3 == 0) {
      ppiVar8 = &local_10;
      uVar7 = param_2;
      piVar2 = (int *)FUN_0044f9a6();
      iVar3 = FUN_00508000(piVar2,param_1,uVar7,(int *)ppiVar8);
      if ((iVar3 == 0) && (iVar3 = (**(code **)(*local_10 + 0xc))(local_10,*param_5), iVar3 == 0)) {
        ppiVar8 = &local_1c;
        puVar6 = &DAT_00525130;
        piVar5 = (int *)&DAT_005250d0;
        piVar2 = (int *)FUN_0044f9a6();
        iVar3 = FUN_00508000(piVar2,piVar5,puVar6,(int *)ppiVar8);
        if ((iVar3 == 0) &&
           (iVar3 = (**(code **)(*local_1c + 0xc))(local_1c,param_6 + 1,&local_6), iVar3 == 0)) {
          local_40[0] = local_6;
          local_3c = 0;
          ppiVar8 = &local_18;
          local_30 = 0;
          local_38 = 1;
          local_34 = 0xffffffff;
          puVar6 = &DAT_00525170;
          piVar5 = (int *)&DAT_005250d0;
          piVar2 = (int *)FUN_0044f9a6();
          iVar3 = FUN_00508000(piVar2,piVar5,puVar6,(int *)ppiVar8);
          if ((iVar3 == 0) &&
             (iVar3 = (**(code **)(*local_18 + 0x24))(local_18,param_3,local_40,&local_14),
             iVar3 == 0)) {
            iVar3 = (**(code **)*local_14)(local_14,&DAT_00525010,&local_c);
            if (iVar3 == 0) {
              iVar3 = (**(code **)(*local_c + 0xc))(local_c,0,1);
              if (iVar3 == 0) {
                do {
                  iVar3 = (**(code **)(*local_c + 0x28))(local_c,&local_2c);
                  if (iVar3 == 0) {
                    iVar3 = (**(code **)(*local_c + 0x3c))(local_c,&local_28);
                  }
                  if ((iVar3 == -0x7ffbed20) || ((iVar3 == 0 && (local_28 != local_2c)))) {
                    sVar1 = FUN_004b72b5();
                    iVar3 = (int)sVar1;
                    if (iVar3 == 0) {
                      iVar3 = -0x7ffbed20;
                    }
                  }
                } while (iVar3 == -0x7ffbed20);
                iVar3 = (**(code **)(*local_c + 0x10))(local_c);
                if (iVar3 == 0) goto LAB_004b16e6;
              }
            }
            else {
LAB_004b16e6:
              iVar3 = (**(code **)(*local_24 + 0x38))(local_24,local_10,param_2);
              if (iVar3 == 0) goto LAB_004b16fd;
            }
          }
        }
      }
    }
  }
LAB_004b16fb:
  iVar4 = iVar3;
LAB_004b16fd:
  if (local_24 != (int *)0x0) {
    (**(code **)(*local_24 + 8))(local_24);
  }
  if (local_10 != (int *)0x0) {
    (**(code **)(*local_10 + 8))(local_10);
  }
  if (local_20 != (int *)0x0) {
    (**(code **)(*local_20 + 8))(local_20);
  }
  if (local_1c != (int *)0x0) {
    (**(code **)(*local_1c + 8))(local_1c);
  }
  if (local_18 != (int *)0x0) {
    (**(code **)(*local_18 + 8))(local_18);
  }
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))(local_c);
  }
  if (local_14 != (int *)0x0) {
    (**(code **)(*local_14 + 8))(local_14);
  }
  return iVar4;
}


