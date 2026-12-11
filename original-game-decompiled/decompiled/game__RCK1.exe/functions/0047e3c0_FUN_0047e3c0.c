
/* ==== FUN_0047e3c0 @ 0047e3c0 ==== 
 * signature: undefined __stdcall FUN_0047e3c0(void)
 * body: 0047e3c0-0047e443
 */

void FUN_0047e3c0(void)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  ushort uVar4;
  uint local_10;
  undefined4 local_c;
  uint *local_8;
  
  iVar2 = DAT_00535d6a;
  pbVar1 = (byte *)(*DAT_00535d6e + DAT_00535d6a);
  uVar4 = (ushort)*pbVar1;
  DAT_00535d6a = DAT_00535d6a + 1;
  if ((DAT_00535d84 & 0x40) == 0) {
    uVar4 = CONCAT11(*pbVar1,*(undefined1 *)(*DAT_00535d6e + DAT_00535d6a));
    DAT_00535d6a = iVar2 + 2;
  }
  uVar3 = FUN_0047e0b3((byte)uVar4,0,(short *)&local_10,'\x01');
  if ((char)uVar3 != '\0') {
    local_c = DAT_00535d06;
    local_8 = DAT_00535d0a;
    FUN_0048252e();
    FUN_00475ec9(uVar4,(int *)0x0,&local_10,local_c,local_8);
  }
  return;
}


