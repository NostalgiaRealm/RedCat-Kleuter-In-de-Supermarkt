
/* ==== FUN_0047ea98 @ 0047ea98 ==== 
 * signature: undefined __stdcall FUN_0047ea98(void)
 * body: 0047ea98-0047eb7d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0047ea98(void)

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
  if ((*(byte *)(*DAT_00535d6e + 0x27) & 0x40) != 0) {
    uVar4 = uVar4 << 3;
  }
  puVar6 = (undefined4 *)((int)(short)uVar4 + *DAT_00535cfa + _DAT_00535d62);
  DAT_00535d06 = *puVar6;
  DAT_00535d0a = puVar6[1];
  if ((1 << ((byte)DAT_00535d06 & 0x1f) & 0x262U) != 0) {
    FUN_0048353d(&DAT_00535d06);
  }
  return;
}


