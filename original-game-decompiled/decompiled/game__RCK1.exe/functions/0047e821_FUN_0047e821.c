
/* ==== FUN_0047e821 @ 0047e821 ==== 
 * signature: undefined __stdcall FUN_0047e821(void)
 * body: 0047e821-0047e8c6
 */

void FUN_0047e821(void)

{
  byte *pbVar1;
  undefined1 *puVar2;
  int iVar3;
  char cVar4;
  uint3 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  
  cVar4 = '\x01';
  if (DAT_00535cfe <= DAT_00535d02 + 8) {
    uVar6 = FUN_0048317b(8);
    cVar4 = (char)uVar6;
  }
  if (cVar4 != '\0') {
    puVar7 = (undefined4 *)(*DAT_00535cfa + DAT_00535d02);
    *puVar7 = DAT_00535d06;
    puVar7[1] = DAT_00535d0a;
    DAT_00535d02 = DAT_00535d02 + 8;
    DAT_00535d06 = 4;
  }
  iVar3 = DAT_00535d6a;
  pbVar1 = (byte *)(*DAT_00535d6e + DAT_00535d6a);
  uVar5 = (uint3)*pbVar1;
  DAT_00535d6a = DAT_00535d6a + 1;
  if ((DAT_00535d84 & 0x40) == 0) {
    puVar2 = (undefined1 *)(*DAT_00535d6e + DAT_00535d6a);
    DAT_00535d6a = iVar3 + 2;
    uVar5 = (uint3)CONCAT11(*pbVar1,*puVar2);
  }
  DAT_00535d0a = CONCAT13(0x80,uVar5);
  return;
}


