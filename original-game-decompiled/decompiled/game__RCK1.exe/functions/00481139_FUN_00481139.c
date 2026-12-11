
/* ==== FUN_00481139 @ 00481139 ==== 
 * signature: undefined __stdcall FUN_00481139(void)
 * body: 00481139-004811f0
 */

void FUN_00481139(void)

{
  byte *pbVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  char cVar5;
  int *piVar6;
  undefined4 uVar7;
  
  iVar4 = DAT_00535d6a;
  pbVar1 = (byte *)(*DAT_00535d6e + DAT_00535d6a);
  DAT_00535db4 = (ushort)*pbVar1;
  DAT_00535d6a = DAT_00535d6a + 1;
  if ((DAT_00535d84 & 0x40) == 0) {
    puVar2 = (undefined1 *)(*DAT_00535d6e + DAT_00535d6a);
    DAT_00535d6a = iVar4 + 2;
    DAT_00535db4 = CONCAT11(*pbVar1,*puVar2);
  }
  if ((0 < (short)DAT_00535d0a) &&
     (piVar6 = (int *)(*DAT_00535cfa + (short)DAT_00535d0a * -8 + DAT_00535d02), *piVar6 == 6)) {
    puVar3 = (undefined4 *)piVar6[1];
    uVar7 = FUN_00481111(DAT_00535db4);
    cVar5 = (**(code **)(*(int *)*puVar3 + 4))(puVar3,uVar7);
    if (cVar5 != '\0') {
      return;
    }
  }
  DAT_00535db8 = DAT_00535d78;
  DAT_00535db0 = DAT_00535d6e;
  DAT_00535d86 = 2;
  return;
}


