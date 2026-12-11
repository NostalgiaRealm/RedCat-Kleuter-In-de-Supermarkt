
/* ==== FUN_004811f1 @ 004811f1 ==== 
 * signature: undefined __stdcall FUN_004811f1(undefined2 param_1, undefined1 param_2)
 * body: 004811f1-004813f7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004811f1(undefined2 param_1,undefined1 param_2)

{
  undefined4 uVar1;
  short sVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  short sVar10;
  short sVar11;
  undefined4 *puVar12;
  
  if (DAT_00535d44 != *(short *)(*DAT_00535db0 + 0x14)) {
    FUN_00483b0c(*(short *)(*DAT_00535db0 + 0x14));
  }
  iVar9 = DAT_00535d02;
  uVar4 = DAT_00535d0a & 0x80000000;
  sVar2 = (short)DAT_00535d0a;
  iVar5 = DAT_00535d02 + (short)DAT_00535d0a * -8;
  iVar8 = DAT_00535db4 * 0x2a + *(int *)(*DAT_00535db0 + 0x4a) + *DAT_00535db0;
  sVar10 = *(short *)(iVar8 + 0x12);
  uVar1 = *(undefined4 *)(iVar8 + 8);
  sVar11 = *(short *)(iVar8 + 0xc) - (short)DAT_00535d0a;
  if (0 < sVar11) {
    iVar8 = sVar11 * 8;
    cVar3 = '\x01';
    if (DAT_00535cfe <= iVar8 + DAT_00535d02) {
      uVar6 = FUN_0048317b(iVar8);
      cVar3 = (char)uVar6;
    }
    if (cVar3 == '\0') {
      return;
    }
    DAT_00535d02 = DAT_00535d02 + iVar8;
    puVar7 = (undefined4 *)(*DAT_00535cfa + iVar9);
    if (0 < sVar11) {
      do {
        sVar11 = sVar11 + -1;
        *puVar7 = 2;
        puVar7[1] = 0;
        puVar7 = puVar7 + 2;
      } while (sVar11 != 0);
    }
  }
  iVar8 = DAT_00535d02;
  iVar9 = sVar10 * 8;
  cVar3 = '\x01';
  if (DAT_00535cfe <= iVar9 + DAT_00535d02 + 0x26) {
    uVar6 = FUN_0048317b(iVar9 + 0x26);
    cVar3 = (char)uVar6;
  }
  if (cVar3 != '\0') {
    DAT_00535d02 = DAT_00535d02 + iVar9;
    puVar7 = (undefined4 *)(*DAT_00535cfa + iVar8);
    DAT_00535d5e = DAT_00535d02;
    for (; DAT_00535d02 = DAT_00535d5e, 0 < sVar10; sVar10 = sVar10 + -1) {
      *puVar7 = 2;
      puVar7[1] = 0;
      puVar7 = puVar7 + 2;
      DAT_00535d5e = DAT_00535d02;
    }
    DAT_00535d7c = param_1;
    DAT_00535d83 = param_2;
    puVar7 = &DAT_00535d5e;
    puVar12 = (undefined4 *)(*DAT_00535cfa + DAT_00535d5e);
    for (iVar9 = 9; iVar9 != 0; iVar9 = iVar9 + -1) {
      *puVar12 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar12 = puVar12 + 1;
    }
    *(undefined2 *)puVar12 = *(undefined2 *)puVar7;
    DAT_00535d02 = DAT_00535d02 + 0x26;
    *(int *)(*DAT_00535db0 + 4) = *(int *)(*DAT_00535db0 + 4) + 1;
    DAT_00535d66 = iVar8;
    DAT_00535d6e = DAT_00535db0;
    DAT_00535d72 = DAT_00535db4;
    DAT_00535d74 = DAT_00535d44;
    DAT_00535d78 = DAT_00535db8;
    _DAT_00535d7e = *(undefined4 *)(*DAT_00535db0 + 0x26);
    DAT_00535d76 = sVar2;
    _DAT_00535d62 = iVar5;
    DAT_00535d6a = uVar1;
    DAT_00535d82 = '\x01' - (uVar4 == 0);
  }
  return;
}


