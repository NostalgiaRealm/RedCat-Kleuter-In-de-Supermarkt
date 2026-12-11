
/* ==== FUN_0047fa9b @ 0047fa9b ==== 
 * signature: undefined __stdcall FUN_0047fa9b(void)
 * body: 0047fa9b-0047fb22
 */

void FUN_0047fa9b(void)

{
  byte *pbVar1;
  short sVar2;
  int iVar3;
  ushort uVar4;
  undefined *local_c;
  uint *local_8;
  
  iVar3 = DAT_00535d6a;
  pbVar1 = (byte *)(*DAT_00535d6e + DAT_00535d6a);
  uVar4 = (ushort)*pbVar1;
  DAT_00535d6a = DAT_00535d6a + 1;
  if ((DAT_00535d84 & 0x40) == 0) {
    uVar4 = CONCAT11(*pbVar1,*(undefined1 *)(*DAT_00535d6e + DAT_00535d6a));
    DAT_00535d6a = iVar3 + 2;
  }
  sVar2 = (short)DAT_00535d0a;
  FUN_0048252e();
  local_c = DAT_00535d06;
  local_8 = DAT_00535d0a;
  FUN_0048252e();
  FUN_0047f74d(uVar4,sVar2,1,&local_c,'\x01');
  FUN_004834fe((int)local_c,local_8);
  return;
}


