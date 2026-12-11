
/* ==== FUN_0047fb73 @ 0047fb73 ==== 
 * signature: undefined __stdcall FUN_0047fb73(void)
 * body: 0047fb73-0047fbcc
 */

void FUN_0047fb73(void)

{
  byte *pbVar1;
  int iVar2;
  char cVar3;
  byte bVar4;
  uint uVar5;
  
  iVar2 = DAT_00535d6a;
  pbVar1 = (byte *)(*DAT_00535d6e + DAT_00535d6a);
  uVar5 = (uint)*pbVar1;
  DAT_00535d6a = DAT_00535d6a + 1;
  bVar4 = DAT_00535d84 & 0x40;
  if (bVar4 == 0) {
    uVar5 = (uint)CONCAT11(*pbVar1,*(undefined1 *)(*DAT_00535d6e + DAT_00535d6a));
    DAT_00535d6a = iVar2 + 2;
  }
  cVar3 = (*DAT_00535d98)();
  if (cVar3 == '\0') {
    DAT_00535d6a = DAT_00535d6a - (uVar5 + (bVar4 == 0) + 2);
  }
  return;
}


