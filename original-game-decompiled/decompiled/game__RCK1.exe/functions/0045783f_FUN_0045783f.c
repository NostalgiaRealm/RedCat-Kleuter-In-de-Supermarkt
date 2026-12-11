
/* ==== FUN_0045783f @ 0045783f ==== 
 * signature: undefined * __stdcall FUN_0045783f(uint param_1)
 * body: 0045783f-00457984
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0045783f(uint param_1)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  ushort uVar4;
  int iVar6;
  ushort uVar5;
  
  uVar5 = 0;
  uVar4 = 0;
  iVar6 = 0;
  if ((param_1 & 0x100) != 0) {
    if ((*DAT_005387b4 == 0) && (iVar2 = *DAT_005387e4, iVar2 != 0)) {
      iVar1 = FUN_004feee0();
      if (iVar1 == iVar2) {
        *DAT_005387e4 = 0;
      }
    }
    iVar2 = *DAT_005387e4;
    if ((iVar2 != 0) && (iVar6 = iVar2, *DAT_005387b4 == iVar2)) {
      iVar6 = 0;
      *DAT_005387e4 = 0;
      *DAT_005387b4 = 0;
    }
    uVar4 = uVar5;
    if (iVar6 == 0) {
      iVar2 = *DAT_005387b4;
      if (iVar2 != 0) {
        if (*(char *)(iVar2 + 0x6e) == '\0') {
          *DAT_005387b4 = 0;
          iVar6 = 0;
        }
        else {
          uVar4 = 1;
          iVar6 = iVar2;
        }
      }
      if (iVar6 == 0) {
        DAT_0053832e = DAT_0053832e & 0xfeff;
        goto LAB_004578de;
      }
    }
    DAT_005341be = 8;
  }
LAB_004578de:
  if ((iVar6 == 0) && ((param_1 & 0x40) != 0)) {
    iVar6 = *DAT_00538784;
    if (iVar6 != 0) {
      do {
        if ((*(char *)(iVar6 + 0x6e) != '\0') &&
           ((*(byte *)(**(int **)(iVar6 + 0x82) + 0x15) & 1) != 0)) {
          iVar2 = FUN_00457831(iVar6);
          if (iVar2 != 0) break;
        }
        iVar6 = *(int *)(iVar6 + 0x90);
      } while (iVar6 != 0);
      if (iVar6 != 0) {
        DAT_005341be = 6;
        goto LAB_00457934;
      }
    }
    DAT_0053832e = DAT_0053832e & 0xffbf;
  }
LAB_00457934:
  if (iVar6 == 0) {
    puVar3 = (undefined *)0x0;
  }
  else {
    _DAT_005341b8 = 0;
    _DAT_005341bc = 2;
    _DAT_005341c4 = *DAT_00538708;
    _DAT_005341cc = DAT_00538324 | uVar4;
    _DAT_005341c8 = DAT_00538328;
    puVar3 = &DAT_005341b8;
    DAT_005341c0 = iVar6;
  }
  return puVar3;
}


