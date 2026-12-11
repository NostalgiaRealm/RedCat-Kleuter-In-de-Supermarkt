
/* ==== FUN_004829c7 @ 004829c7 ==== 
 * signature: ushort * __stdcall FUN_004829c7(short param_1, char param_2, char param_3)
 * body: 004829c7-00482b5f
 */

ushort * FUN_004829c7(short param_1,char param_2,char param_3)

{
  int iVar1;
  int iVar2;
  ushort uVar3;
  int iVar4;
  undefined4 *puVar5;
  short *psVar6;
  short sVar7;
  uint *puVar8;
  char cVar9;
  ushort *puVar10;
  
  if (DAT_00535d78 != (uint *)0x0) {
    puVar10 = (ushort *)0x0;
    cVar9 = '\0';
    uVar3 = FUN_00482d28(param_1);
    puVar10 = FUN_004731d9(DAT_00535d78,uVar3,cVar9,puVar10);
    if (puVar10 != (ushort *)0x0) {
      return puVar10;
    }
  }
  puVar5 = &DAT_00535d5e;
  if (param_3 == '\0') {
    puVar5 = (undefined4 *)(*DAT_00535cfa + DAT_00535d5e);
  }
  if ((int *)puVar5[4] != (int *)0x0) {
    iVar2 = *(int *)puVar5[4];
    iVar4 = *(short *)(puVar5 + 5) * 0x2a + *(int *)(iVar2 + 0x4a);
    iVar1 = iVar4 + iVar2;
    psVar6 = (short *)(*(int *)(iVar4 + 0x14 + iVar2) + iVar2);
    puVar10 = (ushort *)(*DAT_00535cfa + puVar5[2]);
    for (sVar7 = *(short *)(iVar4 + 0x12 + iVar2); 0 < sVar7; sVar7 = sVar7 + -1) {
      if (*psVar6 == param_1) {
        return puVar10;
      }
      psVar6 = psVar6 + 1;
      puVar10 = puVar10 + 4;
    }
    puVar10 = (ushort *)(*DAT_00535cfa + puVar5[1]);
    psVar6 = (short *)(*(int *)(iVar1 + 0xe) + iVar2);
    for (sVar7 = *(short *)(iVar1 + 0xc); 0 < sVar7; sVar7 = sVar7 + -1) {
      if (*psVar6 == param_1) {
        return puVar10;
      }
      psVar6 = psVar6 + 1;
      puVar10 = puVar10 + 4;
    }
    psVar6 = (short *)(*(int *)(iVar2 + 0x3e) + iVar2);
    for (sVar7 = *(short *)(iVar2 + 0x3c); 0 < sVar7; sVar7 = sVar7 + -1) {
      if (*psVar6 == param_1) {
        puVar8 = *(uint **)((int)puVar5 + 0x1a);
        if (puVar8 == (uint *)0x0) {
          return (ushort *)0x0;
        }
        puVar10 = (ushort *)0x0;
        cVar9 = '\x01';
        uVar3 = FUN_00482d28(param_1);
        goto LAB_00482b54;
      }
      psVar6 = psVar6 + 1;
    }
    psVar6 = (short *)(*(int *)(iVar1 + 0x1a) + iVar2);
    for (sVar7 = *(short *)(iVar1 + 0x18); 0 < sVar7; sVar7 = sVar7 + -1) {
      if (*psVar6 == param_1) {
        puVar10 = FUN_004828ca(param_1,'\x01');
        return puVar10;
      }
      psVar6 = psVar6 + 1;
    }
  }
  if (param_2 != '\0') {
    if ((*(byte *)(puVar5 + 8) & 4) != 0) {
      puVar10 = FUN_004828ca(param_1,'\x01');
      return puVar10;
    }
    if (param_2 != '\0') {
      if ((DAT_00535d78 == (uint *)0x0) &&
         (DAT_00535d78 = (uint *)FUN_0047316e(0xf,0x18), DAT_00535d78 == (uint *)0x0)) {
        return (ushort *)0x0;
      }
      puVar10 = (ushort *)0x0;
      cVar9 = '\x01';
      uVar3 = FUN_00482d28(param_1);
      puVar8 = DAT_00535d78;
      goto LAB_00482b54;
    }
  }
  puVar10 = FUN_004828ca(param_1,'\0');
  if (puVar10 != (ushort *)0x0) {
    return puVar10;
  }
  puVar10 = (ushort *)0x0;
  cVar9 = '\0';
  uVar3 = FUN_00482d28(param_1);
  puVar8 = DAT_00535d1e;
LAB_00482b54:
  puVar10 = FUN_004731d9(puVar8,uVar3,cVar9,puVar10);
  return puVar10;
}


