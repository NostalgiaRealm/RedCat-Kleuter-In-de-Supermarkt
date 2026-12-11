
/* ==== FUN_0047ed4a @ 0047ed4a ==== 
 * signature: undefined __stdcall FUN_0047ed4a(void)
 * body: 0047ed4a-0047ee2f
 */

void FUN_0047ed4a(void)

{
  byte *pbVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  ushort *puVar6;
  ushort uVar7;
  
  cVar3 = '\x01';
  if (DAT_00535cfe <= DAT_00535d02 + 8) {
    uVar4 = FUN_0048317b(8);
    cVar3 = (char)uVar4;
  }
  uVar4 = DAT_00535d0a;
  if (cVar3 != '\0') {
    puVar5 = (undefined4 *)(*DAT_00535cfa + DAT_00535d02);
    *puVar5 = DAT_00535d06;
    puVar5[1] = uVar4;
    DAT_00535d02 = DAT_00535d02 + 8;
    DAT_00535d06 = 4;
  }
  iVar2 = DAT_00535d6a;
  pbVar1 = (byte *)(*DAT_00535d6e + DAT_00535d6a);
  uVar7 = (ushort)*pbVar1;
  DAT_00535d6a = DAT_00535d6a + 1;
  if ((DAT_00535d84 & 0x40) == 0) {
    uVar7 = CONCAT11(*pbVar1,*(undefined1 *)(*DAT_00535d6e + DAT_00535d6a));
    DAT_00535d6a = iVar2 + 2;
  }
  puVar6 = FUN_004829c7(uVar7,'\0','\0');
  if (puVar6 == (ushort *)0x0) {
    DAT_00535d06 = 2;
    DAT_00535d0a = 0;
  }
  else {
    DAT_00535d06 = *(undefined4 *)puVar6;
    DAT_00535d0a = *(undefined4 *)(puVar6 + 2);
    if ((1 << ((byte)DAT_00535d06 & 0x1f) & 0x262U) != 0) {
      FUN_0048353d(&DAT_00535d06);
    }
  }
  return;
}


