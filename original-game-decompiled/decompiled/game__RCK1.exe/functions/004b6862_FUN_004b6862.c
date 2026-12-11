
/* ==== FUN_004b6862 @ 004b6862 ==== 
 * signature: int __stdcall FUN_004b6862(int * param_1, int * param_2, int * param_3, undefined4 * param_4)
 * body: 004b6862-004b6a20
 */

int FUN_004b6862(int *param_1,int *param_2,int *param_3,undefined4 *param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int local_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int *local_30;
  int local_2c;
  int local_28;
  int local_24;
  int *local_20;
  int local_1c;
  int local_18;
  uint *local_14;
  int local_10;
  short *local_c;
  uint local_8;
  
  piVar3 = (int *)0x0;
  iVar1 = FUN_00507030(param_3,(int *)&DAT_00525240);
  if (iVar1 == 0) {
    iVar1 = FUN_00507030(param_3,(int *)&DAT_00525260);
    if (iVar1 == 0) {
      iVar1 = FUN_00507030(param_3,(int *)&DAT_00525280);
      if (iVar1 == 0) {
        return 0;
      }
      local_10 = 1;
    }
    else {
      local_10 = 2;
    }
  }
  else {
    local_10 = 0;
  }
  iVar1 = FUN_004b67de(param_1,&local_14,&local_8);
  if (iVar1 == 0) {
    local_c = (short *)FUN_005050ac((uint *)param_4[1]);
    if (0xf < local_8) {
      local_18 = 0;
      local_30 = (int *)(local_c + 1);
      do {
        piVar4 = (int *)(*local_14 + local_18);
        local_40 = *piVar4;
        iStack_3c = piVar4[1];
        iStack_38 = piVar4[2];
        iStack_34 = piVar4[3];
        local_20 = local_30;
        local_1c = 0;
        if (0 < *local_c) {
          local_24 = 0;
          do {
            iVar1 = FUN_00507030(&local_40,local_20);
            if (iVar1 != 0) {
              iVar1 = (**(code **)(*param_1 + 0x14))(param_1,3,&local_28,4,s_Speed_00529784);
              if (iVar1 != 0) goto LAB_004b69ec;
              uVar2 = FUN_005050ac((uint *)param_4[2]);
              piVar3 = (int *)(local_24 + uVar2);
              if ((*piVar3 == 0) || (piVar3[6] < local_28)) {
                iVar1 = FUN_00508000((int *)*param_4,param_2,param_3,&local_2c);
                if (iVar1 != 0) goto LAB_004b69ec;
                piVar4 = (int *)*piVar3;
                if (piVar4 != (int *)0x0) {
                  (**(code **)(*piVar4 + 8))(piVar4);
                }
                *piVar3 = local_2c;
                piVar3[1] = local_10;
                piVar3[2] = local_40;
                piVar3[3] = iStack_3c;
                piVar3[4] = iStack_38;
                piVar3[5] = iStack_34;
                piVar3[6] = local_28;
              }
            }
            local_1c = local_1c + 1;
            local_24 = local_24 + 0x1c;
            local_20 = local_20 + 4;
          } while (local_1c < *local_c);
        }
        local_18 = local_18 + 0x10;
        local_8 = local_8 - 0x10;
      } while (0xf < local_8);
    }
    iVar1 = 0;
LAB_004b69ec:
    if (piVar3 != (int *)0x0) {
      FUN_005050d2((uint *)param_4[2]);
    }
    FUN_005050d2((uint *)param_4[1]);
    FUN_0050472d(local_14);
  }
  return iVar1;
}


