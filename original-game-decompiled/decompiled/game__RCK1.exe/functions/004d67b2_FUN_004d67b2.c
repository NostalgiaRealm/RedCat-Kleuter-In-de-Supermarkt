
/* ==== FUN_004d67b2 @ 004d67b2 ==== 
 * signature: undefined __stdcall FUN_004d67b2(short param_1)
 * body: 004d67b2-004d68be
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004d67b2(short param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined *puVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  if (param_1 == 0) {
    if ((*(short *)(DAT_00537970 + 0x34) != DAT_005383d0) ||
       (*(short *)(DAT_00537970 + 0x36) != DAT_005383d2)) {
      FUN_004d625e(7,4);
      FUN_004d63bb(4,(void *)(DAT_00537970 + 0x34));
      FUN_004d62ef();
      _DAT_005383d0 = *(undefined4 *)(DAT_00537970 + 0x34);
    }
LAB_004d6823:
    if (*(short *)(DAT_00537970 + 0x38) != DAT_005383d4) {
      FUN_004d625e(8,2);
      FUN_004d63bb(2,(void *)(DAT_00537970 + 0x38));
      FUN_004d62ef();
      DAT_005383d4 = *(short *)(DAT_00537970 + 0x38);
    }
    uVar6 = 0x13;
    puVar1 = (undefined4 *)(DAT_00537970 + 0x3a);
    uVar5 = 9;
    puVar3 = &DAT_005383b0;
    piVar4 = DAT_005383c4;
  }
  else {
    if (param_1 == 1) goto LAB_004d6823;
    if (param_1 != 2) {
      if (param_1 != 4) {
        return;
      }
      uVar6 = 0x14;
      uVar5 = 10;
      puVar3 = &DAT_005383b8;
      piVar2 = *(int **)(DAT_00537970 + 0x3e);
      puVar1 = (undefined4 *)(DAT_00537970 + 0x28);
      piVar4 = DAT_005383c8;
      goto LAB_004d687f;
    }
    uVar6 = 0x12;
    puVar1 = (undefined4 *)(DAT_00537970 + 0x20);
    uVar5 = 2;
    puVar3 = &DAT_005383a8;
    piVar4 = DAT_005383c0;
  }
  piVar2 = (int *)*puVar1;
LAB_004d687f:
  FUN_004d68bf(puVar1,piVar2,puVar3,piVar4,uVar5,uVar6);
  return;
}


