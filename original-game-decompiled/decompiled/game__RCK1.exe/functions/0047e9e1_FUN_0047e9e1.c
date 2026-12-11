
/* ==== FUN_0047e9e1 @ 0047e9e1 ==== 
 * signature: undefined __stdcall FUN_0047e9e1(void)
 * body: 0047e9e1-0047ea97
 */

void FUN_0047e9e1(void)

{
  byte *pbVar1;
  int iVar2;
  char cVar3;
  ushort uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  
  cVar3 = '\x01';
  if (DAT_00535cfe <= DAT_00535d02 + 8) {
    uVar5 = FUN_0048317b(8);
    cVar3 = (char)uVar5;
  }
  if (cVar3 != '\0') {
    puVar6 = (undefined4 *)(*DAT_00535cfa + DAT_00535d02);
    *puVar6 = DAT_00535d06;
    puVar6[1] = DAT_00535d0a;
    DAT_00535d02 = DAT_00535d02 + 8;
  }
  iVar2 = DAT_00535d6a;
  pbVar1 = (byte *)(*DAT_00535d6e + DAT_00535d6a);
  uVar4 = (ushort)*pbVar1;
  DAT_00535d6a = DAT_00535d6a + 1;
  if ((DAT_00535d84 & 0x40) == 0) {
    uVar4 = CONCAT11(*pbVar1,*(undefined1 *)(*DAT_00535d6e + DAT_00535d6a));
    DAT_00535d6a = iVar2 + 2;
  }
  DAT_00535d06 = 8;
  DAT_00535d0a = (int)*(short *)((short)uVar4 * 0xe + 0x18 + *DAT_00535d32);
  return;
}


