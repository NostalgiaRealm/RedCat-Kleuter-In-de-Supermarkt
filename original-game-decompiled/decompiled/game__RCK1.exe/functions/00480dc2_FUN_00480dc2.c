
/* ==== FUN_00480dc2 @ 00480dc2 ==== 
 * signature: undefined __stdcall FUN_00480dc2(void)
 * body: 00480dc2-00480fc3
 */

void FUN_00480dc2(void)

{
  byte *pbVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  short sVar5;
  ushort *puVar6;
  uint uVar7;
  int *piVar8;
  ushort uVar9;
  char cVar10;
  int local_10;
  undefined4 *local_c;
  ushort local_6;
  
  iVar2 = DAT_00535d6a;
  uVar7 = DAT_00535d0a;
  pbVar1 = (byte *)(*DAT_00535d6e + DAT_00535d6a);
  uVar9 = (ushort)*pbVar1;
  DAT_00535d6a = DAT_00535d6a + 1;
  if ((DAT_00535d84 & 0x40) == 0) {
    uVar9 = CONCAT11(*pbVar1,*(undefined1 *)(*DAT_00535d6e + DAT_00535d6a));
    DAT_00535d6a = iVar2 + 2;
  }
  FUN_0048252e();
  puVar6 = FUN_00482b60(uVar9,uVar7,'\0');
  if (DAT_00535d8a != 0) {
    return;
  }
  if (puVar6 != (ushort *)0x0) {
    if (*(int *)puVar6 == 3) {
      bVar3 = FUN_0047a796(*(undefined4 **)(puVar6 + 2));
      if (!bVar3) {
        return;
      }
      puVar6 = FUN_00482b60(uVar9,uVar7,'\0');
      if (*(int *)puVar6 != 3) {
        return;
      }
      if (*(int *)(puVar6 + 2) != DAT_00535dea) {
        return;
      }
      puVar6[0] = 2;
      puVar6[1] = 0;
      puVar6[2] = 0;
      puVar6[3] = 0;
      return;
    }
    if (*(int *)puVar6 == -6) {
      uVar7 = FUN_00482c13(uVar9,uVar7);
      FUN_0047a6ff(*(undefined4 **)(puVar6 + 2),(short)uVar7);
      return;
    }
  }
  if ((*(byte *)(*DAT_00535d6e + 0x26) & 8) == 0) {
    puVar6 = FUN_004731d9(DAT_00535d1a,
                          (ushort)*(undefined4 *)
                                   (*DAT_00535cfa + (short)DAT_00535d0a * -8 + 4 + DAT_00535d02),
                          '\x01',&local_6);
    DAT_00535dda = local_6;
  }
  else {
    cVar10 = '\0';
    cVar4 = '\0';
    sVar5 = FUN_00482d1a((ushort)*(undefined4 *)
                                  (*DAT_00535cfa + (short)DAT_00535d0a * -8 + 4 + DAT_00535d02));
    puVar6 = FUN_004829c7(sVar5,cVar4,cVar10);
  }
  if (puVar6 == (ushort *)0x0) {
    FUN_00482616(0x32);
  }
  else {
    local_10 = *(int *)puVar6;
    local_c = *(undefined4 **)(puVar6 + 2);
    FUN_0048353d(&local_10);
    piVar8 = (int *)(*DAT_00535cfa + (short)DAT_00535d0a * -8 + DAT_00535d02);
    *piVar8 = local_10;
    piVar8[1] = (int)local_c;
    uVar7 = FUN_00482c13(uVar9,uVar7);
    DAT_00535db6 = (short)uVar7;
    if ((local_10 == 6) &&
       (cVar4 = (**(code **)(*(int *)*local_c + 4))
                          (local_c,CONCAT22((short)((uint)(DAT_00535db6 * 0xe) >> 0x10),
                                            *(undefined2 *)
                                             (DAT_00535db6 * 0xe + 0x18 + *DAT_00535d32))),
       cVar4 != '\0')) {
      return;
    }
    (**(code **)(DAT_00535db6 * 0xe + 0x14 + *DAT_00535d32))();
  }
  return;
}


