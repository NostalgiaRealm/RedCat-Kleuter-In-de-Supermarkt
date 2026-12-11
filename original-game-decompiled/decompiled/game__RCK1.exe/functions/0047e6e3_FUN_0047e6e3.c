
/* ==== FUN_0047e6e3 @ 0047e6e3 ==== 
 * signature: undefined __stdcall FUN_0047e6e3(void)
 * body: 0047e6e3-0047e781
 */

void FUN_0047e6e3(void)

{
  byte *pbVar1;
  undefined1 *puVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  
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
    DAT_00535d06 = 4;
  }
  iVar3 = DAT_00535d6a;
  pbVar1 = (byte *)(*DAT_00535d6e + DAT_00535d6a);
  DAT_00535d0a = (uint)*pbVar1;
  DAT_00535d6a = DAT_00535d6a + 1;
  if ((DAT_00535d84 & 0x40) == 0) {
    puVar2 = (undefined1 *)(*DAT_00535d6e + DAT_00535d6a);
    DAT_00535d6a = iVar3 + 2;
    DAT_00535d0a = (uint)CONCAT11(*pbVar1,*puVar2);
  }
  return;
}


