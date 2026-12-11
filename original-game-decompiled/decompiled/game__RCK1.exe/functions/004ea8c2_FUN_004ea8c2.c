
/* ==== FUN_004ea8c2 @ 004ea8c2 ==== 
 * signature: uint * __stdcall FUN_004ea8c2(undefined4 param_1, int param_2, undefined2 * param_3)
 * body: 004ea8c2-004eaafd
 */

uint * FUN_004ea8c2(undefined4 param_1,int param_2,undefined2 *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 unaff_EBP;
  int *piVar6;
  undefined *puVar7;
  uint uVar8;
  int **ppiVar9;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int *local_24;
  int *local_20;
  int *local_1c;
  int *local_18;
  uint *local_14;
  int *local_10;
  int *local_c;
  undefined2 local_8;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  iVar5 = 0;
  local_14 = (uint *)0x0;
  local_10 = (int *)0x0;
  local_24 = (int *)0x0;
  local_c = (int *)0x0;
  local_20 = (int *)0x0;
  local_1c = (int *)0x0;
  local_18 = (int *)0x0;
  uVar1 = FUN_004200d2(param_1,&local_6);
  if ((char)uVar1 == '\0') {
    iVar5 = -0x7ffbfffe;
  }
  if (iVar5 == 0) {
    uVar8 = 1;
    uVar2 = FUN_004ea69a(param_1);
    local_14 = (uint *)FUN_0050471d(uVar2,uVar8);
  }
  if (local_14 == (uint *)0x0) {
    iVar5 = -0x7ffbfffe;
  }
  if (iVar5 == 0) {
    ppiVar9 = &local_1c;
    puVar7 = &DAT_005251a0;
    piVar6 = (int *)&DAT_005250d0;
    piVar3 = (int *)FUN_0044f9a6();
    iVar5 = FUN_00508000(piVar3,piVar6,puVar7,(int *)ppiVar9);
  }
  if (iVar5 == 0) {
    iVar4 = FUN_004b0983(param_1,(int *)&local_20,(int *)0x0,(undefined4 *)0x0);
    iVar5 = 0;
    if (iVar4 != 0) {
      iVar5 = FUN_004b0bc7(param_1,(int *)&local_20,(int *)0x0);
    }
  }
  local_44 = 0xd28c804;
  uStack_40 = 0x11d01ad0;
  uStack_3c = 0x50029a4;
  uStack_38 = 0x1058e802;
  local_34 = 0xd28ad06;
  uStack_30 = 0x11d01ad0;
  uStack_2c = 0x50029a4;
  uStack_28 = 0x1058e802;
  if (iVar5 == 0) {
    iVar5 = FUN_004b26ea(local_20,2,&local_44,&local_24,(undefined1 *)0x0);
    if (iVar5 == 0) {
      iVar5 = FUN_004b288b(2,&local_44,local_24,&local_c,param_2);
      goto LAB_004ea9ae;
    }
LAB_004ea9ce:
    if (iVar5 != 0) goto LAB_004ea9f7;
    iVar5 = (**(code **)(*local_10 + 0xc))(local_10,2,0);
  }
  else {
LAB_004ea9ae:
    if (iVar5 == 0) {
      iVar5 = (**(code **)(*local_1c + 0x10))(local_1c,local_14,0,0,1,1,&local_10);
      goto LAB_004ea9ce;
    }
  }
  if (iVar5 == 0) {
    iVar5 = (**(code **)(*local_c + 0x30))(local_c,local_10);
  }
LAB_004ea9f7:
  if (iVar5 == -0x7ffbffaf) {
    iVar5 = (**(code **)(*local_c + 0x30))(local_c,local_10);
  }
  if (param_3 != (undefined2 *)0x0) {
    if (iVar5 == 0) {
      ppiVar9 = &local_18;
      puVar7 = &DAT_00525130;
      piVar6 = (int *)&DAT_005250d0;
      piVar3 = (int *)FUN_0044f9a6();
      iVar5 = FUN_00508000(piVar3,piVar6,puVar7,(int *)ppiVar9);
      if (iVar5 == 0) {
        iVar5 = (**(code **)(*local_18 + 0xc))(local_18,param_2,&local_8);
      }
    }
    if (iVar5 == 0) {
      *(undefined4 *)(param_3 + 2) = 0;
      *param_3 = local_8;
      *(undefined4 *)(param_3 + 8) = 0;
      *(undefined4 *)(param_3 + 4) = 1;
      *(undefined4 *)(param_3 + 6) = 0xffffffff;
    }
  }
  if (local_20 != (int *)0x0) {
    (**(code **)(*local_20 + 8))(local_20);
  }
  if (local_10 != (int *)0x0) {
    (**(code **)(*local_10 + 8))(local_10);
  }
  if (local_24 != (int *)0x0) {
    (**(code **)(*local_24 + 8))(local_24);
  }
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))(local_c);
  }
  if (local_1c != (int *)0x0) {
    (**(code **)(*local_1c + 8))(local_1c);
  }
  if (local_18 != (int *)0x0) {
    (**(code **)(*local_18 + 8))(local_18);
  }
  FUN_00420028(param_1,local_6);
  if (iVar5 != 0) {
    FUN_0050472d(local_14);
    local_14 = (uint *)0x0;
  }
  return local_14;
}


