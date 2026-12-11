
/* ==== FUN_0047e4cc @ 0047e4cc ==== 
 * signature: undefined __stdcall FUN_0047e4cc(void)
 * body: 0047e4cc-0047e537
 */

void FUN_0047e4cc(void)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  ushort uVar4;
  int local_38 [12];
  uint local_8;
  
  iVar2 = DAT_00535d6a;
  pbVar1 = (byte *)(*DAT_00535d6e + DAT_00535d6a);
  uVar4 = (ushort)*pbVar1;
  DAT_00535d6a = DAT_00535d6a + 1;
  if ((DAT_00535d84 & 0x40) == 0) {
    uVar4 = CONCAT11(*pbVar1,*(undefined1 *)(*DAT_00535d6e + DAT_00535d6a));
    DAT_00535d6a = iVar2 + 2;
  }
  uVar3 = FUN_0047e0b3((byte)uVar4,(int)local_38,(short *)&local_8,'\x01');
  if ((char)uVar3 != '\0') {
    FUN_004761b3(uVar4,local_38,&local_8);
  }
  return;
}


