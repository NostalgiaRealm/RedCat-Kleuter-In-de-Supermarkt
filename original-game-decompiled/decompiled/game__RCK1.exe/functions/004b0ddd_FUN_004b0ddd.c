
/* ==== FUN_004b0ddd @ 004b0ddd ==== 
 * signature: undefined4 __stdcall FUN_004b0ddd(uint param_1)
 * body: 004b0ddd-004b1069
 */

undefined4 FUN_004b0ddd(uint param_1)

{
  bool bVar1;
  char cVar2;
  undefined3 extraout_var;
  int *piVar3;
  uint uVar4;
  size_t sVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  undefined *puVar10;
  int **ppiVar11;
  byte local_36c;
  undefined1 local_36b [263];
  undefined1 local_264;
  undefined1 local_263 [263];
  int local_15c;
  short local_158;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int local_24;
  int *local_20;
  int *local_1c;
  int *local_18;
  int *local_14;
  int *local_10;
  int *local_c;
  short local_8;
  short local_6;
  
  uVar7 = 0;
  iVar8 = 0;
  local_14 = (int *)0x0;
  local_1c = (int *)0x0;
  local_18 = (int *)0x0;
  local_10 = (int *)0x0;
  local_c = (int *)0x0;
  local_20 = (int *)FUN_00417827(param_1);
  bVar1 = FUN_00417985(param_1,6);
  if (CONCAT31(extraout_var,bVar1) == 0) {
LAB_004b0fff:
    uVar7 = 1;
  }
  else {
    local_44 = 0xd28c804;
    uStack_40 = 0x11d01ad0;
    uStack_3c = 0x50029a4;
    uStack_38 = 0x1058e802;
    local_34 = 0xd28ad06;
    uStack_30 = 0x11d01ad0;
    uStack_2c = 0x50029a4;
    uStack_28 = 0x1058e802;
    ppiVar11 = &local_14;
    puVar10 = &DAT_00525130;
    piVar9 = (int *)&DAT_005250d0;
    piVar3 = (int *)FUN_0044f9a6();
    iVar8 = FUN_00508000(piVar3,piVar9,puVar10,(int *)ppiVar11);
    if (iVar8 != 0) goto LAB_004b1004;
    ppiVar11 = &local_1c;
    puVar10 = &DAT_00525170;
    piVar9 = (int *)&DAT_005250d0;
    piVar3 = (int *)FUN_0044f9a6();
    iVar8 = FUN_00508000(piVar3,piVar9,puVar10,(int *)ppiVar11);
    if (iVar8 != 0) goto LAB_004b1004;
    ppiVar11 = &local_18;
    puVar10 = &DAT_00525160;
    piVar9 = (int *)&DAT_005250d0;
    piVar3 = (int *)FUN_0044f9a6();
    iVar8 = FUN_00508000(piVar3,piVar9,puVar10,(int *)ppiVar11);
    if (iVar8 != 0) goto LAB_004b1004;
    cVar2 = FUN_0041532a(local_20);
    if (cVar2 == '\0') {
      sVar5 = FUN_0041581b(local_20,0x10,&local_264,0x104);
      if (sVar5 == 0) {
        FUN_004b9df2(s_kMoaCfFormat_snd_0052867c,&local_264,0x104);
      }
      iVar8 = (**(code **)(*local_14 + 0xc))(local_14,local_263,&local_6);
    }
    else {
      uVar4 = FUN_00415554(local_20,param_1,&local_15c);
      if ((short)uVar4 != 0) goto LAB_004b0fff;
      if (local_158 == 4) {
        FUN_004bb157(&local_15c,&local_36c,0x104);
      }
      else {
        FUN_004ba899(&local_15c,&local_36c,0x104);
      }
      iVar8 = (**(code **)(*local_14 + 0x1c))(local_14,local_36b,0xffffffff,1,&local_24,&local_6);
      if (local_24 == 0) {
        uVar4 = FUN_004bb218(&local_15c);
        if (uVar4 == 0) {
          uVar7 = 1;
          iVar8 = 0;
        }
        else {
          iVar8 = 1;
        }
        goto LAB_004b1004;
      }
    }
    if ((iVar8 == 0) &&
       (iVar8 = (**(code **)(*local_18 + 0x10))(local_18,0,2,&local_44,&local_10), iVar8 == 0)) {
      iVar6 = (**(code **)(*local_10 + 0xc))(local_10,1,&local_c,0);
      while (iVar6 == 0) {
        iVar8 = (**(code **)(*local_c + 0x10))(local_c,&local_8,0);
        if (iVar8 == 0) {
          if (local_8 == local_6) goto LAB_004b0fff;
          (**(code **)(*local_c + 8))(local_c);
          local_c = (int *)0x0;
        }
        iVar6 = (**(code **)(*local_10 + 0xc))(local_10,1,&local_c,0);
      }
    }
  }
LAB_004b1004:
  if (local_1c != (int *)0x0) {
    (**(code **)(*local_1c + 8))(local_1c);
  }
  if (local_14 != (int *)0x0) {
    (**(code **)(*local_14 + 8))(local_14);
  }
  if (local_18 != (int *)0x0) {
    (**(code **)(*local_18 + 8))(local_18);
  }
  if (local_10 != (int *)0x0) {
    (**(code **)(*local_10 + 8))(local_10);
  }
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))(local_c);
  }
  if (iVar8 != 0) {
    uVar7 = 0;
  }
  return uVar7;
}


