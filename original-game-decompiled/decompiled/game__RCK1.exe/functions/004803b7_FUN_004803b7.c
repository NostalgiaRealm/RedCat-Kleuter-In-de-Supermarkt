
/* ==== FUN_004803b7 @ 004803b7 ==== 
 * signature: undefined __stdcall FUN_004803b7(void)
 * body: 004803b7-00480410
 */

void FUN_004803b7(void)

{
  byte *pbVar1;
  int iVar2;
  ushort uVar3;
  
  iVar2 = DAT_00535d6a;
  pbVar1 = (byte *)(*DAT_00535d6e + DAT_00535d6a);
  uVar3 = (ushort)*pbVar1;
  DAT_00535d6a = DAT_00535d6a + 1;
  if ((DAT_00535d84 & 0x40) == 0) {
    uVar3 = CONCAT11(*pbVar1,*(undefined1 *)(*DAT_00535d6e + DAT_00535d6a));
    DAT_00535d6a = iVar2 + 2;
  }
  for (; 0 < (short)uVar3; uVar3 = uVar3 - 1) {
    FUN_00483490();
  }
  return;
}


