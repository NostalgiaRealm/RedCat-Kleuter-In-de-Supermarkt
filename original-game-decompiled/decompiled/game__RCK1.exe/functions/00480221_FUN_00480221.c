
/* ==== FUN_00480221 @ 00480221 ==== 
 * signature: undefined __stdcall FUN_00480221(void)
 * body: 00480221-004802c5
 */

void FUN_00480221(void)

{
  byte *pbVar1;
  undefined4 *puVar2;
  int iVar3;
  char cVar4;
  undefined2 uVar5;
  int *piVar6;
  ushort uVar7;
  
  iVar3 = DAT_00535d6a;
  pbVar1 = (byte *)(*DAT_00535d6e + DAT_00535d6a);
  uVar7 = (ushort)*pbVar1;
  DAT_00535d6a = DAT_00535d6a + 1;
  if ((DAT_00535d84 & 0x40) == 0) {
    uVar7 = CONCAT11(*pbVar1,*(undefined1 *)(*DAT_00535d6e + DAT_00535d6a));
    DAT_00535d6a = iVar3 + 2;
  }
  if (((0 < (short)DAT_00535d0a) &&
      (piVar6 = (int *)(*DAT_00535cfa + (short)DAT_00535d0a * -8 + DAT_00535d02), *piVar6 == 6)) &&
     (puVar2 = (undefined4 *)piVar6[1],
     cVar4 = (**(code **)(*(int *)*puVar2 + 4))
                       (puVar2,CONCAT22((short)((uint)((short)uVar7 * 0xe) >> 0x10),
                                        *(undefined2 *)((short)uVar7 * 0xe + 0x18 + *DAT_00535d32)))
     , cVar4 != '\0')) {
    return;
  }
  puVar2 = DAT_00535d9c;
  if (DAT_00535d9c != (undefined4 *)0x0) {
    uVar5 = FUN_00482d28(uVar7);
    (**(code **)(*(int *)*puVar2 + 0x24))(puVar2,uVar5);
  }
  return;
}


