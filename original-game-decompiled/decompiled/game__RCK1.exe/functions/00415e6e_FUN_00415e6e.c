
/* ==== FUN_00415e6e @ 00415e6e ==== 
 * signature: undefined4 __stdcall FUN_00415e6e(undefined4 param_1)
 * body: 00415e6e-00416006
 */

uint FUN_00415e6e(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  
  DAT_0052f748 = 0;
  iVar7 = (short)param_1 * 0x18;
  iVar5 = *(short *)(*(int *)*DAT_0052e5d8 + 8 + iVar7) * 0x168 + *DAT_0052b1c0;
  piVar1 = *(int **)(iVar5 + -0x14c);
  iVar4 = *piVar1;
  if ((param_1 < 0x10000) || (iVar8 = (int)param_1._2_2_, *(int *)(iVar4 + 8) <= iVar8)) {
LAB_00415ffe:
    uVar3 = (uint)piVar1 & 0xffffff00;
  }
  else {
    if (0 < *(short *)(iVar4 + 0x1c + iVar8 * 2)) {
      DAT_0052f748 = 0;
      return CONCAT31((int3)((uint)piVar1 >> 8),1);
    }
    sVar6 = *(short *)(iVar4 + 0x18);
    if (sVar6 < 1) {
      sVar6 = *(short *)(iVar4 + 0x1a);
      FUN_005050d2(*(uint **)(iVar5 + -0x150));
      FUN_004fd386(*(uint **)(*(short *)(*(int *)*DAT_0052e5d8 + 8 + iVar7) * 0x168 + -0x150 +
                             *DAT_0052b1c0),sVar6 + 1);
      DAT_0052f748 = DAT_0052c568;
      FUN_005050ac(*(uint **)(*(short *)(*(int *)*DAT_0052e5d8 + 8 + iVar7) * 0x168 + -0x150 +
                             *DAT_0052b1c0));
      iVar4 = *(short *)(*(int *)*DAT_0052e5d8 + 8 + iVar7) * 0x168 + *DAT_0052b1c0;
      piVar1 = (int *)(**(int **)(iVar4 + -0x150) + 0x40);
      *(int **)(iVar4 + -0x154) = piVar1;
      if (DAT_0052f748 != 0) goto LAB_00415ffe;
      iVar4 = **(int **)(*(short *)(*(int *)*DAT_0052e5d8 + 8 + iVar7) * 0x168 + -0x14c +
                        *DAT_0052b1c0);
      *(short *)(iVar4 + 0x1a) = sVar6 + 1;
    }
    else {
      *(undefined2 *)(iVar4 + 0x18) = *(undefined2 *)(sVar6 * 0x40 + 8 + *(int *)(iVar5 + -0x154));
    }
    iVar5 = *(int *)(*(short *)(*(int *)*DAT_0052e5d8 + 8 + iVar7) * 0x168 + -0x154 + *DAT_0052b1c0)
    ;
    *(short *)(iVar4 + 0x1c + iVar8 * 2) = sVar6;
    uVar2 = FUN_00415e54((void *)(sVar6 * 0x40 + iVar5));
    uVar3 = CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  return uVar3;
}


