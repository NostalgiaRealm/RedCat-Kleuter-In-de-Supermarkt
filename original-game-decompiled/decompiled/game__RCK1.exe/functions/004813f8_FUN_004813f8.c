
/* ==== FUN_004813f8 @ 004813f8 ==== 
 * signature: undefined4 __stdcall FUN_004813f8(short param_1, undefined4 param_2, undefined2 param_3)
 * body: 004813f8-00481707
 */

/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined4 FUN_004813f8(short param_1,undefined4 param_2,undefined2 param_3)

{
  undefined1 uVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puStack_8;
  
  DAT_00535dac = 0xffffffff;
  DAT_00535d8a = 0;
  DAT_00535d86 = param_1;
  puStack_8 = &DAT_00535a58;
  uVar1 = 1;
  if (param_1 == 2) {
    if (DAT_00535da4 != (code *)0x0) goto LAB_00481568;
    DAT_00535d86 = 0;
  }
  else {
    if (param_1 == 7) {
      DAT_00535d86 = 0;
      goto LAB_004814dd;
    }
    cVar4 = '\x01';
    if (DAT_00535cfe <= DAT_00535d02 + 8) {
      uVar5 = FUN_0048317b(8);
      cVar4 = (char)uVar5;
    }
    if (cVar4 != '\0') {
      puVar6 = (undefined4 *)(*DAT_00535cfa + DAT_00535d02);
      *puVar6 = DAT_00535d06;
      puVar6[1] = DAT_00535d0a;
      DAT_00535d02 = DAT_00535d02 + 8;
    }
    DAT_00535d06 = 4;
    DAT_00535d0a = 0;
    DAT_00535db0 = param_2;
    DAT_00535db4 = param_3;
  }
LAB_004815cf:
  FUN_004811f1(DAT_00535d86,uVar1);
LAB_004814dd:
  uVar1 = 0;
  if ((DAT_00535d86 == 0) || (DAT_00535d86 < 8)) {
    cVar4 = (*DAT_00535d98)();
    piVar3 = DAT_00535d6e;
    iVar2 = DAT_00535d12;
    if (cVar4 == '\0') {
      DAT_00535d88 = DAT_00535d86;
      do {
        DAT_00535d84 = *(byte *)(*piVar3 + DAT_00535d6a);
        DAT_00535d6a = DAT_00535d6a + 1;
        (**(code **)(iVar2 + (uint)DAT_00535d84 * 4))();
      } while (DAT_00535d86 == 0);
    }
LAB_00481568:
    puVar6 = (undefined4 *)(int)DAT_00535d86;
    if (puVar6 == (undefined4 *)0x2) {
      DAT_00535dac = 0xffffffff;
      if (DAT_00535d88 == 4) {
        DAT_00535d86 = 4;
        FUN_004811f1(4,uVar1);
        goto LAB_004814dd;
      }
      DAT_00535d86 = 0;
      if (DAT_00535d88 != 5) goto LAB_004815cf;
      FUN_004811f1(5,uVar1);
      goto LAB_004814dd;
    }
    if (puVar6 == (undefined4 *)0x3) goto LAB_004816f0;
    if ((int)puVar6 < 4) goto LAB_0048169f;
    if ((int)puVar6 < 7) goto LAB_004814dd;
    if (puVar6 == (undefined4 *)0x7) {
      puVar6 = (undefined4 *)CONCAT22(0x53,DAT_00535d88);
      DAT_00535d86 = DAT_00535d88;
      if (DAT_00535d6e == (int *)0x0) goto LAB_004816f0;
      goto LAB_004814dd;
    }
    if (puVar6 == (undefined4 *)0x8) {
      if (DAT_00535da4 != (code *)0x0) {
        (*DAT_00535da4)(8,DAT_00535d6e,CONCAT22(0x53,DAT_00535d72),DAT_00535dac);
      }
      if (DAT_00535d94 != (code *)0x0) {
        (*DAT_00535d94)();
      }
      goto LAB_0048166d;
    }
  }
  else {
LAB_0048166d:
    if ((*(byte *)(*DAT_00535d6e + 0x27) & 8) != 0) {
      DAT_00535d86 = 1;
    }
    FUN_004831db();
    DAT_00535d06 = 2;
    DAT_00535d0a = 0;
  }
LAB_0048169f:
  DAT_00535dac = 0xffffffff;
  if ((DAT_00535da4 != (code *)0x0) && (DAT_00535d88 != 0)) {
    (*DAT_00535da4)(1,DAT_00535d6e,CONCAT22(0x53,DAT_00535d72),0xffffffff);
  }
  FUN_00483215();
  puVar6 = puStack_8;
  if (DAT_00535d83 != '\0') {
LAB_004816f0:
    return CONCAT31((int3)(CONCAT22((short)((uint)puVar6 >> 0x10),DAT_00535d86 + -10) >> 8),
                    '\x01' - ((short)(DAT_00535d86 + -10) == 0));
  }
  goto LAB_004814dd;
}


