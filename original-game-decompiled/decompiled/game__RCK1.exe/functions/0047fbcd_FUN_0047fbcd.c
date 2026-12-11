
/* ==== FUN_0047fbcd @ 0047fbcd ==== 
 * signature: undefined __stdcall FUN_0047fbcd(void)
 * body: 0047fbcd-0047fc51
 */

void FUN_0047fbcd(void)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = DAT_00535d6a;
  pbVar1 = (byte *)(*DAT_00535d6e + DAT_00535d6a);
  uVar3 = (uint)*pbVar1;
  DAT_00535d6a = DAT_00535d6a + 1;
  if ((DAT_00535d84 & 0x40) == 0) {
    uVar3 = (uint)CONCAT11(*pbVar1,*(undefined1 *)(*DAT_00535d6e + DAT_00535d6a));
    DAT_00535d6a = iVar2 + 2;
  }
  if ((DAT_00535d06 == 4) || (DAT_00535d06 == 2)) {
    if (DAT_00535d0a == 0) {
      DAT_00535d6a = DAT_00535d6a + (uVar3 - ((DAT_00535d84 & 0x40) == 0)) + -2;
    }
    FUN_0048252e();
  }
  else {
    FUN_004825bf(7);
  }
  return;
}


