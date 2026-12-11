
/* ==== FUN_0042438e @ 0042438e ==== 
 * signature: short __stdcall FUN_0042438e(int param_1)
 * body: 0042438e-00424551
 */

short FUN_0042438e(int param_1)

{
  int *piVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint extraout_EAX;
  undefined4 local_30;
  int local_2c;
  undefined1 local_28 [24];
  undefined4 local_10;
  int *local_c;
  int local_8;
  
  FUN_00426567(param_1);
  sVar2 = FUN_004267b3(param_1,*(int *)(param_1 + 0x4a),4);
  iVar3 = FUN_0042645d(param_1,*(int *)(param_1 + 0x4a));
  FUN_0042658d(param_1);
  if (sVar2 != 0) {
    return sVar2;
  }
  FUN_004248d4(param_1,*(int *)(param_1 + 0x4a),&local_8);
  if ((local_8 == 0) && (*(int *)(iVar3 + 0x10) != 0)) {
    if ((*(byte *)(iVar3 + 0xc) & 0x20) != 0) {
      FUN_004279a5(param_1,*(int *)(param_1 + 0x4a),iVar3,'\x01');
    }
    local_8 = *(int *)(iVar3 + 0x10);
  }
  if (local_8 == 0) {
    uVar4 = FUN_00428b14(param_1,*(int *)(param_1 + 0x4a),(undefined4 *)(param_1 + 0x52));
    if (uVar4 == 0) {
      uVar4 = FUN_00428e5c((undefined4 *)(param_1 + 0x56),(undefined4 *)(param_1 + 0x5a));
      if ((uVar4 == 0) &&
         (uVar4 = FUN_00424843(param_1,*(int *)(param_1 + 0x4a),&local_30,&local_c,&local_10),
         uVar4 == 0)) {
        if (local_2c == 2) {
          uVar5 = FUN_004274a9(param_1,*(int *)(param_1 + 0x4a));
          puVar6 = (uint *)FUN_0050471d(uVar5,3);
          *(uint **)(param_1 + 0x5e) = puVar6;
          if (puVar6 == (uint *)0x0) {
            uVar4 = 0x80040002;
          }
          else {
            uVar4 = FUN_005050ac(puVar6);
            uVar4 = FUN_004236a9(param_1,*(int *)(param_1 + 0x4a),local_c,local_28,
                                 *(int **)(param_1 + 0x52),uVar4);
            FUN_005050d2(*(uint **)(param_1 + 0x5e));
            if (uVar4 == 0) {
              *(uint *)(param_1 + 0x62) = uVar5;
              return 0;
            }
          }
        }
        else {
          param_1 = FUN_00423517(local_c,(int)&local_30,local_10,*(int **)(param_1 + 0x52),
                                 *(int **)(param_1 + 0x56));
          uVar4 = extraout_EAX;
          if (extraout_EAX == 0) {
            *(undefined1 *)(param_1 + 0x6a) = 1;
            return 0;
          }
        }
      }
    }
  }
  else {
    uVar4 = FUN_004a9717(local_8,1,0,(undefined4 *)(param_1 + 0x52));
    if ((uVar4 == 0) &&
       (uVar4 = (**(code **)(**(int **)(param_1 + 0x52) + 0xc))(*(int **)(param_1 + 0x52),0,0),
       uVar4 == 0)) {
      return 0;
    }
  }
  piVar1 = *(int **)(param_1 + 0x52);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x52) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x56);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x56) = 0;
  }
  *(undefined4 *)(param_1 + 0x5a) = 0;
  if (*(uint **)(param_1 + 0x5e) != (uint *)0x0) {
    FUN_0050472d(*(uint **)(param_1 + 0x5e));
    *(undefined4 *)(param_1 + 0x5e) = 0;
  }
  *(undefined4 *)(param_1 + 0x62) = 0;
  *(undefined4 *)(param_1 + 0x66) = 0;
  *(undefined4 *)(param_1 + 0x4a) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x6a) = 0;
  sVar2 = FUN_004b6c2e(uVar4);
  return sVar2;
}


